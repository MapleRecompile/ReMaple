#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00463484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00463484u, 5u, 0x94e9ull, 0x0ull);
    c->eip = 0x463484u; recomp_jump(c, 0x46351du); return;  /* 00463484 JMP 0x46351d */
}
void fn_00463489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00463489u, 7u, 0xbec2e02583ull, 0x0ull);
    {   /* 00463489 AND dword ptr [0xbec2e0],0x0 */
        uint32_t ad_ = 0xbec2e0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00463490u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00463490 RET */
}
void fn_0046349c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046349cu, 1u, 0x56ull, 0x0ull);
    {   /* 0046349c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046349du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0046349d MOV ESI,ECX */
    s3_instruction(c, 0x0046349fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0046349f CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004634a3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004634b0; }  /* 004634a3 JE 0x4634b0 */
    s3_instruction(c, 0x004634a5u, 2u, 0x6aull, 0x0ull);
    {   /* 004634a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004634a7u, 5u, 0x43e8ull, 0x0ull);
    {   /* 004634a7 CALL 0x4634ef */
        c->r[4] -= 4; wr32(c->r[4], 0x4634acu);
        recomp_call(c, 0x4634efu);
    }
    s3_verify_return(c, 0x004634acu);
    s3_instruction(c, 0x004634acu, 4u, 0x46683ull, 0x0ull);
    {   /* 004634ac AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004634b0: ;
    s3_instruction(c, 0x004634b0u, 1u, 0x5eull, 0x0ull);
    {   /* 004634b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004634b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004634b1 RET */
}
void fn_00465cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465cf4u, 1u, 0x51ull, 0x0ull);
    {   /* 00465cf4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cf5u, 5u, 0xfff9cc23e8ull, 0x0ull);
    {   /* 00465cf5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x465cfau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00465cfau);
    s3_instruction(c, 0x00465cfau, 1u, 0x59ull, 0x0ull);
    {   /* 00465cfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465cfbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00465cfb RET */
}
void fn_00466f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466f88u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00466f88 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00466f8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00466f8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466f8cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00466f94; }  /* 00466f8c JE 0x466f94 */
    s3_instruction(c, 0x00466f8eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00466f8e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00466f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00466f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466f91u, 3u, 0x851ffull, 0x0ull);
    {   /* 00466f91 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x466f94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00466f94u);
L_00466f94: ;
    s3_instruction(c, 0x00466f94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00466f94 RET */
}
void fn_00466f95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466f95u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00466f95 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00466f97u, 2u, 0xc085ull, 0x0ull);
    {   /* 00466f97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466f99u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00466fa1; }  /* 00466f99 JE 0x466fa1 */
    s3_instruction(c, 0x00466f9bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00466f9b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00466f9du, 1u, 0x50ull, 0x0ull);
    {   /* 00466f9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466f9eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00466f9e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x466fa1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00466fa1u);
L_00466fa1: ;
    s3_instruction(c, 0x00466fa1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00466fa1 RET */
}
void fn_00466fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466fa2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00466fa2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00466fa4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00466fa4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466fa6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00466fae; }  /* 00466fa6 JE 0x466fae */
    s3_instruction(c, 0x00466fa8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00466fa8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00466faau, 1u, 0x50ull, 0x0ull);
    {   /* 00466faa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fabu, 3u, 0x851ffull, 0x0ull);
    {   /* 00466fab CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x466faeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00466faeu);
L_00466fae: ;
    s3_instruction(c, 0x00466faeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00466fae RET */
}
void fn_00466fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466fdcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00466fdc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00466fdeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00466fde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466fe0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00466fe8; }  /* 00466fe0 JE 0x466fe8 */
    s3_instruction(c, 0x00466fe2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00466fe2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00466fe4u, 1u, 0x50ull, 0x0ull);
    {   /* 00466fe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fe5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00466fe5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x466fe8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00466fe8u);
L_00466fe8: ;
    s3_instruction(c, 0x00466fe8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00466fe8 RET */
}
void fn_00466fe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466fe9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00466fe9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00466febu, 2u, 0xc085ull, 0x0ull);
    {   /* 00466feb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466fedu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00466ff5; }  /* 00466fed JE 0x466ff5 */
    s3_instruction(c, 0x00466fefu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00466fef MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00466ff1u, 1u, 0x50ull, 0x0ull);
    {   /* 00466ff1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466ff2u, 3u, 0x851ffull, 0x0ull);
    {   /* 00466ff2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x466ff5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00466ff5u);
L_00466ff5: ;
    s3_instruction(c, 0x00466ff5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00466ff5 RET */
}
void fn_00466ff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466ff6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00466ff6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00466ff8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00466ff8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466ffau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00467002; }  /* 00466ffa JE 0x467002 */
    s3_instruction(c, 0x00466ffcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00466ffc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00466ffeu, 1u, 0x50ull, 0x0ull);
    {   /* 00466ffe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fffu, 3u, 0x851ffull, 0x0ull);
    {   /* 00466fff CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x467002u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00467002u);
L_00467002: ;
    s3_instruction(c, 0x00467002u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00467002 RET */
}
void fn_00467003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00467003u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00467003 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00467005u, 2u, 0xc085ull, 0x0ull);
    {   /* 00467005 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00467007u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046700f; }  /* 00467007 JE 0x46700f */
    s3_instruction(c, 0x00467009u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00467009 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046700bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046700b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046700cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0046700c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46700fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046700fu);
L_0046700f: ;
    s3_instruction(c, 0x0046700fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046700f RET */
}
void fn_00468d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468d58u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00468d58 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00468d5bu, 5u, 0xfff9d57fe9ull, 0x0ull);
    c->eip = 0x468d5bu; recomp_jump(c, 0x4062dfu); return;  /* 00468d5b JMP 0x4062df */
}
void fn_00473809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473809u, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 00473809 MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x0047380fu, 5u, 0xfaee9ull, 0x0ull);
    c->eip = 0x47380fu; recomp_jump(c, 0x4747c2u); return;  /* 0047380f JMP 0x4747c2 */
}
void fn_00473814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473814u, 6u, 0xaf207001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2070u));  /* 00473814 MOV dword ptr [ECX],0xaf2070 */
    s3_instruction(c, 0x0047381au, 5u, 0x1018e9ull, 0x0ull);
    c->eip = 0x47381au; recomp_jump(c, 0x474837u); return;  /* 0047381a JMP 0x474837 */
}
void fn_0047381f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047381fu, 6u, 0xaf206c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf206cu));  /* 0047381f MOV dword ptr [ECX],0xaf206c */
    s3_instruction(c, 0x00473825u, 5u, 0x1082e9ull, 0x0ull);
    c->eip = 0x473825u; recomp_jump(c, 0x4748acu); return;  /* 00473825 JMP 0x4748ac */
}
void fn_0047382a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047382au, 6u, 0xaf206801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2068u));  /* 0047382a MOV dword ptr [ECX],0xaf2068 */
    s3_instruction(c, 0x00473830u, 5u, 0x10ece9ull, 0x0ull);
    c->eip = 0x473830u; recomp_jump(c, 0x474921u); return;  /* 00473830 JMP 0x474921 */
}
void fn_00473835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473835u, 6u, 0xaf206401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2064u));  /* 00473835 MOV dword ptr [ECX],0xaf2064 */
    s3_instruction(c, 0x0047383bu, 5u, 0x1156e9ull, 0x0ull);
    c->eip = 0x47383bu; recomp_jump(c, 0x474996u); return;  /* 0047383b JMP 0x474996 */
}
void fn_00473840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473840u, 6u, 0xaf206001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2060u));  /* 00473840 MOV dword ptr [ECX],0xaf2060 */
    s3_instruction(c, 0x00473846u, 5u, 0x11c0e9ull, 0x0ull);
    c->eip = 0x473846u; recomp_jump(c, 0x474a0bu); return;  /* 00473846 JMP 0x474a0b */
}
void fn_0047384b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047384bu, 6u, 0xaf205c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf205cu));  /* 0047384b MOV dword ptr [ECX],0xaf205c */
    s3_instruction(c, 0x00473851u, 5u, 0x11efe9ull, 0x0ull);
    c->eip = 0x473851u; recomp_jump(c, 0x474a45u); return;  /* 00473851 JMP 0x474a45 */
}
void fn_00473856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473856u, 6u, 0xaf205801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2058u));  /* 00473856 MOV dword ptr [ECX],0xaf2058 */
    s3_instruction(c, 0x0047385cu, 5u, 0x121ee9ull, 0x0ull);
    c->eip = 0x47385cu; recomp_jump(c, 0x474a7fu); return;  /* 0047385c JMP 0x474a7f */
}
void fn_00473861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473861u, 6u, 0xaf205401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2054u));  /* 00473861 MOV dword ptr [ECX],0xaf2054 */
    s3_instruction(c, 0x00473867u, 5u, 0x124de9ull, 0x0ull);
    c->eip = 0x473867u; recomp_jump(c, 0x474ab9u); return;  /* 00473867 JMP 0x474ab9 */
}
void fn_0047386c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047386cu, 6u, 0xaf205001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2050u));  /* 0047386c MOV dword ptr [ECX],0xaf2050 */
    s3_instruction(c, 0x00473872u, 5u, 0x127ce9ull, 0x0ull);
    c->eip = 0x473872u; recomp_jump(c, 0x474af3u); return;  /* 00473872 JMP 0x474af3 */
}
void fn_00473877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473877u, 6u, 0xaf204c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf204cu));  /* 00473877 MOV dword ptr [ECX],0xaf204c */
    s3_instruction(c, 0x0047387du, 5u, 0x12c2e9ull, 0x0ull);
    c->eip = 0x47387du; recomp_jump(c, 0x474b44u); return;  /* 0047387d JMP 0x474b44 */
}
void fn_00473882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473882u, 1u, 0x56ull, 0x0ull);
    {   /* 00473882 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473883u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00473883 MOV ESI,ECX */
    s3_instruction(c, 0x00473885u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00473885 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00473889u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00473896; }  /* 00473889 JE 0x473896 */
    s3_instruction(c, 0x0047388bu, 2u, 0x6aull, 0x0ull);
    {   /* 0047388b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047388du, 5u, 0x6dde8ull, 0x0ull);
    {   /* 0047388d CALL 0x473f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x473892u);
        recomp_call(c, 0x473f6fu);
    }
    s3_verify_return(c, 0x00473892u);
    s3_instruction(c, 0x00473892u, 4u, 0x46683ull, 0x0ull);
    {   /* 00473892 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00473896: ;
    s3_instruction(c, 0x00473896u, 1u, 0x5eull, 0x0ull);
    {   /* 00473896 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00473897u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00473897 RET */
}
void fn_00473898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473898u, 6u, 0xaf18b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf18b0u));  /* 00473898 MOV dword ptr [ECX],0xaf18b0 */
    s3_instruction(c, 0x0047389eu, 5u, 0x14e8e9ull, 0x0ull);
    c->eip = 0x47389eu; recomp_jump(c, 0x474d8bu); return;  /* 0047389e JMP 0x474d8b */
}
void fn_004738a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004738a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004738a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004738aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004738aa MOV ESI,ECX */
    s3_instruction(c, 0x004738acu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004738ac CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004738b0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004738bd; }  /* 004738b0 JE 0x4738bd */
    s3_instruction(c, 0x004738b2u, 2u, 0x6aull, 0x0ull);
    {   /* 004738b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004738b4u, 5u, 0x6e5e8ull, 0x0ull);
    {   /* 004738b4 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x4738b9u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x004738b9u);
    s3_instruction(c, 0x004738b9u, 4u, 0x46683ull, 0x0ull);
    {   /* 004738b9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004738bd: ;
    s3_instruction(c, 0x004738bdu, 1u, 0x5eull, 0x0ull);
    {   /* 004738bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004738beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004738be RET */
}
void fn_00473924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473924u, 5u, 0x14b3e9ull, 0x0ull);
    c->eip = 0x473924u; recomp_jump(c, 0x474ddcu); return;  /* 00473924 JMP 0x474ddc */
}
void fn_00473929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473929u, 5u, 0x1686e9ull, 0x0ull);
    c->eip = 0x473929u; recomp_jump(c, 0x474fb4u); return;  /* 00473929 JMP 0x474fb4 */
}
void fn_0047392e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047392eu, 1u, 0x56ull, 0x0ull);
    {   /* 0047392e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047392fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0047392f MOV ESI,ECX */
    s3_instruction(c, 0x00473931u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00473931 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00473935u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00473942; }  /* 00473935 JE 0x473942 */
    s3_instruction(c, 0x00473937u, 2u, 0x6aull, 0x0ull);
    {   /* 00473937 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473939u, 5u, 0x68ee8ull, 0x0ull);
    {   /* 00473939 CALL 0x473fcc */
        c->r[4] -= 4; wr32(c->r[4], 0x47393eu);
        recomp_call(c, 0x473fccu);
    }
    s3_verify_return(c, 0x0047393eu);
    s3_instruction(c, 0x0047393eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0047393e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00473942: ;
    s3_instruction(c, 0x00473942u, 1u, 0x5eull, 0x0ull);
    {   /* 00473942 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00473943u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00473943 RET */
}
void fn_00473944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473944u, 5u, 0x1776e9ull, 0x0ull);
    c->eip = 0x473944u; recomp_jump(c, 0x4750bfu); return;  /* 00473944 JMP 0x4750bf */
}
void fn_00473949(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473949u, 7u, 0xbec3302583ull, 0x0ull);
    {   /* 00473949 AND dword ptr [0xbec330],0x0 */
        uint32_t ad_ = 0xbec330u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00473950u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00473950 RET */
}
void fn_0047399b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047399bu, 5u, 0x465e9ull, 0x0ull);
    c->eip = 0x47399bu; recomp_jump(c, 0x473e05u); return;  /* 0047399b JMP 0x473e05 */
}
void fn_004739a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004739a0u, 7u, 0xbec3342583ull, 0x0ull);
    {   /* 004739a0 AND dword ptr [0xbec334],0x0 */
        uint32_t ad_ = 0xbec334u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004739a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004739a7 RET */
}
void fn_004739a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004739a8u, 7u, 0xbec3382583ull, 0x0ull);
    {   /* 004739a8 AND dword ptr [0xbec338],0x0 */
        uint32_t ad_ = 0xbec338u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004739afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004739af RET */
}
void fn_004739b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004739b0u, 5u, 0x466e9ull, 0x0ull);
    c->eip = 0x4739b0u; recomp_jump(c, 0x473e1bu); return;  /* 004739b0 JMP 0x473e1b */
}
void fn_004739ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004739ffu, 5u, 0x443e9ull, 0x0ull);
    c->eip = 0x4739ffu; recomp_jump(c, 0x473e47u); return;  /* 004739ff JMP 0x473e47 */
}
void fn_00473a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a04u, 5u, 0x16d8e9ull, 0x0ull);
    c->eip = 0x473a04u; recomp_jump(c, 0x4750e1u); return;  /* 00473a04 JMP 0x4750e1 */
}
void fn_00473a09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a09u, 5u, 0x1710e9ull, 0x0ull);
    c->eip = 0x473a09u; recomp_jump(c, 0x47511eu); return;  /* 00473a09 JMP 0x47511e */
}
void fn_00473a0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a0eu, 5u, 0x1747e9ull, 0x0ull);
    c->eip = 0x473a0eu; recomp_jump(c, 0x47515au); return;  /* 00473a0e JMP 0x47515a */
}
void fn_00473a13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a13u, 5u, 0x1816e9ull, 0x0ull);
    c->eip = 0x473a13u; recomp_jump(c, 0x47522eu); return;  /* 00473a13 JMP 0x47522e */
}
void fn_00473a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a18u, 5u, 0x1833e9ull, 0x0ull);
    c->eip = 0x473a18u; recomp_jump(c, 0x475250u); return;  /* 00473a18 JMP 0x475250 */
}
void fn_00473a1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a1du, 6u, 0xaf193801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1938u));  /* 00473a1d MOV dword ptr [ECX],0xaf1938 */
    s3_instruction(c, 0x00473a23u, 5u, 0x1937e9ull, 0x0ull);
    c->eip = 0x473a23u; recomp_jump(c, 0x47535fu); return;  /* 00473a23 JMP 0x47535f */
}
void fn_00473a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a28u, 5u, 0x493e9ull, 0x0ull);
    c->eip = 0x473a28u; recomp_jump(c, 0x473ec0u); return;  /* 00473a28 JMP 0x473ec0 */
}
void fn_00473a2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a2du, 5u, 0x4c1e9ull, 0x0ull);
    c->eip = 0x473a2du; recomp_jump(c, 0x473ef3u); return;  /* 00473a2d JMP 0x473ef3 */
}
void fn_00473a32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a32u, 1u, 0x56ull, 0x0ull);
    {   /* 00473a32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473a33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00473a33 MOV ESI,ECX */
    s3_instruction(c, 0x00473a35u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00473a35 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00473a39u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00473a46; }  /* 00473a39 JE 0x473a46 */
    s3_instruction(c, 0x00473a3bu, 2u, 0x6aull, 0x0ull);
    {   /* 00473a3b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473a3du, 5u, 0x823e8ull, 0x0ull);
    {   /* 00473a3d CALL 0x474265 */
        c->r[4] -= 4; wr32(c->r[4], 0x473a42u);
        recomp_call(c, 0x474265u);
    }
    s3_verify_return(c, 0x00473a42u);
    s3_instruction(c, 0x00473a42u, 4u, 0x46683ull, 0x0ull);
    {   /* 00473a42 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00473a46: ;
    s3_instruction(c, 0x00473a46u, 1u, 0x5eull, 0x0ull);
    {   /* 00473a46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00473a47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00473a47 RET */
}
void fn_00473a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a48u, 5u, 0x4d9e9ull, 0x0ull);
    c->eip = 0x473a48u; recomp_jump(c, 0x473f26u); return;  /* 00473a48 JMP 0x473f26 */
}
void fn_00473a4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473a4du, 5u, 0x507e9ull, 0x0ull);
    c->eip = 0x473a4du; recomp_jump(c, 0x473f59u); return;  /* 00473a4d JMP 0x473f59 */
}
void fn_004787bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004787bcu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004787bc PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004787c0u, 6u, 0xbf68d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d0u);  /* 004787c0 MOV ECX,dword ptr [0xbf68d0] */
    s3_instruction(c, 0x004787c6u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004787c6 CALL 0x4787cc */
        c->r[4] -= 4; wr32(c->r[4], 0x4787cbu);
        recomp_call(c, 0x4787ccu);
    }
    s3_verify_return(c, 0x004787cbu);
    s3_instruction(c, 0x004787cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004787cb RET */
}
void fn_00478b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478b04u, 6u, 0xaf226001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2260u));  /* 00478b04 MOV dword ptr [ECX],0xaf2260 */
    s3_instruction(c, 0x00478b0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00478b0a RET */
}
void fn_0047c987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047c987u, 5u, 0x4d2e9ull, 0x0ull);
    c->eip = 0x47c987u; recomp_jump(c, 0x47ce5eu); return;  /* 0047c987 JMP 0x47ce5e */
}
void fn_0047c98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047c98cu, 5u, 0x30e9ull, 0x0ull);
    c->eip = 0x47c98cu; recomp_jump(c, 0x47c9c1u); return;  /* 0047c98c JMP 0x47c9c1 */
}
void fn_0047c995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047c995u, 5u, 0x52fe9ull, 0x0ull);
    c->eip = 0x47c995u; recomp_jump(c, 0x47cec9u); return;  /* 0047c995 JMP 0x47cec9 */
}
void fn_0047c99a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047c99au, 5u, 0x55e9ull, 0x0ull);
    c->eip = 0x47c99au; recomp_jump(c, 0x47c9f4u); return;  /* 0047c99a JMP 0x47c9f4 */
}
void fn_0047c99f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047c99fu, 5u, 0x83e9ull, 0x0ull);
    c->eip = 0x47c99fu; recomp_jump(c, 0x47ca27u); return;  /* 0047c99f JMP 0x47ca27 */
}
void fn_00482954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00482954u, 6u, 0xaf236c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf236cu));  /* 00482954 MOV dword ptr [ECX],0xaf236c */
    s3_instruction(c, 0x0048295au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0048295a RET */
}
void fn_00486397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00486397u, 5u, 0x63fe9ull, 0x0ull);
    c->eip = 0x486397u; recomp_jump(c, 0x4869dbu); return;  /* 00486397 JMP 0x4869db */
}
void fn_0048ec57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048ec57u, 6u, 0xaf247001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2470u));  /* 0048ec57 MOV dword ptr [ECX],0xaf2470 */
    s3_instruction(c, 0x0048ec5du, 5u, 0x3bce9ull, 0x0ull);
    c->eip = 0x48ec5du; recomp_jump(c, 0x48f01eu); return;  /* 0048ec5d JMP 0x48f01e */
}
void fn_004902d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004902d3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004902d3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004902d7u, 6u, 0xbf68c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c4u);  /* 004902d7 MOV ECX,dword ptr [0xbf68c4] */
    s3_instruction(c, 0x004902ddu, 5u, 0x1e8ull, 0x0ull);
    {   /* 004902dd CALL 0x4902e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4902e2u);
        recomp_call(c, 0x4902e3u);
    }
    s3_verify_return(c, 0x004902e2u);
    s3_instruction(c, 0x004902e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004902e2 RET */
}
void fn_00492cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492cd0u, 7u, 0xbec37c2583ull, 0x0ull);
    {   /* 00492cd0 AND dword ptr [0xbec37c],0x0 */
        uint32_t ad_ = 0xbec37cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492cd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00492cd7 RET */
}
void fn_00494816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494816u, 5u, 0x3ce9ull, 0x0ull);
    c->eip = 0x494816u; recomp_jump(c, 0x494857u); return;  /* 00494816 JMP 0x494857 */
}
void fn_00496ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496ad7u, 7u, 0xbe79142583ull, 0x0ull);
    {   /* 00496ad7 AND dword ptr [0xbe7914],0x0 */
        uint32_t ad_ = 0xbe7914u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00496adeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00496ade RET */
}
void fn_00499dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499dbcu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00499dbc PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499dc0u, 6u, 0xbf6bb40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bb4u);  /* 00499dc0 MOV ECX,dword ptr [0xbf6bb4] */
    s3_instruction(c, 0x00499dc6u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00499dc6 CALL 0x499dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x499dcbu);
        recomp_call(c, 0x499dccu);
    }
    s3_verify_return(c, 0x00499dcbu);
    s3_instruction(c, 0x00499dcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00499dcb RET */
}
void fn_00499e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499e28u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00499e28 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499e2cu, 6u, 0xbf6a180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a18u);  /* 00499e2c MOV ECX,dword ptr [0xbf6a18] */
    s3_instruction(c, 0x00499e32u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00499e32 CALL 0x499e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x499e37u);
        recomp_call(c, 0x499e38u);
    }
    s3_verify_return(c, 0x00499e37u);
    s3_instruction(c, 0x00499e37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00499e37 RET */
}
void fn_00499fa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499fa5u, 6u, 0xaf26e401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf26e4u));  /* 00499fa5 MOV dword ptr [ECX],0xaf26e4 */
    s3_instruction(c, 0x00499fabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00499fab RET */
}
void fn_0049f6ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f6abu, 5u, 0xb2e9ull, 0x0ull);
    c->eip = 0x49f6abu; recomp_jump(c, 0x49f762u); return;  /* 0049f6ab JMP 0x49f762 */
}
void fn_0049f6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f6b0u, 7u, 0xbebf9c2583ull, 0x0ull);
    {   /* 0049f6b0 AND dword ptr [0xbebf9c],0x0 */
        uint32_t ad_ = 0xbebf9cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f6b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049f6b7 RET */
}
void fn_0049f6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f6b8u, 6u, 0xaf270c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf270cu));  /* 0049f6b8 MOV dword ptr [ECX],0xaf270c */
    s3_instruction(c, 0x0049f6beu, 5u, 0x406e9ull, 0x0ull);
    c->eip = 0x49f6beu; recomp_jump(c, 0x49fac9u); return;  /* 0049f6be JMP 0x49fac9 */
}
void fn_0049fa11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049fa11u, 6u, 0xaf277001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2770u));  /* 0049fa11 MOV dword ptr [ECX],0xaf2770 */
    s3_instruction(c, 0x0049fa17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049fa17 RET */
}
void fn_0049fa3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049fa3au, 4u, 0x42474ffull, 0x0ull);
    {   /* 0049fa3a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049fa3eu, 6u, 0xbf69e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69e4u);  /* 0049fa3e MOV ECX,dword ptr [0xbf69e4] */
    s3_instruction(c, 0x0049fa44u, 5u, 0x131e8ull, 0x0ull);
    {   /* 0049fa44 CALL 0x49fb7a */
        c->r[4] -= 4; wr32(c->r[4], 0x49fa49u);
        recomp_call(c, 0x49fb7au);
    }
    s3_verify_return(c, 0x0049fa49u);
    s3_instruction(c, 0x0049fa49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049fa49 RET */
}
void fn_004aaa6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004aaa6fu, 6u, 0xaf278001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2780u));  /* 004aaa6f MOV dword ptr [ECX],0xaf2780 */
    s3_instruction(c, 0x004aaa75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004aaa75 RET */
}
void fn_004b1f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b1f6au, 5u, 0xfff6c57ce9ull, 0x0ull);
    c->eip = 0x4b1f6au; recomp_jump(c, 0x41e4ebu); return;  /* 004b1f6a JMP 0x41e4eb */
}
void fn_004b224b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b224bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004b224b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b224fu, 6u, 0xbf68d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d8u);  /* 004b224f MOV ECX,dword ptr [0xbf68d8] */
    s3_instruction(c, 0x004b2255u, 5u, 0x2bfe8ull, 0x0ull);
    {   /* 004b2255 CALL 0x4b2519 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b225au);
        recomp_call(c, 0x4b2519u);
    }
    s3_verify_return(c, 0x004b225au);
    s3_instruction(c, 0x004b225au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b225a RET */
}
void fn_004b2511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b2511u, 7u, 0xbed5a42583ull, 0x0ull);
    {   /* 004b2511 AND dword ptr [0xbed5a4],0x0 */
        uint32_t ad_ = 0xbed5a4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b2518u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b2518 RET */
}
void fn_004b3c6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b3c6fu, 6u, 0xaf283c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf283cu));  /* 004b3c6f MOV dword ptr [ECX],0xaf283c */
    s3_instruction(c, 0x004b3c75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b3c75 RET */
}
void fn_004b5719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5719u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004b5719 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b571du, 6u, 0xbf69cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69ccu);  /* 004b571d MOV ECX,dword ptr [0xbf69cc] */
    s3_instruction(c, 0x004b5723u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004b5723 CALL 0x4b5729 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5728u);
        recomp_call(c, 0x4b5729u);
    }
    s3_verify_return(c, 0x004b5728u);
    s3_instruction(c, 0x004b5728u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b5728 RET */
}
void fn_004b580e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b580eu, 6u, 0xaf284801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2848u));  /* 004b580e MOV dword ptr [ECX],0xaf2848 */
    s3_instruction(c, 0x004b5814u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b5814 RET */
}
void fn_004b63ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b63aeu, 1u, 0x56ull, 0x0ull);
    {   /* 004b63ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b63afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b63af MOV ESI,ECX */
    s3_instruction(c, 0x004b63b1u, 3u, 0x484e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 004b63b1 MOV ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004b63b4u, 2u, 0xc985ull, 0x0ull);
    {   /* 004b63b4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b63b6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b63c1; }  /* 004b63b6 JE 0x4b63c1 */
    s3_instruction(c, 0x004b63b8u, 5u, 0xfff4cae8e8ull, 0x0ull);
    {   /* 004b63b8 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b63bdu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004b63bdu);
    s3_instruction(c, 0x004b63bdu, 4u, 0x486683ull, 0x0ull);
    {   /* 004b63bd AND dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b63c1: ;
    s3_instruction(c, 0x004b63c1u, 1u, 0x5eull, 0x0ull);
    {   /* 004b63c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b63c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b63c2 RET */
}
void fn_004bce4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004bce4cu, 5u, 0x3be9ull, 0x0ull);
    c->eip = 0x4bce4cu; recomp_jump(c, 0x4bce8cu); return;  /* 004bce4c JMP 0x4bce8c */
}
void fn_004bce51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004bce51u, 5u, 0x69e9ull, 0x0ull);
    c->eip = 0x4bce51u; recomp_jump(c, 0x4bcebfu); return;  /* 004bce51 JMP 0x4bcebf */
}
void fn_004c7494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7494u, 5u, 0xfff3ee46e9ull, 0x0ull);
    c->eip = 0x4c7494u; recomp_jump(c, 0x4062dfu); return;  /* 004c7494 JMP 0x4062df */
}
void fn_004c754c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c754cu, 6u, 0xaf2b1c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2b1cu));  /* 004c754c MOV dword ptr [ECX],0xaf2b1c */
    s3_instruction(c, 0x004c7552u, 5u, 0x34ee9ull, 0x0ull);
    c->eip = 0x4c7552u; recomp_jump(c, 0x4c78a5u); return;  /* 004c7552 JMP 0x4c78a5 */
}
void fn_004c7557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7557u, 5u, 0x176e9ull, 0x0ull);
    c->eip = 0x4c7557u; recomp_jump(c, 0x4c76d2u); return;  /* 004c7557 JMP 0x4c76d2 */
}
void fn_004c8b9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c8b9eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004c8b9e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ba2u, 6u, 0xbf699c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf699cu);  /* 004c8ba2 MOV ECX,dword ptr [0xbf699c] */
    s3_instruction(c, 0x004c8ba8u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004c8ba8 CALL 0x4c8bae */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8badu);
        recomp_call(c, 0x4c8baeu);
    }
    s3_verify_return(c, 0x004c8badu);
    s3_instruction(c, 0x004c8badu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c8bad RET */
}
void fn_004c8c8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c8c8eu, 6u, 0xaf2b4801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2b48u));  /* 004c8c8e MOV dword ptr [ECX],0xaf2b48 */
    s3_instruction(c, 0x004c8c94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c8c94 RET */
}
void fn_004cc592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc592u, 6u, 0xaf2bd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2bd0u));  /* 004cc592 MOV dword ptr [ECX],0xaf2bd0 */
    s3_instruction(c, 0x004cc598u, 5u, 0x12ce9ull, 0x0ull);
    c->eip = 0x4cc598u; recomp_jump(c, 0x4cc6c9u); return;  /* 004cc598 JMP 0x4cc6c9 */
}
void fn_004d1edf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d1edfu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004d1edf PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1ee3u, 6u, 0xbf68b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68b0u);  /* 004d1ee3 MOV ECX,dword ptr [0xbf68b0] */
    s3_instruction(c, 0x004d1ee9u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004d1ee9 CALL 0x4d1eef */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1eeeu);
        recomp_call(c, 0x4d1eefu);
    }
    s3_verify_return(c, 0x004d1eeeu);
    s3_instruction(c, 0x004d1eeeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d1eee RET */
}
void fn_004d1fcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d1fcfu, 6u, 0xaf2d4c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2d4cu));  /* 004d1fcf MOV dword ptr [ECX],0xaf2d4c */
    s3_instruction(c, 0x004d1fd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d1fd5 RET */
}
void fn_004d5c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5c46u, 5u, 0xffff69bde9ull, 0x0ull);
    c->eip = 0x4d5c46u; recomp_jump(c, 0x4cc608u); return;  /* 004d5c46 JMP 0x4cc608 */
}
void fn_004da1bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004da1bdu, 5u, 0x2be9ull, 0x0ull);
    c->eip = 0x4da1bdu; recomp_jump(c, 0x4da1edu); return;  /* 004da1bd JMP 0x4da1ed */
}
void fn_004de822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004de822u, 6u, 0xaf301801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3018u));  /* 004de822 MOV dword ptr [ECX],0xaf3018 */
    s3_instruction(c, 0x004de828u, 5u, 0x64e9ull, 0x0ull);
    c->eip = 0x4de828u; recomp_jump(c, 0x4de891u); return;  /* 004de828 JMP 0x4de891 */
}
void fn_004df93e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004df93eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004df93e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004df942u, 6u, 0xbf69dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69dcu);  /* 004df942 MOV ECX,dword ptr [0xbf69dc] */
    s3_instruction(c, 0x004df948u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004df948 CALL 0x4df94e */
        c->r[4] -= 4; wr32(c->r[4], 0x4df94du);
        recomp_call(c, 0x4df94eu);
    }
    s3_verify_return(c, 0x004df94du);
    s3_instruction(c, 0x004df94du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004df94d RET */
}
void fn_004dfa39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dfa39u, 6u, 0xaf302401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3024u));  /* 004dfa39 MOV dword ptr [ECX],0xaf3024 */
    s3_instruction(c, 0x004dfa3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004dfa3f RET */
}
void fn_004e02a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e02a1u, 5u, 0x1de9ull, 0x0ull);
    c->eip = 0x4e02a1u; recomp_jump(c, 0x4e02c3u); return;  /* 004e02a1 JMP 0x4e02c3 */
}
void fn_004e1605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e1605u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004e1605 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e1609u, 6u, 0xbf69e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69e0u);  /* 004e1609 MOV ECX,dword ptr [0xbf69e0] */
    s3_instruction(c, 0x004e160fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 004e160f CALL 0x4e1615 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e1614u);
        recomp_call(c, 0x4e1615u);
    }
    s3_verify_return(c, 0x004e1614u);
    s3_instruction(c, 0x004e1614u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e1614 RET */
}
void fn_004e16f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e16f5u, 6u, 0xaf30a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf30a0u));  /* 004e16f5 MOV dword ptr [ECX],0xaf30a0 */
    s3_instruction(c, 0x004e16fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e16fb RET */
}
void fn_004e710f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e710fu, 6u, 0xaf32ec01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf32ecu));  /* 004e710f MOV dword ptr [ECX],0xaf32ec */
    s3_instruction(c, 0x004e7115u, 5u, 0x1441e9ull, 0x0ull);
    c->eip = 0x4e7115u; recomp_jump(c, 0x4e855bu); return;  /* 004e7115 JMP 0x4e855b */
}
void fn_004e7eed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7eedu, 1u, 0x56ull, 0x0ull);
    {   /* 004e7eed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7eeeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e7eee MOV ESI,ECX */
    s3_instruction(c, 0x004e7ef0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004e7ef0 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004e7ef4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e7f01; }  /* 004e7ef4 JE 0x4e7f01 */
    s3_instruction(c, 0x004e7ef6u, 2u, 0x6aull, 0x0ull);
    {   /* 004e7ef6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7ef8u, 5u, 0x11fe8ull, 0x0ull);
    {   /* 004e7ef8 CALL 0x4e801c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7efdu);
        recomp_call(c, 0x4e801cu);
    }
    s3_verify_return(c, 0x004e7efdu);
    s3_instruction(c, 0x004e7efdu, 4u, 0x46683ull, 0x0ull);
    {   /* 004e7efd AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e7f01: ;
    s3_instruction(c, 0x004e7f01u, 1u, 0x5eull, 0x0ull);
    {   /* 004e7f01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e7f02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e7f02 RET */
}
void fn_004e7f19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7f19u, 5u, 0x1c99e9ull, 0x0ull);
    c->eip = 0x4e7f19u; recomp_jump(c, 0x4e9bb7u); return;  /* 004e7f19 JMP 0x4e9bb7 */
}
void fn_004e7f1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7f1eu, 5u, 0x1e0ce9ull, 0x0ull);
    c->eip = 0x4e7f1eu; recomp_jump(c, 0x4e9d2fu); return;  /* 004e7f1e JMP 0x4e9d2f */
}
void fn_004e84a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e84a3u, 6u, 0xaf331001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3310u));  /* 004e84a3 MOV dword ptr [ECX],0xaf3310 */
    s3_instruction(c, 0x004e84a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e84a9 RET */
}
void fn_004e84cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e84ccu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004e84cc PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e84d0u, 6u, 0xbf6c5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c5cu);  /* 004e84d0 MOV ECX,dword ptr [0xbf6c5c] */
    s3_instruction(c, 0x004e84d6u, 5u, 0x1c26e8ull, 0x0ull);
    {   /* 004e84d6 CALL 0x4ea101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e84dbu);
        recomp_call(c, 0x4ea101u);
    }
    s3_verify_return(c, 0x004e84dbu);
    s3_instruction(c, 0x004e84dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e84db RET */
}
void fn_004ea2d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea2d5u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004ea2d5 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea2d9u, 6u, 0xbf6be80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be8u);  /* 004ea2d9 MOV ECX,dword ptr [0xbf6be8] */
    s3_instruction(c, 0x004ea2dfu, 5u, 0x46e8ull, 0x0ull);
    {   /* 004ea2df CALL 0x4ea32a */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea2e4u);
        recomp_call(c, 0x4ea32au);
    }
    s3_verify_return(c, 0x004ea2e4u);
    s3_instruction(c, 0x004ea2e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea2e4 RET */
}
void fn_004ea31a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea31au, 4u, 0x42474ffull, 0x0ull);
    {   /* 004ea31a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea31eu, 6u, 0xbf68c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c8u);  /* 004ea31e MOV ECX,dword ptr [0xbf68c8] */
    s3_instruction(c, 0x004ea324u, 5u, 0x28e8ull, 0x0ull);
    {   /* 004ea324 CALL 0x4ea351 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea329u);
        recomp_call(c, 0x4ea351u);
    }
    s3_verify_return(c, 0x004ea329u);
    s3_instruction(c, 0x004ea329u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea329 RET */
}
void fn_004eb4f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb4f6u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb4f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb4f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb4f7 MOV ESI,ECX */
    s3_instruction(c, 0x004eb4f9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004eb4f9 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004eb4fdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb50a; }  /* 004eb4fd JE 0x4eb50a */
    s3_instruction(c, 0x004eb4ffu, 2u, 0x6aull, 0x0ull);
    {   /* 004eb4ff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb501u, 5u, 0x6e8ull, 0x0ull);
    {   /* 004eb501 CALL 0x4eb50c */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb506u);
        recomp_call(c, 0x4eb50cu);
    }
    s3_verify_return(c, 0x004eb506u);
    s3_instruction(c, 0x004eb506u, 4u, 0x46683ull, 0x0ull);
    {   /* 004eb506 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004eb50a: ;
    s3_instruction(c, 0x004eb50au, 1u, 0x5eull, 0x0ull);
    {   /* 004eb50a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb50bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb50b RET */
}
void fn_004eb5be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb5beu, 5u, 0xef4e9ull, 0x0ull);
    c->eip = 0x4eb5beu; recomp_jump(c, 0x4ec4b7u); return;  /* 004eb5be JMP 0x4ec4b7 */
}
void fn_004eb813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb813u, 6u, 0xaf333801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3338u));  /* 004eb813 MOV dword ptr [ECX],0xaf3338 */
    s3_instruction(c, 0x004eb819u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb819 RET */
}
void fn_004eb85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb85au, 6u, 0xaf334001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3340u));  /* 004eb85a MOV dword ptr [ECX],0xaf3340 */
    s3_instruction(c, 0x004eb860u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb860 RET */
}
void fn_004eb891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb891u, 6u, 0xaf334801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3348u));  /* 004eb891 MOV dword ptr [ECX],0xaf3348 */
    s3_instruction(c, 0x004eb897u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb897 RET */
}
void fn_004eb8ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb8ceu, 6u, 0xaf335001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3350u));  /* 004eb8ce MOV dword ptr [ECX],0xaf3350 */
    s3_instruction(c, 0x004eb8d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb8d4 RET */
}
void fn_004ecdd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecdd9u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004ecdd9 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecdddu, 6u, 0xbf6bac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bacu);  /* 004ecddd MOV ECX,dword ptr [0xbf6bac] */
    s3_instruction(c, 0x004ecde3u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004ecde3 CALL 0x4ecde9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecde8u);
        recomp_call(c, 0x4ecde9u);
    }
    s3_verify_return(c, 0x004ecde8u);
    s3_instruction(c, 0x004ecde8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecde8 RET */
}
void fn_004ece45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ece45u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004ece45 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ece49u, 6u, 0xbf6ba80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba8u);  /* 004ece49 MOV ECX,dword ptr [0xbf6ba8] */
    s3_instruction(c, 0x004ece4fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 004ece4f CALL 0x4ece55 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ece54u);
        recomp_call(c, 0x4ece55u);
    }
    s3_verify_return(c, 0x004ece54u);
    s3_instruction(c, 0x004ece54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ece54 RET */
}
void fn_004eceb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eceb1u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004eceb1 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eceb5u, 6u, 0xbf6ba40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba4u);  /* 004eceb5 MOV ECX,dword ptr [0xbf6ba4] */
    s3_instruction(c, 0x004ecebbu, 5u, 0x1e8ull, 0x0ull);
    {   /* 004ecebb CALL 0x4ecec1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecec0u);
        recomp_call(c, 0x4ecec1u);
    }
    s3_verify_return(c, 0x004ecec0u);
    s3_instruction(c, 0x004ecec0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecec0 RET */
}
void fn_004ecf1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecf1du, 4u, 0x42474ffull, 0x0ull);
    {   /* 004ecf1d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecf21u, 6u, 0xbf6ba00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba0u);  /* 004ecf21 MOV ECX,dword ptr [0xbf6ba0] */
    s3_instruction(c, 0x004ecf27u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004ecf27 CALL 0x4ecf2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecf2cu);
        recomp_call(c, 0x4ecf2du);
    }
    s3_verify_return(c, 0x004ecf2cu);
    s3_instruction(c, 0x004ecf2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecf2c RET */
}
void fn_004ecf89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecf89u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004ecf89 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecf8du, 6u, 0xbf6b9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b9cu);  /* 004ecf8d MOV ECX,dword ptr [0xbf6b9c] */
    s3_instruction(c, 0x004ecf93u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004ecf93 CALL 0x4ecf99 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecf98u);
        recomp_call(c, 0x4ecf99u);
    }
    s3_verify_return(c, 0x004ecf98u);
    s3_instruction(c, 0x004ecf98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecf98 RET */
}
void fn_004ede29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ede29u, 7u, 0xbe79102583ull, 0x0ull);
    {   /* 004ede29 AND dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ede30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ede30 RET */
}
void fn_004f5799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f5799u, 1u, 0x56ull, 0x0ull);
    {   /* 004f5799 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f579au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f579a MOV ESI,ECX */
    s3_instruction(c, 0x004f579cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004f579c CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004f57a0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f57ad; }  /* 004f57a0 JE 0x4f57ad */
    s3_instruction(c, 0x004f57a2u, 2u, 0x6aull, 0x0ull);
    {   /* 004f57a2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f57a4u, 5u, 0x9de8ull, 0x0ull);
    {   /* 004f57a4 CALL 0x4f5846 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f57a9u);
        recomp_call(c, 0x4f5846u);
    }
    s3_verify_return(c, 0x004f57a9u);
    s3_instruction(c, 0x004f57a9u, 4u, 0x46683ull, 0x0ull);
    {   /* 004f57a9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f57ad: ;
    s3_instruction(c, 0x004f57adu, 1u, 0x5eull, 0x0ull);
    {   /* 004f57ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f57aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f57ae RET */
}
void fn_004f57af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f57afu, 1u, 0x56ull, 0x0ull);
    {   /* 004f57af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f57b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f57b0 MOV ESI,ECX */
    s3_instruction(c, 0x004f57b2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004f57b2 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004f57b6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f57c3; }  /* 004f57b6 JE 0x4f57c3 */
    s3_instruction(c, 0x004f57b8u, 2u, 0x6aull, 0x0ull);
    {   /* 004f57b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f57bau, 5u, 0xb6e8ull, 0x0ull);
    {   /* 004f57ba CALL 0x4f5875 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f57bfu);
        recomp_call(c, 0x4f5875u);
    }
    s3_verify_return(c, 0x004f57bfu);
    s3_instruction(c, 0x004f57bfu, 4u, 0x46683ull, 0x0ull);
    {   /* 004f57bf AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f57c3: ;
    s3_instruction(c, 0x004f57c3u, 1u, 0x5eull, 0x0ull);
    {   /* 004f57c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f57c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f57c4 RET */
}
void fn_004f57ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f57cau, 5u, 0x1cde9ull, 0x0ull);
    c->eip = 0x4f57cau; recomp_jump(c, 0x4f599cu); return;  /* 004f57ca JMP 0x4f599c */
}
void fn_00500cf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00500cf1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00500cf1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00500cf4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500cf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500cf6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500d03; }  /* 00500cf6 JE 0x500d03 */
    s3_instruction(c, 0x00500cf8u, 1u, 0x50ull, 0x0ull);
    {   /* 00500cf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500cf9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00500cf9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00500cfeu, 5u, 0xfff024eae8ull, 0x0ull);
    {   /* 00500cfe CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x500d03u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00500d03u);
L_00500d03: ;
    s3_instruction(c, 0x00500d03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00500d03 RET */
}
void fn_00500d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00500d04u, 1u, 0x56ull, 0x0ull);
    {   /* 00500d04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500d05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00500d05 MOV ESI,ECX */
    s3_instruction(c, 0x00500d07u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00500d07 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00500d0bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500d18; }  /* 00500d0b JE 0x500d18 */
    s3_instruction(c, 0x00500d0du, 2u, 0x6aull, 0x0ull);
    {   /* 00500d0d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500d0fu, 5u, 0x10ae8ull, 0x0ull);
    {   /* 00500d0f CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x500d14u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x00500d14u);
    s3_instruction(c, 0x00500d14u, 4u, 0x46683ull, 0x0ull);
    {   /* 00500d14 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00500d18: ;
    s3_instruction(c, 0x00500d18u, 1u, 0x5eull, 0x0ull);
    {   /* 00500d18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00500d19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00500d19 RET */
}
void fn_00500d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00500d57u, 5u, 0x18ae9ull, 0x0ull);
    c->eip = 0x500d57u; recomp_jump(c, 0x500ee6u); return;  /* 00500d57 JMP 0x500ee6 */
}
void fn_00500d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00500d5cu, 5u, 0x1a7e9ull, 0x0ull);
    c->eip = 0x500d5cu; recomp_jump(c, 0x500f08u); return;  /* 00500d5c JMP 0x500f08 */
}
void fn_005086f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005086f2u, 7u, 0xbed6ac2583ull, 0x0ull);
    {   /* 005086f2 AND dword ptr [0xbed6ac],0x0 */
        uint32_t ad_ = 0xbed6acu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005086f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005086f9 RET */
}
void fn_005086fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005086fau, 1u, 0x56ull, 0x0ull);
    {   /* 005086fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005086fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005086fb MOV ESI,ECX */
    s3_instruction(c, 0x005086fdu, 4u, 0x47e83ull, 0x0ull);
    {   /* 005086fd CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00508701u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050870e; }  /* 00508701 JE 0x50870e */
    s3_instruction(c, 0x00508703u, 2u, 0x6aull, 0x0ull);
    {   /* 00508703 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508705u, 5u, 0x2f5e8ull, 0x0ull);
    {   /* 00508705 CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x50870au);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x0050870au);
    s3_instruction(c, 0x0050870au, 4u, 0x46683ull, 0x0ull);
    {   /* 0050870a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050870e: ;
    s3_instruction(c, 0x0050870eu, 1u, 0x5eull, 0x0ull);
    {   /* 0050870e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050870fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050870f RET */
}
void fn_00508714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508714u, 6u, 0xaf371001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3710u));  /* 00508714 MOV dword ptr [ECX],0xaf3710 */
    s3_instruction(c, 0x0050871au, 5u, 0x570e9ull, 0x0ull);
    c->eip = 0x50871au; recomp_jump(c, 0x508c8fu); return;  /* 0050871a JMP 0x508c8f */
}
void fn_0050871f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050871fu, 6u, 0xaf370c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf370cu));  /* 0050871f MOV dword ptr [ECX],0xaf370c */
    s3_instruction(c, 0x00508725u, 5u, 0x706e9ull, 0x0ull);
    c->eip = 0x508725u; recomp_jump(c, 0x508e30u); return;  /* 00508725 JMP 0x508e30 */
}
void fn_0050872a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050872au, 6u, 0xaf370801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3708u));  /* 0050872a MOV dword ptr [ECX],0xaf3708 */
    s3_instruction(c, 0x00508730u, 5u, 0x8d3e9ull, 0x0ull);
    c->eip = 0x508730u; recomp_jump(c, 0x509008u); return;  /* 00508730 JMP 0x509008 */
}
void fn_00508735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508735u, 6u, 0xaf370401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3704u));  /* 00508735 MOV dword ptr [ECX],0xaf3704 */
    s3_instruction(c, 0x0050873bu, 5u, 0x957e9ull, 0x0ull);
    c->eip = 0x50873bu; recomp_jump(c, 0x509097u); return;  /* 0050873b JMP 0x509097 */
}
void fn_0050879e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050879eu, 6u, 0xaf374801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3748u));  /* 0050879e MOV dword ptr [ECX],0xaf3748 */
    s3_instruction(c, 0x005087a4u, 5u, 0x966e9ull, 0x0ull);
    c->eip = 0x5087a4u; recomp_jump(c, 0x50910fu); return;  /* 005087a4 JMP 0x50910f */
}
void fn_005087a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005087a9u, 6u, 0xaf376801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3768u));  /* 005087a9 MOV dword ptr [ECX],0xaf3768 */
    s3_instruction(c, 0x005087afu, 5u, 0xba0e9ull, 0x0ull);
    c->eip = 0x5087afu; recomp_jump(c, 0x509354u); return;  /* 005087af JMP 0x509354 */
}
void fn_00509411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00509411u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00509411 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509415u, 6u, 0xbf68680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6868u);  /* 00509415 MOV ECX,dword ptr [0xbf6868] */
    s3_instruction(c, 0x0050941bu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0050941b CALL 0x509421 */
        c->r[4] -= 4; wr32(c->r[4], 0x509420u);
        recomp_call(c, 0x509421u);
    }
    s3_verify_return(c, 0x00509420u);
    s3_instruction(c, 0x00509420u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00509420 RET */
}
void fn_0050abff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050abffu, 6u, 0xaf378c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf378cu));  /* 0050abff MOV dword ptr [ECX],0xaf378c */
    s3_instruction(c, 0x0050ac05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ac05 RET */
}
void fn_0050ae53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ae53u, 6u, 0xaf377001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3770u));  /* 0050ae53 MOV dword ptr [ECX],0xaf3770 */
    s3_instruction(c, 0x0050ae59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ae59 RET */
}
void fn_0050cc1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cc1bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0050cc1b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cc1fu, 6u, 0xbf68640d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6864u);  /* 0050cc1f MOV ECX,dword ptr [0xbf6864] */
    s3_instruction(c, 0x0050cc25u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0050cc25 CALL 0x50cc2b */
        c->r[4] -= 4; wr32(c->r[4], 0x50cc2au);
        recomp_call(c, 0x50cc2bu);
    }
    s3_verify_return(c, 0x0050cc2au);
    s3_instruction(c, 0x0050cc2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cc2a RET */
}
void fn_0050cc87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cc87u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0050cc87 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cc8bu, 6u, 0xbf69a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a4u);  /* 0050cc8b MOV ECX,dword ptr [0xbf69a4] */
    s3_instruction(c, 0x0050cc91u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0050cc91 CALL 0x50cc97 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cc96u);
        recomp_call(c, 0x50cc97u);
    }
    s3_verify_return(c, 0x0050cc96u);
    s3_instruction(c, 0x0050cc96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cc96 RET */
}
void fn_0050ccf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ccf3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0050ccf3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ccf7u, 6u, 0xbf69d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d0u);  /* 0050ccf7 MOV ECX,dword ptr [0xbf69d0] */
    s3_instruction(c, 0x0050ccfdu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0050ccfd CALL 0x50cd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cd02u);
        recomp_call(c, 0x50cd03u);
    }
    s3_verify_return(c, 0x0050cd02u);
    s3_instruction(c, 0x0050cd02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cd02 RET */
}
void fn_0050cd5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cd5fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0050cd5f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd63u, 6u, 0xbf68600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6860u);  /* 0050cd63 MOV ECX,dword ptr [0xbf6860] */
    s3_instruction(c, 0x0050cd69u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0050cd69 CALL 0x50cd6f */
        c->r[4] -= 4; wr32(c->r[4], 0x50cd6eu);
        recomp_call(c, 0x50cd6fu);
    }
    s3_verify_return(c, 0x0050cd6eu);
    s3_instruction(c, 0x0050cd6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cd6e RET */
}
void fn_0050cfb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cfb6u, 6u, 0xaf37a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf37a0u));  /* 0050cfb6 MOV dword ptr [ECX],0xaf37a0 */
    s3_instruction(c, 0x0050cfbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cfbc RET */
}
void fn_0050d029(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d029u, 6u, 0xaf37b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf37b8u));  /* 0050d029 MOV dword ptr [ECX],0xaf37b8 */
    s3_instruction(c, 0x0050d02fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d02f RET */
}
void fn_0050de85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050de85u, 1u, 0x56ull, 0x0ull);
    {   /* 0050de85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050de86 MOV ESI,ECX */
    s3_instruction(c, 0x0050de88u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0050de88 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0050de8cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050de99; }  /* 0050de8c JE 0x50de99 */
    s3_instruction(c, 0x0050de8eu, 2u, 0x6aull, 0x0ull);
    {   /* 0050de8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de90u, 5u, 0xffffabd2e8ull, 0x0ull);
    {   /* 0050de90 CALL 0x508a67 */
        c->r[4] -= 4; wr32(c->r[4], 0x50de95u);
        recomp_call(c, 0x508a67u);
    }
    s3_verify_return(c, 0x0050de95u);
    s3_instruction(c, 0x0050de95u, 4u, 0x46683ull, 0x0ull);
    {   /* 0050de95 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050de99: ;
    s3_instruction(c, 0x0050de99u, 1u, 0x5eull, 0x0ull);
    {   /* 0050de99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050de9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050de9a RET */
}
void fn_0050de9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050de9bu, 5u, 0x54e9ull, 0x0ull);
    c->eip = 0x50de9bu; recomp_jump(c, 0x50def4u); return;  /* 0050de9b JMP 0x50def4 */
}
void fn_00511056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00511056u, 7u, 0xbed6d42583ull, 0x0ull);
    {   /* 00511056 AND dword ptr [0xbed6d4],0x0 */
        uint32_t ad_ = 0xbed6d4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051105du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051105d RET */
}
void fn_0051105e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051105eu, 6u, 0xaf380801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3808u));  /* 0051105e MOV dword ptr [ECX],0xaf3808 */
    s3_instruction(c, 0x00511064u, 5u, 0x20be9ull, 0x0ull);
    c->eip = 0x511064u; recomp_jump(c, 0x511274u); return;  /* 00511064 JMP 0x511274 */
}
void fn_00513888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00513888u, 1u, 0x56ull, 0x0ull);
    {   /* 00513888 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513889u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00513889 MOV ESI,ECX */
    s3_instruction(c, 0x0051388bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0051388b CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0051388fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051389c; }  /* 0051388f JE 0x51389c */
    s3_instruction(c, 0x00513891u, 2u, 0x6aull, 0x0ull);
    {   /* 00513891 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513893u, 5u, 0x75e8ull, 0x0ull);
    {   /* 00513893 CALL 0x51390d */
        c->r[4] -= 4; wr32(c->r[4], 0x513898u);
        recomp_call(c, 0x51390du);
    }
    s3_verify_return(c, 0x00513898u);
    s3_instruction(c, 0x00513898u, 4u, 0x46683ull, 0x0ull);
    {   /* 00513898 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051389c: ;
    s3_instruction(c, 0x0051389cu, 1u, 0x5eull, 0x0ull);
    {   /* 0051389c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051389du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051389d RET */
}
void fn_00513bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00513bddu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00513bdd PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513be1u, 6u, 0xbf685c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf685cu);  /* 00513be1 MOV ECX,dword ptr [0xbf685c] */
    s3_instruction(c, 0x00513be7u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00513be7 CALL 0x513bed */
        c->r[4] -= 4; wr32(c->r[4], 0x513becu);
        recomp_call(c, 0x513bedu);
    }
    s3_verify_return(c, 0x00513becu);
    s3_instruction(c, 0x00513becu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00513bec RET */
}
void fn_00514d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514d45u, 6u, 0xaf383001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3830u));  /* 00514d45 MOV dword ptr [ECX],0xaf3830 */
    s3_instruction(c, 0x00514d4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00514d4b RET */
}
void fn_00514dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514dfcu, 6u, 0xaf382001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3820u));  /* 00514dfc MOV dword ptr [ECX],0xaf3820 */
    s3_instruction(c, 0x00514e02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00514e02 RET */
}
void fn_0051a975(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a975u, 6u, 0xaf39a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf39a8u));  /* 0051a975 MOV dword ptr [ECX],0xaf39a8 */
    s3_instruction(c, 0x0051a97bu, 5u, 0x69ce9ull, 0x0ull);
    c->eip = 0x51a97bu; recomp_jump(c, 0x51b01cu); return;  /* 0051a97b JMP 0x51b01c */
}
void fn_0051a9aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a9aau, 5u, 0xe8e9ull, 0x0ull);
    c->eip = 0x51a9aau; recomp_jump(c, 0x51aa97u); return;  /* 0051a9aa JMP 0x51aa97 */
}
void fn_0051a9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a9f4u, 5u, 0xb4e9ull, 0x0ull);
    c->eip = 0x51a9f4u; recomp_jump(c, 0x51aaadu); return;  /* 0051a9f4 JMP 0x51aaad */
}
void fn_0051aa3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aa3eu, 1u, 0x56ull, 0x0ull);
    {   /* 0051aa3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aa3fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051aa3f MOV ESI,ECX */
    s3_instruction(c, 0x0051aa41u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0051aa41 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0051aa45u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051aa52; }  /* 0051aa45 JE 0x51aa52 */
    s3_instruction(c, 0x0051aa47u, 2u, 0x6aull, 0x0ull);
    {   /* 0051aa47 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aa49u, 5u, 0x25ae8ull, 0x0ull);
    {   /* 0051aa49 CALL 0x51aca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51aa4eu);
        recomp_call(c, 0x51aca8u);
    }
    s3_verify_return(c, 0x0051aa4eu);
    s3_instruction(c, 0x0051aa4eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0051aa4e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051aa52: ;
    s3_instruction(c, 0x0051aa52u, 1u, 0x5eull, 0x0ull);
    {   /* 0051aa52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051aa53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051aa53 RET */
}
void fn_0051b0f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051b0f7u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0051b0f7 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051b0fbu, 6u, 0xbf68580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6858u);  /* 0051b0fb MOV ECX,dword ptr [0xbf6858] */
    s3_instruction(c, 0x0051b101u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0051b101 CALL 0x51b107 */
        c->r[4] -= 4; wr32(c->r[4], 0x51b106u);
        recomp_call(c, 0x51b107u);
    }
    s3_verify_return(c, 0x0051b106u);
    s3_instruction(c, 0x0051b106u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051b106 RET */
}
void fn_0051c947(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051c947u, 6u, 0xaf3ad801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3ad8u));  /* 0051c947 MOV dword ptr [ECX],0xaf3ad8 */
    s3_instruction(c, 0x0051c94du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051c94d RET */
}
void fn_0051e4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e4a4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0051e4a4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e4a8u, 6u, 0xbf69a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a0u);  /* 0051e4a8 MOV ECX,dword ptr [0xbf69a0] */
    s3_instruction(c, 0x0051e4aeu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0051e4ae CALL 0x51e4b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e4b3u);
        recomp_call(c, 0x51e4b4u);
    }
    s3_verify_return(c, 0x0051e4b3u);
    s3_instruction(c, 0x0051e4b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051e4b3 RET */
}
void fn_0051e510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e510u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0051e510 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e514u, 6u, 0xbf68540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6854u);  /* 0051e514 MOV ECX,dword ptr [0xbf6854] */
    s3_instruction(c, 0x0051e51au, 5u, 0x1e8ull, 0x0ull);
    {   /* 0051e51a CALL 0x51e520 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e51fu);
        recomp_call(c, 0x51e520u);
    }
    s3_verify_return(c, 0x0051e51fu);
    s3_instruction(c, 0x0051e51fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051e51f RET */
}
void fn_0051e675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e675u, 6u, 0xaf3ae801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3ae8u));  /* 0051e675 MOV dword ptr [ECX],0xaf3ae8 */
    s3_instruction(c, 0x0051e67bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051e67b RET */
}
void fn_0051e6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e6d0u, 6u, 0xaf3af401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3af4u));  /* 0051e6d0 MOV dword ptr [ECX],0xaf3af4 */
    s3_instruction(c, 0x0051e6d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051e6d6 RET */
}
void fn_005245f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005245f9u, 5u, 0x53e9ull, 0x0ull);
    c->eip = 0x5245f9u; recomp_jump(c, 0x524651u); return;  /* 005245f9 JMP 0x524651 */
}
void fn_005245fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005245feu, 6u, 0xaf3c7401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3c74u));  /* 005245fe MOV dword ptr [ECX],0xaf3c74 */
    s3_instruction(c, 0x00524604u, 5u, 0x1b8e9ull, 0x0ull);
    c->eip = 0x524604u; recomp_jump(c, 0x5247c1u); return;  /* 00524604 JMP 0x5247c1 */
}
void fn_00524609(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00524609u, 5u, 0xbfe9ull, 0x0ull);
    c->eip = 0x524609u; recomp_jump(c, 0x5246cdu); return;  /* 00524609 JMP 0x5246cd */
}
void fn_00527695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527695u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00527695 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527699u, 6u, 0xbf6a140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a14u);  /* 00527699 MOV ECX,dword ptr [0xbf6a14] */
    s3_instruction(c, 0x0052769fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0052769f CALL 0x5276a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5276a4u);
        recomp_call(c, 0x5276a5u);
    }
    s3_verify_return(c, 0x005276a4u);
    s3_instruction(c, 0x005276a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005276a4 RET */
}
void fn_0052bc6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052bc6au, 3u, 0xcc183ull, 0x0ull);
    {   /* 0052bc6a ADD ECX,0xc */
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
    s3_instruction(c, 0x0052bc6du, 5u, 0xffeda66de9ull, 0x0ull);
    c->eip = 0x52bc6du; recomp_jump(c, 0x4062dfu); return;  /* 0052bc6d JMP 0x4062df */
}
void fn_0052f17d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052f17du, 3u, 0x4c183ull, 0x0ull);
    {   /* 0052f17d ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0052f180u, 5u, 0xffed715ae9ull, 0x0ull);
    c->eip = 0x52f180u; recomp_jump(c, 0x4062dfu); return;  /* 0052f180 JMP 0x4062df */
}
void fn_00538ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538ae5u, 5u, 0x943e9ull, 0x0ull);
    c->eip = 0x538ae5u; recomp_jump(c, 0x53942du); return;  /* 00538ae5 JMP 0x53942d */
}
void fn_00538aea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538aeau, 1u, 0x56ull, 0x0ull);
    {   /* 00538aea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538aebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00538aeb MOV ESI,ECX */
    s3_instruction(c, 0x00538aedu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00538aed CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00538af1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00538afe; }  /* 00538af1 JE 0x538afe */
    s3_instruction(c, 0x00538af3u, 2u, 0x6aull, 0x0ull);
    {   /* 00538af3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538af5u, 5u, 0x5a2e8ull, 0x0ull);
    {   /* 00538af5 CALL 0x53909c */
        c->r[4] -= 4; wr32(c->r[4], 0x538afau);
        recomp_call(c, 0x53909cu);
    }
    s3_verify_return(c, 0x00538afau);
    s3_instruction(c, 0x00538afau, 4u, 0x46683ull, 0x0ull);
    {   /* 00538afa AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00538afe: ;
    s3_instruction(c, 0x00538afeu, 1u, 0x5eull, 0x0ull);
    {   /* 00538afe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00538affu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00538aff RET */
}
void fn_00538b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538b18u, 5u, 0xa05e9ull, 0x0ull);
    c->eip = 0x538b18u; recomp_jump(c, 0x539522u); return;  /* 00538b18 JMP 0x539522 */
}
void fn_00538b1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538b1du, 6u, 0xaf06ac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf06acu));  /* 00538b1d MOV dword ptr [ECX],0xaf06ac */
    s3_instruction(c, 0x00538b23u, 5u, 0xffede04ae9ull, 0x0ull);
    c->eip = 0x538b23u; recomp_jump(c, 0x416b72u); return;  /* 00538b23 JMP 0x416b72 */
}
void fn_00538b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538b77u, 5u, 0x2c4e9ull, 0x0ull);
    c->eip = 0x538b77u; recomp_jump(c, 0x538e40u); return;  /* 00538b77 JMP 0x538e40 */
}
void fn_00538c22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538c22u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00538c22 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00538c25u, 2u, 0xc085ull, 0x0ull);
    {   /* 00538c25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00538c27u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00538c34; }  /* 00538c27 JE 0x538c34 */
    s3_instruction(c, 0x00538c29u, 1u, 0x50ull, 0x0ull);
    {   /* 00538c29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538c2au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00538c2a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00538c2fu, 5u, 0xffeca5b9e8ull, 0x0ull);
    {   /* 00538c2f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x538c34u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00538c34u);
L_00538c34: ;
    s3_instruction(c, 0x00538c34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00538c34 RET */
}
void fn_00538c3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538c3au, 5u, 0xa1de9ull, 0x0ull);
    c->eip = 0x538c3au; recomp_jump(c, 0x53965cu); return;  /* 00538c3a JMP 0x53965c */
}
void fn_00538c3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538c3fu, 6u, 0xaf44f401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf44f4u));  /* 00538c3f MOV dword ptr [ECX],0xaf44f4 */
    s3_instruction(c, 0x00538c45u, 5u, 0xb9ce9ull, 0x0ull);
    c->eip = 0x538c45u; recomp_jump(c, 0x5397e6u); return;  /* 00538c45 JMP 0x5397e6 */
}
void fn_00538c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538c4au, 6u, 0xaf45fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf45fcu));  /* 00538c4a MOV dword ptr [ECX],0xaf45fc */
    s3_instruction(c, 0x00538c50u, 5u, 0xc09e9ull, 0x0ull);
    c->eip = 0x538c50u; recomp_jump(c, 0x53985eu); return;  /* 00538c50 JMP 0x53985e */
}
void fn_00538c55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538c55u, 6u, 0xaf44f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf44f0u));  /* 00538c55 MOV dword ptr [ECX],0xaf44f0 */
    s3_instruction(c, 0x00538c5bu, 5u, 0xc76e9ull, 0x0ull);
    c->eip = 0x538c5bu; recomp_jump(c, 0x5398d6u); return;  /* 00538c5b JMP 0x5398d6 */
}
void fn_00538c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538c76u, 6u, 0xaf3ee001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3ee0u));  /* 00538c76 MOV dword ptr [ECX],0xaf3ee0 */
    s3_instruction(c, 0x00538c7cu, 5u, 0xcc9e9ull, 0x0ull);
    c->eip = 0x538c7cu; recomp_jump(c, 0x53994au); return;  /* 00538c7c JMP 0x53994a */
}
void fn_00538c81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538c81u, 5u, 0xcfee9ull, 0x0ull);
    c->eip = 0x538c81u; recomp_jump(c, 0x539984u); return;  /* 00538c81 JMP 0x539984 */
}
void fn_00538cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538cb0u, 1u, 0x56ull, 0x0ull);
    {   /* 00538cb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538cb1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00538cb1 MOV ESI,ECX */
    s3_instruction(c, 0x00538cb3u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00538cb3 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00538cb7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00538cc4; }  /* 00538cb7 JE 0x538cc4 */
    s3_instruction(c, 0x00538cb9u, 2u, 0x6aull, 0x0ull);
    {   /* 00538cb9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538cbbu, 5u, 0x52fe8ull, 0x0ull);
    {   /* 00538cbb CALL 0x5391ef */
        c->r[4] -= 4; wr32(c->r[4], 0x538cc0u);
        recomp_call(c, 0x5391efu);
    }
    s3_verify_return(c, 0x00538cc0u);
    s3_instruction(c, 0x00538cc0u, 4u, 0x46683ull, 0x0ull);
    {   /* 00538cc0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00538cc4: ;
    s3_instruction(c, 0x00538cc4u, 1u, 0x5eull, 0x0ull);
    {   /* 00538cc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00538cc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00538cc5 RET */
}
void fn_00538cca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538ccau, 6u, 0xaf46a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf46a8u));  /* 00538cca MOV dword ptr [ECX],0xaf46a8 */
    s3_instruction(c, 0x00538cd0u, 5u, 0xd60e9ull, 0x0ull);
    c->eip = 0x538cd0u; recomp_jump(c, 0x539a35u); return;  /* 00538cd0 JMP 0x539a35 */
}
void fn_00538cd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538cd5u, 5u, 0x3ace9ull, 0x0ull);
    c->eip = 0x538cd5u; recomp_jump(c, 0x539086u); return;  /* 00538cd5 JMP 0x539086 */
}
void fn_00538cda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538cdau, 1u, 0x56ull, 0x0ull);
    {   /* 00538cda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538cdbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00538cdb MOV ESI,ECX */
    s3_instruction(c, 0x00538cddu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00538cdd CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00538ce1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00538cee; }  /* 00538ce1 JE 0x538cee */
    s3_instruction(c, 0x00538ce3u, 2u, 0x6aull, 0x0ull);
    {   /* 00538ce3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538ce5u, 5u, 0x583e8ull, 0x0ull);
    {   /* 00538ce5 CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x538ceau);
        recomp_call(c, 0x53926du);
    }
    s3_verify_return(c, 0x00538ceau);
    s3_instruction(c, 0x00538ceau, 4u, 0x46683ull, 0x0ull);
    {   /* 00538cea AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00538cee: ;
    s3_instruction(c, 0x00538ceeu, 1u, 0x5eull, 0x0ull);
    {   /* 00538cee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00538cefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00538cef RET */
}
void fn_0053df7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053df7du, 4u, 0x42474ffull, 0x0ull);
    {   /* 0053df7d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053df81u, 6u, 0xbf6bb00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bb0u);  /* 0053df81 MOV ECX,dword ptr [0xbf6bb0] */
    s3_instruction(c, 0x0053df87u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0053df87 CALL 0x53df8d */
        c->r[4] -= 4; wr32(c->r[4], 0x53df8cu);
        recomp_call(c, 0x53df8du);
    }
    s3_verify_return(c, 0x0053df8cu);
    s3_instruction(c, 0x0053df8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053df8c RET */
}
void fn_0053dfe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053dfe9u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0053dfe9 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053dfedu, 6u, 0xbf69b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b0u);  /* 0053dfed MOV ECX,dword ptr [0xbf69b0] */
    s3_instruction(c, 0x0053dff3u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0053dff3 CALL 0x53dff9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53dff8u);
        recomp_call(c, 0x53dff9u);
    }
    s3_verify_return(c, 0x0053dff8u);
    s3_instruction(c, 0x0053dff8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053dff8 RET */
}
void fn_0053e055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e055u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0053e055 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e059u, 6u, 0xbf69ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69acu);  /* 0053e059 MOV ECX,dword ptr [0xbf69ac] */
    s3_instruction(c, 0x0053e05fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0053e05f CALL 0x53e065 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e064u);
        recomp_call(c, 0x53e065u);
    }
    s3_verify_return(c, 0x0053e064u);
    s3_instruction(c, 0x0053e064u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e064 RET */
}
void fn_0053e0c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e0c1u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0053e0c1 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e0c5u, 6u, 0xbf69a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a8u);  /* 0053e0c5 MOV ECX,dword ptr [0xbf69a8] */
    s3_instruction(c, 0x0053e0cbu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0053e0cb CALL 0x53e0d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e0d0u);
        recomp_call(c, 0x53e0d1u);
    }
    s3_verify_return(c, 0x0053e0d0u);
    s3_instruction(c, 0x0053e0d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e0d0 RET */
}
void fn_0053e324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e324u, 6u, 0xaf475001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf4750u));  /* 0053e324 MOV dword ptr [ECX],0xaf4750 */
    s3_instruction(c, 0x0053e32au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e32a RET */
}
void fn_0053e37f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e37fu, 6u, 0xaf475c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf475cu));  /* 0053e37f MOV dword ptr [ECX],0xaf475c */
    s3_instruction(c, 0x0053e385u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e385 RET */
}
void fn_0053e3da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e3dau, 6u, 0xaf476801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf4768u));  /* 0053e3da MOV dword ptr [ECX],0xaf4768 */
    s3_instruction(c, 0x0053e3e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e3e0 RET */
}
void fn_0053f8f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053f8f1u, 1u, 0x56ull, 0x0ull);
    {   /* 0053f8f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053f8f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053f8f2 MOV ESI,ECX */
    s3_instruction(c, 0x0053f8f4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0053f8f4 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0053f8f8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053f905; }  /* 0053f8f8 JE 0x53f905 */
    s3_instruction(c, 0x0053f8fau, 2u, 0x6aull, 0x0ull);
    {   /* 0053f8fa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053f8fcu, 5u, 0x6e8ull, 0x0ull);
    {   /* 0053f8fc CALL 0x53f907 */
        c->r[4] -= 4; wr32(c->r[4], 0x53f901u);
        recomp_call(c, 0x53f907u);
    }
    s3_verify_return(c, 0x0053f901u);
    s3_instruction(c, 0x0053f901u, 4u, 0x46683ull, 0x0ull);
    {   /* 0053f901 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0053f905: ;
    s3_instruction(c, 0x0053f905u, 1u, 0x5eull, 0x0ull);
    {   /* 0053f905 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053f906u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053f906 RET */
}
void fn_00545e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545e09u, 5u, 0x45e9ull, 0x0ull);
    c->eip = 0x545e09u; recomp_jump(c, 0x545e53u); return;  /* 00545e09 JMP 0x545e53 */
}
void fn_0054cb91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cb91u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0054cb91 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cb95u, 6u, 0xbf68240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6824u);  /* 0054cb95 MOV ECX,dword ptr [0xbf6824] */
    s3_instruction(c, 0x0054cb9bu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0054cb9b CALL 0x54cba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cba0u);
        recomp_call(c, 0x54cba1u);
    }
    s3_verify_return(c, 0x0054cba0u);
    s3_instruction(c, 0x0054cba0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cba0 RET */
}
void fn_00565e32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00565e32u, 5u, 0x4be9ull, 0x0ull);
    c->eip = 0x565e32u; recomp_jump(c, 0x565e82u); return;  /* 00565e32 JMP 0x565e82 */
}
void fn_00578156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578156u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00578156 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057815au, 6u, 0xbf68280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6828u);  /* 0057815a MOV ECX,dword ptr [0xbf6828] */
    s3_instruction(c, 0x00578160u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00578160 CALL 0x578166 */
        c->r[4] -= 4; wr32(c->r[4], 0x578165u);
        recomp_call(c, 0x578166u);
    }
    s3_verify_return(c, 0x00578165u);
    s3_instruction(c, 0x00578165u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00578165 RET */
}
void fn_0057bb12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057bb12u, 5u, 0x1de9ull, 0x0ull);
    c->eip = 0x57bb12u; recomp_jump(c, 0x57bb34u); return;  /* 0057bb12 JMP 0x57bb34 */
}
void fn_00588e2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588e2fu, 6u, 0xaf557001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf5570u));  /* 00588e2f MOV dword ptr [ECX],0xaf5570 */
    s3_instruction(c, 0x00588e35u, 5u, 0x434e9ull, 0x0ull);
    c->eip = 0x588e35u; recomp_jump(c, 0x58926eu); return;  /* 00588e35 JMP 0x58926e */
}
void fn_00588e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588e3au, 1u, 0x56ull, 0x0ull);
    {   /* 00588e3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588e3b MOV ESI,ECX */
    s3_instruction(c, 0x00588e3du, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588e3d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588e41u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588e4e; }  /* 00588e41 JE 0x588e4e */
    s3_instruction(c, 0x00588e43u, 2u, 0x6aull, 0x0ull);
    {   /* 00588e43 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e45u, 5u, 0x276e8ull, 0x0ull);
    {   /* 00588e45 CALL 0x5890c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x588e4au);
        recomp_call(c, 0x5890c0u);
    }
    s3_verify_return(c, 0x00588e4au);
    s3_instruction(c, 0x00588e4au, 4u, 0x46683ull, 0x0ull);
    {   /* 00588e4a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588e4e: ;
    s3_instruction(c, 0x00588e4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00588e4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588e4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588e4f RET */
}
void fn_00588e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588e50u, 1u, 0x56ull, 0x0ull);
    {   /* 00588e50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588e51 MOV ESI,ECX */
    s3_instruction(c, 0x00588e53u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588e53 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588e57u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588e64; }  /* 00588e57 JE 0x588e64 */
    s3_instruction(c, 0x00588e59u, 2u, 0x6aull, 0x0ull);
    {   /* 00588e59 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e5bu, 5u, 0x28ee8ull, 0x0ull);
    {   /* 00588e5b CALL 0x5890ee */
        c->r[4] -= 4; wr32(c->r[4], 0x588e60u);
        recomp_call(c, 0x5890eeu);
    }
    s3_verify_return(c, 0x00588e60u);
    s3_instruction(c, 0x00588e60u, 4u, 0x46683ull, 0x0ull);
    {   /* 00588e60 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588e64: ;
    s3_instruction(c, 0x00588e64u, 1u, 0x5eull, 0x0ull);
    {   /* 00588e64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588e65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588e65 RET */
}
void fn_00588e66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588e66u, 1u, 0x56ull, 0x0ull);
    {   /* 00588e66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e67u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588e67 MOV ESI,ECX */
    s3_instruction(c, 0x00588e69u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588e69 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588e6du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588e7a; }  /* 00588e6d JE 0x588e7a */
    s3_instruction(c, 0x00588e6fu, 2u, 0x6aull, 0x0ull);
    {   /* 00588e6f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e71u, 5u, 0x2a6e8ull, 0x0ull);
    {   /* 00588e71 CALL 0x58911c */
        c->r[4] -= 4; wr32(c->r[4], 0x588e76u);
        recomp_call(c, 0x58911cu);
    }
    s3_verify_return(c, 0x00588e76u);
    s3_instruction(c, 0x00588e76u, 4u, 0x46683ull, 0x0ull);
    {   /* 00588e76 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588e7a: ;
    s3_instruction(c, 0x00588e7au, 1u, 0x5eull, 0x0ull);
    {   /* 00588e7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588e7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588e7b RET */
}
void fn_00588e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588e7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00588e7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588e7d MOV ESI,ECX */
    s3_instruction(c, 0x00588e7fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588e7f CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588e83u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588e90; }  /* 00588e83 JE 0x588e90 */
    s3_instruction(c, 0x00588e85u, 2u, 0x6aull, 0x0ull);
    {   /* 00588e85 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e87u, 5u, 0x2bee8ull, 0x0ull);
    {   /* 00588e87 CALL 0x58914a */
        c->r[4] -= 4; wr32(c->r[4], 0x588e8cu);
        recomp_call(c, 0x58914au);
    }
    s3_verify_return(c, 0x00588e8cu);
    s3_instruction(c, 0x00588e8cu, 4u, 0x46683ull, 0x0ull);
    {   /* 00588e8c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588e90: ;
    s3_instruction(c, 0x00588e90u, 1u, 0x5eull, 0x0ull);
    {   /* 00588e90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588e91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588e91 RET */
}
void fn_00588e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588e92u, 1u, 0x56ull, 0x0ull);
    {   /* 00588e92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e93u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588e93 MOV ESI,ECX */
    s3_instruction(c, 0x00588e95u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588e95 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588e99u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588ea6; }  /* 00588e99 JE 0x588ea6 */
    s3_instruction(c, 0x00588e9bu, 2u, 0x6aull, 0x0ull);
    {   /* 00588e9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588e9du, 5u, 0x2d6e8ull, 0x0ull);
    {   /* 00588e9d CALL 0x589178 */
        c->r[4] -= 4; wr32(c->r[4], 0x588ea2u);
        recomp_call(c, 0x589178u);
    }
    s3_verify_return(c, 0x00588ea2u);
    s3_instruction(c, 0x00588ea2u, 4u, 0x46683ull, 0x0ull);
    {   /* 00588ea2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588ea6: ;
    s3_instruction(c, 0x00588ea6u, 1u, 0x5eull, 0x0ull);
    {   /* 00588ea6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588ea7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588ea7 RET */
}
void fn_00588ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588ea8u, 1u, 0x56ull, 0x0ull);
    {   /* 00588ea8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ea9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588ea9 MOV ESI,ECX */
    s3_instruction(c, 0x00588eabu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588eab CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588eafu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588ebc; }  /* 00588eaf JE 0x588ebc */
    s3_instruction(c, 0x00588eb1u, 2u, 0x6aull, 0x0ull);
    {   /* 00588eb1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588eb3u, 5u, 0x2eee8ull, 0x0ull);
    {   /* 00588eb3 CALL 0x5891a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x588eb8u);
        recomp_call(c, 0x5891a6u);
    }
    s3_verify_return(c, 0x00588eb8u);
    s3_instruction(c, 0x00588eb8u, 4u, 0x46683ull, 0x0ull);
    {   /* 00588eb8 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588ebc: ;
    s3_instruction(c, 0x00588ebcu, 1u, 0x5eull, 0x0ull);
    {   /* 00588ebc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588ebdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588ebd RET */
}
void fn_00588ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588ebeu, 1u, 0x56ull, 0x0ull);
    {   /* 00588ebe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ebfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588ebf MOV ESI,ECX */
    s3_instruction(c, 0x00588ec1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588ec1 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588ec5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588ed2; }  /* 00588ec5 JE 0x588ed2 */
    s3_instruction(c, 0x00588ec7u, 2u, 0x6aull, 0x0ull);
    {   /* 00588ec7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ec9u, 5u, 0x306e8ull, 0x0ull);
    {   /* 00588ec9 CALL 0x5891d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588eceu);
        recomp_call(c, 0x5891d4u);
    }
    s3_verify_return(c, 0x00588eceu);
    s3_instruction(c, 0x00588eceu, 4u, 0x46683ull, 0x0ull);
    {   /* 00588ece AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588ed2: ;
    s3_instruction(c, 0x00588ed2u, 1u, 0x5eull, 0x0ull);
    {   /* 00588ed2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588ed3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588ed3 RET */
}
void fn_00588ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588ed4u, 1u, 0x56ull, 0x0ull);
    {   /* 00588ed4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ed5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588ed5 MOV ESI,ECX */
    s3_instruction(c, 0x00588ed7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588ed7 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588edbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588ee8; }  /* 00588edb JE 0x588ee8 */
    s3_instruction(c, 0x00588eddu, 2u, 0x6aull, 0x0ull);
    {   /* 00588edd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588edfu, 5u, 0x31ee8ull, 0x0ull);
    {   /* 00588edf CALL 0x589202 */
        c->r[4] -= 4; wr32(c->r[4], 0x588ee4u);
        recomp_call(c, 0x589202u);
    }
    s3_verify_return(c, 0x00588ee4u);
    s3_instruction(c, 0x00588ee4u, 4u, 0x46683ull, 0x0ull);
    {   /* 00588ee4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588ee8: ;
    s3_instruction(c, 0x00588ee8u, 1u, 0x5eull, 0x0ull);
    {   /* 00588ee8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588ee9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588ee9 RET */
}
void fn_0058c289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c289u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0058c289 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c28du, 6u, 0xbf680c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf680cu);  /* 0058c28d MOV ECX,dword ptr [0xbf680c] */
    s3_instruction(c, 0x0058c293u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0058c293 CALL 0x58c299 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c298u);
        recomp_call(c, 0x58c299u);
    }
    s3_verify_return(c, 0x0058c298u);
    s3_instruction(c, 0x0058c298u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058c298 RET */
}
void fn_0058c389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c389u, 6u, 0xaf563c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf563cu));  /* 0058c389 MOV dword ptr [ECX],0xaf563c */
    s3_instruction(c, 0x0058c38fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058c38f RET */
}
void fn_0059648a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059648au, 5u, 0xa6e9ull, 0x0ull);
    c->eip = 0x59648au; recomp_jump(c, 0x596535u); return;  /* 0059648a JMP 0x596535 */
}
void fn_005985be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005985beu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005985be MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005985c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005985c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005985c2u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005985cc; }  /* 005985c2 JE 0x5985cc */
    s3_instruction(c, 0x005985c4u, 3u, 0x448ffull, 0x0ull);
    {   /* 005985c4 DEC dword ptr [EAX + 0x4] */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x005985c7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005985cc; }  /* 005985c7 JNE 0x5985cc */
    s3_instruction(c, 0x005985c9u, 3u, 0x2083ull, 0x0ull);
    {   /* 005985c9 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005985cc: ;
    s3_instruction(c, 0x005985ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005985cc RET */
}
void fn_005985d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005985d2u, 5u, 0x2a5e9ull, 0x0ull);
    c->eip = 0x5985d2u; recomp_jump(c, 0x59887cu); return;  /* 005985d2 JMP 0x59887c */
}
void fn_0059ca69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ca69u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0059ca69 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ca6du, 6u, 0xbf69900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6990u);  /* 0059ca6d MOV ECX,dword ptr [0xbf6990] */
    s3_instruction(c, 0x0059ca73u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0059ca73 CALL 0x59ca79 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ca78u);
        recomp_call(c, 0x59ca79u);
    }
    s3_verify_return(c, 0x0059ca78u);
    s3_instruction(c, 0x0059ca78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059ca78 RET */
}
void fn_0059fdeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fdebu, 7u, 0xbed89c2583ull, 0x0ull);
    {   /* 0059fdeb AND dword ptr [0xbed89c],0x0 */
        uint32_t ad_ = 0xbed89cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fdf2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059fdf2 RET */
}
void fn_0059fdf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fdf3u, 7u, 0xbed8a02583ull, 0x0ull);
    {   /* 0059fdf3 AND dword ptr [0xbed8a0],0x0 */
        uint32_t ad_ = 0xbed8a0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fdfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059fdfa RET */
}
void fn_0059fdfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fdfbu, 7u, 0xbed8a42583ull, 0x0ull);
    {   /* 0059fdfb AND dword ptr [0xbed8a4],0x0 */
        uint32_t ad_ = 0xbed8a4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fe02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059fe02 RET */
}
void fn_0059fe03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe03u, 5u, 0xffec4b8ce9ull, 0x0ull);
    c->eip = 0x59fe03u; recomp_jump(c, 0x464994u); return;  /* 0059fe03 JMP 0x464994 */
}
void fn_0059fe08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe08u, 5u, 0x115e9ull, 0x0ull);
    c->eip = 0x59fe08u; recomp_jump(c, 0x59ff22u); return;  /* 0059fe08 JMP 0x59ff22 */
}
void fn_0059fe0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe0du, 5u, 0x14de9ull, 0x0ull);
    c->eip = 0x59fe0du; recomp_jump(c, 0x59ff5fu); return;  /* 0059fe0d JMP 0x59ff5f */
}
void fn_0059fe12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe12u, 5u, 0x22e9ull, 0x0ull);
    c->eip = 0x59fe12u; recomp_jump(c, 0x59fe39u); return;  /* 0059fe12 JMP 0x59fe39 */
}
void fn_0059fe17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe17u, 5u, 0x50e9ull, 0x0ull);
    c->eip = 0x59fe17u; recomp_jump(c, 0x59fe6cu); return;  /* 0059fe17 JMP 0x59fe6c */
}
void fn_005a5472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5472u, 5u, 0x7ee9ull, 0x0ull);
    c->eip = 0x5a5472u; recomp_jump(c, 0x5a54f5u); return;  /* 005a5472 JMP 0x5a54f5 */
}
void fn_005adad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adad8u, 5u, 0xffe7ae32e9ull, 0x0ull);
    c->eip = 0x5adad8u; recomp_jump(c, 0x42890fu); return;  /* 005adad8 JMP 0x42890f */
}
void fn_005adaf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adaf5u, 5u, 0x44e9ull, 0x0ull);
    c->eip = 0x5adaf5u; recomp_jump(c, 0x5adb3eu); return;  /* 005adaf5 JMP 0x5adb3e */
}
void fn_005adafa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adafau, 5u, 0x72e9ull, 0x0ull);
    c->eip = 0x5adafau; recomp_jump(c, 0x5adb71u); return;  /* 005adafa JMP 0x5adb71 */
}
void fn_005adaff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adaffu, 5u, 0xa0e9ull, 0x0ull);
    c->eip = 0x5adaffu; recomp_jump(c, 0x5adba4u); return;  /* 005adaff JMP 0x5adba4 */
}
void fn_005b3cb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005b3cb3u, 7u, 0xbed91c2583ull, 0x0ull);
    {   /* 005b3cb3 AND dword ptr [0xbed91c],0x0 */
        uint32_t ad_ = 0xbed91cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005b3cbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005b3cba RET */
}
void fn_005c7c5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7c5au, 1u, 0x56ull, 0x0ull);
    {   /* 005c7c5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7c5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c7c5b MOV ESI,ECX */
    s3_instruction(c, 0x005c7c5du, 4u, 0x47e83ull, 0x0ull);
    {   /* 005c7c5d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005c7c61u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c7c6e; }  /* 005c7c61 JE 0x5c7c6e */
    s3_instruction(c, 0x005c7c63u, 2u, 0x6aull, 0x0ull);
    {   /* 005c7c63 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7c65u, 5u, 0x3fe8ull, 0x0ull);
    {   /* 005c7c65 CALL 0x5c7ca9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7c6au);
        recomp_call(c, 0x5c7ca9u);
    }
    s3_verify_return(c, 0x005c7c6au);
    s3_instruction(c, 0x005c7c6au, 4u, 0x46683ull, 0x0ull);
    {   /* 005c7c6a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005c7c6e: ;
    s3_instruction(c, 0x005c7c6eu, 1u, 0x5eull, 0x0ull);
    {   /* 005c7c6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c7c6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c7c6f RET */
}
void fn_005db99f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005db99fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005db99f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005db9a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005db9a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005db9a3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005db9ab; }  /* 005db9a3 JE 0x5db9ab */
    s3_instruction(c, 0x005db9a5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005db9a5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005db9a7u, 1u, 0x50ull, 0x0ull);
    {   /* 005db9a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005db9a8u, 3u, 0x851ffull, 0x0ull);
    {   /* 005db9a8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5db9abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005db9abu);
L_005db9ab: ;
    s3_instruction(c, 0x005db9abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005db9ab RET */
}
void fn_005dbbce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbbceu, 1u, 0x56ull, 0x0ull);
    {   /* 005dbbce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbbcfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dbbcf MOV ESI,ECX */
    s3_instruction(c, 0x005dbbd1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dbbd1 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005dbbd5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dbbe2; }  /* 005dbbd5 JE 0x5dbbe2 */
    s3_instruction(c, 0x005dbbd7u, 2u, 0x6aull, 0x0ull);
    {   /* 005dbbd7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbbd9u, 5u, 0xd6ee8ull, 0x0ull);
    {   /* 005dbbd9 CALL 0x5dc94c */
        c->r[4] -= 4; wr32(c->r[4], 0x5dbbdeu);
        recomp_call(c, 0x5dc94cu);
    }
    s3_verify_return(c, 0x005dbbdeu);
    s3_instruction(c, 0x005dbbdeu, 4u, 0x46683ull, 0x0ull);
    {   /* 005dbbde AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dbbe2: ;
    s3_instruction(c, 0x005dbbe2u, 1u, 0x5eull, 0x0ull);
    {   /* 005dbbe2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dbbe3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dbbe3 RET */
}
void fn_005dbc58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbc58u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005dbc58 MOV EAX,ECX */
    s3_instruction(c, 0x005dbc5au, 4u, 0x46083ull, 0x0ull);
    {   /* 005dbc5a AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dbc5eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dbc5e RET 0x4 */
}
void fn_005dbc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbc94u, 6u, 0xaf651401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6514u));  /* 005dbc94 MOV dword ptr [ECX],0xaf6514 */
    s3_instruction(c, 0x005dbc9au, 5u, 0x1c7ae9ull, 0x0ull);
    c->eip = 0x5dbc9au; recomp_jump(c, 0x5dd919u); return;  /* 005dbc9a JMP 0x5dd919 */
}
void fn_005dbcb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbcb6u, 1u, 0x56ull, 0x0ull);
    {   /* 005dbcb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbcb7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dbcb7 MOV ESI,ECX */
    s3_instruction(c, 0x005dbcb9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dbcb9 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005dbcbdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dbcca; }  /* 005dbcbd JE 0x5dbcca */
    s3_instruction(c, 0x005dbcbfu, 2u, 0x6aull, 0x0ull);
    {   /* 005dbcbf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbcc1u, 5u, 0xce4e8ull, 0x0ull);
    {   /* 005dbcc1 CALL 0x5dc9aa */
        c->r[4] -= 4; wr32(c->r[4], 0x5dbcc6u);
        recomp_call(c, 0x5dc9aau);
    }
    s3_verify_return(c, 0x005dbcc6u);
    s3_instruction(c, 0x005dbcc6u, 4u, 0x46683ull, 0x0ull);
    {   /* 005dbcc6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dbcca: ;
    s3_instruction(c, 0x005dbccau, 1u, 0x5eull, 0x0ull);
    {   /* 005dbcca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dbccbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dbccb RET */
}
void fn_005dbcd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbcd4u, 1u, 0x56ull, 0x0ull);
    {   /* 005dbcd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbcd5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dbcd5 MOV ESI,ECX */
    s3_instruction(c, 0x005dbcd7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dbcd7 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005dbcdbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dbce8; }  /* 005dbcdb JE 0x5dbce8 */
    s3_instruction(c, 0x005dbcddu, 2u, 0x6aull, 0x0ull);
    {   /* 005dbcdd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbcdfu, 5u, 0xcf5e8ull, 0x0ull);
    {   /* 005dbcdf CALL 0x5dc9d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dbce4u);
        recomp_call(c, 0x5dc9d9u);
    }
    s3_verify_return(c, 0x005dbce4u);
    s3_instruction(c, 0x005dbce4u, 4u, 0x46683ull, 0x0ull);
    {   /* 005dbce4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dbce8: ;
    s3_instruction(c, 0x005dbce8u, 1u, 0x5eull, 0x0ull);
    {   /* 005dbce8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dbce9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dbce9 RET */
}
void fn_005dbcee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbceeu, 1u, 0x56ull, 0x0ull);
    {   /* 005dbcee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbcefu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dbcef MOV ESI,ECX */
    s3_instruction(c, 0x005dbcf1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dbcf1 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005dbcf5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dbd02; }  /* 005dbcf5 JE 0x5dbd02 */
    s3_instruction(c, 0x005dbcf7u, 2u, 0x6aull, 0x0ull);
    {   /* 005dbcf7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbcf9u, 5u, 0xd0ae8ull, 0x0ull);
    {   /* 005dbcf9 CALL 0x5dca08 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dbcfeu);
        recomp_call(c, 0x5dca08u);
    }
    s3_verify_return(c, 0x005dbcfeu);
    s3_instruction(c, 0x005dbcfeu, 4u, 0x46683ull, 0x0ull);
    {   /* 005dbcfe AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dbd02: ;
    s3_instruction(c, 0x005dbd02u, 1u, 0x5eull, 0x0ull);
    {   /* 005dbd02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dbd03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dbd03 RET */
}
void fn_005dbd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbd10u, 1u, 0x56ull, 0x0ull);
    {   /* 005dbd10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbd11u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dbd11 MOV ESI,ECX */
    s3_instruction(c, 0x005dbd13u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dbd13 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005dbd17u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dbd24; }  /* 005dbd17 JE 0x5dbd24 */
    s3_instruction(c, 0x005dbd19u, 2u, 0x6aull, 0x0ull);
    {   /* 005dbd19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbd1bu, 5u, 0xd17e8ull, 0x0ull);
    {   /* 005dbd1b CALL 0x5dca37 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dbd20u);
        recomp_call(c, 0x5dca37u);
    }
    s3_verify_return(c, 0x005dbd20u);
    s3_instruction(c, 0x005dbd20u, 4u, 0x46683ull, 0x0ull);
    {   /* 005dbd20 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dbd24: ;
    s3_instruction(c, 0x005dbd24u, 1u, 0x5eull, 0x0ull);
    {   /* 005dbd24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dbd25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dbd25 RET */
}
void fn_005dc0cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc0cfu, 1u, 0x56ull, 0x0ull);
    {   /* 005dc0cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc0d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dc0d0 MOV ESI,ECX */
    s3_instruction(c, 0x005dc0d2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dc0d2 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005dc0d6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dc0e3; }  /* 005dc0d6 JE 0x5dc0e3 */
    s3_instruction(c, 0x005dc0d8u, 2u, 0x6aull, 0x0ull);
    {   /* 005dc0d8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc0dau, 5u, 0xd7ae8ull, 0x0ull);
    {   /* 005dc0da CALL 0x5dce59 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc0dfu);
        recomp_call(c, 0x5dce59u);
    }
    s3_verify_return(c, 0x005dc0dfu);
    s3_instruction(c, 0x005dc0dfu, 4u, 0x46683ull, 0x0ull);
    {   /* 005dc0df AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dc0e3: ;
    s3_instruction(c, 0x005dc0e3u, 1u, 0x5eull, 0x0ull);
    {   /* 005dc0e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dc0e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dc0e4 RET */
}
void fn_005dc0ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc0edu, 1u, 0x56ull, 0x0ull);
    {   /* 005dc0ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc0eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dc0ee MOV ESI,ECX */
    s3_instruction(c, 0x005dc0f0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dc0f0 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005dc0f4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dc101; }  /* 005dc0f4 JE 0x5dc101 */
    s3_instruction(c, 0x005dc0f6u, 2u, 0x6aull, 0x0ull);
    {   /* 005dc0f6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc0f8u, 5u, 0xdbae8ull, 0x0ull);
    {   /* 005dc0f8 CALL 0x5dceb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc0fdu);
        recomp_call(c, 0x5dceb7u);
    }
    s3_verify_return(c, 0x005dc0fdu);
    s3_instruction(c, 0x005dc0fdu, 4u, 0x46683ull, 0x0ull);
    {   /* 005dc0fd AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dc101: ;
    s3_instruction(c, 0x005dc101u, 1u, 0x5eull, 0x0ull);
    {   /* 005dc101 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dc102u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dc102 RET */
}
void fn_005dc103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc103u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005dc103 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005dc105u, 2u, 0xc085ull, 0x0ull);
    {   /* 005dc105 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dc107u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dc10f; }  /* 005dc107 JE 0x5dc10f */
    s3_instruction(c, 0x005dc109u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005dc109 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005dc10bu, 1u, 0x50ull, 0x0ull);
    {   /* 005dc10b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc10cu, 3u, 0x851ffull, 0x0ull);
    {   /* 005dc10c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5dc10fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005dc10fu);
L_005dc10f: ;
    s3_instruction(c, 0x005dc10fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dc10f RET */
}
void fn_005dc110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc110u, 5u, 0x7c4e9ull, 0x0ull);
    c->eip = 0x5dc110u; recomp_jump(c, 0x5dc8d9u); return;  /* 005dc110 JMP 0x5dc8d9 */
}
void fn_005dd8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dd8e0u, 6u, 0xaf65b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65b8u));  /* 005dd8e0 MOV dword ptr [ECX],0xaf65b8 */
    s3_instruction(c, 0x005dd8e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dd8e6 RET */
}
void fn_005dd909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dd909u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005dd909 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd90du, 6u, 0xbf6c240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c24u);  /* 005dd90d MOV ECX,dword ptr [0xbf6c24] */
    s3_instruction(c, 0x005dd913u, 5u, 0xe6ae8ull, 0x0ull);
    {   /* 005dd913 CALL 0x5de782 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dd918u);
        recomp_call(c, 0x5de782u);
    }
    s3_verify_return(c, 0x005dd918u);
    s3_instruction(c, 0x005dd918u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dd918 RET */
}
void fn_005ddab6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ddab6u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005ddab6 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddabau, 6u, 0xbf6c280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c28u);  /* 005ddaba MOV ECX,dword ptr [0xbf6c28] */
    s3_instruction(c, 0x005ddac0u, 5u, 0xc96e8ull, 0x0ull);
    {   /* 005ddac0 CALL 0x5de75b */
        c->r[4] -= 4; wr32(c->r[4], 0x5ddac5u);
        recomp_call(c, 0x5de75bu);
    }
    s3_verify_return(c, 0x005ddac5u);
    s3_instruction(c, 0x005ddac5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ddac5 RET */
}
void fn_005ddc55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ddc55u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005ddc55 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddc59u, 6u, 0xbf6c200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c20u);  /* 005ddc59 MOV ECX,dword ptr [0xbf6c20] */
    s3_instruction(c, 0x005ddc5fu, 5u, 0xb45e8ull, 0x0ull);
    {   /* 005ddc5f CALL 0x5de7a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ddc64u);
        recomp_call(c, 0x5de7a9u);
    }
    s3_verify_return(c, 0x005ddc64u);
    s3_instruction(c, 0x005ddc64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ddc64 RET */
}
void fn_005de964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de964u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005de964 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de968u, 6u, 0xbf68080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6808u);  /* 005de968 MOV ECX,dword ptr [0xbf6808] */
    s3_instruction(c, 0x005de96eu, 5u, 0x708e8ull, 0x0ull);
    {   /* 005de96e CALL 0x5df07b */
        c->r[4] -= 4; wr32(c->r[4], 0x5de973u);
        recomp_call(c, 0x5df07bu);
    }
    s3_verify_return(c, 0x005de973u);
    s3_instruction(c, 0x005de973u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005de973 RET */
}
void fn_005de9a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de9a9u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005de9a9 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de9adu, 6u, 0xbf68040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6804u);  /* 005de9ad MOV ECX,dword ptr [0xbf6804] */
    s3_instruction(c, 0x005de9b3u, 5u, 0x6eae8ull, 0x0ull);
    {   /* 005de9b3 CALL 0x5df0a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de9b8u);
        recomp_call(c, 0x5df0a2u);
    }
    s3_verify_return(c, 0x005de9b8u);
    s3_instruction(c, 0x005de9b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005de9b8 RET */
}
void fn_005de9ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de9eeu, 4u, 0x42474ffull, 0x0ull);
    {   /* 005de9ee PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de9f2u, 6u, 0xbf68000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6800u);  /* 005de9f2 MOV ECX,dword ptr [0xbf6800] */
    s3_instruction(c, 0x005de9f8u, 5u, 0x6cce8ull, 0x0ull);
    {   /* 005de9f8 CALL 0x5df0c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de9fdu);
        recomp_call(c, 0x5df0c9u);
    }
    s3_verify_return(c, 0x005de9fdu);
    s3_instruction(c, 0x005de9fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005de9fd RET */
}
void fn_005dea33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dea33u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005dea33 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dea37u, 6u, 0xbf6be40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be4u);  /* 005dea37 MOV ECX,dword ptr [0xbf6be4] */
    s3_instruction(c, 0x005dea3du, 5u, 0x6aee8ull, 0x0ull);
    {   /* 005dea3d CALL 0x5df0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dea42u);
        recomp_call(c, 0x5df0f0u);
    }
    s3_verify_return(c, 0x005dea42u);
    s3_instruction(c, 0x005dea42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dea42 RET */
}
void fn_005dea78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dea78u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005dea78 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dea7cu, 6u, 0xbf6be00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be0u);  /* 005dea7c MOV ECX,dword ptr [0xbf6be0] */
    s3_instruction(c, 0x005dea82u, 5u, 0x690e8ull, 0x0ull);
    {   /* 005dea82 CALL 0x5df117 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dea87u);
        recomp_call(c, 0x5df117u);
    }
    s3_verify_return(c, 0x005dea87u);
    s3_instruction(c, 0x005dea87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dea87 RET */
}
void fn_005deabd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005deabdu, 4u, 0x42474ffull, 0x0ull);
    {   /* 005deabd PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005deac1u, 6u, 0xbf6bdc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bdcu);  /* 005deac1 MOV ECX,dword ptr [0xbf6bdc] */
    s3_instruction(c, 0x005deac7u, 5u, 0x672e8ull, 0x0ull);
    {   /* 005deac7 CALL 0x5df13e */
        c->r[4] -= 4; wr32(c->r[4], 0x5deaccu);
        recomp_call(c, 0x5df13eu);
    }
    s3_verify_return(c, 0x005deaccu);
    s3_instruction(c, 0x005deaccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005deacc RET */
}
void fn_005deb02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005deb02u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005deb02 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005deb06u, 6u, 0xbf6bd80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd8u);  /* 005deb06 MOV ECX,dword ptr [0xbf6bd8] */
    s3_instruction(c, 0x005deb0cu, 5u, 0x654e8ull, 0x0ull);
    {   /* 005deb0c CALL 0x5df165 */
        c->r[4] -= 4; wr32(c->r[4], 0x5deb11u);
        recomp_call(c, 0x5df165u);
    }
    s3_verify_return(c, 0x005deb11u);
    s3_instruction(c, 0x005deb11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005deb11 RET */
}
void fn_005deb47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005deb47u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005deb47 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005deb4bu, 6u, 0xbf6bd40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd4u);  /* 005deb4b MOV ECX,dword ptr [0xbf6bd4] */
    s3_instruction(c, 0x005deb51u, 5u, 0x636e8ull, 0x0ull);
    {   /* 005deb51 CALL 0x5df18c */
        c->r[4] -= 4; wr32(c->r[4], 0x5deb56u);
        recomp_call(c, 0x5df18cu);
    }
    s3_verify_return(c, 0x005deb56u);
    s3_instruction(c, 0x005deb56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005deb56 RET */
}
void fn_005deb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005deb8cu, 4u, 0x42474ffull, 0x0ull);
    {   /* 005deb8c PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005deb90u, 6u, 0xbf6bd00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd0u);  /* 005deb90 MOV ECX,dword ptr [0xbf6bd0] */
    s3_instruction(c, 0x005deb96u, 5u, 0x618e8ull, 0x0ull);
    {   /* 005deb96 CALL 0x5df1b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5deb9bu);
        recomp_call(c, 0x5df1b3u);
    }
    s3_verify_return(c, 0x005deb9bu);
    s3_instruction(c, 0x005deb9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005deb9b RET */
}
void fn_005debd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005debd1u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005debd1 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005debd5u, 6u, 0xbf6bcc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bccu);  /* 005debd5 MOV ECX,dword ptr [0xbf6bcc] */
    s3_instruction(c, 0x005debdbu, 5u, 0x5fae8ull, 0x0ull);
    {   /* 005debdb CALL 0x5df1da */
        c->r[4] -= 4; wr32(c->r[4], 0x5debe0u);
        recomp_call(c, 0x5df1dau);
    }
    s3_verify_return(c, 0x005debe0u);
    s3_instruction(c, 0x005debe0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005debe0 RET */
}
void fn_005dec16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dec16u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005dec16 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dec1au, 6u, 0xbf6bc80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bc8u);  /* 005dec1a MOV ECX,dword ptr [0xbf6bc8] */
    s3_instruction(c, 0x005dec20u, 5u, 0x5dce8ull, 0x0ull);
    {   /* 005dec20 CALL 0x5df201 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dec25u);
        recomp_call(c, 0x5df201u);
    }
    s3_verify_return(c, 0x005dec25u);
    s3_instruction(c, 0x005dec25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dec25 RET */
}
void fn_005dec5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dec5bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 005dec5b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dec5fu, 6u, 0xbf6bc40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bc4u);  /* 005dec5f MOV ECX,dword ptr [0xbf6bc4] */
    s3_instruction(c, 0x005dec65u, 5u, 0x5bee8ull, 0x0ull);
    {   /* 005dec65 CALL 0x5df228 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dec6au);
        recomp_call(c, 0x5df228u);
    }
    s3_verify_return(c, 0x005dec6au);
    s3_instruction(c, 0x005dec6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dec6a RET */
}
void fn_005deca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005deca0u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005deca0 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005deca4u, 6u, 0xbf67fc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67fcu);  /* 005deca4 MOV ECX,dword ptr [0xbf67fc] */
    s3_instruction(c, 0x005decaau, 5u, 0x5a0e8ull, 0x0ull);
    {   /* 005decaa CALL 0x5df24f */
        c->r[4] -= 4; wr32(c->r[4], 0x5decafu);
        recomp_call(c, 0x5df24fu);
    }
    s3_verify_return(c, 0x005decafu);
    s3_instruction(c, 0x005decafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005decaf RET */
}
void fn_005defe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005defe1u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005defe1 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005defe5u, 6u, 0xbf67f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f8u);  /* 005defe5 MOV ECX,dword ptr [0xbf67f8] */
    s3_instruction(c, 0x005defebu, 5u, 0x286e8ull, 0x0ull);
    {   /* 005defeb CALL 0x5df276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5deff0u);
        recomp_call(c, 0x5df276u);
    }
    s3_verify_return(c, 0x005deff0u);
    s3_instruction(c, 0x005deff0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005deff0 RET */
}
void fn_005df026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df026u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005df026 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df02au, 6u, 0xbf68d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d4u);  /* 005df02a MOV ECX,dword ptr [0xbf68d4] */
    s3_instruction(c, 0x005df030u, 5u, 0x268e8ull, 0x0ull);
    {   /* 005df030 CALL 0x5df29d */
        c->r[4] -= 4; wr32(c->r[4], 0x5df035u);
        recomp_call(c, 0x5df29du);
    }
    s3_verify_return(c, 0x005df035u);
    s3_instruction(c, 0x005df035u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005df035 RET */
}
void fn_005df06b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df06bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 005df06b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df06fu, 6u, 0xbf67f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f4u);  /* 005df06f MOV ECX,dword ptr [0xbf67f4] */
    s3_instruction(c, 0x005df075u, 5u, 0x24ae8ull, 0x0ull);
    {   /* 005df075 CALL 0x5df2c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df07au);
        recomp_call(c, 0x5df2c4u);
    }
    s3_verify_return(c, 0x005df07au);
    s3_instruction(c, 0x005df07au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005df07a RET */
}
void fn_005e0ae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0ae6u, 6u, 0xaf66a401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66a4u));  /* 005e0ae6 MOV dword ptr [ECX],0xaf66a4 */
    s3_instruction(c, 0x005e0aecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e0aec RET */
}
void fn_005e0bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0bf5u, 6u, 0xaf66c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66c0u));  /* 005e0bf5 MOV dword ptr [ECX],0xaf66c0 */
    s3_instruction(c, 0x005e0bfbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e0bfb RET */
}
void fn_005e0fe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0fe9u, 6u, 0xaf673801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6738u));  /* 005e0fe9 MOV dword ptr [ECX],0xaf6738 */
    s3_instruction(c, 0x005e0fefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e0fef RET */
}
void fn_005e1775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1775u, 6u, 0xaf676801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6768u));  /* 005e1775 MOV dword ptr [ECX],0xaf6768 */
    s3_instruction(c, 0x005e177bu, 5u, 0xfffffa9ce9ull, 0x0ull);
    c->eip = 0x5e177bu; recomp_jump(c, 0x5e121cu); return;  /* 005e177b JMP 0x5e121c */
}
void fn_005e17c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e17c4u, 6u, 0xaf66b401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66b4u));  /* 005e17c4 MOV dword ptr [ECX],0xaf66b4 */
    s3_instruction(c, 0x005e17cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e17ca RET */
}
void fn_005e1815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1815u, 6u, 0xaf66b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66b0u));  /* 005e1815 MOV dword ptr [ECX],0xaf66b0 */
    s3_instruction(c, 0x005e181bu, 5u, 0xffffbab1e9ull, 0x0ull);
    c->eip = 0x5e181bu; recomp_jump(c, 0x5dd2d1u); return;  /* 005e181b JMP 0x5dd2d1 */
}
void fn_005e195d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e195du, 6u, 0xaf66cc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66ccu));  /* 005e195d MOV dword ptr [ECX],0xaf66cc */
    s3_instruction(c, 0x005e1963u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1963 RET */
}
void fn_005e19be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e19beu, 6u, 0xaf66d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66d8u));  /* 005e19be MOV dword ptr [ECX],0xaf66d8 */
    s3_instruction(c, 0x005e19c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e19c4 RET */
}
void fn_005e1a09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1a09u, 6u, 0xaf66e401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66e4u));  /* 005e1a09 MOV dword ptr [ECX],0xaf66e4 */
    s3_instruction(c, 0x005e1a0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1a0f RET */
}
void fn_005e1b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b26u, 6u, 0xaf674001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6740u));  /* 005e1b26 MOV dword ptr [ECX],0xaf6740 */
    s3_instruction(c, 0x005e1b2cu, 5u, 0xfffff4e1e9ull, 0x0ull);
    c->eip = 0x5e1b2cu; recomp_jump(c, 0x5e1012u); return;  /* 005e1b2c JMP 0x5e1012 */
}
void fn_005e1c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1c0eu, 6u, 0xaf676401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6764u));  /* 005e1c0e MOV dword ptr [ECX],0xaf6764 */
    s3_instruction(c, 0x005e1c14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1c14 RET */
}
void fn_005e1c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1c44u, 5u, 0xa6ee9ull, 0x0ull);
    c->eip = 0x5e1c44u; recomp_jump(c, 0x5e26b7u); return;  /* 005e1c44 JMP 0x5e26b7 */
}
void fn_005e20f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e20f8u, 6u, 0xaf659801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6598u));  /* 005e20f8 MOV dword ptr [ECX],0xaf6598 */
    s3_instruction(c, 0x005e20feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e20fe RET */
}
void fn_005e2146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2146u, 6u, 0xaf65a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65a8u));  /* 005e2146 MOV dword ptr [ECX],0xaf65a8 */
    s3_instruction(c, 0x005e214cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e214c RET */
}
void fn_005e218d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e218du, 6u, 0xaf65b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65b0u));  /* 005e218d MOV dword ptr [ECX],0xaf65b0 */
    s3_instruction(c, 0x005e2193u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2193 RET */
}
void fn_005e21ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e21cau, 6u, 0xaf677001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6770u));  /* 005e21ca MOV dword ptr [ECX],0xaf6770 */
    s3_instruction(c, 0x005e21d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e21d0 RET */
}
void fn_005e2246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2246u, 6u, 0xaf677801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6778u));  /* 005e2246 MOV dword ptr [ECX],0xaf6778 */
    s3_instruction(c, 0x005e224cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e224c RET */
}
void fn_005e228d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e228du, 6u, 0xaf65c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65c0u));  /* 005e228d MOV dword ptr [ECX],0xaf65c0 */
    s3_instruction(c, 0x005e2293u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2293 RET */
}
void fn_005e22d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e22d4u, 6u, 0xaf65c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65c8u));  /* 005e22d4 MOV dword ptr [ECX],0xaf65c8 */
    s3_instruction(c, 0x005e22dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e22da RET */
}
void fn_005e231b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e231bu, 6u, 0xaf65d001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65d0u));  /* 005e231b MOV dword ptr [ECX],0xaf65d0 */
    s3_instruction(c, 0x005e2321u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2321 RET */
}
void fn_005e2362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2362u, 6u, 0xaf65d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65d8u));  /* 005e2362 MOV dword ptr [ECX],0xaf65d8 */
    s3_instruction(c, 0x005e2368u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2368 RET */
}
void fn_005e23a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e23a9u, 6u, 0xaf65e001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65e0u));  /* 005e23a9 MOV dword ptr [ECX],0xaf65e0 */
    s3_instruction(c, 0x005e23afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e23af RET */
}
void fn_005e23f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e23f0u, 6u, 0xaf65e801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65e8u));  /* 005e23f0 MOV dword ptr [ECX],0xaf65e8 */
    s3_instruction(c, 0x005e23f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e23f6 RET */
}
void fn_005e2437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2437u, 6u, 0xaf65f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65f0u));  /* 005e2437 MOV dword ptr [ECX],0xaf65f0 */
    s3_instruction(c, 0x005e243du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e243d RET */
}
void fn_005e247e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e247eu, 6u, 0xaf65f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65f8u));  /* 005e247e MOV dword ptr [ECX],0xaf65f8 */
    s3_instruction(c, 0x005e2484u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2484 RET */
}
void fn_005e24c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e24c5u, 6u, 0xaf660001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6600u));  /* 005e24c5 MOV dword ptr [ECX],0xaf6600 */
    s3_instruction(c, 0x005e24cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e24cb RET */
}
void fn_005e5b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5b4eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 005e5b4e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5b52u, 6u, 0xbf6b980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b98u);  /* 005e5b52 MOV ECX,dword ptr [0xbf6b98] */
    s3_instruction(c, 0x005e5b58u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005e5b58 CALL 0x5e5b5e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5b5du);
        recomp_call(c, 0x5e5b5eu);
    }
    s3_verify_return(c, 0x005e5b5du);
    s3_instruction(c, 0x005e5b5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e5b5d RET */
}
void fn_005e5bba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5bbau, 4u, 0x42474ffull, 0x0ull);
    {   /* 005e5bba PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5bbeu, 6u, 0xbf6b940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b94u);  /* 005e5bbe MOV ECX,dword ptr [0xbf6b94] */
    s3_instruction(c, 0x005e5bc4u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005e5bc4 CALL 0x5e5bca */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5bc9u);
        recomp_call(c, 0x5e5bcau);
    }
    s3_verify_return(c, 0x005e5bc9u);
    s3_instruction(c, 0x005e5bc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e5bc9 RET */
}
void fn_005e5c26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5c26u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005e5c26 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5c2au, 6u, 0xbf6b900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b90u);  /* 005e5c2a MOV ECX,dword ptr [0xbf6b90] */
    s3_instruction(c, 0x005e5c30u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005e5c30 CALL 0x5e5c36 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5c35u);
        recomp_call(c, 0x5e5c36u);
    }
    s3_verify_return(c, 0x005e5c35u);
    s3_instruction(c, 0x005e5c35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e5c35 RET */
}
void fn_005e5c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5c92u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005e5c92 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5c96u, 6u, 0xbf6b8c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b8cu);  /* 005e5c96 MOV ECX,dword ptr [0xbf6b8c] */
    s3_instruction(c, 0x005e5c9cu, 5u, 0x1e8ull, 0x0ull);
    {   /* 005e5c9c CALL 0x5e5ca2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5ca1u);
        recomp_call(c, 0x5e5ca2u);
    }
    s3_verify_return(c, 0x005e5ca1u);
    s3_instruction(c, 0x005e5ca1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e5ca1 RET */
}
void fn_005e5cfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5cfeu, 4u, 0x42474ffull, 0x0ull);
    {   /* 005e5cfe PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5d02u, 6u, 0xbf6b880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b88u);  /* 005e5d02 MOV ECX,dword ptr [0xbf6b88] */
    s3_instruction(c, 0x005e5d08u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005e5d08 CALL 0x5e5d0e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5d0du);
        recomp_call(c, 0x5e5d0eu);
    }
    s3_verify_return(c, 0x005e5d0du);
    s3_instruction(c, 0x005e5d0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e5d0d RET */
}
void fn_005e5f46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5f46u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005e5f46 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5f4au, 6u, 0xbf68100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6810u);  /* 005e5f4a MOV ECX,dword ptr [0xbf6810] */
    s3_instruction(c, 0x005e5f50u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005e5f50 CALL 0x5e5f56 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5f55u);
        recomp_call(c, 0x5e5f56u);
    }
    s3_verify_return(c, 0x005e5f55u);
    s3_instruction(c, 0x005e5f55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e5f55 RET */
}
void fn_005e60cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e60ccu, 6u, 0xaf67a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf67a8u));  /* 005e60cc MOV dword ptr [ECX],0xaf67a8 */
    s3_instruction(c, 0x005e60d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e60d2 RET */
}
void fn_005e62b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e62b7u, 6u, 0xaf678401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6784u));  /* 005e62b7 MOV dword ptr [ECX],0xaf6784 */
    s3_instruction(c, 0x005e62bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e62bd RET */
}
void fn_005e6312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6312u, 6u, 0xaf679001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6790u));  /* 005e6312 MOV dword ptr [ECX],0xaf6790 */
    s3_instruction(c, 0x005e6318u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e6318 RET */
}
void fn_005e63c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e63c9u, 6u, 0xaf67b401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf67b4u));  /* 005e63c9 MOV dword ptr [ECX],0xaf67b4 */
    s3_instruction(c, 0x005e63cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e63cf RET */
}
void fn_005e6414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6414u, 6u, 0xaf67c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf67c0u));  /* 005e6414 MOV dword ptr [ECX],0xaf67c0 */
    s3_instruction(c, 0x005e641au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e641a RET */
}
void fn_005e8c4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e8c4bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e8c4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8c4cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e8c4c MOV ESI,ECX */
    s3_instruction(c, 0x005e8c4eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 005e8c4e CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005e8c52u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e8c5f; }  /* 005e8c52 JE 0x5e8c5f */
    s3_instruction(c, 0x005e8c54u, 2u, 0x6aull, 0x0ull);
    {   /* 005e8c54 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8c56u, 5u, 0x70e8ull, 0x0ull);
    {   /* 005e8c56 CALL 0x5e8ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8c5bu);
        recomp_call(c, 0x5e8ccbu);
    }
    s3_verify_return(c, 0x005e8c5bu);
    s3_instruction(c, 0x005e8c5bu, 4u, 0x46683ull, 0x0ull);
    {   /* 005e8c5b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e8c5f: ;
    s3_instruction(c, 0x005e8c5fu, 1u, 0x5eull, 0x0ull);
    {   /* 005e8c5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e8c60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e8c60 RET */
}
void fn_005e93a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e93a8u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005e93a8 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e93acu, 6u, 0xbf68800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6880u);  /* 005e93ac MOV ECX,dword ptr [0xbf6880] */
    s3_instruction(c, 0x005e93b2u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005e93b2 CALL 0x5e93b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e93b7u);
        recomp_call(c, 0x5e93b8u);
    }
    s3_verify_return(c, 0x005e93b7u);
    s3_instruction(c, 0x005e93b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e93b7 RET */
}
void fn_005ea06e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea06eu, 6u, 0xaf696c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf696cu));  /* 005ea06e MOV dword ptr [ECX],0xaf696c */
    s3_instruction(c, 0x005ea074u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea074 RET */
}
void fn_005ea2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea2a8u, 6u, 0xaf697801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6978u));  /* 005ea2a8 MOV dword ptr [ECX],0xaf6978 */
    s3_instruction(c, 0x005ea2aeu, 5u, 0xfffffeace9ull, 0x0ull);
    c->eip = 0x5ea2aeu; recomp_jump(c, 0x5ea15fu); return;  /* 005ea2ae JMP 0x5ea15f */
}
void fn_005ea2b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea2b3u, 6u, 0xaf697401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6974u));  /* 005ea2b3 MOV dword ptr [ECX],0xaf6974 */
    s3_instruction(c, 0x005ea2b9u, 5u, 0xfffffedbe9ull, 0x0ull);
    c->eip = 0x5ea2b9u; recomp_jump(c, 0x5ea199u); return;  /* 005ea2b9 JMP 0x5ea199 */
}
void fn_005ea390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea390u, 6u, 0xaf695001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6950u));  /* 005ea390 MOV dword ptr [ECX],0xaf6950 */
    s3_instruction(c, 0x005ea396u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea396 RET */
}
void fn_005ea3cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea3cdu, 6u, 0xaf695801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6958u));  /* 005ea3cd MOV dword ptr [ECX],0xaf6958 */
    s3_instruction(c, 0x005ea3d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea3d3 RET */
}
void fn_005ead5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ead5du, 4u, 0x42474ffull, 0x0ull);
    {   /* 005ead5d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ead61u, 6u, 0xbf687c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf687cu);  /* 005ead61 MOV ECX,dword ptr [0xbf687c] */
    s3_instruction(c, 0x005ead67u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005ead67 CALL 0x5ead6d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ead6cu);
        recomp_call(c, 0x5ead6du);
    }
    s3_verify_return(c, 0x005ead6cu);
    s3_instruction(c, 0x005ead6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ead6c RET */
}
void fn_005eadc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eadc9u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005eadc9 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eadcdu, 6u, 0xbf68780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6878u);  /* 005eadcd MOV ECX,dword ptr [0xbf6878] */
    s3_instruction(c, 0x005eadd3u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005eadd3 CALL 0x5eadd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eadd8u);
        recomp_call(c, 0x5eadd9u);
    }
    s3_verify_return(c, 0x005eadd8u);
    s3_instruction(c, 0x005eadd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eadd8 RET */
}
void fn_005eae35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eae35u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005eae35 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eae39u, 6u, 0xbf68740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6874u);  /* 005eae39 MOV ECX,dword ptr [0xbf6874] */
    s3_instruction(c, 0x005eae3fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 005eae3f CALL 0x5eae45 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eae44u);
        recomp_call(c, 0x5eae45u);
    }
    s3_verify_return(c, 0x005eae44u);
    s3_instruction(c, 0x005eae44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eae44 RET */
}
void fn_005eaf0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eaf0du, 4u, 0x42474ffull, 0x0ull);
    {   /* 005eaf0d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eaf11u, 6u, 0xbf68700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6870u);  /* 005eaf11 MOV ECX,dword ptr [0xbf6870] */
    s3_instruction(c, 0x005eaf17u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005eaf17 CALL 0x5eaf1d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eaf1cu);
        recomp_call(c, 0x5eaf1du);
    }
    s3_verify_return(c, 0x005eaf1cu);
    s3_instruction(c, 0x005eaf1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eaf1c RET */
}
void fn_005ee243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee243u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee243 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee244u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee244 MOV ESI,ECX */
    s3_instruction(c, 0x005ee246u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ee246 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005ee24au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee257; }  /* 005ee24a JE 0x5ee257 */
    s3_instruction(c, 0x005ee24cu, 2u, 0x6aull, 0x0ull);
    {   /* 005ee24c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee24eu, 5u, 0x75e8ull, 0x0ull);
    {   /* 005ee24e CALL 0x5ee2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee253u);
        recomp_call(c, 0x5ee2c8u);
    }
    s3_verify_return(c, 0x005ee253u);
    s3_instruction(c, 0x005ee253u, 4u, 0x46683ull, 0x0ull);
    {   /* 005ee253 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee257: ;
    s3_instruction(c, 0x005ee257u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee257 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee258u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ee258 RET */
}
void fn_005ee44e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee44eu, 6u, 0xaf6a4c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6a4cu));  /* 005ee44e MOV dword ptr [ECX],0xaf6a4c */
    s3_instruction(c, 0x005ee454u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ee454 RET */
}
void fn_005ee477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee477u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005ee477 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee47bu, 6u, 0xbf69f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f0u);  /* 005ee47b MOV ECX,dword ptr [0xbf69f0] */
    s3_instruction(c, 0x005ee481u, 5u, 0x206e8ull, 0x0ull);
    {   /* 005ee481 CALL 0x5ee68c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee486u);
        recomp_call(c, 0x5ee68cu);
    }
    s3_verify_return(c, 0x005ee486u);
    s3_instruction(c, 0x005ee486u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ee486 RET */
}
void fn_005ee70f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee70fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 005ee70f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee713u, 6u, 0xbf67ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67ecu);  /* 005ee713 MOV ECX,dword ptr [0xbf67ec] */
    s3_instruction(c, 0x005ee719u, 5u, 0x1e8ull, 0x0ull);
    {   /* 005ee719 CALL 0x5ee71f */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee71eu);
        recomp_call(c, 0x5ee71fu);
    }
    s3_verify_return(c, 0x005ee71eu);
    s3_instruction(c, 0x005ee71eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ee71e RET */
}
void fn_005ef4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef4d4u, 6u, 0xaf6a6c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6a6cu));  /* 005ef4d4 MOV dword ptr [ECX],0xaf6a6c */
    s3_instruction(c, 0x005ef4dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef4da RET */
}
void fn_005ef610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef610u, 6u, 0xaf6a5401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6a54u));  /* 005ef610 MOV dword ptr [ECX],0xaf6a54 */
    s3_instruction(c, 0x005ef616u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef616 RET */
}
void fn_005fd773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd773u, 5u, 0x254e9ull, 0x0ull);
    c->eip = 0x5fd773u; recomp_jump(c, 0x5fd9ccu); return;  /* 005fd773 JMP 0x5fd9cc */
}
void fn_005fd7bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd7bdu, 5u, 0x529e9ull, 0x0ull);
    c->eip = 0x5fd7bdu; recomp_jump(c, 0x5fdcebu); return;  /* 005fd7bd JMP 0x5fdceb */
}
void fn_005fd7c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd7c2u, 5u, 0x5bde9ull, 0x0ull);
    c->eip = 0x5fd7c2u; recomp_jump(c, 0x5fdd84u); return;  /* 005fd7c2 JMP 0x5fdd84 */
}
void fn_005fd7c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd7c7u, 5u, 0x617e9ull, 0x0ull);
    c->eip = 0x5fd7c7u; recomp_jump(c, 0x5fdde3u); return;  /* 005fd7c7 JMP 0x5fdde3 */
}
void fn_005fd7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd7ccu, 6u, 0xaf6b3401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6b34u));  /* 005fd7cc MOV dword ptr [ECX],0xaf6b34 */
    s3_instruction(c, 0x005fd7d2u, 5u, 0x715e9ull, 0x0ull);
    c->eip = 0x5fd7d2u; recomp_jump(c, 0x5fdeecu); return;  /* 005fd7d2 JMP 0x5fdeec */
}
void fn_005fd7d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd7d7u, 5u, 0x21ce9ull, 0x0ull);
    c->eip = 0x5fd7d7u; recomp_jump(c, 0x5fd9f8u); return;  /* 005fd7d7 JMP 0x5fd9f8 */
}
void fn_005fd821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd821u, 5u, 0x1e8e9ull, 0x0ull);
    c->eip = 0x5fd821u; recomp_jump(c, 0x5fda0eu); return;  /* 005fd821 JMP 0x5fda0e */
}
void fn_005fd8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd8b0u, 5u, 0x671e9ull, 0x0ull);
    c->eip = 0x5fd8b0u; recomp_jump(c, 0x5fdf26u); return;  /* 005fd8b0 JMP 0x5fdf26 */
}
void fn_005fd8e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd8e1u, 5u, 0x702e9ull, 0x0ull);
    c->eip = 0x5fd8e1u; recomp_jump(c, 0x5fdfe8u); return;  /* 005fd8e1 JMP 0x5fdfe8 */
}
void fn_005fd8f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd8f7u, 7u, 0xbeda742583ull, 0x0ull);
    {   /* 005fd8f7 AND dword ptr [0xbeda74],0x0 */
        uint32_t ad_ = 0xbeda74u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd8feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fd8fe RET */
}
void fn_005fd912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd912u, 5u, 0x12ae9ull, 0x0ull);
    c->eip = 0x5fd912u; recomp_jump(c, 0x5fda41u); return;  /* 005fd912 JMP 0x5fda41 */
}
void fn_006011e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006011e1u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006011e1 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006011e5u, 6u, 0xbf68bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68bcu);  /* 006011e5 MOV ECX,dword ptr [0xbf68bc] */
    s3_instruction(c, 0x006011ebu, 5u, 0x1e8ull, 0x0ull);
    {   /* 006011eb CALL 0x6011f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6011f0u);
        recomp_call(c, 0x6011f1u);
    }
    s3_verify_return(c, 0x006011f0u);
    s3_instruction(c, 0x006011f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006011f0 RET */
}
void fn_0060b03b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b03bu, 7u, 0xbeda542583ull, 0x0ull);
    {   /* 0060b03b AND dword ptr [0xbeda54],0x0 */
        uint32_t ad_ = 0xbeda54u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b042u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b042 RET */
}
void fn_0060b043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b043u, 7u, 0xbeda502583ull, 0x0ull);
    {   /* 0060b043 AND dword ptr [0xbeda50],0x0 */
        uint32_t ad_ = 0xbeda50u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b04au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b04a RET */
}
void fn_0060b04b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b04bu, 7u, 0xbeda4c2583ull, 0x0ull);
    {   /* 0060b04b AND dword ptr [0xbeda4c],0x0 */
        uint32_t ad_ = 0xbeda4cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b052u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b052 RET */
}
void fn_0060b053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b053u, 7u, 0xbeda3c2583ull, 0x0ull);
    {   /* 0060b053 AND dword ptr [0xbeda3c],0x0 */
        uint32_t ad_ = 0xbeda3cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b05au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b05a RET */
}
void fn_0060b05b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b05bu, 7u, 0xbeda382583ull, 0x0ull);
    {   /* 0060b05b AND dword ptr [0xbeda38],0x0 */
        uint32_t ad_ = 0xbeda38u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b062u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b062 RET */
}
void fn_0061074f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061074fu, 5u, 0x26e9ull, 0x0ull);
    c->eip = 0x61074fu; recomp_jump(c, 0x61077au); return;  /* 0061074f JMP 0x61077a */
}
void fn_00610758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00610758u, 5u, 0x50e9ull, 0x0ull);
    c->eip = 0x610758u; recomp_jump(c, 0x6107adu); return;  /* 00610758 JMP 0x6107ad */
}
void fn_00613bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00613badu, 7u, 0xbeda702583ull, 0x0ull);
    {   /* 00613bad AND dword ptr [0xbeda70],0x0 */
        uint32_t ad_ = 0xbeda70u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613bb4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00613bb4 RET */
}
void fn_0061a642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061a642u, 7u, 0xbeda6c2583ull, 0x0ull);
    {   /* 0061a642 AND dword ptr [0xbeda6c],0x0 */
        uint32_t ad_ = 0xbeda6cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061a649u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061a649 RET */
}
void fn_0061a64a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061a64au, 5u, 0x65e9ull, 0x0ull);
    c->eip = 0x61a64au; recomp_jump(c, 0x61a6b4u); return;  /* 0061a64a JMP 0x61a6b4 */
}
void fn_0061a694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061a694u, 7u, 0xbeda482583ull, 0x0ull);
    {   /* 0061a694 AND dword ptr [0xbeda48],0x0 */
        uint32_t ad_ = 0xbeda48u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061a69bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061a69b RET */
}
void fn_0061a69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061a69cu, 7u, 0xbeda442583ull, 0x0ull);
    {   /* 0061a69c AND dword ptr [0xbeda44],0x0 */
        uint32_t ad_ = 0xbeda44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061a6a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061a6a3 RET */
}
void fn_0061a6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061a6a4u, 7u, 0xbeda402583ull, 0x0ull);
    {   /* 0061a6a4 AND dword ptr [0xbeda40],0x0 */
        uint32_t ad_ = 0xbeda40u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061a6abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061a6ab RET */
}
void fn_0061a6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061a6acu, 7u, 0xbeda342583ull, 0x0ull);
    {   /* 0061a6ac AND dword ptr [0xbeda34],0x0 */
        uint32_t ad_ = 0xbeda34u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061a6b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061a6b3 RET */
}
void fn_0061e5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e5d8u, 5u, 0x56e9ull, 0x0ull);
    c->eip = 0x61e5d8u; recomp_jump(c, 0x61e633u); return;  /* 0061e5d8 JMP 0x61e633 */
}
void fn_00621ea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621ea1u, 7u, 0xbeda602583ull, 0x0ull);
    {   /* 00621ea1 AND dword ptr [0xbeda60],0x0 */
        uint32_t ad_ = 0xbeda60u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621ea8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00621ea8 RET */
}
void fn_00621ea9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621ea9u, 7u, 0xbeda782583ull, 0x0ull);
    {   /* 00621ea9 AND dword ptr [0xbeda78],0x0 */
        uint32_t ad_ = 0xbeda78u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621eb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00621eb0 RET */
}
void fn_0062bfb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062bfb4u, 7u, 0xbeda5c2583ull, 0x0ull);
    {   /* 0062bfb4 AND dword ptr [0xbeda5c],0x0 */
        uint32_t ad_ = 0xbeda5cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bfbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062bfbb RET */
}
void fn_0062bfbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062bfbcu, 7u, 0xbeda582583ull, 0x0ull);
    {   /* 0062bfbc AND dword ptr [0xbeda58],0x0 */
        uint32_t ad_ = 0xbeda58u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bfc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062bfc3 RET */
}
void fn_0062bfc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062bfc4u, 7u, 0xbeda682583ull, 0x0ull);
    {   /* 0062bfc4 AND dword ptr [0xbeda68],0x0 */
        uint32_t ad_ = 0xbeda68u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bfcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062bfcb RET */
}
void fn_0062bfcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062bfccu, 5u, 0xaae9ull, 0x0ull);
    c->eip = 0x62bfccu; recomp_jump(c, 0x62c07bu); return;  /* 0062bfcc JMP 0x62c07b */
}
void fn_0062bfd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062bfd1u, 5u, 0x17ee9ull, 0x0ull);
    c->eip = 0x62bfd1u; recomp_jump(c, 0x62c154u); return;  /* 0062bfd1 JMP 0x62c154 */
}
void fn_00631e72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631e72u, 7u, 0xbec1f42583ull, 0x0ull);
    {   /* 00631e72 AND dword ptr [0xbec1f4],0x0 */
        uint32_t ad_ = 0xbec1f4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631e79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00631e79 RET */
}
void fn_00631e7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631e7au, 6u, 0xaf7ca801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7ca8u));  /* 00631e7a MOV dword ptr [ECX],0xaf7ca8 */
    s3_instruction(c, 0x00631e80u, 5u, 0x1efe9ull, 0x0ull);
    c->eip = 0x631e80u; recomp_jump(c, 0x632074u); return;  /* 00631e80 JMP 0x632074 */
}
void fn_00634dea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634deau, 4u, 0x42474ffull, 0x0ull);
    {   /* 00634dea PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634deeu, 6u, 0xbf68ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68ecu);  /* 00634dee MOV ECX,dword ptr [0xbf68ec] */
    s3_instruction(c, 0x00634df4u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00634df4 CALL 0x634dfa */
        c->r[4] -= 4; wr32(c->r[4], 0x634df9u);
        recomp_call(c, 0x634dfau);
    }
    s3_verify_return(c, 0x00634df9u);
    s3_instruction(c, 0x00634df9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00634df9 RET */
}
void fn_006358fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006358fcu, 7u, 0xbedabc2583ull, 0x0ull);
    {   /* 006358fc AND dword ptr [0xbedabc],0x0 */
        uint32_t ad_ = 0xbedabcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00635903u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00635903 RET */
}
void fn_00635904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00635904u, 5u, 0xdae9ull, 0x0ull);
    c->eip = 0x635904u; recomp_jump(c, 0x6359e3u); return;  /* 00635904 JMP 0x6359e3 */
}
void fn_00635909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00635909u, 1u, 0x56ull, 0x0ull);
    {   /* 00635909 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063590au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0063590a MOV ESI,ECX */
    s3_instruction(c, 0x0063590cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0063590c CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00635910u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063591d; }  /* 00635910 JE 0x63591d */
    s3_instruction(c, 0x00635912u, 2u, 0x6aull, 0x0ull);
    {   /* 00635912 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00635914u, 5u, 0x9be8ull, 0x0ull);
    {   /* 00635914 CALL 0x6359b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x635919u);
        recomp_call(c, 0x6359b4u);
    }
    s3_verify_return(c, 0x00635919u);
    s3_instruction(c, 0x00635919u, 4u, 0x46683ull, 0x0ull);
    {   /* 00635919 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0063591d: ;
    s3_instruction(c, 0x0063591du, 1u, 0x5eull, 0x0ull);
    {   /* 0063591d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063591eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063591e RET */
}
void fn_00635ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00635ae4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00635ae4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00635ae8u, 6u, 0xbf67e80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67e8u);  /* 00635ae8 MOV ECX,dword ptr [0xbf67e8] */
    s3_instruction(c, 0x00635aeeu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00635aee CALL 0x635af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x635af3u);
        recomp_call(c, 0x635af4u);
    }
    s3_verify_return(c, 0x00635af3u);
    s3_instruction(c, 0x00635af3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00635af3 RET */
}
void fn_00636740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636740u, 6u, 0xaf7d9401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7d94u));  /* 00636740 MOV dword ptr [ECX],0xaf7d94 */
    s3_instruction(c, 0x00636746u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00636746 RET */
}
void fn_00637698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00637698u, 7u, 0xbed76c2583ull, 0x0ull);
    {   /* 00637698 AND dword ptr [0xbed76c],0x0 */
        uint32_t ad_ = 0xbed76cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063769fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063769f RET */
}
void fn_00644df6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644df6u, 6u, 0xaf19c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf19c0u));  /* 00644df6 MOV dword ptr [ECX],0xaf19c0 */
    s3_instruction(c, 0x00644dfcu, 5u, 0xffe30284e9ull, 0x0ull);
    c->eip = 0x644dfcu; recomp_jump(c, 0x475085u); return;  /* 00644dfc JMP 0x475085 */
}
void fn_00644e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644e1cu, 6u, 0xaf7e1c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e1cu));  /* 00644e1c MOV dword ptr [ECX],0xaf7e1c */
    s3_instruction(c, 0x00644e22u, 5u, 0x3a5e9ull, 0x0ull);
    c->eip = 0x644e22u; recomp_jump(c, 0x6451ccu); return;  /* 00644e22 JMP 0x6451cc */
}
void fn_00644e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644e27u, 6u, 0xaf7e1801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e18u));  /* 00644e27 MOV dword ptr [ECX],0xaf7e18 */
    s3_instruction(c, 0x00644e2du, 5u, 0x412e9ull, 0x0ull);
    c->eip = 0x644e2du; recomp_jump(c, 0x645244u); return;  /* 00644e2d JMP 0x645244 */
}
void fn_00644e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644e4bu, 6u, 0xaf7e1401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e14u));  /* 00644e4b MOV dword ptr [ECX],0xaf7e14 */
    s3_instruction(c, 0x00644e51u, 5u, 0x5ebe9ull, 0x0ull);
    c->eip = 0x644e51u; recomp_jump(c, 0x645441u); return;  /* 00644e51 JMP 0x645441 */
}
void fn_00644e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644e56u, 6u, 0xaf7e1001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e10u));  /* 00644e56 MOV dword ptr [ECX],0xaf7e10 */
    s3_instruction(c, 0x00644e5cu, 5u, 0x820e9ull, 0x0ull);
    c->eip = 0x644e5cu; recomp_jump(c, 0x645681u); return;  /* 00644e5c JMP 0x645681 */
}
void fn_00644e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644e61u, 6u, 0xaf7e0c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e0cu));  /* 00644e61 MOV dword ptr [ECX],0xaf7e0c */
    s3_instruction(c, 0x00644e67u, 5u, 0x9a4e9ull, 0x0ull);
    c->eip = 0x644e67u; recomp_jump(c, 0x645810u); return;  /* 00644e67 JMP 0x645810 */
}
void fn_00644e87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644e87u, 1u, 0x56ull, 0x0ull);
    {   /* 00644e87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644e88u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00644e88 MOV ESI,ECX */
    s3_instruction(c, 0x00644e8au, 4u, 0x47e83ull, 0x0ull);
    {   /* 00644e8a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00644e8eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644e9b; }  /* 00644e8e JE 0x644e9b */
    s3_instruction(c, 0x00644e90u, 2u, 0x6aull, 0x0ull);
    {   /* 00644e90 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644e92u, 5u, 0x1d2e8ull, 0x0ull);
    {   /* 00644e92 CALL 0x645069 */
        c->r[4] -= 4; wr32(c->r[4], 0x644e97u);
        recomp_call(c, 0x645069u);
    }
    s3_verify_return(c, 0x00644e97u);
    s3_instruction(c, 0x00644e97u, 4u, 0x46683ull, 0x0ull);
    {   /* 00644e97 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00644e9b: ;
    s3_instruction(c, 0x00644e9bu, 1u, 0x5eull, 0x0ull);
    {   /* 00644e9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644e9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00644e9c RET */
}
void fn_00644ea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644ea1u, 1u, 0x56ull, 0x0ull);
    {   /* 00644ea1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644ea2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00644ea2 MOV ESI,ECX */
    s3_instruction(c, 0x00644ea4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00644ea4 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00644ea8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644eb5; }  /* 00644ea8 JE 0x644eb5 */
    s3_instruction(c, 0x00644eaau, 2u, 0x6aull, 0x0ull);
    {   /* 00644eaa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644eacu, 5u, 0x220e8ull, 0x0ull);
    {   /* 00644eac CALL 0x6450d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x644eb1u);
        recomp_call(c, 0x6450d1u);
    }
    s3_verify_return(c, 0x00644eb1u);
    s3_instruction(c, 0x00644eb1u, 4u, 0x46683ull, 0x0ull);
    {   /* 00644eb1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00644eb5: ;
    s3_instruction(c, 0x00644eb5u, 1u, 0x5eull, 0x0ull);
    {   /* 00644eb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644eb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00644eb6 RET */
}
void fn_00645431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645431u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00645431 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645435u, 6u, 0xbf69fc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69fcu);  /* 00645435 MOV ECX,dword ptr [0xbf69fc] */
    s3_instruction(c, 0x0064543bu, 5u, 0x4c9e8ull, 0x0ull);
    {   /* 0064543b CALL 0x645909 */
        c->r[4] -= 4; wr32(c->r[4], 0x645440u);
        recomp_call(c, 0x645909u);
    }
    s3_verify_return(c, 0x00645440u);
    s3_instruction(c, 0x00645440u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00645440 RET */
}
void fn_00645648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645648u, 6u, 0xaf7ec801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7ec8u));  /* 00645648 MOV dword ptr [ECX],0xaf7ec8 */
    s3_instruction(c, 0x0064564eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064564e RET */
}
void fn_00645671(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645671u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00645671 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645675u, 6u, 0xbf69f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f8u);  /* 00645675 MOV ECX,dword ptr [0xbf69f8] */
    s3_instruction(c, 0x0064567bu, 5u, 0x2b0e8ull, 0x0ull);
    {   /* 0064567b CALL 0x645930 */
        c->r[4] -= 4; wr32(c->r[4], 0x645680u);
        recomp_call(c, 0x645930u);
    }
    s3_verify_return(c, 0x00645680u);
    s3_instruction(c, 0x00645680u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00645680 RET */
}
void fn_006459b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006459b3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006459b3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006459b7u, 6u, 0xbf68380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6838u);  /* 006459b7 MOV ECX,dword ptr [0xbf6838] */
    s3_instruction(c, 0x006459bdu, 5u, 0x46e8ull, 0x0ull);
    {   /* 006459bd CALL 0x645a08 */
        c->r[4] -= 4; wr32(c->r[4], 0x6459c2u);
        recomp_call(c, 0x645a08u);
    }
    s3_verify_return(c, 0x006459c2u);
    s3_instruction(c, 0x006459c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006459c2 RET */
}
void fn_006459f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006459f8u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006459f8 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006459fcu, 6u, 0xbf67e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67e0u);  /* 006459fc MOV ECX,dword ptr [0xbf67e0] */
    s3_instruction(c, 0x00645a02u, 5u, 0x28e8ull, 0x0ull);
    {   /* 00645a02 CALL 0x645a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x645a07u);
        recomp_call(c, 0x645a2fu);
    }
    s3_verify_return(c, 0x00645a07u);
    s3_instruction(c, 0x00645a07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00645a07 RET */
}
void fn_006473d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006473d0u, 6u, 0xaf7ee401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7ee4u));  /* 006473d0 MOV dword ptr [ECX],0xaf7ee4 */
    s3_instruction(c, 0x006473d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006473d6 RET */
}
void fn_0064741b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064741bu, 6u, 0xaf7ef001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7ef0u));  /* 0064741b MOV dword ptr [ECX],0xaf7ef0 */
    s3_instruction(c, 0x00647421u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00647421 RET */
}
void fn_006474d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006474d4u, 6u, 0xaf7ef801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7ef8u));  /* 006474d4 MOV dword ptr [ECX],0xaf7ef8 */
    s3_instruction(c, 0x006474dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006474da RET */
}
void fn_006476e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006476e9u, 6u, 0xaf7ed001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7ed0u));  /* 006476e9 MOV dword ptr [ECX],0xaf7ed0 */
    s3_instruction(c, 0x006476efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006476ef RET */
}
void fn_006499c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006499c3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006499c3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006499c7u, 6u, 0xbf69c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c8u);  /* 006499c7 MOV ECX,dword ptr [0xbf69c8] */
    s3_instruction(c, 0x006499cdu, 5u, 0x1e8ull, 0x0ull);
    {   /* 006499cd CALL 0x6499d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6499d2u);
        recomp_call(c, 0x6499d3u);
    }
    s3_verify_return(c, 0x006499d2u);
    s3_instruction(c, 0x006499d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006499d2 RET */
}
void fn_00649a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649a2fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00649a2f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649a33u, 6u, 0xbf69c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c4u);  /* 00649a33 MOV ECX,dword ptr [0xbf69c4] */
    s3_instruction(c, 0x00649a39u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00649a39 CALL 0x649a3f */
        c->r[4] -= 4; wr32(c->r[4], 0x649a3eu);
        recomp_call(c, 0x649a3fu);
    }
    s3_verify_return(c, 0x00649a3eu);
    s3_instruction(c, 0x00649a3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00649a3e RET */
}
void fn_00649bfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649bfdu, 6u, 0xaf7f0401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7f04u));  /* 00649bfd MOV dword ptr [ECX],0xaf7f04 */
    s3_instruction(c, 0x00649c03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00649c03 RET */
}
void fn_00649c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649c58u, 6u, 0xaf7f1001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7f10u));  /* 00649c58 MOV dword ptr [ECX],0xaf7f10 */
    s3_instruction(c, 0x00649c5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00649c5e RET */
}
void fn_0064bcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064bcd0u, 5u, 0x39e9ull, 0x0ull);
    c->eip = 0x64bcd0u; recomp_jump(c, 0x64bd0eu); return;  /* 0064bcd0 JMP 0x64bd0e */
}
void fn_0065b719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065b719u, 7u, 0xbed77c2583ull, 0x0ull);
    {   /* 0065b719 AND dword ptr [0xbed77c],0x0 */
        uint32_t ad_ = 0xbed77cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065b720u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065b720 RET */
}
void fn_0065b721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065b721u, 1u, 0x56ull, 0x0ull);
    {   /* 0065b721 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065b722u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065b722 MOV ESI,ECX */
    s3_instruction(c, 0x0065b724u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0065b724 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0065b728u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065b735; }  /* 0065b728 JE 0x65b735 */
    s3_instruction(c, 0x0065b72au, 2u, 0x6aull, 0x0ull);
    {   /* 0065b72a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065b72cu, 5u, 0x136e8ull, 0x0ull);
    {   /* 0065b72c CALL 0x65b867 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b731u);
        recomp_call(c, 0x65b867u);
    }
    s3_verify_return(c, 0x0065b731u);
    s3_instruction(c, 0x0065b731u, 4u, 0x46683ull, 0x0ull);
    {   /* 0065b731 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0065b735: ;
    s3_instruction(c, 0x0065b735u, 1u, 0x5eull, 0x0ull);
    {   /* 0065b735 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065b736u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065b736 RET */
}
void fn_0065b737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065b737u, 6u, 0xaf813801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8138u));  /* 0065b737 MOV dword ptr [ECX],0xaf8138 */
    s3_instruction(c, 0x0065b73du, 5u, 0x300e9ull, 0x0ull);
    c->eip = 0x65b73du; recomp_jump(c, 0x65ba42u); return;  /* 0065b73d JMP 0x65ba42 */
}
void fn_0065b742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065b742u, 6u, 0xaf813401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8134u));  /* 0065b742 MOV dword ptr [ECX],0xaf8134 */
    s3_instruction(c, 0x0065b748u, 5u, 0x496e9ull, 0x0ull);
    c->eip = 0x65b748u; recomp_jump(c, 0x65bbe3u); return;  /* 0065b748 JMP 0x65bbe3 */
}
void fn_0065bc79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065bc79u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0065bc79 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065bc7du, 6u, 0xbf68300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6830u);  /* 0065bc7d MOV ECX,dword ptr [0xbf6830] */
    s3_instruction(c, 0x0065bc83u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0065bc83 CALL 0x65bc89 */
        c->r[4] -= 4; wr32(c->r[4], 0x65bc88u);
        recomp_call(c, 0x65bc89u);
    }
    s3_verify_return(c, 0x0065bc88u);
    s3_instruction(c, 0x0065bc88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065bc88 RET */
}
void fn_0065cb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065cb88u, 6u, 0xaf814c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf814cu));  /* 0065cb88 MOV dword ptr [ECX],0xaf814c */
    s3_instruction(c, 0x0065cb8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065cb8e RET */
}
void fn_0065cc4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065cc4bu, 6u, 0xaf814001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8140u));  /* 0065cc4b MOV dword ptr [ECX],0xaf8140 */
    s3_instruction(c, 0x0065cc51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065cc51 RET */
}
void fn_0065da97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065da97u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0065da97 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065da9bu, 6u, 0xbf681c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf681cu);  /* 0065da9b MOV ECX,dword ptr [0xbf681c] */
    s3_instruction(c, 0x0065daa1u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0065daa1 CALL 0x65daa7 */
        c->r[4] -= 4; wr32(c->r[4], 0x65daa6u);
        recomp_call(c, 0x65daa7u);
    }
    s3_verify_return(c, 0x0065daa6u);
    s3_instruction(c, 0x0065daa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065daa6 RET */
}
void fn_0065db97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065db97u, 6u, 0xaf815801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8158u));  /* 0065db97 MOV dword ptr [ECX],0xaf8158 */
    s3_instruction(c, 0x0065db9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065db9d RET */
}
void fn_0065fd44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065fd44u, 5u, 0xa8e9ull, 0x0ull);
    c->eip = 0x65fd44u; recomp_jump(c, 0x65fdf1u); return;  /* 0065fd44 JMP 0x65fdf1 */
}
void fn_00662611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00662611u, 1u, 0x56ull, 0x0ull);
    {   /* 00662611 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00662612u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00662612 MOV ESI,ECX */
    s3_instruction(c, 0x00662614u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 00662614 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00662617u, 2u, 0xc985ull, 0x0ull);
    {   /* 00662617 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00662619u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00662624; }  /* 00662619 JE 0x662624 */
    s3_instruction(c, 0x0066261bu, 5u, 0xffda0885e8ull, 0x0ull);
    {   /* 0066261b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x662620u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00662620u);
    s3_instruction(c, 0x00662620u, 4u, 0x86683ull, 0x0ull);
    {   /* 00662620 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00662624: ;
    s3_instruction(c, 0x00662624u, 1u, 0x5eull, 0x0ull);
    {   /* 00662624 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00662625u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00662625 RET */
}
void fn_00662626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00662626u, 6u, 0x1f0c181ull, 0x0ull);
    {   /* 00662626 ADD ECX,0x1f0 */
        uint32_t a_ = c->r[1], b_ = 0x1f0u;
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
    s3_instruction(c, 0x0066262cu, 6u, 0xaf828401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8284u));  /* 0066262c MOV dword ptr [ECX],0xaf8284 */
    s3_instruction(c, 0x00662632u, 5u, 0x10450e9ull, 0x0ull);
    c->eip = 0x662632u; recomp_jump(c, 0x672a87u); return;  /* 00662632 JMP 0x672a87 */
}
void fn_006722b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006722b3u, 6u, 0xaf829001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8290u));  /* 006722b3 MOV dword ptr [ECX],0xaf8290 */
    s3_instruction(c, 0x006722b9u, 5u, 0x9e3e9ull, 0x0ull);
    c->eip = 0x6722b9u; recomp_jump(c, 0x672ca1u); return;  /* 006722b9 JMP 0x672ca1 */
}
void fn_006722be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006722beu, 6u, 0xaf828c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf828cu));  /* 006722be MOV dword ptr [ECX],0xaf828c */
    s3_instruction(c, 0x006722c4u, 5u, 0xb62e9ull, 0x0ull);
    c->eip = 0x6722c4u; recomp_jump(c, 0x672e2bu); return;  /* 006722c4 JMP 0x672e2b */
}
void fn_006722c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006722c9u, 6u, 0xaf828801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8288u));  /* 006722c9 MOV dword ptr [ECX],0xaf8288 */
    s3_instruction(c, 0x006722cfu, 5u, 0xce1e9ull, 0x0ull);
    c->eip = 0x6722cfu; recomp_jump(c, 0x672fb5u); return;  /* 006722cf JMP 0x672fb5 */
}
void fn_006722d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006722d4u, 5u, 0xd59e9ull, 0x0ull);
    c->eip = 0x6722d4u; recomp_jump(c, 0x673032u); return;  /* 006722d4 JMP 0x673032 */
}
void fn_006722d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006722d9u, 6u, 0xaf828001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8280u));  /* 006722d9 MOV dword ptr [ECX],0xaf8280 */
    s3_instruction(c, 0x006722dfu, 5u, 0xf2ee9ull, 0x0ull);
    c->eip = 0x6722dfu; recomp_jump(c, 0x673212u); return;  /* 006722df JMP 0x673212 */
}
void fn_006722e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006722e4u, 6u, 0xaf827c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf827cu));  /* 006722e4 MOV dword ptr [ECX],0xaf827c */
    s3_instruction(c, 0x006722eau, 5u, 0x10ade9ull, 0x0ull);
    c->eip = 0x6722eau; recomp_jump(c, 0x67339cu); return;  /* 006722ea JMP 0x67339c */
}
void fn_006722ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006722efu, 6u, 0xaf827801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8278u));  /* 006722ef MOV dword ptr [ECX],0xaf8278 */
    s3_instruction(c, 0x006722f5u, 5u, 0x111ae9ull, 0x0ull);
    c->eip = 0x6722f5u; recomp_jump(c, 0x673414u); return;  /* 006722f5 JMP 0x673414 */
}
void fn_006722fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006722fau, 6u, 0xaf827401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8274u));  /* 006722fa MOV dword ptr [ECX],0xaf8274 */
    s3_instruction(c, 0x00672300u, 5u, 0x1299e9ull, 0x0ull);
    c->eip = 0x672300u; recomp_jump(c, 0x67359eu); return;  /* 00672300 JMP 0x67359e */
}
void fn_0067234a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067234au, 1u, 0x56ull, 0x0ull);
    {   /* 0067234a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067234bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067234b MOV ESI,ECX */
    s3_instruction(c, 0x0067234du, 4u, 0x47e83ull, 0x0ull);
    {   /* 0067234d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00672351u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067235e; }  /* 00672351 JE 0x67235e */
    s3_instruction(c, 0x00672353u, 2u, 0x6aull, 0x0ull);
    {   /* 00672353 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672355u, 5u, 0x3cfe8ull, 0x0ull);
    {   /* 00672355 CALL 0x672729 */
        c->r[4] -= 4; wr32(c->r[4], 0x67235au);
        recomp_call(c, 0x672729u);
    }
    s3_verify_return(c, 0x0067235au);
    s3_instruction(c, 0x0067235au, 4u, 0x46683ull, 0x0ull);
    {   /* 0067235a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067235e: ;
    s3_instruction(c, 0x0067235eu, 1u, 0x5eull, 0x0ull);
    {   /* 0067235e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067235fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067235f RET */
}
void fn_00672364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672364u, 1u, 0x56ull, 0x0ull);
    {   /* 00672364 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672365u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672365 MOV ESI,ECX */
    s3_instruction(c, 0x00672367u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00672367 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0067236bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672378; }  /* 0067236b JE 0x672378 */
    s3_instruction(c, 0x0067236du, 2u, 0x6aull, 0x0ull);
    {   /* 0067236d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067236fu, 5u, 0x3e4e8ull, 0x0ull);
    {   /* 0067236f CALL 0x672758 */
        c->r[4] -= 4; wr32(c->r[4], 0x672374u);
        recomp_call(c, 0x672758u);
    }
    s3_verify_return(c, 0x00672374u);
    s3_instruction(c, 0x00672374u, 4u, 0x46683ull, 0x0ull);
    {   /* 00672374 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00672378: ;
    s3_instruction(c, 0x00672378u, 1u, 0x5eull, 0x0ull);
    {   /* 00672378 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672379u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672379 RET */
}
void fn_0067237a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067237au, 1u, 0x56ull, 0x0ull);
    {   /* 0067237a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067237bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067237b MOV ESI,ECX */
    s3_instruction(c, 0x0067237du, 4u, 0x47e83ull, 0x0ull);
    {   /* 0067237d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00672381u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067238e; }  /* 00672381 JE 0x67238e */
    s3_instruction(c, 0x00672383u, 2u, 0x6aull, 0x0ull);
    {   /* 00672383 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672385u, 5u, 0x3fde8ull, 0x0ull);
    {   /* 00672385 CALL 0x672787 */
        c->r[4] -= 4; wr32(c->r[4], 0x67238au);
        recomp_call(c, 0x672787u);
    }
    s3_verify_return(c, 0x0067238au);
    s3_instruction(c, 0x0067238au, 4u, 0x46683ull, 0x0ull);
    {   /* 0067238a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067238e: ;
    s3_instruction(c, 0x0067238eu, 1u, 0x5eull, 0x0ull);
    {   /* 0067238e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067238fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067238f RET */
}
void fn_00672390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672390u, 1u, 0x56ull, 0x0ull);
    {   /* 00672390 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672391u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672391 MOV ESI,ECX */
    s3_instruction(c, 0x00672393u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00672393 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00672397u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006723a4; }  /* 00672397 JE 0x6723a4 */
    s3_instruction(c, 0x00672399u, 2u, 0x6aull, 0x0ull);
    {   /* 00672399 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067239bu, 5u, 0x415e8ull, 0x0ull);
    {   /* 0067239b CALL 0x6727b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6723a0u);
        recomp_call(c, 0x6727b5u);
    }
    s3_verify_return(c, 0x006723a0u);
    s3_instruction(c, 0x006723a0u, 4u, 0x46683ull, 0x0ull);
    {   /* 006723a0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006723a4: ;
    s3_instruction(c, 0x006723a4u, 1u, 0x5eull, 0x0ull);
    {   /* 006723a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006723a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006723a5 RET */
}
void fn_0067377c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067377cu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0067377c PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673780u, 6u, 0xbf67d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67d0u);  /* 00673780 MOV ECX,dword ptr [0xbf67d0] */
    s3_instruction(c, 0x00673786u, 5u, 0x52e8ull, 0x0ull);
    {   /* 00673786 CALL 0x6737dd */
        c->r[4] -= 4; wr32(c->r[4], 0x67378bu);
        recomp_call(c, 0x6737ddu);
    }
    s3_verify_return(c, 0x0067378bu);
    s3_instruction(c, 0x0067378bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067378b RET */
}
void fn_00673839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00673839u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00673839 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067383du, 6u, 0xbf67cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67ccu);  /* 0067383d MOV ECX,dword ptr [0xbf67cc] */
    s3_instruction(c, 0x00673843u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00673843 CALL 0x673849 */
        c->r[4] -= 4; wr32(c->r[4], 0x673848u);
        recomp_call(c, 0x673849u);
    }
    s3_verify_return(c, 0x00673848u);
    s3_instruction(c, 0x00673848u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00673848 RET */
}
void fn_006754b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006754b5u, 6u, 0xaf830c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf830cu));  /* 006754b5 MOV dword ptr [ECX],0xaf830c */
    s3_instruction(c, 0x006754bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006754bb RET */
}
void fn_00675681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675681u, 6u, 0xaf831401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8314u));  /* 00675681 MOV dword ptr [ECX],0xaf8314 */
    s3_instruction(c, 0x00675687u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00675687 RET */
}
void fn_00677774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677774u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00677774 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677778u, 6u, 0xbf694c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf694cu);  /* 00677778 MOV ECX,dword ptr [0xbf694c] */
    s3_instruction(c, 0x0067777eu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0067777e CALL 0x677784 */
        c->r[4] -= 4; wr32(c->r[4], 0x677783u);
        recomp_call(c, 0x677784u);
    }
    s3_verify_return(c, 0x00677783u);
    s3_instruction(c, 0x00677783u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677783 RET */
}
void fn_006777e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006777e0u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006777e0 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006777e4u, 6u, 0xbf69480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6948u);  /* 006777e4 MOV ECX,dword ptr [0xbf6948] */
    s3_instruction(c, 0x006777eau, 5u, 0x1e8ull, 0x0ull);
    {   /* 006777ea CALL 0x6777f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6777efu);
        recomp_call(c, 0x6777f0u);
    }
    s3_verify_return(c, 0x006777efu);
    s3_instruction(c, 0x006777efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006777ef RET */
}
void fn_0067784c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067784cu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0067784c PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677850u, 6u, 0xbf69440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6944u);  /* 00677850 MOV ECX,dword ptr [0xbf6944] */
    s3_instruction(c, 0x00677856u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00677856 CALL 0x67785c */
        c->r[4] -= 4; wr32(c->r[4], 0x67785bu);
        recomp_call(c, 0x67785cu);
    }
    s3_verify_return(c, 0x0067785bu);
    s3_instruction(c, 0x0067785bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067785b RET */
}
void fn_006778b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006778b8u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006778b8 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006778bcu, 6u, 0xbf69400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6940u);  /* 006778bc MOV ECX,dword ptr [0xbf6940] */
    s3_instruction(c, 0x006778c2u, 5u, 0x1e8ull, 0x0ull);
    {   /* 006778c2 CALL 0x6778c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6778c7u);
        recomp_call(c, 0x6778c8u);
    }
    s3_verify_return(c, 0x006778c7u);
    s3_instruction(c, 0x006778c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006778c7 RET */
}
void fn_00677924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677924u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00677924 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677928u, 6u, 0xbf693c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf693cu);  /* 00677928 MOV ECX,dword ptr [0xbf693c] */
    s3_instruction(c, 0x0067792eu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0067792e CALL 0x677934 */
        c->r[4] -= 4; wr32(c->r[4], 0x677933u);
        recomp_call(c, 0x677934u);
    }
    s3_verify_return(c, 0x00677933u);
    s3_instruction(c, 0x00677933u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677933 RET */
}
void fn_00677990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677990u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00677990 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677994u, 6u, 0xbf69380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6938u);  /* 00677994 MOV ECX,dword ptr [0xbf6938] */
    s3_instruction(c, 0x0067799au, 5u, 0x1e8ull, 0x0ull);
    {   /* 0067799a CALL 0x6779a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x67799fu);
        recomp_call(c, 0x6779a0u);
    }
    s3_verify_return(c, 0x0067799fu);
    s3_instruction(c, 0x0067799fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067799f RET */
}
void fn_006779fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006779fcu, 4u, 0x42474ffull, 0x0ull);
    {   /* 006779fc PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a00u, 6u, 0xbf69340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6934u);  /* 00677a00 MOV ECX,dword ptr [0xbf6934] */
    s3_instruction(c, 0x00677a06u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00677a06 CALL 0x677a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x677a0bu);
        recomp_call(c, 0x677a0cu);
    }
    s3_verify_return(c, 0x00677a0bu);
    s3_instruction(c, 0x00677a0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677a0b RET */
}
void fn_00677da7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677da7u, 6u, 0xaf832401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8324u));  /* 00677da7 MOV dword ptr [ECX],0xaf8324 */
    s3_instruction(c, 0x00677dadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677dad RET */
}
void fn_00677df2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677df2u, 6u, 0xaf833001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8330u));  /* 00677df2 MOV dword ptr [ECX],0xaf8330 */
    s3_instruction(c, 0x00677df8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677df8 RET */
}
void fn_00677ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677ee3u, 6u, 0xaf836c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf836cu));  /* 00677ee3 MOV dword ptr [ECX],0xaf836c */
    s3_instruction(c, 0x00677ee9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677ee9 RET */
}
void fn_0067993d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067993du, 7u, 0xbebfa42583ull, 0x0ull);
    {   /* 0067993d AND dword ptr [0xbebfa4],0x0 */
        uint32_t ad_ = 0xbebfa4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679944u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00679944 RET */
}
void fn_00679945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679945u, 6u, 0xaf837c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf837cu));  /* 00679945 MOV dword ptr [ECX],0xaf837c */
    s3_instruction(c, 0x0067994bu, 5u, 0x1c6e9ull, 0x0ull);
    c->eip = 0x67994bu; recomp_jump(c, 0x679b16u); return;  /* 0067994b JMP 0x679b16 */
}
void fn_00679978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679978u, 5u, 0xffdcc10ae9ull, 0x0ull);
    c->eip = 0x679978u; recomp_jump(c, 0x445a87u); return;  /* 00679978 JMP 0x445a87 */
}
void fn_0067cb4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cb4du, 4u, 0x42474ffull, 0x0ull);
    {   /* 0067cb4d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cb51u, 6u, 0xbf69300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6930u);  /* 0067cb51 MOV ECX,dword ptr [0xbf6930] */
    s3_instruction(c, 0x0067cb57u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0067cb57 CALL 0x67cb5d */
        c->r[4] -= 4; wr32(c->r[4], 0x67cb5cu);
        recomp_call(c, 0x67cb5du);
    }
    s3_verify_return(c, 0x0067cb5cu);
    s3_instruction(c, 0x0067cb5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067cb5c RET */
}
void fn_0067cc3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cc3du, 6u, 0xaf838801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8388u));  /* 0067cc3d MOV dword ptr [ECX],0xaf8388 */
    s3_instruction(c, 0x0067cc43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067cc43 RET */
}
void fn_00683790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683790u, 5u, 0xffffe88ce9ull, 0x0ull);
    c->eip = 0x683790u; recomp_jump(c, 0x682021u); return;  /* 00683790 JMP 0x682021 */
}
void fn_00683795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683795u, 5u, 0xffffe947e9ull, 0x0ull);
    c->eip = 0x683795u; recomp_jump(c, 0x6820e1u); return;  /* 00683795 JMP 0x6820e1 */
}
void fn_0068379a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068379au, 5u, 0x2cce9ull, 0x0ull);
    c->eip = 0x68379au; recomp_jump(c, 0x683a6bu); return;  /* 0068379a JMP 0x683a6b */
}
void fn_00683865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683865u, 6u, 0xaf84c401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf84c4u));  /* 00683865 MOV dword ptr [ECX],0xaf84c4 */
    s3_instruction(c, 0x0068386bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068386b RET */
}
void fn_00685e52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00685e52u, 1u, 0x56ull, 0x0ull);
    {   /* 00685e52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685e53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00685e53 MOV ESI,ECX */
    s3_instruction(c, 0x00685e55u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00685e55 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00685e59u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00685e66; }  /* 00685e59 JE 0x685e66 */
    s3_instruction(c, 0x00685e5bu, 2u, 0x6aull, 0x0ull);
    {   /* 00685e5b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685e5du, 5u, 0x180e8ull, 0x0ull);
    {   /* 00685e5d CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x685e62u);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x00685e62u);
    s3_instruction(c, 0x00685e62u, 4u, 0x46683ull, 0x0ull);
    {   /* 00685e62 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00685e66: ;
    s3_instruction(c, 0x00685e66u, 1u, 0x5eull, 0x0ull);
    {   /* 00685e66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00685e67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00685e67 RET */
}
void fn_00685e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00685e9bu, 1u, 0x56ull, 0x0ull);
    {   /* 00685e9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685e9cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00685e9c MOV ESI,ECX */
    s3_instruction(c, 0x00685e9eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00685e9e CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00685ea2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00685eaf; }  /* 00685ea2 JE 0x685eaf */
    s3_instruction(c, 0x00685ea4u, 2u, 0x6aull, 0x0ull);
    {   /* 00685ea4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685ea6u, 5u, 0x166e8ull, 0x0ull);
    {   /* 00685ea6 CALL 0x686011 */
        c->r[4] -= 4; wr32(c->r[4], 0x685eabu);
        recomp_call(c, 0x686011u);
    }
    s3_verify_return(c, 0x00685eabu);
    s3_instruction(c, 0x00685eabu, 4u, 0x46683ull, 0x0ull);
    {   /* 00685eab AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00685eaf: ;
    s3_instruction(c, 0x00685eafu, 1u, 0x5eull, 0x0ull);
    {   /* 00685eaf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00685eb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00685eb0 RET */
}
void fn_00685eee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00685eeeu, 1u, 0x56ull, 0x0ull);
    {   /* 00685eee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685eefu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00685eef MOV ESI,ECX */
    s3_instruction(c, 0x00685ef1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00685ef1 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00685ef5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00685f02; }  /* 00685ef5 JE 0x685f02 */
    s3_instruction(c, 0x00685ef7u, 2u, 0x6aull, 0x0ull);
    {   /* 00685ef7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685ef9u, 5u, 0x142e8ull, 0x0ull);
    {   /* 00685ef9 CALL 0x686040 */
        c->r[4] -= 4; wr32(c->r[4], 0x685efeu);
        recomp_call(c, 0x686040u);
    }
    s3_verify_return(c, 0x00685efeu);
    s3_instruction(c, 0x00685efeu, 4u, 0x46683ull, 0x0ull);
    {   /* 00685efe AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00685f02: ;
    s3_instruction(c, 0x00685f02u, 1u, 0x5eull, 0x0ull);
    {   /* 00685f02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00685f03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00685f03 RET */
}
void fn_006864ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006864abu, 6u, 0xaf851801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8518u));  /* 006864ab MOV dword ptr [ECX],0xaf8518 */
    s3_instruction(c, 0x006864b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006864b1 RET */
}
void fn_006864d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006864d4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006864d4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006864d8u, 6u, 0xbf69180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6918u);  /* 006864d8 MOV ECX,dword ptr [0xbf6918] */
    s3_instruction(c, 0x006864deu, 5u, 0x18de8ull, 0x0ull);
    {   /* 006864de CALL 0x686670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6864e3u);
        recomp_call(c, 0x686670u);
    }
    s3_verify_return(c, 0x006864e3u);
    s3_instruction(c, 0x006864e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006864e3 RET */
}
void fn_006866f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006866f3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006866f3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006866f7u, 6u, 0xbf68a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68a0u);  /* 006866f7 MOV ECX,dword ptr [0xbf68a0] */
    s3_instruction(c, 0x006866fdu, 5u, 0x101e8ull, 0x0ull);
    {   /* 006866fd CALL 0x686803 */
        c->r[4] -= 4; wr32(c->r[4], 0x686702u);
        recomp_call(c, 0x686803u);
    }
    s3_verify_return(c, 0x00686702u);
    s3_instruction(c, 0x00686702u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00686702 RET */
}
void fn_00686738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686738u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00686738 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068673cu, 6u, 0xbf67bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67bcu);  /* 0068673c MOV ECX,dword ptr [0xbf67bc] */
    s3_instruction(c, 0x00686742u, 5u, 0xe3e8ull, 0x0ull);
    {   /* 00686742 CALL 0x68682a */
        c->r[4] -= 4; wr32(c->r[4], 0x686747u);
        recomp_call(c, 0x68682au);
    }
    s3_verify_return(c, 0x00686747u);
    s3_instruction(c, 0x00686747u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00686747 RET */
}
void fn_0068761e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068761eu, 6u, 0xaf854001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8540u));  /* 0068761e MOV dword ptr [ECX],0xaf8540 */
    s3_instruction(c, 0x00687624u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00687624 RET */
}
void fn_006876d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006876d2u, 6u, 0xaf853401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8534u));  /* 006876d2 MOV dword ptr [ECX],0xaf8534 */
    s3_instruction(c, 0x006876d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006876d8 RET */
}
void fn_0068788c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068788cu, 6u, 0xaf850801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8508u));  /* 0068788c MOV dword ptr [ECX],0xaf8508 */
    s3_instruction(c, 0x00687892u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00687892 RET */
}
void fn_0068790a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068790au, 6u, 0xaf852001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8520u));  /* 0068790a MOV dword ptr [ECX],0xaf8520 */
    s3_instruction(c, 0x00687910u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00687910 RET */
}
void fn_00688efa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00688efau, 1u, 0x56ull, 0x0ull);
    {   /* 00688efa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00688efbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00688efb MOV ESI,ECX */
    s3_instruction(c, 0x00688efdu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00688efd CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00688f01u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00688f0e; }  /* 00688f01 JE 0x688f0e */
    s3_instruction(c, 0x00688f03u, 2u, 0x6aull, 0x0ull);
    {   /* 00688f03 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00688f05u, 5u, 0x65e8ull, 0x0ull);
    {   /* 00688f05 CALL 0x688f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x688f0au);
        recomp_call(c, 0x688f6fu);
    }
    s3_verify_return(c, 0x00688f0au);
    s3_instruction(c, 0x00688f0au, 4u, 0x46683ull, 0x0ull);
    {   /* 00688f0a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00688f0e: ;
    s3_instruction(c, 0x00688f0eu, 1u, 0x5eull, 0x0ull);
    {   /* 00688f0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00688f0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00688f0f RET */
}
void fn_00689d7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00689d7du, 6u, 0xaf856c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf856cu));  /* 00689d7d MOV dword ptr [ECX],0xaf856c */
    s3_instruction(c, 0x00689d83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00689d83 RET */
}
void fn_0068b4e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068b4e6u, 6u, 0xaf857801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8578u));  /* 0068b4e6 MOV dword ptr [ECX],0xaf8578 */
    s3_instruction(c, 0x0068b4ecu, 5u, 0x2b3e9ull, 0x0ull);
    c->eip = 0x68b4ecu; recomp_jump(c, 0x68b7a4u); return;  /* 0068b4ec JMP 0x68b7a4 */
}
void fn_0068daa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068daa3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0068daa3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068daa7u, 6u, 0xbf69c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c0u);  /* 0068daa7 MOV ECX,dword ptr [0xbf69c0] */
    s3_instruction(c, 0x0068daadu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0068daad CALL 0x68dab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x68dab2u);
        recomp_call(c, 0x68dab3u);
    }
    s3_verify_return(c, 0x0068dab2u);
    s3_instruction(c, 0x0068dab2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068dab2 RET */
}
void fn_0068e777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068e777u, 7u, 0xbedbb02583ull, 0x0ull);
    {   /* 0068e777 AND dword ptr [0xbedbb0],0x0 */
        uint32_t ad_ = 0xbedbb0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e77eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068e77e RET */
}
void fn_0068e77f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068e77fu, 7u, 0xbedbb42583ull, 0x0ull);
    {   /* 0068e77f AND dword ptr [0xbedbb4],0x0 */
        uint32_t ad_ = 0xbedbb4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e786u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068e786 RET */
}
void fn_006a9669(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9669u, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 006a9669 MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x006a966fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006a966f RET */
}
void fn_006a9d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9d74u, 1u, 0x56ull, 0x0ull);
    {   /* 006a9d74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9d75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a9d75 MOV ESI,ECX */
    s3_instruction(c, 0x006a9d77u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006a9d77 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006a9d79u, 2u, 0xc085ull, 0x0ull);
    {   /* 006a9d79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9d7bu, 1u, 0x57ull, 0x0ull);
    {   /* 006a9d7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9d7cu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a9d94; }  /* 006a9d7c JE 0x6a9d94 */
    s3_instruction(c, 0x006a9d7eu, 5u, 0xbedc28bfull, 0x0ull);
    c->r[7] = 0xbedc28u;  /* 006a9d7e MOV EDI,0xbedc28 */
    s3_instruction(c, 0x006a9d83u, 2u, 0xc73bull, 0x0ull);
    {   /* 006a9d83 CMP EAX,EDI */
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
    s3_instruction(c, 0x006a9d85u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a9d94; }  /* 006a9d85 JE 0x6a9d94 */
    s3_instruction(c, 0x006a9d87u, 1u, 0x50ull, 0x0ull);
    {   /* 006a9d87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9d88u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006a9d88 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006a9d8du, 5u, 0xffd5945be8ull, 0x0ull);
    {   /* 006a9d8d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9d92u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006a9d92u);
    s3_instruction(c, 0x006a9d92u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 006a9d92 MOV dword ptr [ESI],EDI */
L_006a9d94: ;
    s3_instruction(c, 0x006a9d94u, 1u, 0x5full, 0x0ull);
    {   /* 006a9d94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006a9d95u, 1u, 0x5eull, 0x0ull);
    {   /* 006a9d95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a9d96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006a9d96 RET */
}
void fn_006beaf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006beaf2u, 2u, 0x31ffull, 0x0ull);
    {   /* 006beaf2 PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006beaf4u, 6u, 0xaf00a815ffull, 0x0ull);
    {   /* 006beaf4 CALL dword ptr [0xaf00a8] */
        uint32_t t_ = rd32(0xaf00a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6beafau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006beafau);
    s3_instruction(c, 0x006beafau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006beafa RET */
}
void fn_006c36eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c36ebu, 2u, 0x16aull, 0x0ull);
    {   /* 006c36eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c36edu, 5u, 0x2ec5e8ull, 0x0ull);
    {   /* 006c36ed CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c36f2u);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x006c36f2u);
    s3_instruction(c, 0x006c36f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c36f2 RET */
}
void fn_006c37aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c37aau, 1u, 0x56ull, 0x0ull);
    {   /* 006c37aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c37abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c37ab MOV ESI,ECX */
    s3_instruction(c, 0x006c37adu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006c37ad MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006c37afu, 2u, 0xc085ull, 0x0ull);
    {   /* 006c37af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c37b1u, 1u, 0x57ull, 0x0ull);
    {   /* 006c37b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c37b2u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c37ca; }  /* 006c37b2 JE 0x6c37ca */
    s3_instruction(c, 0x006c37b4u, 5u, 0xbedc28bfull, 0x0ull);
    c->r[7] = 0xbedc28u;  /* 006c37b4 MOV EDI,0xbedc28 */
    s3_instruction(c, 0x006c37b9u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c37b9 CMP EAX,EDI */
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
    s3_instruction(c, 0x006c37bbu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c37ca; }  /* 006c37bb JE 0x6c37ca */
    s3_instruction(c, 0x006c37bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006c37bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c37beu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c37be MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c37c3u, 5u, 0xffd3fa25e8ull, 0x0ull);
    {   /* 006c37c3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c37c8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c37c8u);
    s3_instruction(c, 0x006c37c8u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 006c37c8 MOV dword ptr [ESI],EDI */
L_006c37ca: ;
    s3_instruction(c, 0x006c37cau, 1u, 0x5full, 0x0ull);
    {   /* 006c37ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c37cbu, 1u, 0x5eull, 0x0ull);
    {   /* 006c37cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c37ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c37cc RET */
}
void fn_006c49a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c49a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006c49a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c49a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c49a7 MOV ESI,ECX */
    s3_instruction(c, 0x006c49a9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006c49a9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006c49abu, 2u, 0xc085ull, 0x0ull);
    {   /* 006c49ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c49adu, 1u, 0x57ull, 0x0ull);
    {   /* 006c49ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c49aeu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c49c6; }  /* 006c49ae JE 0x6c49c6 */
    s3_instruction(c, 0x006c49b0u, 5u, 0xbedc30bfull, 0x0ull);
    c->r[7] = 0xbedc30u;  /* 006c49b0 MOV EDI,0xbedc30 */
    s3_instruction(c, 0x006c49b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c49b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x006c49b7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c49c6; }  /* 006c49b7 JE 0x6c49c6 */
    s3_instruction(c, 0x006c49b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006c49b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c49bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c49ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c49bfu, 5u, 0xffd3e829e8ull, 0x0ull);
    {   /* 006c49bf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c49c4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c49c4u);
    s3_instruction(c, 0x006c49c4u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 006c49c4 MOV dword ptr [ESI],EDI */
L_006c49c6: ;
    s3_instruction(c, 0x006c49c6u, 1u, 0x5full, 0x0ull);
    {   /* 006c49c6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c49c7u, 1u, 0x5eull, 0x0ull);
    {   /* 006c49c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c49c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c49c8 RET */
}
void fn_006c49c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c49c9u, 1u, 0x56ull, 0x0ull);
    {   /* 006c49c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c49cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c49ca MOV ESI,ECX */
    s3_instruction(c, 0x006c49ccu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006c49cc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006c49ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 006c49ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c49d0u, 1u, 0x57ull, 0x0ull);
    {   /* 006c49d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c49d1u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c49e9; }  /* 006c49d1 JE 0x6c49e9 */
    s3_instruction(c, 0x006c49d3u, 5u, 0xbedc2cbfull, 0x0ull);
    c->r[7] = 0xbedc2cu;  /* 006c49d3 MOV EDI,0xbedc2c */
    s3_instruction(c, 0x006c49d8u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c49d8 CMP EAX,EDI */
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
    s3_instruction(c, 0x006c49dau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c49e9; }  /* 006c49da JE 0x6c49e9 */
    s3_instruction(c, 0x006c49dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006c49dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c49ddu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c49dd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c49e2u, 5u, 0xffd3e806e8ull, 0x0ull);
    {   /* 006c49e2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c49e7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c49e7u);
    s3_instruction(c, 0x006c49e7u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 006c49e7 MOV dword ptr [ESI],EDI */
L_006c49e9: ;
    s3_instruction(c, 0x006c49e9u, 1u, 0x5full, 0x0ull);
    {   /* 006c49e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c49eau, 1u, 0x5eull, 0x0ull);
    {   /* 006c49ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c49ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c49eb RET */
}
void fn_006c4c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c4c84u, 1u, 0x56ull, 0x0ull);
    {   /* 006c4c84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c4c85u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c4c85 MOV ESI,ECX */
    s3_instruction(c, 0x006c4c87u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006c4c87 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006c4c89u, 2u, 0xc085ull, 0x0ull);
    {   /* 006c4c89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c4c8bu, 1u, 0x57ull, 0x0ull);
    {   /* 006c4c8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c4c8cu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c4ca4; }  /* 006c4c8c JE 0x6c4ca4 */
    s3_instruction(c, 0x006c4c8eu, 5u, 0xbedc34bfull, 0x0ull);
    c->r[7] = 0xbedc34u;  /* 006c4c8e MOV EDI,0xbedc34 */
    s3_instruction(c, 0x006c4c93u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c4c93 CMP EAX,EDI */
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
    s3_instruction(c, 0x006c4c95u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c4ca4; }  /* 006c4c95 JE 0x6c4ca4 */
    s3_instruction(c, 0x006c4c97u, 1u, 0x50ull, 0x0ull);
    {   /* 006c4c97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c4c98u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c4c98 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c4c9du, 5u, 0xffd3e54be8ull, 0x0ull);
    {   /* 006c4c9d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c4ca2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c4ca2u);
    s3_instruction(c, 0x006c4ca2u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 006c4ca2 MOV dword ptr [ESI],EDI */
L_006c4ca4: ;
    s3_instruction(c, 0x006c4ca4u, 1u, 0x5full, 0x0ull);
    {   /* 006c4ca4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c4ca5u, 1u, 0x5eull, 0x0ull);
    {   /* 006c4ca5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c4ca6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c4ca6 RET */
}
void fn_006c6059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6059u, 1u, 0x56ull, 0x0ull);
    {   /* 006c6059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c605au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c605a MOV ESI,ECX */
    s3_instruction(c, 0x006c605cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006c605c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006c605eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006c605e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6060u, 1u, 0x57ull, 0x0ull);
    {   /* 006c6060 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6061u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c6079; }  /* 006c6061 JE 0x6c6079 */
    s3_instruction(c, 0x006c6063u, 5u, 0xbedc38bfull, 0x0ull);
    c->r[7] = 0xbedc38u;  /* 006c6063 MOV EDI,0xbedc38 */
    s3_instruction(c, 0x006c6068u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c6068 CMP EAX,EDI */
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
    s3_instruction(c, 0x006c606au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c6079; }  /* 006c606a JE 0x6c6079 */
    s3_instruction(c, 0x006c606cu, 1u, 0x50ull, 0x0ull);
    {   /* 006c606c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c606du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c606d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c6072u, 5u, 0xffd3d176e8ull, 0x0ull);
    {   /* 006c6072 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6077u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c6077u);
    s3_instruction(c, 0x006c6077u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 006c6077 MOV dword ptr [ESI],EDI */
L_006c6079: ;
    s3_instruction(c, 0x006c6079u, 1u, 0x5full, 0x0ull);
    {   /* 006c6079 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c607au, 1u, 0x5eull, 0x0ull);
    {   /* 006c607a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c607bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c607b RET */
}
void fn_006c6384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6384u, 1u, 0x53ull, 0x0ull);
    {   /* 006c6384 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6385u, 1u, 0x56ull, 0x0ull);
    {   /* 006c6385 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6386u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c6386 MOV ESI,ECX */
    s3_instruction(c, 0x006c6388u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c6388 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c638bu, 1u, 0x57ull, 0x0ull);
    {   /* 006c638b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c638cu, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c638c MOV EDI,dword ptr [ESI + 0x4] */
L_006c638f: ;
    s3_instruction(c, 0x006c638fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c638f CMP EDI,EBX */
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
    s3_instruction(c, 0x006c6391u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c639f; }  /* 006c6391 JE 0x6c639f */
    s3_instruction(c, 0x006c6393u, 1u, 0x57ull, 0x0ull);
    {   /* 006c6393 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6394u, 5u, 0x54ece8ull, 0x0ull);
    {   /* 006c6394 CALL 0x6cb885 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6399u);
        recomp_call(c, 0x6cb885u);
    }
    s3_verify_return(c, 0x006c6399u);
    s3_instruction(c, 0x006c6399u, 1u, 0x59ull, 0x0ull);
    {   /* 006c6399 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c639au, 3u, 0x10c783ull, 0x0ull);
    {   /* 006c639a ADD EDI,0x10 */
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
    s3_instruction(c, 0x006c639du, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c638f;  /* 006c639d JMP 0x6c638f */
L_006c639f: ;
    s3_instruction(c, 0x006c639fu, 3u, 0x476ffull, 0x0ull);
    {   /* 006c639f PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c63a2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c63a2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c63a7u, 5u, 0xffd3ce41e8ull, 0x0ull);
    {   /* 006c63a7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c63acu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c63acu);
    s3_instruction(c, 0x006c63acu, 2u, 0xc033ull, 0x0ull);
    {   /* 006c63ac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c63aeu, 1u, 0x5full, 0x0ull);
    {   /* 006c63ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c63afu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006c63af MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006c63b2u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c63b2 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c63b5u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006c63b5 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006c63b8u, 1u, 0x5eull, 0x0ull);
    {   /* 006c63b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c63b9u, 1u, 0x5bull, 0x0ull);
    {   /* 006c63b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c63bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c63ba RET */
}
void fn_006cb3e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb3e1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006cb3e1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006cb3e4u, 5u, 0x6cb3eab8ull, 0x0ull);
    c->r[0] = 0x6cb3eau;  /* 006cb3e4 MOV EAX,0x6cb3ea */
    s3_instruction(c, 0x006cb3e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb3e9 RET */
}
void fn_006d5f7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d5f7fu, 5u, 0x6ae9ull, 0x0ull);
    c->eip = 0x6d5f7fu; recomp_jump(c, 0x6d5feeu); return;  /* 006d5f7f JMP 0x6d5fee */
}
void fn_006d9aba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9abau, 7u, 0xbed7802583ull, 0x0ull);
    {   /* 006d9aba AND dword ptr [0xbed780],0x0 */
        uint32_t ad_ = 0xbed780u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9ac1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d9ac1 RET */
}
void fn_006d9b07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9b07u, 6u, 0xafca0401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafca04u));  /* 006d9b07 MOV dword ptr [ECX],0xafca04 */
    s3_instruction(c, 0x006d9b0du, 5u, 0x189e9ull, 0x0ull);
    c->eip = 0x6d9b0du; recomp_jump(c, 0x6d9c9bu); return;  /* 006d9b0d JMP 0x6d9c9b */
}
void fn_006dedea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006dedeau, 5u, 0xffd274f0e9ull, 0x0ull);
    c->eip = 0x6dedeau; recomp_jump(c, 0x4062dfu); return;  /* 006dedea JMP 0x4062df */
}
void fn_006dedef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006dedefu, 3u, 0x4c183ull, 0x0ull);
    {   /* 006dedef ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x006dedf2u, 5u, 0xffd274e8e9ull, 0x0ull);
    c->eip = 0x6dedf2u; recomp_jump(c, 0x4062dfu); return;  /* 006dedf2 JMP 0x4062df */
}
void fn_006def49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006def49u, 3u, 0x4c183ull, 0x0ull);
    {   /* 006def49 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x006def4cu, 5u, 0xffd2738ee9ull, 0x0ull);
    c->eip = 0x6def4cu; recomp_jump(c, 0x4062dfu); return;  /* 006def4c JMP 0x4062df */
}
void fn_006df4fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006df4fdu, 4u, 0x42474ffull, 0x0ull);
    {   /* 006df4fd PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df501u, 6u, 0xbf67b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67b4u);  /* 006df501 MOV ECX,dword ptr [0xbf67b4] */
    s3_instruction(c, 0x006df507u, 5u, 0x1e8ull, 0x0ull);
    {   /* 006df507 CALL 0x6df50d */
        c->r[4] -= 4; wr32(c->r[4], 0x6df50cu);
        recomp_call(c, 0x6df50du);
    }
    s3_verify_return(c, 0x006df50cu);
    s3_instruction(c, 0x006df50cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006df50c RET */
}
void fn_006e0ca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0ca7u, 6u, 0xafcaf401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcaf4u));  /* 006e0ca7 MOV dword ptr [ECX],0xafcaf4 */
    s3_instruction(c, 0x006e0cadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e0cad RET */
}
void fn_006e0d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0d94u, 6u, 0xafcb0001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcb00u));  /* 006e0d94 MOV dword ptr [ECX],0xafcb00 */
    s3_instruction(c, 0x006e0d9au, 5u, 0x7de9ull, 0x0ull);
    c->eip = 0x6e0d9au; recomp_jump(c, 0x6e0e1cu); return;  /* 006e0d9a JMP 0x6e0e1c */
}
void fn_006e0d9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0d9fu, 6u, 0xafcafc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcafcu));  /* 006e0d9f MOV dword ptr [ECX],0xafcafc */
    s3_instruction(c, 0x006e0da5u, 5u, 0xace9ull, 0x0ull);
    c->eip = 0x6e0da5u; recomp_jump(c, 0x6e0e56u); return;  /* 006e0da5 JMP 0x6e0e56 */
}
void fn_006e0fd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0fd5u, 6u, 0xafcaf801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcaf8u));  /* 006e0fd5 MOV dword ptr [ECX],0xafcaf8 */
    s3_instruction(c, 0x006e0fdbu, 5u, 0xfffffeb0e9ull, 0x0ull);
    c->eip = 0x6e0fdbu; recomp_jump(c, 0x6e0e90u); return;  /* 006e0fdb JMP 0x6e0e90 */
}
void fn_006e0fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0fe0u, 5u, 0xffe33e42e9ull, 0x0ull);
    c->eip = 0x6e0fe0u; recomp_jump(c, 0x514e27u); return;  /* 006e0fe0 JMP 0x514e27 */
}
void fn_006e0fe5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0fe5u, 5u, 0xdbe9ull, 0x0ull);
    c->eip = 0x6e0fe5u; recomp_jump(c, 0x6e10c5u); return;  /* 006e0fe5 JMP 0x6e10c5 */
}
void fn_006e109a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e109au, 6u, 0xafcae401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcae4u));  /* 006e109a MOV dword ptr [ECX],0xafcae4 */
    s3_instruction(c, 0x006e10a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e10a0 RET */
}
void fn_006e2a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2a44u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006e2a44 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2a48u, 6u, 0xbf6a2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a2cu);  /* 006e2a48 MOV ECX,dword ptr [0xbf6a2c] */
    s3_instruction(c, 0x006e2a4eu, 5u, 0x1e8ull, 0x0ull);
    {   /* 006e2a4e CALL 0x6e2a54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e2a53u);
        recomp_call(c, 0x6e2a54u);
    }
    s3_verify_return(c, 0x006e2a53u);
    s3_instruction(c, 0x006e2a53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e2a53 RET */
}
void fn_006e2ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2ab0u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006e2ab0 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2ab4u, 6u, 0xbf6a280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a28u);  /* 006e2ab4 MOV ECX,dword ptr [0xbf6a28] */
    s3_instruction(c, 0x006e2abau, 5u, 0x1e8ull, 0x0ull);
    {   /* 006e2aba CALL 0x6e2ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e2abfu);
        recomp_call(c, 0x6e2ac0u);
    }
    s3_verify_return(c, 0x006e2abfu);
    s3_instruction(c, 0x006e2abfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e2abf RET */
}
void fn_006e2b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2b1cu, 4u, 0x42474ffull, 0x0ull);
    {   /* 006e2b1c PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2b20u, 6u, 0xbf6a240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a24u);  /* 006e2b20 MOV ECX,dword ptr [0xbf6a24] */
    s3_instruction(c, 0x006e2b26u, 5u, 0x1e8ull, 0x0ull);
    {   /* 006e2b26 CALL 0x6e2b2c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e2b2bu);
        recomp_call(c, 0x6e2b2cu);
    }
    s3_verify_return(c, 0x006e2b2bu);
    s3_instruction(c, 0x006e2b2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e2b2b RET */
}
void fn_006e2b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2b88u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006e2b88 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2b8cu, 6u, 0xbf6a200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a20u);  /* 006e2b8c MOV ECX,dword ptr [0xbf6a20] */
    s3_instruction(c, 0x006e2b92u, 5u, 0x1e8ull, 0x0ull);
    {   /* 006e2b92 CALL 0x6e2b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e2b97u);
        recomp_call(c, 0x6e2b98u);
    }
    s3_verify_return(c, 0x006e2b97u);
    s3_instruction(c, 0x006e2b97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e2b97 RET */
}
void fn_006e2e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2e60u, 6u, 0xafcb1c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcb1cu));  /* 006e2e60 MOV dword ptr [ECX],0xafcb1c */
    s3_instruction(c, 0x006e2e66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e2e66 RET */
}
void fn_006e2eb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2eb6u, 6u, 0xafcb1801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcb18u));  /* 006e2eb6 MOV dword ptr [ECX],0xafcb18 */
    s3_instruction(c, 0x006e2ebcu, 5u, 0xfffffdbbe9ull, 0x0ull);
    c->eip = 0x6e2ebcu; recomp_jump(c, 0x6e2c7cu); return;  /* 006e2ebc JMP 0x6e2c7c */
}
void fn_006e2f05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2f05u, 6u, 0xafcb2801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcb28u));  /* 006e2f05 MOV dword ptr [ECX],0xafcb28 */
    s3_instruction(c, 0x006e2f0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e2f0b RET */
}
void fn_006e2f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2f50u, 6u, 0xafcb3401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcb34u));  /* 006e2f50 MOV dword ptr [ECX],0xafcb34 */
    s3_instruction(c, 0x006e2f56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e2f56 RET */
}
void fn_006e4455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e4455u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 006e4455 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x006e4458u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e4458 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e445au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e4462; }  /* 006e445a JE 0x6e4462 */
    s3_instruction(c, 0x006e445cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e445c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e445eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e445e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e445fu, 3u, 0x851ffull, 0x0ull);
    {   /* 006e445f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e4462u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e4462u);
L_006e4462: ;
    s3_instruction(c, 0x006e4462u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e4462 RET */
}
void fn_006e9ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e9aceu, 6u, 0xafcbfc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcbfcu));  /* 006e9ace MOV dword ptr [ECX],0xafcbfc */
    s3_instruction(c, 0x006e9ad4u, 5u, 0x1afe9ull, 0x0ull);
    c->eip = 0x6e9ad4u; recomp_jump(c, 0x6e9c88u); return;  /* 006e9ad4 JMP 0x6e9c88 */
}
void fn_006ec24a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ec24au, 4u, 0x42474ffull, 0x0ull);
    {   /* 006ec24a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec24eu, 6u, 0xbf67d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67d4u);  /* 006ec24e MOV ECX,dword ptr [0xbf67d4] */
    s3_instruction(c, 0x006ec254u, 5u, 0x1e8ull, 0x0ull);
    {   /* 006ec254 CALL 0x6ec25a */
        c->r[4] -= 4; wr32(c->r[4], 0x6ec259u);
        recomp_call(c, 0x6ec25au);
    }
    s3_verify_return(c, 0x006ec259u);
    s3_instruction(c, 0x006ec259u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ec259 RET */
}
void fn_006ec33f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ec33fu, 6u, 0xafcc0801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafcc08u));  /* 006ec33f MOV dword ptr [ECX],0xafcc08 */
    s3_instruction(c, 0x006ec345u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ec345 RET */
}
void fn_006f5d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5d7au, 1u, 0x56ull, 0x0ull);
    {   /* 006f5d7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5d7b MOV ESI,ECX */
    s3_instruction(c, 0x006f5d7du, 4u, 0x47e83ull, 0x0ull);
    {   /* 006f5d7d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x006f5d81u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5d8e; }  /* 006f5d81 JE 0x6f5d8e */
    s3_instruction(c, 0x006f5d83u, 2u, 0x6aull, 0x0ull);
    {   /* 006f5d83 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d85u, 5u, 0x104e8ull, 0x0ull);
    {   /* 006f5d85 CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5d8au);
        recomp_call(c, 0x6f5e8eu);
    }
    s3_verify_return(c, 0x006f5d8au);
    s3_instruction(c, 0x006f5d8au, 4u, 0x46683ull, 0x0ull);
    {   /* 006f5d8a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5d8e: ;
    s3_instruction(c, 0x006f5d8eu, 1u, 0x5eull, 0x0ull);
    {   /* 006f5d8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5d8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5d8f RET */
}
void fn_006f5d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5d94u, 5u, 0x191e9ull, 0x0ull);
    c->eip = 0x6f5d94u; recomp_jump(c, 0x6f5f2au); return;  /* 006f5d94 JMP 0x6f5f2a */
}
void fn_006f5d99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5d99u, 5u, 0xdae9ull, 0x0ull);
    c->eip = 0x6f5d99u; recomp_jump(c, 0x6f5e78u); return;  /* 006f5d99 JMP 0x6f5e78 */
}
void fn_006f6085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6085u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006f6085 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6089u, 6u, 0xbf68840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6884u);  /* 006f6089 MOV ECX,dword ptr [0xbf6884] */
    s3_instruction(c, 0x006f608fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 006f608f CALL 0x6f6095 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6094u);
        recomp_call(c, 0x6f6095u);
    }
    s3_verify_return(c, 0x006f6094u);
    s3_instruction(c, 0x006f6094u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6094 RET */
}
void fn_006f75a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f75a8u, 6u, 0xafd30801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd308u));  /* 006f75a8 MOV dword ptr [ECX],0xafd308 */
    s3_instruction(c, 0x006f75aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f75ae RET */
}
void fn_006ffdf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ffdf2u, 5u, 0x19fe9ull, 0x0ull);
    c->eip = 0x6ffdf2u; recomp_jump(c, 0x6fff96u); return;  /* 006ffdf2 JMP 0x6fff96 */
}
void fn_006ffdf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ffdf7u, 5u, 0x229e9ull, 0x0ull);
    c->eip = 0x6ffdf7u; recomp_jump(c, 0x700025u); return;  /* 006ffdf7 JMP 0x700025 */
}
void fn_006ffdfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ffdfcu, 5u, 0x8fe9ull, 0x0ull);
    c->eip = 0x6ffdfcu; recomp_jump(c, 0x6ffe90u); return;  /* 006ffdfc JMP 0x6ffe90 */
}
void fn_006ffe46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ffe46u, 5u, 0x5be9ull, 0x0ull);
    c->eip = 0x6ffe46u; recomp_jump(c, 0x6ffea6u); return;  /* 006ffe46 JMP 0x6ffea6 */
}
void fn_00707946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00707946u, 6u, 0xaf06c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf06c8u));  /* 00707946 MOV dword ptr [ECX],0xaf06c8 */
    s3_instruction(c, 0x0070794cu, 5u, 0xffd0f311e9ull, 0x0ull);
    c->eip = 0x70794cu; recomp_jump(c, 0x416c62u); return;  /* 0070794c JMP 0x416c62 */
}
void fn_00707951(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00707951u, 5u, 0xe9ull, 0x0ull);
    c->eip = 0x707951u; recomp_jump(c, 0x707956u); return;  /* 00707951 JMP 0x707956 */
}
void fn_0070de1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070de1bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0070de1b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070de1fu, 6u, 0xbf67b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67b0u);  /* 0070de1f MOV ECX,dword ptr [0xbf67b0] */
    s3_instruction(c, 0x0070de25u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0070de25 CALL 0x70de2b */
        c->r[4] -= 4; wr32(c->r[4], 0x70de2au);
        recomp_call(c, 0x70de2bu);
    }
    s3_verify_return(c, 0x0070de2au);
    s3_instruction(c, 0x0070de2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070de2a RET */
}
void fn_0070f4b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f4b5u, 6u, 0xafd63001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd630u));  /* 0070f4b5 MOV dword ptr [ECX],0xafd630 */
    s3_instruction(c, 0x0070f4bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070f4bb RET */
}
void fn_0070f5e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f5e1u, 5u, 0x1e4e9ull, 0x0ull);
    c->eip = 0x70f5e1u; recomp_jump(c, 0x70f7cau); return;  /* 0070f5e1 JMP 0x70f7ca */
}
void fn_0070f5e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f5e6u, 5u, 0x31fe9ull, 0x0ull);
    c->eip = 0x70f5e6u; recomp_jump(c, 0x70f90au); return;  /* 0070f5e6 JMP 0x70f90a */
}
void fn_0070f5eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f5ebu, 5u, 0x45ce9ull, 0x0ull);
    c->eip = 0x70f5ebu; recomp_jump(c, 0x70fa4cu); return;  /* 0070f5eb JMP 0x70fa4c */
}
void fn_0070f5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f5f0u, 5u, 0x5a8e9ull, 0x0ull);
    c->eip = 0x70f5f0u; recomp_jump(c, 0x70fb9du); return;  /* 0070f5f0 JMP 0x70fb9d */
}
void fn_0070f6a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f6a5u, 6u, 0xafd62001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd620u));  /* 0070f6a5 MOV dword ptr [ECX],0xafd620 */
    s3_instruction(c, 0x0070f6abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070f6ab RET */
}
void fn_00711431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00711431u, 5u, 0x46e9ull, 0x0ull);
    c->eip = 0x711431u; recomp_jump(c, 0x71147cu); return;  /* 00711431 JMP 0x71147c */
}
void fn_00713624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00713624u, 7u, 0xbed7682583ull, 0x0ull);
    {   /* 00713624 AND dword ptr [0xbed768],0x0 */
        uint32_t ad_ = 0xbed768u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071362bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071362b RET */
}
void fn_0071362c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071362cu, 1u, 0x56ull, 0x0ull);
    {   /* 0071362c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071362du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0071362d MOV ESI,ECX */
    s3_instruction(c, 0x0071362fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0071362f CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00713633u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00713640; }  /* 00713633 JE 0x713640 */
    s3_instruction(c, 0x00713635u, 2u, 0x6aull, 0x0ull);
    {   /* 00713635 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713637u, 5u, 0x75e8ull, 0x0ull);
    {   /* 00713637 CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x71363cu);
        recomp_call(c, 0x7136b1u);
    }
    s3_verify_return(c, 0x0071363cu);
    s3_instruction(c, 0x0071363cu, 4u, 0x46683ull, 0x0ull);
    {   /* 0071363c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00713640: ;
    s3_instruction(c, 0x00713640u, 1u, 0x5eull, 0x0ull);
    {   /* 00713640 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00713641u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00713641 RET */
}
void fn_00713646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00713646u, 5u, 0x95e9ull, 0x0ull);
    c->eip = 0x713646u; recomp_jump(c, 0x7136e0u); return;  /* 00713646 JMP 0x7136e0 */
}
void fn_007137e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007137e1u, 4u, 0x42474ffull, 0x0ull);
    {   /* 007137e1 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007137e5u, 6u, 0xbf67ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67acu);  /* 007137e5 MOV ECX,dword ptr [0xbf67ac] */
    s3_instruction(c, 0x007137ebu, 5u, 0x1e8ull, 0x0ull);
    {   /* 007137eb CALL 0x7137f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7137f0u);
        recomp_call(c, 0x7137f1u);
    }
    s3_verify_return(c, 0x007137f0u);
    s3_instruction(c, 0x007137f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007137f0 RET */
}
void fn_00714cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714cc8u, 6u, 0xafd65001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd650u));  /* 00714cc8 MOV dword ptr [ECX],0xafd650 */
    s3_instruction(c, 0x00714cceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00714cce RET */
}
void fn_00719f26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00719f26u, 5u, 0xd5e9ull, 0x0ull);
    c->eip = 0x719f26u; recomp_jump(c, 0x71a000u); return;  /* 00719f26 JMP 0x71a000 */
}
void fn_00719f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00719f2bu, 5u, 0x162e9ull, 0x0ull);
    c->eip = 0x719f2bu; recomp_jump(c, 0x71a092u); return;  /* 00719f2b JMP 0x71a092 */
}
void fn_00725102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725102u, 7u, 0xbed6142583ull, 0x0ull);
    {   /* 00725102 AND dword ptr [0xbed614],0x0 */
        uint32_t ad_ = 0xbed614u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725109u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00725109 RET */
}
void fn_0072510a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072510au, 6u, 0xafd6e001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6e0u));  /* 0072510a MOV dword ptr [ECX],0xafd6e0 */
    s3_instruction(c, 0x00725110u, 5u, 0x6fce9ull, 0x0ull);
    c->eip = 0x725110u; recomp_jump(c, 0x725811u); return;  /* 00725110 JMP 0x725811 */
}
void fn_00725115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725115u, 6u, 0xafd6dc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6dcu));  /* 00725115 MOV dword ptr [ECX],0xafd6dc */
    s3_instruction(c, 0x0072511bu, 5u, 0x8b9e9ull, 0x0ull);
    c->eip = 0x72511bu; recomp_jump(c, 0x7259d9u); return;  /* 0072511b JMP 0x7259d9 */
}
void fn_00725137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725137u, 6u, 0xafd6d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6d8u));  /* 00725137 MOV dword ptr [ECX],0xafd6d8 */
    s3_instruction(c, 0x0072513du, 5u, 0xa4ae9ull, 0x0ull);
    c->eip = 0x72513du; recomp_jump(c, 0x725b8cu); return;  /* 0072513d JMP 0x725b8c */
}
void fn_00725142(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725142u, 6u, 0xafd6d401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6d4u));  /* 00725142 MOV dword ptr [ECX],0xafd6d4 */
    s3_instruction(c, 0x00725148u, 5u, 0xbf2e9ull, 0x0ull);
    c->eip = 0x725148u; recomp_jump(c, 0x725d3fu); return;  /* 00725148 JMP 0x725d3f */
}
void fn_0072514d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072514du, 6u, 0xafd6d001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6d0u));  /* 0072514d MOV dword ptr [ECX],0xafd6d0 */
    s3_instruction(c, 0x00725153u, 5u, 0xd82e9ull, 0x0ull);
    c->eip = 0x725153u; recomp_jump(c, 0x725edau); return;  /* 00725153 JMP 0x725eda */
}
void fn_00725158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725158u, 6u, 0xafd6cc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6ccu));  /* 00725158 MOV dword ptr [ECX],0xafd6cc */
    s3_instruction(c, 0x0072515eu, 5u, 0xf1ce9ull, 0x0ull);
    c->eip = 0x72515eu; recomp_jump(c, 0x72607fu); return;  /* 0072515e JMP 0x72607f */
}
void fn_00725163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725163u, 5u, 0xffe148abe9ull, 0x0ull);
    c->eip = 0x725163u; recomp_jump(c, 0x539a13u); return;  /* 00725163 JMP 0x539a13 */
}
void fn_00725168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725168u, 6u, 0xafd6c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6c8u));  /* 00725168 MOV dword ptr [ECX],0xafd6c8 */
    s3_instruction(c, 0x0072516eu, 5u, 0x1132e9ull, 0x0ull);
    c->eip = 0x72516eu; recomp_jump(c, 0x7262a5u); return;  /* 0072516e JMP 0x7262a5 */
}
void fn_00725173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725173u, 6u, 0xafd6c401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6c4u));  /* 00725173 MOV dword ptr [ECX],0xafd6c4 */
    s3_instruction(c, 0x00725179u, 5u, 0x12c2e9ull, 0x0ull);
    c->eip = 0x725179u; recomp_jump(c, 0x726440u); return;  /* 00725179 JMP 0x726440 */
}
void fn_0072517e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072517eu, 6u, 0xafca0001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafca00u));  /* 0072517e MOV dword ptr [ECX],0xafca00 */
    s3_instruction(c, 0x00725184u, 5u, 0xfffb4c5ae9ull, 0x0ull);
    c->eip = 0x725184u; recomp_jump(c, 0x6d9de3u); return;  /* 00725184 JMP 0x6d9de3 */
}
void fn_00725189(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725189u, 6u, 0xafd6c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6c0u));  /* 00725189 MOV dword ptr [ECX],0xafd6c0 */
    s3_instruction(c, 0x0072518fu, 5u, 0x14b4e9ull, 0x0ull);
    c->eip = 0x72518fu; recomp_jump(c, 0x726648u); return;  /* 0072518f JMP 0x726648 */
}
void fn_007257d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007257d8u, 6u, 0xafd9a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9a8u));  /* 007257d8 MOV dword ptr [ECX],0xafd9a8 */
    s3_instruction(c, 0x007257deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007257de RET */
}
void fn_00725801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725801u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00725801 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725805u, 6u, 0xbf69140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6914u);  /* 00725805 MOV ECX,dword ptr [0xbf6914] */
    s3_instruction(c, 0x0072580bu, 5u, 0x120be8ull, 0x0ull);
    {   /* 0072580b CALL 0x726a1b */
        c->r[4] -= 4; wr32(c->r[4], 0x725810u);
        recomp_call(c, 0x726a1bu);
    }
    s3_verify_return(c, 0x00725810u);
    s3_instruction(c, 0x00725810u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00725810 RET */
}
void fn_00726046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726046u, 6u, 0xafd9d001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9d0u));  /* 00726046 MOV dword ptr [ECX],0xafd9d0 */
    s3_instruction(c, 0x0072604cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072604c RET */
}
void fn_0072606f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072606fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0072606f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726073u, 6u, 0xbf69000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6900u);  /* 00726073 MOV ECX,dword ptr [0xbf6900] */
    s3_instruction(c, 0x00726079u, 5u, 0xa60e8ull, 0x0ull);
    {   /* 00726079 CALL 0x726ade */
        c->r[4] -= 4; wr32(c->r[4], 0x72607eu);
        recomp_call(c, 0x726adeu);
    }
    s3_verify_return(c, 0x0072607eu);
    s3_instruction(c, 0x0072607eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072607e RET */
}
void fn_00726baf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726bafu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00726baf PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726bb3u, 6u, 0xbf68f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68f0u);  /* 00726bb3 MOV ECX,dword ptr [0xbf68f0] */
    s3_instruction(c, 0x00726bb9u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00726bb9 CALL 0x726bbf */
        c->r[4] -= 4; wr32(c->r[4], 0x726bbeu);
        recomp_call(c, 0x726bbfu);
    }
    s3_verify_return(c, 0x00726bbeu);
    s3_instruction(c, 0x00726bbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00726bbe RET */
}
void fn_00728601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728601u, 6u, 0xafd9f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9f8u));  /* 00728601 MOV dword ptr [ECX],0xafd9f8 */
    s3_instruction(c, 0x00728607u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728607 RET */
}
void fn_007287fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007287fau, 5u, 0x2fae9ull, 0x0ull);
    c->eip = 0x7287fau; recomp_jump(c, 0x728af9u); return;  /* 007287fa JMP 0x728af9 */
}
void fn_007287ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007287ffu, 5u, 0x47be9ull, 0x0ull);
    c->eip = 0x7287ffu; recomp_jump(c, 0x728c7fu); return;  /* 007287ff JMP 0x728c7f */
}
void fn_00728804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728804u, 5u, 0x54ae9ull, 0x0ull);
    c->eip = 0x728804u; recomp_jump(c, 0x728d53u); return;  /* 00728804 JMP 0x728d53 */
}
void fn_007289d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007289d1u, 6u, 0xafd9b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9b0u));  /* 007289d1 MOV dword ptr [ECX],0xafd9b0 */
    s3_instruction(c, 0x007289d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007289d7 RET */
}
void fn_00728a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728a08u, 6u, 0xafd9b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9b8u));  /* 00728a08 MOV dword ptr [ECX],0xafd9b8 */
    s3_instruction(c, 0x00728a0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728a0e RET */
}
void fn_00728a3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728a3fu, 6u, 0xafd9c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9c0u));  /* 00728a3f MOV dword ptr [ECX],0xafd9c0 */
    s3_instruction(c, 0x00728a45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728a45 RET */
}
void fn_00728aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728aadu, 6u, 0xafd9d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9d8u));  /* 00728aad MOV dword ptr [ECX],0xafd9d8 */
    s3_instruction(c, 0x00728ab3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728ab3 RET */
}
void fn_00728aeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728aebu, 6u, 0xafd9e801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9e8u));  /* 00728aeb MOV dword ptr [ECX],0xafd9e8 */
    s3_instruction(c, 0x00728af1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728af1 RET */
}
void fn_00729628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00729628u, 6u, 0xafd9fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9fcu));  /* 00729628 MOV dword ptr [ECX],0xafd9fc */
    s3_instruction(c, 0x0072962eu, 5u, 0x26e9ull, 0x0ull);
    c->eip = 0x72962eu; recomp_jump(c, 0x729659u); return;  /* 0072962e JMP 0x729659 */
}
void fn_0072b410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b410u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0072b410 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b414u, 6u, 0xbf6a0c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a0cu);  /* 0072b414 MOV ECX,dword ptr [0xbf6a0c] */
    s3_instruction(c, 0x0072b41au, 5u, 0x1e8ull, 0x0ull);
    {   /* 0072b41a CALL 0x72b420 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b41fu);
        recomp_call(c, 0x72b420u);
    }
    s3_verify_return(c, 0x0072b41fu);
    s3_instruction(c, 0x0072b41fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072b41f RET */
}
void fn_0073212e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073212eu, 7u, 0xbec3b42583ull, 0x0ull);
    {   /* 0073212e AND dword ptr [0xbec3b4],0x0 */
        uint32_t ad_ = 0xbec3b4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00732135u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00732135 RET */
}
void fn_00732136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00732136u, 5u, 0x45e9ull, 0x0ull);
    c->eip = 0x732136u; recomp_jump(c, 0x732180u); return;  /* 00732136 JMP 0x732180 */
}
void fn_007360fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007360fau, 1u, 0x56ull, 0x0ull);
    {   /* 007360fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007360fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007360fb MOV ESI,ECX */
    s3_instruction(c, 0x007360fdu, 4u, 0x47e83ull, 0x0ull);
    {   /* 007360fd CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00736101u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073610e; }  /* 00736101 JE 0x73610e */
    s3_instruction(c, 0x00736103u, 2u, 0x6aull, 0x0ull);
    {   /* 00736103 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736105u, 5u, 0x11ce8ull, 0x0ull);
    {   /* 00736105 CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x73610au);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x0073610au);
    s3_instruction(c, 0x0073610au, 4u, 0x46683ull, 0x0ull);
    {   /* 0073610a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073610e: ;
    s3_instruction(c, 0x0073610eu, 1u, 0x5eull, 0x0ull);
    {   /* 0073610e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073610fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073610f RET */
}
void fn_00736165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00736165u, 1u, 0x56ull, 0x0ull);
    {   /* 00736165 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736166u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00736166 MOV ESI,ECX */
    s3_instruction(c, 0x00736168u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00736168 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0073616cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736179; }  /* 0073616c JE 0x736179 */
    s3_instruction(c, 0x0073616eu, 2u, 0x6aull, 0x0ull);
    {   /* 0073616e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736170u, 5u, 0xe0e8ull, 0x0ull);
    {   /* 00736170 CALL 0x736255 */
        c->r[4] -= 4; wr32(c->r[4], 0x736175u);
        recomp_call(c, 0x736255u);
    }
    s3_verify_return(c, 0x00736175u);
    s3_instruction(c, 0x00736175u, 4u, 0x46683ull, 0x0ull);
    {   /* 00736175 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00736179: ;
    s3_instruction(c, 0x00736179u, 1u, 0x5eull, 0x0ull);
    {   /* 00736179 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073617au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073617a RET */
}
void fn_0073672a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073672au, 6u, 0xafdd2c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdd2cu));  /* 0073672a MOV dword ptr [ECX],0xafdd2c */
    s3_instruction(c, 0x00736730u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00736730 RET */
}
void fn_00736753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00736753u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00736753 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736757u, 6u, 0xbf68440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6844u);  /* 00736757 MOV ECX,dword ptr [0xbf6844] */
    s3_instruction(c, 0x0073675du, 5u, 0xa7e8ull, 0x0ull);
    {   /* 0073675d CALL 0x736809 */
        c->r[4] -= 4; wr32(c->r[4], 0x736762u);
        recomp_call(c, 0x736809u);
    }
    s3_verify_return(c, 0x00736762u);
    s3_instruction(c, 0x00736762u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00736762 RET */
}
void fn_00736865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00736865u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00736865 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736869u, 6u, 0xbf68340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6834u);  /* 00736869 MOV ECX,dword ptr [0xbf6834] */
    s3_instruction(c, 0x0073686fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0073686f CALL 0x736875 */
        c->r[4] -= 4; wr32(c->r[4], 0x736874u);
        recomp_call(c, 0x736875u);
    }
    s3_verify_return(c, 0x00736874u);
    s3_instruction(c, 0x00736874u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00736874 RET */
}
void fn_00737e9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737e9du, 6u, 0xafdd3c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdd3cu));  /* 00737e9d MOV dword ptr [ECX],0xafdd3c */
    s3_instruction(c, 0x00737ea3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737ea3 RET */
}
void fn_00737f95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737f95u, 6u, 0xafdd2401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdd24u));  /* 00737f95 MOV dword ptr [ECX],0xafdd24 */
    s3_instruction(c, 0x00737f9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737f9b RET */
}
void fn_0073989f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073989fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0073989f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007398a3u, 6u, 0xbf68200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6820u);  /* 007398a3 MOV ECX,dword ptr [0xbf6820] */
    s3_instruction(c, 0x007398a9u, 5u, 0x1e8ull, 0x0ull);
    {   /* 007398a9 CALL 0x7398af */
        c->r[4] -= 4; wr32(c->r[4], 0x7398aeu);
        recomp_call(c, 0x7398afu);
    }
    s3_verify_return(c, 0x007398aeu);
    s3_instruction(c, 0x007398aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007398ae RET */
}
void fn_0073999f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073999fu, 6u, 0xafdd4801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdd48u));  /* 0073999f MOV dword ptr [ECX],0xafdd48 */
    s3_instruction(c, 0x007399a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007399a5 RET */
}
void fn_0073b2fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b2fau, 1u, 0x56ull, 0x0ull);
    {   /* 0073b2fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b2fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073b2fb MOV ESI,ECX */
    s3_instruction(c, 0x0073b2fdu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0073b2fd CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0073b301u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073b30e; }  /* 0073b301 JE 0x73b30e */
    s3_instruction(c, 0x0073b303u, 2u, 0x6aull, 0x0ull);
    {   /* 0073b303 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b305u, 5u, 0xf9e8ull, 0x0ull);
    {   /* 0073b305 CALL 0x73b403 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b30au);
        recomp_call(c, 0x73b403u);
    }
    s3_verify_return(c, 0x0073b30au);
    s3_instruction(c, 0x0073b30au, 4u, 0x46683ull, 0x0ull);
    {   /* 0073b30a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073b30e: ;
    s3_instruction(c, 0x0073b30eu, 1u, 0x5eull, 0x0ull);
    {   /* 0073b30e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b30fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073b30f RET */
}
void fn_0073b7c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b7c5u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0073b7c5 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b7c9u, 6u, 0xbf67a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a4u);  /* 0073b7c9 MOV ECX,dword ptr [0xbf67a4] */
    s3_instruction(c, 0x0073b7cfu, 5u, 0x46e8ull, 0x0ull);
    {   /* 0073b7cf CALL 0x73b81a */
        c->r[4] -= 4; wr32(c->r[4], 0x73b7d4u);
        recomp_call(c, 0x73b81au);
    }
    s3_verify_return(c, 0x0073b7d4u);
    s3_instruction(c, 0x0073b7d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073b7d4 RET */
}
void fn_0073b80a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b80au, 4u, 0x42474ffull, 0x0ull);
    {   /* 0073b80a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b80eu, 6u, 0xbf67a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a0u);  /* 0073b80e MOV ECX,dword ptr [0xbf67a0] */
    s3_instruction(c, 0x0073b814u, 5u, 0x28e8ull, 0x0ull);
    {   /* 0073b814 CALL 0x73b841 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b819u);
        recomp_call(c, 0x73b841u);
    }
    s3_verify_return(c, 0x0073b819u);
    s3_instruction(c, 0x0073b819u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073b819 RET */
}
void fn_0073c5fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c5feu, 6u, 0xafdd7801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdd78u));  /* 0073c5fe MOV dword ptr [ECX],0xafdd78 */
    s3_instruction(c, 0x0073c604u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c604 RET */
}
void fn_0073c649(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c649u, 6u, 0xafdd8401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdd84u));  /* 0073c649 MOV dword ptr [ECX],0xafdd84 */
    s3_instruction(c, 0x0073c64fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c64f RET */
}
void fn_0073c70a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c70au, 6u, 0xafdd6401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdd64u));  /* 0073c70a MOV dword ptr [ECX],0xafdd64 */
    s3_instruction(c, 0x0073c710u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c710 RET */
}
void fn_00747b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747b39u, 7u, 0xbed7702583ull, 0x0ull);
    {   /* 00747b39 AND dword ptr [0xbed770],0x0 */
        uint32_t ad_ = 0xbed770u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747b40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00747b40 RET */
}
void fn_00747b41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747b41u, 5u, 0x74e9ull, 0x0ull);
    c->eip = 0x747b41u; recomp_jump(c, 0x747bbau); return;  /* 00747b41 JMP 0x747bba */
}
void fn_0074df3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074df3bu, 7u, 0xbec1f82583ull, 0x0ull);
    {   /* 0074df3b AND dword ptr [0xbec1f8],0x0 */
        uint32_t ad_ = 0xbec1f8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074df42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074df42 RET */
}
void fn_0074df49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074df49u, 1u, 0x56ull, 0x0ull);
    {   /* 0074df49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074df4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074df4a MOV ESI,ECX */
    s3_instruction(c, 0x0074df4cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0074df4c CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0074df50u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074df5d; }  /* 0074df50 JE 0x74df5d */
    s3_instruction(c, 0x0074df52u, 2u, 0x6aull, 0x0ull);
    {   /* 0074df52 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074df54u, 5u, 0x16de8ull, 0x0ull);
    {   /* 0074df54 CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74df59u);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x0074df59u);
    s3_instruction(c, 0x0074df59u, 4u, 0x46683ull, 0x0ull);
    {   /* 0074df59 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074df5d: ;
    s3_instruction(c, 0x0074df5du, 1u, 0x5eull, 0x0ull);
    {   /* 0074df5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074df5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074df5e RET */
}
void fn_0074dfbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074dfbdu, 6u, 0xafdef401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdef4u));  /* 0074dfbd MOV dword ptr [ECX],0xafdef4 */
    s3_instruction(c, 0x0074dfc3u, 5u, 0x2c7e9ull, 0x0ull);
    c->eip = 0x74dfc3u; recomp_jump(c, 0x74e28fu); return;  /* 0074dfc3 JMP 0x74e28f */
}
void fn_0074dfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074dfc8u, 6u, 0xafdef001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafdef0u));  /* 0074dfc8 MOV dword ptr [ECX],0xafdef0 */
    s3_instruction(c, 0x0074dfceu, 5u, 0x4a0e9ull, 0x0ull);
    c->eip = 0x74dfceu; recomp_jump(c, 0x74e473u); return;  /* 0074dfce JMP 0x74e473 */
}
void fn_0074fcd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074fcd3u, 6u, 0xafe06801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe068u));  /* 0074fcd3 MOV dword ptr [ECX],0xafe068 */
    s3_instruction(c, 0x0074fcd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074fcd9 RET */
}
void fn_0074fcda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074fcdau, 5u, 0x70e9ull, 0x0ull);
    c->eip = 0x74fcdau; recomp_jump(c, 0x74fd4fu); return;  /* 0074fcda JMP 0x74fd4f */
}
void fn_00751708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751708u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00751708 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075170cu, 6u, 0xbf68e80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e8u);  /* 0075170c MOV ECX,dword ptr [0xbf68e8] */
    s3_instruction(c, 0x00751712u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00751712 CALL 0x751718 */
        c->r[4] -= 4; wr32(c->r[4], 0x751717u);
        recomp_call(c, 0x751718u);
    }
    s3_verify_return(c, 0x00751717u);
    s3_instruction(c, 0x00751717u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00751717 RET */
}
void fn_00751774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751774u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00751774 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751778u, 6u, 0xbf68e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e4u);  /* 00751778 MOV ECX,dword ptr [0xbf68e4] */
    s3_instruction(c, 0x0075177eu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0075177e CALL 0x751784 */
        c->r[4] -= 4; wr32(c->r[4], 0x751783u);
        recomp_call(c, 0x751784u);
    }
    s3_verify_return(c, 0x00751783u);
    s3_instruction(c, 0x00751783u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00751783 RET */
}
void fn_007518fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007518fdu, 6u, 0xafe08001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe080u));  /* 007518fd MOV dword ptr [ECX],0xafe080 */
    s3_instruction(c, 0x00751903u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00751903 RET */
}
void fn_00757686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757686u, 5u, 0x8be9ull, 0x0ull);
    c->eip = 0x757686u; recomp_jump(c, 0x757716u); return;  /* 00757686 JMP 0x757716 */
}
void fn_00766a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766a77u, 1u, 0x56ull, 0x0ull);
    {   /* 00766a77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766a78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00766a78 MOV ESI,ECX */
    s3_instruction(c, 0x00766a7au, 4u, 0x47e83ull, 0x0ull);
    {   /* 00766a7a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00766a7eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766a8b; }  /* 00766a7e JE 0x766a8b */
    s3_instruction(c, 0x00766a80u, 2u, 0x6aull, 0x0ull);
    {   /* 00766a80 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766a82u, 5u, 0x2e4e8ull, 0x0ull);
    {   /* 00766a82 CALL 0x766d6b */
        c->r[4] -= 4; wr32(c->r[4], 0x766a87u);
        recomp_call(c, 0x766d6bu);
    }
    s3_verify_return(c, 0x00766a87u);
    s3_instruction(c, 0x00766a87u, 4u, 0x46683ull, 0x0ull);
    {   /* 00766a87 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00766a8b: ;
    s3_instruction(c, 0x00766a8bu, 1u, 0x5eull, 0x0ull);
    {   /* 00766a8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00766a8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766a8c RET */
}
void fn_00766a8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766a8du, 1u, 0x56ull, 0x0ull);
    {   /* 00766a8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766a8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00766a8e MOV ESI,ECX */
    s3_instruction(c, 0x00766a90u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00766a90 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00766a94u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766aa1; }  /* 00766a94 JE 0x766aa1 */
    s3_instruction(c, 0x00766a96u, 2u, 0x6aull, 0x0ull);
    {   /* 00766a96 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766a98u, 5u, 0x2fde8ull, 0x0ull);
    {   /* 00766a98 CALL 0x766d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x766a9du);
        recomp_call(c, 0x766d9au);
    }
    s3_verify_return(c, 0x00766a9du);
    s3_instruction(c, 0x00766a9du, 4u, 0x46683ull, 0x0ull);
    {   /* 00766a9d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00766aa1: ;
    s3_instruction(c, 0x00766aa1u, 1u, 0x5eull, 0x0ull);
    {   /* 00766aa1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00766aa2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766aa2 RET */
}
void fn_00766aa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766aa7u, 1u, 0x56ull, 0x0ull);
    {   /* 00766aa7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766aa8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00766aa8 MOV ESI,ECX */
    s3_instruction(c, 0x00766aaau, 4u, 0x47e83ull, 0x0ull);
    {   /* 00766aaa CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00766aaeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766abb; }  /* 00766aae JE 0x766abb */
    s3_instruction(c, 0x00766ab0u, 2u, 0x6aull, 0x0ull);
    {   /* 00766ab0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766ab2u, 5u, 0x312e8ull, 0x0ull);
    {   /* 00766ab2 CALL 0x766dc9 */
        c->r[4] -= 4; wr32(c->r[4], 0x766ab7u);
        recomp_call(c, 0x766dc9u);
    }
    s3_verify_return(c, 0x00766ab7u);
    s3_instruction(c, 0x00766ab7u, 4u, 0x46683ull, 0x0ull);
    {   /* 00766ab7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00766abb: ;
    s3_instruction(c, 0x00766abbu, 1u, 0x5eull, 0x0ull);
    {   /* 00766abb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00766abcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766abc RET */
}
void fn_00766ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766ac1u, 1u, 0x56ull, 0x0ull);
    {   /* 00766ac1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766ac2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00766ac2 MOV ESI,ECX */
    s3_instruction(c, 0x00766ac4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00766ac4 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00766ac8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766ad5; }  /* 00766ac8 JE 0x766ad5 */
    s3_instruction(c, 0x00766acau, 2u, 0x6aull, 0x0ull);
    {   /* 00766aca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766accu, 5u, 0x327e8ull, 0x0ull);
    {   /* 00766acc CALL 0x766df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x766ad1u);
        recomp_call(c, 0x766df8u);
    }
    s3_verify_return(c, 0x00766ad1u);
    s3_instruction(c, 0x00766ad1u, 4u, 0x46683ull, 0x0ull);
    {   /* 00766ad1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00766ad5: ;
    s3_instruction(c, 0x00766ad5u, 1u, 0x5eull, 0x0ull);
    {   /* 00766ad5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00766ad6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766ad6 RET */
}
void fn_00766adb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766adbu, 1u, 0x56ull, 0x0ull);
    {   /* 00766adb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766adcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00766adc MOV ESI,ECX */
    s3_instruction(c, 0x00766adeu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00766ade CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00766ae2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766aef; }  /* 00766ae2 JE 0x766aef */
    s3_instruction(c, 0x00766ae4u, 2u, 0x6aull, 0x0ull);
    {   /* 00766ae4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766ae6u, 5u, 0x33ce8ull, 0x0ull);
    {   /* 00766ae6 CALL 0x766e27 */
        c->r[4] -= 4; wr32(c->r[4], 0x766aebu);
        recomp_call(c, 0x766e27u);
    }
    s3_verify_return(c, 0x00766aebu);
    s3_instruction(c, 0x00766aebu, 4u, 0x46683ull, 0x0ull);
    {   /* 00766aeb AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00766aef: ;
    s3_instruction(c, 0x00766aefu, 1u, 0x5eull, 0x0ull);
    {   /* 00766aef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00766af0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766af0 RET */
}
void fn_00766af5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766af5u, 1u, 0x56ull, 0x0ull);
    {   /* 00766af5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766af6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00766af6 MOV ESI,ECX */
    s3_instruction(c, 0x00766af8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00766af8 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00766afcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766b09; }  /* 00766afc JE 0x766b09 */
    s3_instruction(c, 0x00766afeu, 2u, 0x6aull, 0x0ull);
    {   /* 00766afe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766b00u, 5u, 0x351e8ull, 0x0ull);
    {   /* 00766b00 CALL 0x766e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x766b05u);
        recomp_call(c, 0x766e56u);
    }
    s3_verify_return(c, 0x00766b05u);
    s3_instruction(c, 0x00766b05u, 4u, 0x46683ull, 0x0ull);
    {   /* 00766b05 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00766b09: ;
    s3_instruction(c, 0x00766b09u, 1u, 0x5eull, 0x0ull);
    {   /* 00766b09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00766b0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766b0a RET */
}
void fn_00767b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767b80u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00767b80 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767b84u, 6u, 0xbf679c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf679cu);  /* 00767b84 MOV ECX,dword ptr [0xbf679c] */
    s3_instruction(c, 0x00767b8au, 5u, 0x1e4e8ull, 0x0ull);
    {   /* 00767b8a CALL 0x767d73 */
        c->r[4] -= 4; wr32(c->r[4], 0x767b8fu);
        recomp_call(c, 0x767d73u);
    }
    s3_verify_return(c, 0x00767b8fu);
    s3_instruction(c, 0x00767b8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00767b8f RET */
}
void fn_00767bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767bc5u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00767bc5 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767bc9u, 6u, 0xbf67980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6798u);  /* 00767bc9 MOV ECX,dword ptr [0xbf6798] */
    s3_instruction(c, 0x00767bcfu, 5u, 0x1c6e8ull, 0x0ull);
    {   /* 00767bcf CALL 0x767d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x767bd4u);
        recomp_call(c, 0x767d9au);
    }
    s3_verify_return(c, 0x00767bd4u);
    s3_instruction(c, 0x00767bd4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00767bd4 RET */
}
void fn_00767c0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767c0au, 4u, 0x42474ffull, 0x0ull);
    {   /* 00767c0a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767c0eu, 6u, 0xbf67940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6794u);  /* 00767c0e MOV ECX,dword ptr [0xbf6794] */
    s3_instruction(c, 0x00767c14u, 5u, 0x1a8e8ull, 0x0ull);
    {   /* 00767c14 CALL 0x767dc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x767c19u);
        recomp_call(c, 0x767dc1u);
    }
    s3_verify_return(c, 0x00767c19u);
    s3_instruction(c, 0x00767c19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00767c19 RET */
}
void fn_00767c4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767c4fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00767c4f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767c53u, 6u, 0xbf67900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6790u);  /* 00767c53 MOV ECX,dword ptr [0xbf6790] */
    s3_instruction(c, 0x00767c59u, 5u, 0x18ae8ull, 0x0ull);
    {   /* 00767c59 CALL 0x767de8 */
        c->r[4] -= 4; wr32(c->r[4], 0x767c5eu);
        recomp_call(c, 0x767de8u);
    }
    s3_verify_return(c, 0x00767c5eu);
    s3_instruction(c, 0x00767c5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00767c5e RET */
}
void fn_00767c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767c94u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00767c94 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767c98u, 6u, 0xbf678c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf678cu);  /* 00767c98 MOV ECX,dword ptr [0xbf678c] */
    s3_instruction(c, 0x00767c9eu, 5u, 0x16ce8ull, 0x0ull);
    {   /* 00767c9e CALL 0x767e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x767ca3u);
        recomp_call(c, 0x767e0fu);
    }
    s3_verify_return(c, 0x00767ca3u);
    s3_instruction(c, 0x00767ca3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00767ca3 RET */
}
void fn_00767cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767cd9u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00767cd9 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767cddu, 6u, 0xbf67880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6788u);  /* 00767cdd MOV ECX,dword ptr [0xbf6788] */
    s3_instruction(c, 0x00767ce3u, 5u, 0x14ee8ull, 0x0ull);
    {   /* 00767ce3 CALL 0x767e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x767ce8u);
        recomp_call(c, 0x767e36u);
    }
    s3_verify_return(c, 0x00767ce8u);
    s3_instruction(c, 0x00767ce8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00767ce8 RET */
}
void fn_00767d1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767d1eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00767d1e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767d22u, 6u, 0xbf67840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6784u);  /* 00767d22 MOV ECX,dword ptr [0xbf6784] */
    s3_instruction(c, 0x00767d28u, 5u, 0x130e8ull, 0x0ull);
    {   /* 00767d28 CALL 0x767e5d */
        c->r[4] -= 4; wr32(c->r[4], 0x767d2du);
        recomp_call(c, 0x767e5du);
    }
    s3_verify_return(c, 0x00767d2du);
    s3_instruction(c, 0x00767d2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00767d2d RET */
}
void fn_00767d63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767d63u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00767d63 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767d67u, 6u, 0xbf67c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67c4u);  /* 00767d67 MOV ECX,dword ptr [0xbf67c4] */
    s3_instruction(c, 0x00767d6du, 5u, 0x112e8ull, 0x0ull);
    {   /* 00767d6d CALL 0x767e84 */
        c->r[4] -= 4; wr32(c->r[4], 0x767d72u);
        recomp_call(c, 0x767e84u);
    }
    s3_verify_return(c, 0x00767d72u);
    s3_instruction(c, 0x00767d72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00767d72 RET */
}
void fn_00768e6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00768e6au, 6u, 0xafe3e401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe3e4u));  /* 00768e6a MOV dword ptr [ECX],0xafe3e4 */
    s3_instruction(c, 0x00768e70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00768e70 RET */
}
void fn_007691ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007691cau, 6u, 0xafe43c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe43cu));  /* 007691ca MOV dword ptr [ECX],0xafe43c */
    s3_instruction(c, 0x007691d0u, 5u, 0x26e9ull, 0x0ull);
    c->eip = 0x7691d0u; recomp_jump(c, 0x7691fbu); return;  /* 007691d0 JMP 0x7691fb */
}
void fn_0076955d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076955du, 6u, 0xafe3f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe3f0u));  /* 0076955d MOV dword ptr [ECX],0xafe3f0 */
    s3_instruction(c, 0x00769563u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769563 RET */
}
void fn_007695f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007695f2u, 6u, 0xafe3fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe3fcu));  /* 007695f2 MOV dword ptr [ECX],0xafe3fc */
    s3_instruction(c, 0x007695f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007695f8 RET */
}
void fn_00769652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769652u, 6u, 0xafe40801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe408u));  /* 00769652 MOV dword ptr [ECX],0xafe408 */
    s3_instruction(c, 0x00769658u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769658 RET */
}
void fn_007696b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007696b2u, 6u, 0xafe41401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe414u));  /* 007696b2 MOV dword ptr [ECX],0xafe414 */
    s3_instruction(c, 0x007696b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007696b8 RET */
}
void fn_00769713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769713u, 6u, 0xafe42001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe420u));  /* 00769713 MOV dword ptr [ECX],0xafe420 */
    s3_instruction(c, 0x00769719u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769719 RET */
}
void fn_0076975e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076975eu, 6u, 0xafe42c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe42cu));  /* 0076975e MOV dword ptr [ECX],0xafe42c */
    s3_instruction(c, 0x00769764u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769764 RET */
}
void fn_00769791(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769791u, 5u, 0x5ece9ull, 0x0ull);
    c->eip = 0x769791u; recomp_jump(c, 0x769d82u); return;  /* 00769791 JMP 0x769d82 */
}
void fn_00769796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769796u, 5u, 0x764e9ull, 0x0ull);
    c->eip = 0x769796u; recomp_jump(c, 0x769effu); return;  /* 00769796 JMP 0x769eff */
}
void fn_0076979b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076979bu, 5u, 0x7a1e9ull, 0x0ull);
    c->eip = 0x76979bu; recomp_jump(c, 0x769f41u); return;  /* 0076979b JMP 0x769f41 */
}
void fn_007697a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007697a0u, 5u, 0xffffd857e9ull, 0x0ull);
    c->eip = 0x7697a0u; recomp_jump(c, 0x766ffcu); return;  /* 007697a0 JMP 0x766ffc */
}
void fn_00769af2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769af2u, 6u, 0xafe38c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe38cu));  /* 00769af2 MOV dword ptr [ECX],0xafe38c */
    s3_instruction(c, 0x00769af8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769af8 RET */
}
void fn_00769b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769b39u, 6u, 0xafe39401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe394u));  /* 00769b39 MOV dword ptr [ECX],0xafe394 */
    s3_instruction(c, 0x00769b3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769b3f RET */
}
void fn_00769b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769b80u, 6u, 0xafe39c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe39cu));  /* 00769b80 MOV dword ptr [ECX],0xafe39c */
    s3_instruction(c, 0x00769b86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769b86 RET */
}
void fn_00769bc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769bc7u, 6u, 0xafe3a401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe3a4u));  /* 00769bc7 MOV dword ptr [ECX],0xafe3a4 */
    s3_instruction(c, 0x00769bcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769bcd RET */
}
void fn_00769c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769c0eu, 6u, 0xafe3ac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe3acu));  /* 00769c0e MOV dword ptr [ECX],0xafe3ac */
    s3_instruction(c, 0x00769c14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769c14 RET */
}
void fn_00769c55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769c55u, 6u, 0xafe3b401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe3b4u));  /* 00769c55 MOV dword ptr [ECX],0xafe3b4 */
    s3_instruction(c, 0x00769c5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769c5b RET */
}
void fn_00769c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769c9cu, 6u, 0xafe3bc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe3bcu));  /* 00769c9c MOV dword ptr [ECX],0xafe3bc */
    s3_instruction(c, 0x00769ca2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769ca2 RET */
}
void fn_0076b226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b226u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0076b226 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b22au, 6u, 0xbf6ac80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac8u);  /* 0076b22a MOV ECX,dword ptr [0xbf6ac8] */
    s3_instruction(c, 0x0076b230u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0076b230 CALL 0x76b236 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b235u);
        recomp_call(c, 0x76b236u);
    }
    s3_verify_return(c, 0x0076b235u);
    s3_instruction(c, 0x0076b235u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076b235 RET */
}
void fn_0076c71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c71cu, 5u, 0x60e9ull, 0x0ull);
    c->eip = 0x76c71cu; recomp_jump(c, 0x76c781u); return;  /* 0076c71c JMP 0x76c781 */
}
void fn_007706fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007706fau, 5u, 0x49e9ull, 0x0ull);
    c->eip = 0x7706fau; recomp_jump(c, 0x770748u); return;  /* 007706fa JMP 0x770748 */
}
void fn_00776a39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00776a39u, 1u, 0x56ull, 0x0ull);
    {   /* 00776a39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a3au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00776a3a MOV ESI,ECX */
    s3_instruction(c, 0x00776a3cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00776a3c CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00776a40u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776a4d; }  /* 00776a40 JE 0x776a4d */
    s3_instruction(c, 0x00776a42u, 2u, 0x6aull, 0x0ull);
    {   /* 00776a42 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a44u, 5u, 0xffcb21fbe8ull, 0x0ull);
    {   /* 00776a44 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x776a49u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00776a49u);
    s3_instruction(c, 0x00776a49u, 4u, 0x46683ull, 0x0ull);
    {   /* 00776a49 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00776a4d: ;
    s3_instruction(c, 0x00776a4du, 1u, 0x5eull, 0x0ull);
    {   /* 00776a4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00776a4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00776a4e RET */
}
void fn_00777611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00777611u, 5u, 0x33e9ull, 0x0ull);
    c->eip = 0x777611u; recomp_jump(c, 0x777649u); return;  /* 00777611 JMP 0x777649 */
}
void fn_007776e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007776e4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 007776e4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007776e8u, 6u, 0xbf6ad40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ad4u);  /* 007776e8 MOV ECX,dword ptr [0xbf6ad4] */
    s3_instruction(c, 0x007776eeu, 5u, 0x1e8ull, 0x0ull);
    {   /* 007776ee CALL 0x7776f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7776f3u);
        recomp_call(c, 0x7776f4u);
    }
    s3_verify_return(c, 0x007776f3u);
    s3_instruction(c, 0x007776f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007776f3 RET */
}
void fn_00778e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00778e4au, 6u, 0xafe5b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe5b8u));  /* 00778e4a MOV dword ptr [ECX],0xafe5b8 */
    s3_instruction(c, 0x00778e50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00778e50 RET */
}
void fn_0079569a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079569au, 6u, 0xafe9ac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe9acu));  /* 0079569a MOV dword ptr [ECX],0xafe9ac */
    s3_instruction(c, 0x007956a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007956a0 RET */
}
void fn_00795db2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795db2u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00795db2 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795db6u, 6u, 0xbf6acc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6accu);  /* 00795db6 MOV ECX,dword ptr [0xbf6acc] */
    s3_instruction(c, 0x00795dbcu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00795dbc CALL 0x795dc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x795dc1u);
        recomp_call(c, 0x795dc2u);
    }
    s3_verify_return(c, 0x00795dc1u);
    s3_instruction(c, 0x00795dc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00795dc1 RET */
}
void fn_0079ba9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079ba9au, 5u, 0x42e9ull, 0x0ull);
    c->eip = 0x79ba9au; recomp_jump(c, 0x79bae1u); return;  /* 0079ba9a JMP 0x79bae1 */
}
void fn_0079eb1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079eb1fu, 2u, 0x6aull, 0x0ull);
    {   /* 0079eb1f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079eb21u, 5u, 0xbf0d1068ull, 0x0ull);
    {   /* 0079eb21 PUSH 0xbf0d10 */
        uint32_t v_ = 0xbf0d10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079eb26u, 6u, 0xaf01d815ffull, 0x0ull);
    {   /* 0079eb26 CALL dword ptr [0xaf01d8] */
        uint32_t t_ = rd32(0xaf01d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x79eb2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079eb2cu);
    s3_instruction(c, 0x0079eb2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079eb2c RET */
}
void fn_0079eb2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079eb2du, 5u, 0x5e9ull, 0x0ull);
    c->eip = 0x79eb2du; recomp_jump(c, 0x79eb37u); return;  /* 0079eb2d JMP 0x79eb37 */
}
void fn_0079eb32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079eb32u, 5u, 0x5ee9ull, 0x0ull);
    c->eip = 0x79eb32u; recomp_jump(c, 0x79eb95u); return;  /* 0079eb32 JMP 0x79eb95 */
}
void fn_0079f873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079f873u, 5u, 0xffc89479e9ull, 0x0ull);
    c->eip = 0x79f873u; recomp_jump(c, 0x428cf1u); return;  /* 0079f873 JMP 0x428cf1 */
}
void fn_007a31a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a31a5u, 6u, 0xb372bc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb372bcu));  /* 007a31a5 MOV dword ptr [ECX],0xb372bc */
    s3_instruction(c, 0x007a31abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a31ab RET */
}
void fn_007a3351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a3351u, 1u, 0x56ull, 0x0ull);
    {   /* 007a3351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3352u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a3352 MOV ESI,ECX */
    s3_instruction(c, 0x007a3354u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 007a3354 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007a3357u, 2u, 0xc985ull, 0x0ull);
    {   /* 007a3357 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3359u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a3364; }  /* 007a3359 JE 0x7a3364 */
    s3_instruction(c, 0x007a335bu, 5u, 0xffc5fb45e8ull, 0x0ull);
    {   /* 007a335b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3360u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007a3360u);
    s3_instruction(c, 0x007a3360u, 4u, 0x86683ull, 0x0ull);
    {   /* 007a3360 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a3364: ;
    s3_instruction(c, 0x007a3364u, 1u, 0x5eull, 0x0ull);
    {   /* 007a3364 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a3365u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a3365 RET */
}
void fn_007a95e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a95e4u, 6u, 0xb372b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb372b8u));  /* 007a95e4 MOV dword ptr [ECX],0xb372b8 */
    s3_instruction(c, 0x007a95eau, 5u, 0x1e9e9ull, 0x0ull);
    c->eip = 0x7a95eau; recomp_jump(c, 0x7a97d8u); return;  /* 007a95ea JMP 0x7a97d8 */
}
void fn_007a95ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a95efu, 5u, 0xffd5934de9ull, 0x0ull);
    c->eip = 0x7a95efu; recomp_jump(c, 0x502941u); return;  /* 007a95ef JMP 0x502941 */
}
void fn_007a95f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a95f4u, 5u, 0x219e9ull, 0x0ull);
    c->eip = 0x7a95f4u; recomp_jump(c, 0x7a9812u); return;  /* 007a95f4 JMP 0x7a9812 */
}
void fn_007ac903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ac903u, 4u, 0x42474ffull, 0x0ull);
    {   /* 007ac903 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac907u, 6u, 0xbf67c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67c0u);  /* 007ac907 MOV ECX,dword ptr [0xbf67c0] */
    s3_instruction(c, 0x007ac90du, 5u, 0x1e8ull, 0x0ull);
    {   /* 007ac90d CALL 0x7ac913 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ac912u);
        recomp_call(c, 0x7ac913u);
    }
    s3_verify_return(c, 0x007ac912u);
    s3_instruction(c, 0x007ac912u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ac912 RET */
}
void fn_007ac9f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ac9f7u, 6u, 0xb372f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb372f8u));  /* 007ac9f7 MOV dword ptr [ECX],0xb372f8 */
    s3_instruction(c, 0x007ac9fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ac9fd RET */
}
void fn_007ad659(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ad659u, 1u, 0x56ull, 0x0ull);
    {   /* 007ad659 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad65au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ad65a MOV ESI,ECX */
    s3_instruction(c, 0x007ad65cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 007ad65c CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x007ad660u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ad66d; }  /* 007ad660 JE 0x7ad66d */
    s3_instruction(c, 0x007ad662u, 2u, 0x6aull, 0x0ull);
    {   /* 007ad662 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad664u, 5u, 0xffffbfb6e8ull, 0x0ull);
    {   /* 007ad664 CALL 0x7a961f */
        c->r[4] -= 4; wr32(c->r[4], 0x7ad669u);
        recomp_call(c, 0x7a961fu);
    }
    s3_verify_return(c, 0x007ad669u);
    s3_instruction(c, 0x007ad669u, 4u, 0x46683ull, 0x0ull);
    {   /* 007ad669 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ad66d: ;
    s3_instruction(c, 0x007ad66du, 1u, 0x5eull, 0x0ull);
    {   /* 007ad66d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ad66eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ad66e RET */
}
void fn_007aec07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aec07u, 6u, 0xb3731801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb37318u));  /* 007aec07 MOV dword ptr [ECX],0xb37318 */
    s3_instruction(c, 0x007aec0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007aec0d RET */
}
void fn_007b0004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0004u, 1u, 0x56ull, 0x0ull);
    {   /* 007b0004 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0005u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b0005 MOV ESI,ECX */
    s3_instruction(c, 0x007b0007u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007b0007 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x007b000bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b0018; }  /* 007b000b JE 0x7b0018 */
    s3_instruction(c, 0x007b000du, 2u, 0x6aull, 0x0ull);
    {   /* 007b000d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b000fu, 5u, 0x6ee8ull, 0x0ull);
    {   /* 007b000f CALL 0x7b0082 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0014u);
        recomp_call(c, 0x7b0082u);
    }
    s3_verify_return(c, 0x007b0014u);
    s3_instruction(c, 0x007b0014u, 4u, 0x46683ull, 0x0ull);
    {   /* 007b0014 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b0018: ;
    s3_instruction(c, 0x007b0018u, 1u, 0x5eull, 0x0ull);
    {   /* 007b0018 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b0019u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b0019 RET */
}
void fn_007b0f5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0f5au, 6u, 0xb3735401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb37354u));  /* 007b0f5a MOV dword ptr [ECX],0xb37354 */
    s3_instruction(c, 0x007b0f60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b0f60 RET */
}
void fn_007b49ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b49ffu, 1u, 0x56ull, 0x0ull);
    {   /* 007b49ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b4a00u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b4a00 MOV ESI,ECX */
    s3_instruction(c, 0x007b4a02u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007b4a02 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x007b4a06u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b4a13; }  /* 007b4a06 JE 0x7b4a13 */
    s3_instruction(c, 0x007b4a08u, 2u, 0x6aull, 0x0ull);
    {   /* 007b4a08 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b4a0au, 5u, 0xe5e8ull, 0x0ull);
    {   /* 007b4a0a CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b4a0fu);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b4a0fu);
    s3_instruction(c, 0x007b4a0fu, 4u, 0x46683ull, 0x0ull);
    {   /* 007b4a0f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b4a13: ;
    s3_instruction(c, 0x007b4a13u, 1u, 0x5eull, 0x0ull);
    {   /* 007b4a13 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b4a14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b4a14 RET */
}
void fn_007b4a8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b4a8fu, 1u, 0x56ull, 0x0ull);
    {   /* 007b4a8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b4a90u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b4a90 MOV ESI,ECX */
    s3_instruction(c, 0x007b4a92u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007b4a92 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x007b4a96u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b4aa3; }  /* 007b4a96 JE 0x7b4aa3 */
    s3_instruction(c, 0x007b4a98u, 2u, 0x6aull, 0x0ull);
    {   /* 007b4a98 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b4a9au, 5u, 0x83e8ull, 0x0ull);
    {   /* 007b4a9a CALL 0x7b4b22 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b4a9fu);
        recomp_call(c, 0x7b4b22u);
    }
    s3_verify_return(c, 0x007b4a9fu);
    s3_instruction(c, 0x007b4a9fu, 4u, 0x46683ull, 0x0ull);
    {   /* 007b4a9f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b4aa3: ;
    s3_instruction(c, 0x007b4aa3u, 1u, 0x5eull, 0x0ull);
    {   /* 007b4aa3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b4aa4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b4aa4 RET */
}
void fn_007b6edf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b6edfu, 4u, 0x42474ffull, 0x0ull);
    {   /* 007b6edf PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6ee3u, 6u, 0xbf6a1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a1cu);  /* 007b6ee3 MOV ECX,dword ptr [0xbf6a1c] */
    s3_instruction(c, 0x007b6ee9u, 5u, 0x1e8ull, 0x0ull);
    {   /* 007b6ee9 CALL 0x7b6eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6eeeu);
        recomp_call(c, 0x7b6eefu);
    }
    s3_verify_return(c, 0x007b6eeeu);
    s3_instruction(c, 0x007b6eeeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b6eee RET */
}
void fn_007b6fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b6fdfu, 6u, 0xb3739801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb37398u));  /* 007b6fdf MOV dword ptr [ECX],0xb37398 */
    s3_instruction(c, 0x007b6fe5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b6fe5 RET */
}
void fn_007be622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be622u, 1u, 0x56ull, 0x0ull);
    {   /* 007be622 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be623u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be623 MOV ESI,ECX */
    s3_instruction(c, 0x007be625u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007be625 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x007be629u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be636; }  /* 007be629 JE 0x7be636 */
    s3_instruction(c, 0x007be62bu, 2u, 0x6aull, 0x0ull);
    {   /* 007be62b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be62du, 5u, 0xd8e8ull, 0x0ull);
    {   /* 007be62d CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7be632u);
        recomp_call(c, 0x7be70au);
    }
    s3_verify_return(c, 0x007be632u);
    s3_instruction(c, 0x007be632u, 4u, 0x46683ull, 0x0ull);
    {   /* 007be632 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007be636: ;
    s3_instruction(c, 0x007be636u, 1u, 0x5eull, 0x0ull);
    {   /* 007be636 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be637u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007be637 RET */
}
void fn_007bea91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bea91u, 4u, 0x42474ffull, 0x0ull);
    {   /* 007bea91 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bea95u, 6u, 0xbf682c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf682cu);  /* 007bea95 MOV ECX,dword ptr [0xbf682c] */
    s3_instruction(c, 0x007bea9bu, 5u, 0x1e8ull, 0x0ull);
    {   /* 007bea9b CALL 0x7beaa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7beaa0u);
        recomp_call(c, 0x7beaa1u);
    }
    s3_verify_return(c, 0x007beaa0u);
    s3_instruction(c, 0x007beaa0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007beaa0 RET */
}
void fn_007c0081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c0081u, 6u, 0xb373d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb373d8u));  /* 007c0081 MOV dword ptr [ECX],0xb373d8 */
    s3_instruction(c, 0x007c0087u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c0087 RET */
}
void fn_007c0129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c0129u, 6u, 0xb373cc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb373ccu));  /* 007c0129 MOV dword ptr [ECX],0xb373cc */
    s3_instruction(c, 0x007c012fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c012f RET */
}
void fn_007c1a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1a9du, 4u, 0x42474ffull, 0x0ull);
    {   /* 007c1a9d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1aa1u, 6u, 0xbf68180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6818u);  /* 007c1aa1 MOV ECX,dword ptr [0xbf6818] */
    s3_instruction(c, 0x007c1aa7u, 5u, 0x1e8ull, 0x0ull);
    {   /* 007c1aa7 CALL 0x7c1aad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1aacu);
        recomp_call(c, 0x7c1aadu);
    }
    s3_verify_return(c, 0x007c1aacu);
    s3_instruction(c, 0x007c1aacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c1aac RET */
}
void fn_007c1b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1b9du, 6u, 0xb373e401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb373e4u));  /* 007c1b9d MOV dword ptr [ECX],0xb373e4 */
    s3_instruction(c, 0x007c1ba3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c1ba3 RET */
}
void fn_007c915b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c915bu, 5u, 0x42e9ull, 0x0ull);
    c->eip = 0x7c915bu; recomp_jump(c, 0x7c91a2u); return;  /* 007c915b JMP 0x7c91a2 */
}
void fn_007d02e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d02e4u, 6u, 0xb3766801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb37668u));  /* 007d02e4 MOV dword ptr [ECX],0xb37668 */
    s3_instruction(c, 0x007d02eau, 5u, 0x2c2e9ull, 0x0ull);
    c->eip = 0x7d02eau; recomp_jump(c, 0x7d05b1u); return;  /* 007d02ea JMP 0x7d05b1 */
}
void fn_007d02ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d02efu, 7u, 0xbf0db82583ull, 0x0ull);
    {   /* 007d02ef AND dword ptr [0xbf0db8],0x0 */
        uint32_t ad_ = 0xbf0db8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d02f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d02f6 RET */
}
void fn_007d02f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d02f7u, 7u, 0xbf0dbc2583ull, 0x0ull);
    {   /* 007d02f7 AND dword ptr [0xbf0dbc],0x0 */
        uint32_t ad_ = 0xbf0dbcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d02feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d02fe RET */
}
void fn_007d02ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d02ffu, 7u, 0xbe791c2583ull, 0x0ull);
    {   /* 007d02ff AND dword ptr [0xbe791c],0x0 */
        uint32_t ad_ = 0xbe791cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0306u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0306 RET */
}
void fn_007d030d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d030du, 5u, 0x140e9ull, 0x0ull);
    c->eip = 0x7d030du; recomp_jump(c, 0x7d0452u); return;  /* 007d030d JMP 0x7d0452 */
}
void fn_007d035b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d035bu, 5u, 0x108e9ull, 0x0ull);
    c->eip = 0x7d035bu; recomp_jump(c, 0x7d0468u); return;  /* 007d035b JMP 0x7d0468 */
}
void fn_007d7aa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7aa9u, 6u, 0xb3778801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb37788u));  /* 007d7aa9 MOV dword ptr [ECX],0xb37788 */
    s3_instruction(c, 0x007d7aafu, 5u, 0x1eae9ull, 0x0ull);
    c->eip = 0x7d7aafu; recomp_jump(c, 0x7d7c9eu); return;  /* 007d7aaf JMP 0x7d7c9e */
}
void fn_007daa10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007daa10u, 4u, 0x42474ffull, 0x0ull);
    {   /* 007daa10 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daa14u, 6u, 0xbf68140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6814u);  /* 007daa14 MOV ECX,dword ptr [0xbf6814] */
    s3_instruction(c, 0x007daa1au, 5u, 0x1e8ull, 0x0ull);
    {   /* 007daa1a CALL 0x7daa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7daa1fu);
        recomp_call(c, 0x7daa20u);
    }
    s3_verify_return(c, 0x007daa1fu);
    s3_instruction(c, 0x007daa1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007daa1f RET */
}
void fn_007f26f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f26f0u, 7u, 0xbf0df42583ull, 0x0ull);
    {   /* 007f26f0 AND dword ptr [0xbf0df4],0x0 */
        uint32_t ad_ = 0xbf0df4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f26f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f26f7 RET */
}
void fn_007f26f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f26f8u, 5u, 0x1dde9ull, 0x0ull);
    c->eip = 0x7f26f8u; recomp_jump(c, 0x7f28dau); return;  /* 007f26f8 JMP 0x7f28da */
}
void fn_007f26fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f26fdu, 5u, 0x29ae9ull, 0x0ull);
    c->eip = 0x7f26fdu; recomp_jump(c, 0x7f299cu); return;  /* 007f26fd JMP 0x7f299c */
}
void fn_007f2702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2702u, 7u, 0xbf0df82583ull, 0x0ull);
    {   /* 007f2702 AND dword ptr [0xbf0df8],0x0 */
        uint32_t ad_ = 0xbf0df8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2709u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2709 RET */
}
void fn_007f270a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f270au, 7u, 0xbf0dfc2583ull, 0x0ull);
    {   /* 007f270a AND dword ptr [0xbf0dfc],0x0 */
        uint32_t ad_ = 0xbf0dfcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2711u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2711 RET */
}
void fn_007f2712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2712u, 7u, 0xbf0e002583ull, 0x0ull);
    {   /* 007f2712 AND dword ptr [0xbf0e00],0x0 */
        uint32_t ad_ = 0xbf0e00u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2719u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2719 RET */
}
void fn_007f271a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f271au, 7u, 0xbf0e042583ull, 0x0ull);
    {   /* 007f271a AND dword ptr [0xbf0e04],0x0 */
        uint32_t ad_ = 0xbf0e04u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2721u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2721 RET */
}
void fn_007f2722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2722u, 7u, 0xbec3602583ull, 0x0ull);
    {   /* 007f2722 AND dword ptr [0xbec360],0x0 */
        uint32_t ad_ = 0xbec360u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2729u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2729 RET */
}
void fn_007f272a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f272au, 7u, 0xbec3642583ull, 0x0ull);
    {   /* 007f272a AND dword ptr [0xbec364],0x0 */
        uint32_t ad_ = 0xbec364u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2731u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2731 RET */
}
void fn_007f2732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2732u, 7u, 0xbf0e082583ull, 0x0ull);
    {   /* 007f2732 AND dword ptr [0xbf0e08],0x0 */
        uint32_t ad_ = 0xbf0e08u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2739u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2739 RET */
}
void fn_007f273a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f273au, 7u, 0xbf0e0c2583ull, 0x0ull);
    {   /* 007f273a AND dword ptr [0xbf0e0c],0x0 */
        uint32_t ad_ = 0xbf0e0cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2741u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2741 RET */
}
void fn_007f2742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2742u, 5u, 0x27e9ull, 0x0ull);
    c->eip = 0x7f2742u; recomp_jump(c, 0x7f276eu); return;  /* 007f2742 JMP 0x7f276e */
}
void fn_007f2747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2747u, 5u, 0x55e9ull, 0x0ull);
    c->eip = 0x7f2747u; recomp_jump(c, 0x7f27a1u); return;  /* 007f2747 JMP 0x7f27a1 */
}
void fn_007f274c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f274cu, 5u, 0x83e9ull, 0x0ull);
    c->eip = 0x7f274cu; recomp_jump(c, 0x7f27d4u); return;  /* 007f274c JMP 0x7f27d4 */
}
void fn_007faab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007faab2u, 7u, 0xbf0e1c2583ull, 0x0ull);
    {   /* 007faab2 AND dword ptr [0xbf0e1c],0x0 */
        uint32_t ad_ = 0xbf0e1cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007faab9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007faab9 RET */
}
void fn_00801a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801a96u, 7u, 0xbf0e542583ull, 0x0ull);
    {   /* 00801a96 AND dword ptr [0xbf0e54],0x0 */
        uint32_t ad_ = 0xbf0e54u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801a9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00801a9d RET */
}
void fn_00801a9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801a9eu, 7u, 0xbed6482583ull, 0x0ull);
    {   /* 00801a9e AND dword ptr [0xbed648],0x0 */
        uint32_t ad_ = 0xbed648u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801aa5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00801aa5 RET */
}
void fn_00801aa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801aa6u, 7u, 0xbed64c2583ull, 0x0ull);
    {   /* 00801aa6 AND dword ptr [0xbed64c],0x0 */
        uint32_t ad_ = 0xbed64cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801aadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00801aad RET */
}
void fn_00801aae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801aaeu, 5u, 0x9fe9ull, 0x0ull);
    c->eip = 0x801aaeu; recomp_jump(c, 0x801b52u); return;  /* 00801aae JMP 0x801b52 */
}
void fn_00801af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801af8u, 5u, 0x6be9ull, 0x0ull);
    c->eip = 0x801af8u; recomp_jump(c, 0x801b68u); return;  /* 00801af8 JMP 0x801b68 */
}
void fn_00801b42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801b42u, 5u, 0x37e9ull, 0x0ull);
    c->eip = 0x801b42u; recomp_jump(c, 0x801b7eu); return;  /* 00801b42 JMP 0x801b7e */
}
void fn_0080656e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080656eu, 7u, 0xbedef82583ull, 0x0ull);
    {   /* 0080656e AND dword ptr [0xbedef8],0x0 */
        uint32_t ad_ = 0xbedef8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00806575u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00806575 RET */
}
void fn_0080c3a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c3a7u, 7u, 0xbf0e682583ull, 0x0ull);
    {   /* 0080c3a7 AND dword ptr [0xbf0e68],0x0 */
        uint32_t ad_ = 0xbf0e68u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c3aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080c3ae RET */
}
void fn_0080c3af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c3afu, 7u, 0xbf0e6c2583ull, 0x0ull);
    {   /* 0080c3af AND dword ptr [0xbf0e6c],0x0 */
        uint32_t ad_ = 0xbf0e6cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c3b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080c3b6 RET */
}
void fn_0080c46f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c46fu, 6u, 0xb38d9001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb38d90u));  /* 0080c46f MOV dword ptr [ECX],0xb38d90 */
    s3_instruction(c, 0x0080c475u, 5u, 0x382e9ull, 0x0ull);
    c->eip = 0x80c475u; recomp_jump(c, 0x80c7fcu); return;  /* 0080c475 JMP 0x80c7fc */
}
void fn_0080c47a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c47au, 6u, 0xb38d9401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb38d94u));  /* 0080c47a MOV dword ptr [ECX],0xb38d94 */
    s3_instruction(c, 0x0080c480u, 5u, 0x51ee9ull, 0x0ull);
    c->eip = 0x80c480u; recomp_jump(c, 0x80c9a3u); return;  /* 0080c480 JMP 0x80c9a3 */
}
void fn_0080dd8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080dd8fu, 6u, 0xb38db401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb38db4u));  /* 0080dd8f MOV dword ptr [ECX],0xb38db4 */
    s3_instruction(c, 0x0080dd95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080dd95 RET */
}
void fn_0080fa71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080fa71u, 5u, 0xade9ull, 0x0ull);
    c->eip = 0x80fa71u; recomp_jump(c, 0x80fb23u); return;  /* 0080fa71 JMP 0x80fb23 */
}
void fn_008173d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008173d3u, 7u, 0xbf0e942583ull, 0x0ull);
    {   /* 008173d3 AND dword ptr [0xbf0e94],0x0 */
        uint32_t ad_ = 0xbf0e94u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008173dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008173da RET */
}
void fn_008173f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008173f2u, 1u, 0x56ull, 0x0ull);
    {   /* 008173f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008173f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008173f3 MOV ESI,ECX */
    s3_instruction(c, 0x008173f5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008173f5 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008173f9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00817406; }  /* 008173f9 JE 0x817406 */
    s3_instruction(c, 0x008173fbu, 2u, 0x6aull, 0x0ull);
    {   /* 008173fb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008173fdu, 5u, 0x1e9e8ull, 0x0ull);
    {   /* 008173fd CALL 0x8175eb */
        c->r[4] -= 4; wr32(c->r[4], 0x817402u);
        recomp_call(c, 0x8175ebu);
    }
    s3_verify_return(c, 0x00817402u);
    s3_instruction(c, 0x00817402u, 4u, 0x46683ull, 0x0ull);
    {   /* 00817402 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00817406: ;
    s3_instruction(c, 0x00817406u, 1u, 0x5eull, 0x0ull);
    {   /* 00817406 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00817407u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00817407 RET */
}
void fn_00817449(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00817449u, 5u, 0x2f3e9ull, 0x0ull);
    c->eip = 0x817449u; recomp_jump(c, 0x817741u); return;  /* 00817449 JMP 0x817741 */
}
void fn_00817465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00817465u, 1u, 0x56ull, 0x0ull);
    {   /* 00817465 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00817466u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00817466 MOV ESI,ECX */
    s3_instruction(c, 0x00817468u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00817468 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0081746cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00817479; }  /* 0081746c JE 0x817479 */
    s3_instruction(c, 0x0081746eu, 2u, 0x6aull, 0x0ull);
    {   /* 0081746e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00817470u, 5u, 0x1a4e8ull, 0x0ull);
    {   /* 00817470 CALL 0x817619 */
        c->r[4] -= 4; wr32(c->r[4], 0x817475u);
        recomp_call(c, 0x817619u);
    }
    s3_verify_return(c, 0x00817475u);
    s3_instruction(c, 0x00817475u, 4u, 0x46683ull, 0x0ull);
    {   /* 00817475 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00817479: ;
    s3_instruction(c, 0x00817479u, 1u, 0x5eull, 0x0ull);
    {   /* 00817479 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081747au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0081747a RET */
}
void fn_008174c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008174c0u, 1u, 0x56ull, 0x0ull);
    {   /* 008174c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008174c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008174c1 MOV ESI,ECX */
    s3_instruction(c, 0x008174c3u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008174c3 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008174c7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008174d4; }  /* 008174c7 JE 0x8174d4 */
    s3_instruction(c, 0x008174c9u, 2u, 0x6aull, 0x0ull);
    {   /* 008174c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008174cbu, 5u, 0x177e8ull, 0x0ull);
    {   /* 008174cb CALL 0x817647 */
        c->r[4] -= 4; wr32(c->r[4], 0x8174d0u);
        recomp_call(c, 0x817647u);
    }
    s3_verify_return(c, 0x008174d0u);
    s3_instruction(c, 0x008174d0u, 4u, 0x46683ull, 0x0ull);
    {   /* 008174d0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008174d4: ;
    s3_instruction(c, 0x008174d4u, 1u, 0x5eull, 0x0ull);
    {   /* 008174d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008174d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008174d5 RET */
}
void fn_0081f187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081f187u, 7u, 0xbed6542583ull, 0x0ull);
    {   /* 0081f187 AND dword ptr [0xbed654],0x0 */
        uint32_t ad_ = 0xbed654u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081f18eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0081f18e RET */
}
void fn_0081f18f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081f18fu, 5u, 0x45e9ull, 0x0ull);
    c->eip = 0x81f18fu; recomp_jump(c, 0x81f1d9u); return;  /* 0081f18f JMP 0x81f1d9 */
}
void fn_008277fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008277feu, 6u, 0xb3925001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39250u));  /* 008277fe MOV dword ptr [ECX],0xb39250 */
    s3_instruction(c, 0x00827804u, 5u, 0xffdc18a3e9ull, 0x0ull);
    c->eip = 0x827804u; recomp_jump(c, 0x5e90acu); return;  /* 00827804 JMP 0x5e90ac */
}
void fn_00827809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00827809u, 7u, 0xbf0ed82583ull, 0x0ull);
    {   /* 00827809 AND dword ptr [0xbf0ed8],0x0 */
        uint32_t ad_ = 0xbf0ed8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00827810u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00827810 RET */
}
void fn_0082df34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082df34u, 5u, 0x45e9ull, 0x0ull);
    c->eip = 0x82df34u; recomp_jump(c, 0x82df7eu); return;  /* 0082df34 JMP 0x82df7e */
}
void fn_00836d6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00836d6bu, 7u, 0xbed6502583ull, 0x0ull);
    {   /* 00836d6b AND dword ptr [0xbed650],0x0 */
        uint32_t ad_ = 0xbed650u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00836d72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00836d72 RET */
}
void fn_00836dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00836dc0u, 5u, 0x22e9ull, 0x0ull);
    c->eip = 0x836dc0u; recomp_jump(c, 0x836de7u); return;  /* 00836dc0 JMP 0x836de7 */
}
void fn_00836dc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00836dc5u, 5u, 0x50e9ull, 0x0ull);
    c->eip = 0x836dc5u; recomp_jump(c, 0x836e1au); return;  /* 00836dc5 JMP 0x836e1a */
}
void fn_0083a72a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083a72au, 7u, 0xbf0f0c2583ull, 0x0ull);
    {   /* 0083a72a AND dword ptr [0xbf0f0c],0x0 */
        uint32_t ad_ = 0xbf0f0cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a731u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083a731 RET */
}
void fn_00845563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00845563u, 7u, 0xbf0f3c2583ull, 0x0ull);
    {   /* 00845563 AND dword ptr [0xbf0f3c],0x0 */
        uint32_t ad_ = 0xbf0f3cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084556au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084556a RET */
}
void fn_0084556b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084556bu, 5u, 0x106e9ull, 0x0ull);
    c->eip = 0x84556bu; recomp_jump(c, 0x845676u); return;  /* 0084556b JMP 0x845676 */
}
void fn_008455a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008455a2u, 1u, 0x56ull, 0x0ull);
    {   /* 008455a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008455a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008455a3 MOV ESI,ECX */
    s3_instruction(c, 0x008455a5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008455a5 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008455a9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008455b6; }  /* 008455a9 JE 0x8455b6 */
    s3_instruction(c, 0x008455abu, 2u, 0x6aull, 0x0ull);
    {   /* 008455ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008455adu, 5u, 0x1bce8ull, 0x0ull);
    {   /* 008455ad CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x8455b2u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x008455b2u);
    s3_instruction(c, 0x008455b2u, 4u, 0x46683ull, 0x0ull);
    {   /* 008455b2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008455b6: ;
    s3_instruction(c, 0x008455b6u, 1u, 0x5eull, 0x0ull);
    {   /* 008455b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008455b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008455b7 RET */
}
void fn_008455eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008455ebu, 7u, 0xbf0f402583ull, 0x0ull);
    {   /* 008455eb AND dword ptr [0xbf0f40],0x0 */
        uint32_t ad_ = 0xbf0f40u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008455f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008455f2 RET */
}
void fn_008455fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008455feu, 5u, 0xefe9ull, 0x0ull);
    c->eip = 0x8455feu; recomp_jump(c, 0x8456f2u); return;  /* 008455fe JMP 0x8456f2 */
}
void fn_00845654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00845654u, 5u, 0xafe9ull, 0x0ull);
    c->eip = 0x845654u; recomp_jump(c, 0x845708u); return;  /* 00845654 JMP 0x845708 */
}
void fn_008459fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008459fau, 4u, 0x42474ffull, 0x0ull);
    {   /* 008459fa PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008459feu, 6u, 0xbf66d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d8u);  /* 008459fe MOV ECX,dword ptr [0xbf66d8] */
    s3_instruction(c, 0x00845a04u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00845a04 CALL 0x845a0a */
        c->r[4] -= 4; wr32(c->r[4], 0x845a09u);
        recomp_call(c, 0x845a0au);
    }
    s3_verify_return(c, 0x00845a09u);
    s3_instruction(c, 0x00845a09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00845a09 RET */
}
void fn_0084755c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084755cu, 6u, 0xb39b0001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39b00u));  /* 0084755c MOV dword ptr [ECX],0xb39b00 */
    s3_instruction(c, 0x00847562u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00847562 RET */
}
void fn_0084af9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084af9du, 7u, 0xbf0f442583ull, 0x0ull);
    {   /* 0084af9d AND dword ptr [0xbf0f44],0x0 */
        uint32_t ad_ = 0xbf0f44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084afa4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084afa4 RET */
}
void fn_0084afa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084afa5u, 7u, 0xbf0f482583ull, 0x0ull);
    {   /* 0084afa5 AND dword ptr [0xbf0f48],0x0 */
        uint32_t ad_ = 0xbf0f48u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084afacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084afac RET */
}
void fn_00851f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851f41u, 7u, 0xbf0f542583ull, 0x0ull);
    {   /* 00851f41 AND dword ptr [0xbf0f54],0x0 */
        uint32_t ad_ = 0xbf0f54u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851f48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851f48 RET */
}
void fn_00851f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851f4fu, 5u, 0xe9ull, 0x0ull);
    c->eip = 0x851f4fu; recomp_jump(c, 0x851f54u); return;  /* 00851f4f JMP 0x851f54 */
}
void fn_0085bc5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bc5eu, 6u, 0xb39d6401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39d64u));  /* 0085bc5e MOV dword ptr [ECX],0xb39d64 */
    s3_instruction(c, 0x0085bc64u, 5u, 0x9ae9ull, 0x0ull);
    c->eip = 0x85bc64u; recomp_jump(c, 0x85bd03u); return;  /* 0085bc64 JMP 0x85bd03 */
}
void fn_0085bc69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bc69u, 7u, 0xbed7882583ull, 0x0ull);
    {   /* 0085bc69 AND dword ptr [0xbed788],0x0 */
        uint32_t ad_ = 0xbed788u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bc70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085bc70 RET */
}
void fn_0085bc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bc7cu, 6u, 0xb39d6001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39d60u));  /* 0085bc7c MOV dword ptr [ECX],0xb39d60 */
    s3_instruction(c, 0x0085bc82u, 5u, 0x28ee9ull, 0x0ull);
    c->eip = 0x85bc82u; recomp_jump(c, 0x85bf15u); return;  /* 0085bc82 JMP 0x85bf15 */
}
void fn_0085d83a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085d83au, 6u, 0xb39d6c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39d6cu));  /* 0085d83a MOV dword ptr [ECX],0xb39d6c */
    s3_instruction(c, 0x0085d840u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085d840 RET */
}
void fn_00867c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867c20u, 7u, 0xbf0f782583ull, 0x0ull);
    {   /* 00867c20 AND dword ptr [0xbf0f78],0x0 */
        uint32_t ad_ = 0xbf0f78u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867c27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867c27 RET */
}
void fn_00867c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867c28u, 5u, 0x73be9ull, 0x0ull);
    c->eip = 0x867c28u; recomp_jump(c, 0x868368u); return;  /* 00867c28 JMP 0x868368 */
}
void fn_00867c2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867c2du, 5u, 0x800e9ull, 0x0ull);
    c->eip = 0x867c2du; recomp_jump(c, 0x868432u); return;  /* 00867c2d JMP 0x868432 */
}
void fn_00867c32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867c32u, 5u, 0x8c5e9ull, 0x0ull);
    c->eip = 0x867c32u; recomp_jump(c, 0x8684fcu); return;  /* 00867c32 JMP 0x8684fc */
}
void fn_00867c37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867c37u, 5u, 0x168e9ull, 0x0ull);
    c->eip = 0x867c37u; recomp_jump(c, 0x867da4u); return;  /* 00867c37 JMP 0x867da4 */
}
void fn_00867c81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867c81u, 5u, 0x134e9ull, 0x0ull);
    c->eip = 0x867c81u; recomp_jump(c, 0x867dbau); return;  /* 00867c81 JMP 0x867dba */
}
void fn_00867cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867cd6u, 1u, 0x56ull, 0x0ull);
    {   /* 00867cd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867cd7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867cd7 MOV ESI,ECX */
    s3_instruction(c, 0x00867cd9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00867cd9 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00867cddu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867cea; }  /* 00867cdd JE 0x867cea */
    s3_instruction(c, 0x00867cdfu, 2u, 0x6aull, 0x0ull);
    {   /* 00867cdf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ce1u, 5u, 0x401e8ull, 0x0ull);
    {   /* 00867ce1 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x867ce6u);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x00867ce6u);
    s3_instruction(c, 0x00867ce6u, 4u, 0x46683ull, 0x0ull);
    {   /* 00867ce6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867cea: ;
    s3_instruction(c, 0x00867ceau, 1u, 0x5eull, 0x0ull);
    {   /* 00867cea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867cebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867ceb RET */
}
void fn_00867cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867cf0u, 6u, 0xb39fe001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39fe0u));  /* 00867cf0 MOV dword ptr [ECX],0xb39fe0 */
    s3_instruction(c, 0x00867cf6u, 5u, 0x9d3e9ull, 0x0ull);
    c->eip = 0x867cf6u; recomp_jump(c, 0x8686ceu); return;  /* 00867cf6 JMP 0x8686ce */
}
void fn_00867d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867d14u, 5u, 0x16fe9ull, 0x0ull);
    c->eip = 0x867d14u; recomp_jump(c, 0x867e88u); return;  /* 00867d14 JMP 0x867e88 */
}
void fn_00867d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867d19u, 5u, 0xa5ae9ull, 0x0ull);
    c->eip = 0x867d19u; recomp_jump(c, 0x868778u); return;  /* 00867d19 JMP 0x868778 */
}
void fn_00867d1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867d1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00867d1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d1fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867d1f MOV ESI,ECX */
    s3_instruction(c, 0x00867d21u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00867d21 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00867d25u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867d32; }  /* 00867d25 JE 0x867d32 */
    s3_instruction(c, 0x00867d27u, 2u, 0x6aull, 0x0ull);
    {   /* 00867d27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d29u, 5u, 0x437e8ull, 0x0ull);
    {   /* 00867d29 CALL 0x868165 */
        c->r[4] -= 4; wr32(c->r[4], 0x867d2eu);
        recomp_call(c, 0x868165u);
    }
    s3_verify_return(c, 0x00867d2eu);
    s3_instruction(c, 0x00867d2eu, 4u, 0x46683ull, 0x0ull);
    {   /* 00867d2e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867d32: ;
    s3_instruction(c, 0x00867d32u, 1u, 0x5eull, 0x0ull);
    {   /* 00867d32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867d33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867d33 RET */
}
void fn_00867d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867d40u, 5u, 0xb6fe9ull, 0x0ull);
    c->eip = 0x867d40u; recomp_jump(c, 0x8688b4u); return;  /* 00867d40 JMP 0x8688b4 */
}
void fn_00867d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867d45u, 1u, 0x56ull, 0x0ull);
    {   /* 00867d45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d46u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867d46 MOV ESI,ECX */
    s3_instruction(c, 0x00867d48u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00867d48 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00867d4cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867d59; }  /* 00867d4c JE 0x867d59 */
    s3_instruction(c, 0x00867d4eu, 2u, 0x6aull, 0x0ull);
    {   /* 00867d4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d50u, 5u, 0x43ee8ull, 0x0ull);
    {   /* 00867d50 CALL 0x868193 */
        c->r[4] -= 4; wr32(c->r[4], 0x867d55u);
        recomp_call(c, 0x868193u);
    }
    s3_verify_return(c, 0x00867d55u);
    s3_instruction(c, 0x00867d55u, 4u, 0x46683ull, 0x0ull);
    {   /* 00867d55 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867d59: ;
    s3_instruction(c, 0x00867d59u, 1u, 0x5eull, 0x0ull);
    {   /* 00867d59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867d5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867d5a RET */
}
void fn_00867d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867d5fu, 5u, 0xc8ce9ull, 0x0ull);
    c->eip = 0x867d5fu; recomp_jump(c, 0x8689f0u); return;  /* 00867d5f JMP 0x8689f0 */
}
void fn_00867d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867d64u, 1u, 0x56ull, 0x0ull);
    {   /* 00867d64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d65u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867d65 MOV ESI,ECX */
    s3_instruction(c, 0x00867d67u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00867d67 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00867d6bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867d78; }  /* 00867d6b JE 0x867d78 */
    s3_instruction(c, 0x00867d6du, 2u, 0x6aull, 0x0ull);
    {   /* 00867d6d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d6fu, 5u, 0x44ee8ull, 0x0ull);
    {   /* 00867d6f CALL 0x8681c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x867d74u);
        recomp_call(c, 0x8681c2u);
    }
    s3_verify_return(c, 0x00867d74u);
    s3_instruction(c, 0x00867d74u, 4u, 0x46683ull, 0x0ull);
    {   /* 00867d74 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867d78: ;
    s3_instruction(c, 0x00867d78u, 1u, 0x5eull, 0x0ull);
    {   /* 00867d78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867d79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867d79 RET */
}
void fn_00868c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868c93u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00868c93 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868c97u, 6u, 0xbf66d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d4u);  /* 00868c97 MOV ECX,dword ptr [0xbf66d4] */
    s3_instruction(c, 0x00868c9du, 5u, 0x37e8ull, 0x0ull);
    {   /* 00868c9d CALL 0x868cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x868ca2u);
        recomp_call(c, 0x868cd9u);
    }
    s3_verify_return(c, 0x00868ca2u);
    s3_instruction(c, 0x00868ca2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00868ca2 RET */
}
void fn_0086a3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a3e4u, 6u, 0xb3a2e801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3a2e8u));  /* 0086a3e4 MOV dword ptr [ECX],0xb3a2e8 */
    s3_instruction(c, 0x0086a3eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086a3ea RET */
}
void fn_0086c823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c823u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0086c823 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c827u, 6u, 0xbf66d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d0u);  /* 0086c827 MOV ECX,dword ptr [0xbf66d0] */
    s3_instruction(c, 0x0086c82du, 5u, 0x1e8ull, 0x0ull);
    {   /* 0086c82d CALL 0x86c833 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c832u);
        recomp_call(c, 0x86c833u);
    }
    s3_verify_return(c, 0x0086c832u);
    s3_instruction(c, 0x0086c832u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c832 RET */
}
void fn_0086c923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c923u, 6u, 0xb3a2fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3a2fcu));  /* 0086c923 MOV dword ptr [ECX],0xb3a2fc */
    s3_instruction(c, 0x0086c929u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c929 RET */
}
void fn_00870a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870a96u, 7u, 0xbf0f7c2583ull, 0x0ull);
    {   /* 00870a96 AND dword ptr [0xbf0f7c],0x0 */
        uint32_t ad_ = 0xbf0f7cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870a9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00870a9d RET */
}
void fn_00870a9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870a9eu, 7u, 0xbed7dc2583ull, 0x0ull);
    {   /* 00870a9e AND dword ptr [0xbed7dc],0x0 */
        uint32_t ad_ = 0xbed7dcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870aa5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00870aa5 RET */
}
void fn_00870aa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870aa6u, 5u, 0x1e1e9ull, 0x0ull);
    c->eip = 0x870aa6u; recomp_jump(c, 0x870c8cu); return;  /* 00870aa6 JMP 0x870c8c */
}
void fn_00870aab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870aabu, 5u, 0x97e9ull, 0x0ull);
    c->eip = 0x870aabu; recomp_jump(c, 0x870b47u); return;  /* 00870aab JMP 0x870b47 */
}
void fn_00879b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879b26u, 7u, 0xbf0fa42583ull, 0x0ull);
    {   /* 00879b26 AND dword ptr [0xbf0fa4],0x0 */
        uint32_t ad_ = 0xbf0fa4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879b2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879b2d RET */
}
void fn_0088124e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088124eu, 5u, 0x888b9068ull, 0x0ull);
    {   /* 0088124e PUSH 0x888b90 */
        uint32_t v_ = 0x888b90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00881253u, 2u, 0x246aull, 0x0ull);
    {   /* 00881253 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00881255u, 2u, 0x86aull, 0x0ull);
    {   /* 00881255 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00881257u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00881257 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0088125au, 1u, 0x51ull, 0x0ull);
    {   /* 0088125a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088125bu, 5u, 0x1dfe38e8ull, 0x0ull);
    {   /* 0088125b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x881260u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00881260u);
    s3_instruction(c, 0x00881260u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00881260 RET */
}
void fn_00888a09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888a09u, 7u, 0xbf0fec2583ull, 0x0ull);
    {   /* 00888a09 AND dword ptr [0xbf0fec],0x0 */
        uint32_t ad_ = 0xbf0fecu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888a10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888a10 RET */
}
void fn_00888a11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888a11u, 5u, 0x2d5e9ull, 0x0ull);
    c->eip = 0x888a11u; recomp_jump(c, 0x888cebu); return;  /* 00888a11 JMP 0x888ceb */
}
void fn_00888a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888a48u, 1u, 0x56ull, 0x0ull);
    {   /* 00888a48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888a49u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00888a49 MOV ESI,ECX */
    s3_instruction(c, 0x00888a4bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00888a4b CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00888a4fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888a5c; }  /* 00888a4f JE 0x888a5c */
    s3_instruction(c, 0x00888a51u, 2u, 0x6aull, 0x0ull);
    {   /* 00888a51 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888a53u, 5u, 0x38be8ull, 0x0ull);
    {   /* 00888a53 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x888a58u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00888a58u);
    s3_instruction(c, 0x00888a58u, 4u, 0x46683ull, 0x0ull);
    {   /* 00888a58 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00888a5c: ;
    s3_instruction(c, 0x00888a5cu, 1u, 0x5eull, 0x0ull);
    {   /* 00888a5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00888a5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888a5d RET */
}
void fn_00888a91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888a91u, 7u, 0xbf0ff02583ull, 0x0ull);
    {   /* 00888a91 AND dword ptr [0xbf0ff0],0x0 */
        uint32_t ad_ = 0xbf0ff0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888a98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888a98 RET */
}
void fn_00888aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888aa4u, 5u, 0x2bee9ull, 0x0ull);
    c->eip = 0x888aa4u; recomp_jump(c, 0x888d67u); return;  /* 00888aa4 JMP 0x888d67 */
}
void fn_00888aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888aeeu, 7u, 0xbf0ff42583ull, 0x0ull);
    {   /* 00888aee AND dword ptr [0xbf0ff4],0x0 */
        uint32_t ad_ = 0xbf0ff4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888af5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888af5 RET */
}
void fn_00888b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888b3bu, 5u, 0x23de9ull, 0x0ull);
    c->eip = 0x888b3bu; recomp_jump(c, 0x888d7du); return;  /* 00888b3b JMP 0x888d7d */
}
void fn_00888b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888b85u, 6u, 0xb3aaac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3aaacu));  /* 00888b85 MOV dword ptr [ECX],0xb3aaac */
    s3_instruction(c, 0x00888b8bu, 5u, 0x67fe9ull, 0x0ull);
    c->eip = 0x888b8bu; recomp_jump(c, 0x88920fu); return;  /* 00888b8b JMP 0x88920f */
}
void fn_008891d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008891d6u, 6u, 0xb3abf401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3abf4u));  /* 008891d6 MOV dword ptr [ECX],0xb3abf4 */
    s3_instruction(c, 0x008891dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008891dc RET */
}
void fn_008891ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008891ffu, 4u, 0x42474ffull, 0x0ull);
    {   /* 008891ff PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889203u, 6u, 0xbf68500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6850u);  /* 00889203 MOV ECX,dword ptr [0xbf6850] */
    s3_instruction(c, 0x00889209u, 5u, 0x144e8ull, 0x0ull);
    {   /* 00889209 CALL 0x889352 */
        c->r[4] -= 4; wr32(c->r[4], 0x88920eu);
        recomp_call(c, 0x889352u);
    }
    s3_verify_return(c, 0x0088920eu);
    s3_instruction(c, 0x0088920eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088920e RET */
}
void fn_008893ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008893aeu, 4u, 0x42474ffull, 0x0ull);
    {   /* 008893ae PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008893b2u, 6u, 0xbf684c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf684cu);  /* 008893b2 MOV ECX,dword ptr [0xbf684c] */
    s3_instruction(c, 0x008893b8u, 5u, 0x1e8ull, 0x0ull);
    {   /* 008893b8 CALL 0x8893be */
        c->r[4] -= 4; wr32(c->r[4], 0x8893bdu);
        recomp_call(c, 0x8893beu);
    }
    s3_verify_return(c, 0x008893bdu);
    s3_instruction(c, 0x008893bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008893bd RET */
}
void fn_0088aecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088aeccu, 6u, 0xb3ac0001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3ac00u));  /* 0088aecc MOV dword ptr [ECX],0xb3ac00 */
    s3_instruction(c, 0x0088aed2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088aed2 RET */
}
void fn_0088f0a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f0a5u, 1u, 0x56ull, 0x0ull);
    {   /* 0088f0a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f0a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088f0a6 MOV ESI,ECX */
    s3_instruction(c, 0x0088f0a8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0088f0a8 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0088f0acu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f0b9; }  /* 0088f0ac JE 0x88f0b9 */
    s3_instruction(c, 0x0088f0aeu, 2u, 0x6aull, 0x0ull);
    {   /* 0088f0ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f0b0u, 5u, 0x11ee8ull, 0x0ull);
    {   /* 0088f0b0 CALL 0x88f1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f0b5u);
        recomp_call(c, 0x88f1d3u);
    }
    s3_verify_return(c, 0x0088f0b5u);
    s3_instruction(c, 0x0088f0b5u, 4u, 0x46683ull, 0x0ull);
    {   /* 0088f0b5 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088f0b9: ;
    s3_instruction(c, 0x0088f0b9u, 1u, 0x5eull, 0x0ull);
    {   /* 0088f0b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f0bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f0ba RET */
}
void fn_0088f106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f106u, 5u, 0xb2e9ull, 0x0ull);
    c->eip = 0x88f106u; recomp_jump(c, 0x88f1bdu); return;  /* 0088f106 JMP 0x88f1bd */
}
void fn_0088f2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f2a4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0088f2a4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f2a8u, 6u, 0xbf67a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a8u);  /* 0088f2a8 MOV ECX,dword ptr [0xbf67a8] */
    s3_instruction(c, 0x0088f2aeu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0088f2ae CALL 0x88f2b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f2b3u);
        recomp_call(c, 0x88f2b4u);
    }
    s3_verify_return(c, 0x0088f2b3u);
    s3_instruction(c, 0x0088f2b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f2b3 RET */
}
void fn_00893a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00893a08u, 6u, 0xb3af3c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3af3cu));  /* 00893a08 MOV dword ptr [ECX],0xb3af3c */
    s3_instruction(c, 0x00893a0eu, 5u, 0x303e9ull, 0x0ull);
    c->eip = 0x893a0eu; recomp_jump(c, 0x893d16u); return;  /* 00893a0e JMP 0x893d16 */
}
void fn_00893a13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00893a13u, 5u, 0xa4e9ull, 0x0ull);
    c->eip = 0x893a13u; recomp_jump(c, 0x893abcu); return;  /* 00893a13 JMP 0x893abc */
}
void fn_00894c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00894c24u, 6u, 0xb3af4401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3af44u));  /* 00894c24 MOV dword ptr [ECX],0xb3af44 */
    s3_instruction(c, 0x00894c2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00894c2a RET */
}
void fn_00898284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00898284u, 7u, 0xbf10282583ull, 0x0ull);
    {   /* 00898284 AND dword ptr [0xbf1028],0x0 */
        uint32_t ad_ = 0xbf1028u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089828bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0089828b RET */
}
void fn_0089ba8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0089ba8cu, 7u, 0xbedcd02583ull, 0x0ull);
    {   /* 0089ba8c AND dword ptr [0xbedcd0],0x0 */
        uint32_t ad_ = 0xbedcd0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089ba93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0089ba93 RET */
}
void fn_008a50eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a50ebu, 7u, 0xbf10482583ull, 0x0ull);
    {   /* 008a50eb AND dword ptr [0xbf1048],0x0 */
        uint32_t ad_ = 0xbf1048u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a50f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a50f2 RET */
}
void fn_008a50f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a50f3u, 7u, 0xbf10502583ull, 0x0ull);
    {   /* 008a50f3 AND dword ptr [0xbf1050],0x0 */
        uint32_t ad_ = 0xbf1050u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a50fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a50fa RET */
}
void fn_008a50fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a50fbu, 7u, 0xbf104c2583ull, 0x0ull);
    {   /* 008a50fb AND dword ptr [0xbf104c],0x0 */
        uint32_t ad_ = 0xbf104cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5102u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a5102 RET */
}
void fn_008a5103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5103u, 7u, 0xbed6202583ull, 0x0ull);
    {   /* 008a5103 AND dword ptr [0xbed620],0x0 */
        uint32_t ad_ = 0xbed620u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a510au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a510a RET */
}
void fn_008a5111(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5111u, 5u, 0x164e9ull, 0x0ull);
    c->eip = 0x8a5111u; recomp_jump(c, 0x8a527au); return;  /* 008a5111 JMP 0x8a527a */
}
void fn_008a515f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a515fu, 5u, 0x12ce9ull, 0x0ull);
    c->eip = 0x8a515fu; recomp_jump(c, 0x8a5290u); return;  /* 008a515f JMP 0x8a5290 */
}
void fn_008a51ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a51adu, 5u, 0xf4e9ull, 0x0ull);
    c->eip = 0x8a51adu; recomp_jump(c, 0x8a52a6u); return;  /* 008a51ad JMP 0x8a52a6 */
}
void fn_008a51fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a51fbu, 6u, 0xb3b49401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3b494u));  /* 008a51fb MOV dword ptr [ECX],0xb3b494 */
    s3_instruction(c, 0x008a5201u, 5u, 0x2e3e9ull, 0x0ull);
    c->eip = 0x8a5201u; recomp_jump(c, 0x8a54e9u); return;  /* 008a5201 JMP 0x8a54e9 */
}
void fn_008a5206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5206u, 5u, 0x36be9ull, 0x0ull);
    c->eip = 0x8a5206u; recomp_jump(c, 0x8a5576u); return;  /* 008a5206 JMP 0x8a5576 */
}
void fn_008a520b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a520bu, 1u, 0x56ull, 0x0ull);
    {   /* 008a520b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a520cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a520c MOV ESI,ECX */
    s3_instruction(c, 0x008a520eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 008a520e CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008a5212u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a521f; }  /* 008a5212 JE 0x8a521f */
    s3_instruction(c, 0x008a5214u, 2u, 0x6aull, 0x0ull);
    {   /* 008a5214 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5216u, 5u, 0x261e8ull, 0x0ull);
    {   /* 008a5216 CALL 0x8a547c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a521bu);
        recomp_call(c, 0x8a547cu);
    }
    s3_verify_return(c, 0x008a521bu);
    s3_instruction(c, 0x008a521bu, 4u, 0x46683ull, 0x0ull);
    {   /* 008a521b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a521f: ;
    s3_instruction(c, 0x008a521fu, 1u, 0x5eull, 0x0ull);
    {   /* 008a521f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a5220u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a5220 RET */
}
void fn_008a8333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a8333u, 4u, 0x42474ffull, 0x0ull);
    {   /* 008a8333 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a8337u, 6u, 0xbf68980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6898u);  /* 008a8337 MOV ECX,dword ptr [0xbf6898] */
    s3_instruction(c, 0x008a833du, 5u, 0x1e8ull, 0x0ull);
    {   /* 008a833d CALL 0x8a8343 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a8342u);
        recomp_call(c, 0x8a8343u);
    }
    s3_verify_return(c, 0x008a8342u);
    s3_instruction(c, 0x008a8342u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a8342 RET */
}
void fn_008a8433(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a8433u, 6u, 0xb3b4a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3b4a0u));  /* 008a8433 MOV dword ptr [ECX],0xb3b4a0 */
    s3_instruction(c, 0x008a8439u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a8439 RET */
}
void fn_008aded2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aded2u, 7u, 0xbed6682583ull, 0x0ull);
    {   /* 008aded2 AND dword ptr [0xbed668],0x0 */
        uint32_t ad_ = 0xbed668u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aded9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008aded9 RET */
}
void fn_008adeda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008adedau, 7u, 0xbf10802583ull, 0x0ull);
    {   /* 008adeda AND dword ptr [0xbf1080],0x0 */
        uint32_t ad_ = 0xbf1080u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008adee1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008adee1 RET */
}
void fn_008adee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008adee2u, 5u, 0x95e9ull, 0x0ull);
    c->eip = 0x8adee2u; recomp_jump(c, 0x8adf7cu); return;  /* 008adee2 JMP 0x8adf7c */
}
void fn_008adf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008adf2cu, 5u, 0x61e9ull, 0x0ull);
    c->eip = 0x8adf2cu; recomp_jump(c, 0x8adf92u); return;  /* 008adf2c JMP 0x8adf92 */
}
void fn_008bd276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008bd276u, 7u, 0xbed6642583ull, 0x0ull);
    {   /* 008bd276 AND dword ptr [0xbed664],0x0 */
        uint32_t ad_ = 0xbed664u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008bd27du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008bd27d RET */
}
void fn_008bd27e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008bd27eu, 7u, 0xbf10a42583ull, 0x0ull);
    {   /* 008bd27e AND dword ptr [0xbf10a4],0x0 */
        uint32_t ad_ = 0xbf10a4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008bd285u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008bd285 RET */
}
void fn_008bd286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008bd286u, 5u, 0x45e9ull, 0x0ull);
    c->eip = 0x8bd286u; recomp_jump(c, 0x8bd2d0u); return;  /* 008bd286 JMP 0x8bd2d0 */
}
void fn_008c144c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c144cu, 5u, 0xe9ull, 0x0ull);
    c->eip = 0x8c144cu; recomp_jump(c, 0x8c1451u); return;  /* 008c144c JMP 0x8c1451 */
}
void fn_008c88a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c88a7u, 7u, 0xbf10c82583ull, 0x0ull);
    {   /* 008c88a7 AND dword ptr [0xbf10c8],0x0 */
        uint32_t ad_ = 0xbf10c8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c88aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c88ae RET */
}
void fn_008c88af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c88afu, 7u, 0xbf10c42583ull, 0x0ull);
    {   /* 008c88af AND dword ptr [0xbf10c4],0x0 */
        uint32_t ad_ = 0xbf10c4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c88b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c88b6 RET */
}
void fn_008c88b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c88b7u, 5u, 0x4ae9ull, 0x0ull);
    c->eip = 0x8c88b7u; recomp_jump(c, 0x8c8906u); return;  /* 008c88b7 JMP 0x8c8906 */
}
void fn_008c8901(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c8901u, 5u, 0xffecbe75e9ull, 0x0ull);
    c->eip = 0x8c8901u; recomp_jump(c, 0x79477bu); return;  /* 008c8901 JMP 0x79477b */
}
void fn_008e0b32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0b32u, 7u, 0xbec2082583ull, 0x0ull);
    {   /* 008e0b32 AND dword ptr [0xbec208],0x0 */
        uint32_t ad_ = 0xbec208u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e0b39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008e0b39 RET */
}
void fn_008e0b3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0b3au, 1u, 0x56ull, 0x0ull);
    {   /* 008e0b3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0b3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008e0b3b MOV ESI,ECX */
    s3_instruction(c, 0x008e0b3du, 4u, 0x47e83ull, 0x0ull);
    {   /* 008e0b3d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008e0b41u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e0b4e; }  /* 008e0b41 JE 0x8e0b4e */
    s3_instruction(c, 0x008e0b43u, 2u, 0x6aull, 0x0ull);
    {   /* 008e0b43 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0b45u, 5u, 0x6ee8ull, 0x0ull);
    {   /* 008e0b45 CALL 0x8e0bb8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0b4au);
        recomp_call(c, 0x8e0bb8u);
    }
    s3_verify_return(c, 0x008e0b4au);
    s3_instruction(c, 0x008e0b4au, 4u, 0x46683ull, 0x0ull);
    {   /* 008e0b4a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008e0b4e: ;
    s3_instruction(c, 0x008e0b4eu, 1u, 0x5eull, 0x0ull);
    {   /* 008e0b4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008e0b4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008e0b4f RET */
}
void fn_008e0b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0b54u, 5u, 0x49e9ull, 0x0ull);
    c->eip = 0x8e0b54u; recomp_jump(c, 0x8e0ba2u); return;  /* 008e0b54 JMP 0x8e0ba2 */
}
void fn_008f9d3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f9d3bu, 6u, 0xb3bcf401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3bcf4u));  /* 008f9d3b MOV dword ptr [ECX],0xb3bcf4 */
    s3_instruction(c, 0x008f9d41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008f9d41 RET */
}
void fn_00904d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904d18u, 7u, 0xbf11642583ull, 0x0ull);
    {   /* 00904d18 AND dword ptr [0xbf1164],0x0 */
        uint32_t ad_ = 0xbf1164u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904d1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904d1f RET */
}
void fn_00904d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904d20u, 7u, 0xbf11682583ull, 0x0ull);
    {   /* 00904d20 AND dword ptr [0xbf1168],0x0 */
        uint32_t ad_ = 0xbf1168u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904d27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904d27 RET */
}
void fn_00904d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904d28u, 5u, 0x228e9ull, 0x0ull);
    c->eip = 0x904d28u; recomp_jump(c, 0x904f55u); return;  /* 00904d28 JMP 0x904f55 */
}
void fn_00904d72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904d72u, 7u, 0xbf116c2583ull, 0x0ull);
    {   /* 00904d72 AND dword ptr [0xbf116c],0x0 */
        uint32_t ad_ = 0xbf116cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904d79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904d79 RET */
}
void fn_00904d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904d7au, 5u, 0x1ece9ull, 0x0ull);
    c->eip = 0x904d7au; recomp_jump(c, 0x904f6bu); return;  /* 00904d7a JMP 0x904f6b */
}
void fn_00904dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904dc4u, 7u, 0xbf11742583ull, 0x0ull);
    {   /* 00904dc4 AND dword ptr [0xbf1174],0x0 */
        uint32_t ad_ = 0xbf1174u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904dcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904dcb RET */
}
void fn_00904dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904dccu, 7u, 0xbf11702583ull, 0x0ull);
    {   /* 00904dcc AND dword ptr [0xbf1170],0x0 */
        uint32_t ad_ = 0xbf1170u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904dd3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904dd3 RET */
}
void fn_00904dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904dd4u, 7u, 0xbedccc2583ull, 0x0ull);
    {   /* 00904dd4 AND dword ptr [0xbedccc],0x0 */
        uint32_t ad_ = 0xbedcccu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904ddbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904ddb RET */
}
void fn_00904e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904e1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00904e1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904e1cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904e1c MOV ESI,ECX */
    s3_instruction(c, 0x00904e1eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00904e1e CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00904e22u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904e2f; }  /* 00904e22 JE 0x904e2f */
    s3_instruction(c, 0x00904e24u, 2u, 0x6aull, 0x0ull);
    {   /* 00904e24 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904e26u, 5u, 0x272e8ull, 0x0ull);
    {   /* 00904e26 CALL 0x90509d */
        c->r[4] -= 4; wr32(c->r[4], 0x904e2bu);
        recomp_call(c, 0x90509du);
    }
    s3_verify_return(c, 0x00904e2bu);
    s3_instruction(c, 0x00904e2bu, 4u, 0x46683ull, 0x0ull);
    {   /* 00904e2b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00904e2f: ;
    s3_instruction(c, 0x00904e2fu, 1u, 0x5eull, 0x0ull);
    {   /* 00904e2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904e30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904e30 RET */
}
void fn_00904e6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904e6au, 5u, 0x112e9ull, 0x0ull);
    c->eip = 0x904e6au; recomp_jump(c, 0x904f81u); return;  /* 00904e6a JMP 0x904f81 */
}
void fn_00904eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904eb8u, 5u, 0xdae9ull, 0x0ull);
    c->eip = 0x904eb8u; recomp_jump(c, 0x904f97u); return;  /* 00904eb8 JMP 0x904f97 */
}
void fn_00904f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904f06u, 5u, 0xa2e9ull, 0x0ull);
    c->eip = 0x904f06u; recomp_jump(c, 0x904fadu); return;  /* 00904f06 JMP 0x904fad */
}
void fn_00904f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904f50u, 5u, 0x2bde9ull, 0x0ull);
    c->eip = 0x904f50u; recomp_jump(c, 0x905212u); return;  /* 00904f50 JMP 0x905212 */
}
void fn_009094f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009094f4u, 5u, 0xffafcde6e9ull, 0x0ull);
    c->eip = 0x9094f4u; recomp_jump(c, 0x4062dfu); return;  /* 009094f4 JMP 0x4062df */
}
void fn_009212b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009212b9u, 5u, 0x28ee9ull, 0x0ull);
    c->eip = 0x9212b9u; recomp_jump(c, 0x92154cu); return;  /* 009212b9 JMP 0x92154c */
}
void fn_009212be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009212beu, 7u, 0xbf11b82583ull, 0x0ull);
    {   /* 009212be AND dword ptr [0xbf11b8],0x0 */
        uint32_t ad_ = 0xbf11b8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009212c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009212c5 RET */
}
void fn_009212c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009212c6u, 7u, 0xbf11bc2583ull, 0x0ull);
    {   /* 009212c6 AND dword ptr [0xbf11bc],0x0 */
        uint32_t ad_ = 0xbf11bcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009212cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009212cd RET */
}
void fn_009212d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009212d4u, 7u, 0xbed7842583ull, 0x0ull);
    {   /* 009212d4 AND dword ptr [0xbed784],0x0 */
        uint32_t ad_ = 0xbed784u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009212dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009212db RET */
}
void fn_009212dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009212dcu, 7u, 0xbf11b42583ull, 0x0ull);
    {   /* 009212dc AND dword ptr [0xbf11b4],0x0 */
        uint32_t ad_ = 0xbf11b4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009212e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009212e3 RET */
}
void fn_00921329(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921329u, 7u, 0xbf11c02583ull, 0x0ull);
    {   /* 00921329 AND dword ptr [0xbf11c0],0x0 */
        uint32_t ad_ = 0xbf11c0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921330u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00921330 RET */
}
void fn_00921331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921331u, 5u, 0x674e9ull, 0x0ull);
    c->eip = 0x921331u; recomp_jump(c, 0x9219aau); return;  /* 00921331 JMP 0x9219aa */
}
void fn_00921336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921336u, 5u, 0xe0e9ull, 0x0ull);
    c->eip = 0x921336u; recomp_jump(c, 0x92141bu); return;  /* 00921336 JMP 0x92141b */
}
void fn_0092a7f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a7f2u, 7u, 0xbf11d02583ull, 0x0ull);
    {   /* 0092a7f2 AND dword ptr [0xbf11d0],0x0 */
        uint32_t ad_ = 0xbf11d0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a7f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092a7f9 RET */
}
void fn_0092e08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e08cu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0092e08c MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0092e08fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e08f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e091u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e099; }  /* 0092e091 JE 0x92e099 */
    s3_instruction(c, 0x0092e093u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e093 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e095u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e096u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e096 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e099u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e099u);
L_0092e099: ;
    s3_instruction(c, 0x0092e099u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e099 RET */
}
void fn_0092e0be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e0beu, 5u, 0x7940c368ull, 0x0ull);
    {   /* 0092e0be PUSH 0x7940c3 */
        uint32_t v_ = 0x7940c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e0c3u, 2u, 0x76aull, 0x0ull);
    {   /* 0092e0c3 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e0c5u, 2u, 0x86aull, 0x0ull);
    {   /* 0092e0c5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e0c7u, 6u, 0xca0c181ull, 0x0ull);
    {   /* 0092e0c7 ADD ECX,0xca0 */
        uint32_t a_ = c->r[1], b_ = 0xca0u;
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
    s3_instruction(c, 0x0092e0cdu, 1u, 0x51ull, 0x0ull);
    {   /* 0092e0cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e0ceu, 5u, 0x132fc5e8ull, 0x0ull);
    {   /* 0092e0ce CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e0d3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0092e0d3u);
    s3_instruction(c, 0x0092e0d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e0d3 RET */
}
void fn_0092e114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e114u, 5u, 0xadb500b8ull, 0x0ull);
    c->r[0] = 0xadb500u;  /* 0092e114 MOV EAX,0xadb500 */
    s3_instruction(c, 0x0092e119u, 5u, 0x132a7ae8ull, 0x0ull);
    {   /* 0092e119 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e11eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092e11eu);
    s3_instruction(c, 0x0092e11eu, 1u, 0x51ull, 0x0ull);
    {   /* 0092e11e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e11fu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e11f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e120u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092e120 MOV ESI,ECX */
    s3_instruction(c, 0x0092e122u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0092e122 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0092e125u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0092e125 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0092e128u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092e128 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e12cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e12c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e12eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e136; }  /* 0092e12e JE 0x92e136 */
    s3_instruction(c, 0x0092e130u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e130 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e132u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e133u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e133 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e136u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e136u);
L_0092e136: ;
    s3_instruction(c, 0x0092e136u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e136 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e13au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092e13a MOV ECX,ESI */
    s3_instruction(c, 0x0092e13cu, 6u, 0xaf6a4406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a44u));  /* 0092e13c MOV dword ptr [ESI],0xaf6a44 */
    s3_instruction(c, 0x0092e142u, 5u, 0xffcc0340e8ull, 0x0ull);
    {   /* 0092e142 CALL 0x5ee487 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e147u);
        recomp_call(c, 0x5ee487u);
    }
    s3_verify_return(c, 0x0092e147u);
    s3_instruction(c, 0x0092e147u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092e147 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092e14au, 1u, 0x5eull, 0x0ull);
    {   /* 0092e14a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092e14bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092e14b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092e152u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092e152 LEAVE */
    s3_instruction(c, 0x0092e153u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e153 RET */
}
void fn_009393ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009393eeu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 009393ee MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x009393f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009393f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009393f3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009393fb; }  /* 009393f3 JE 0x9393fb */
    s3_instruction(c, 0x009393f5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009393f5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009393f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009393f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009393f8u, 3u, 0x851ffull, 0x0ull);
    {   /* 009393f8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9393fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009393fbu);
L_009393fb: ;
    s3_instruction(c, 0x009393fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009393fb RET */
}
void fn_00943763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943763u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00943763 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00943766u, 2u, 0xc085ull, 0x0ull);
    {   /* 00943766 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943768u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943775; }  /* 00943768 JE 0x943775 */
    s3_instruction(c, 0x0094376au, 1u, 0x50ull, 0x0ull);
    {   /* 0094376a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094376bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0094376b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00943770u, 5u, 0xffabfa78e8ull, 0x0ull);
    {   /* 00943770 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x943775u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00943775u);
L_00943775: ;
    s3_instruction(c, 0x00943775u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00943775 RET */
}
void fn_00943776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943776u, 6u, 0xb3cf1001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf10u));  /* 00943776 MOV dword ptr [ECX],0xb3cf10 */
    s3_instruction(c, 0x0094377cu, 5u, 0x7a3e9ull, 0x0ull);
    c->eip = 0x94377cu; recomp_jump(c, 0x943f24u); return;  /* 0094377c JMP 0x943f24 */
}
void fn_00943781(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943781u, 6u, 0xaf6a4401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6a44u));  /* 00943781 MOV dword ptr [ECX],0xaf6a44 */
    s3_instruction(c, 0x00943787u, 5u, 0xffcaacfbe9ull, 0x0ull);
    c->eip = 0x943787u; recomp_jump(c, 0x5ee487u); return;  /* 00943787 JMP 0x5ee487 */
}
void fn_0094378c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094378cu, 5u, 0x826e9ull, 0x0ull);
    c->eip = 0x94378cu; recomp_jump(c, 0x943fb7u); return;  /* 0094378c JMP 0x943fb7 */
}
void fn_00943791(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943791u, 6u, 0xb3cf0c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf0cu));  /* 00943791 MOV dword ptr [ECX],0xb3cf0c */
    s3_instruction(c, 0x00943797u, 5u, 0xa7de9ull, 0x0ull);
    c->eip = 0x943797u; recomp_jump(c, 0x944219u); return;  /* 00943797 JMP 0x944219 */
}
void fn_0094379c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094379cu, 5u, 0xffd2ee2be9ull, 0x0ull);
    c->eip = 0x94379cu; recomp_jump(c, 0x6725ccu); return;  /* 0094379c JMP 0x6725cc */
}
void fn_009437e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009437e6u, 6u, 0xb3cf0801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf08u));  /* 009437e6 MOV dword ptr [ECX],0xb3cf08 */
    s3_instruction(c, 0x009437ecu, 5u, 0xbc9e9ull, 0x0ull);
    c->eip = 0x9437ecu; recomp_jump(c, 0x9443bau); return;  /* 009437ec JMP 0x9443ba */
}
void fn_009437f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009437f1u, 5u, 0x36ae9ull, 0x0ull);
    c->eip = 0x9437f1u; recomp_jump(c, 0x943b60u); return;  /* 009437f1 JMP 0x943b60 */
}
void fn_0094383b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094383bu, 6u, 0xb3cf0401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf04u));  /* 0094383b MOV dword ptr [ECX],0xb3cf04 */
    s3_instruction(c, 0x00943841u, 5u, 0xcfee9ull, 0x0ull);
    c->eip = 0x943841u; recomp_jump(c, 0x944544u); return;  /* 00943841 JMP 0x944544 */
}
void fn_0094386e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094386eu, 6u, 0xb3cf0001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf00u));  /* 0094386e MOV dword ptr [ECX],0xb3cf00 */
    s3_instruction(c, 0x00943874u, 5u, 0xe55e9ull, 0x0ull);
    c->eip = 0x943874u; recomp_jump(c, 0x9446ceu); return;  /* 00943874 JMP 0x9446ce */
}
void fn_00943879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943879u, 5u, 0xe8ae9ull, 0x0ull);
    c->eip = 0x943879u; recomp_jump(c, 0x944708u); return;  /* 00943879 JMP 0x944708 */
}
void fn_0094387e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094387eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094387e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094387fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094387f MOV ESI,ECX */
    s3_instruction(c, 0x00943881u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00943881 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00943885u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943892; }  /* 00943885 JE 0x943892 */
    s3_instruction(c, 0x00943887u, 2u, 0x6aull, 0x0ull);
    {   /* 00943887 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943889u, 5u, 0x419e8ull, 0x0ull);
    {   /* 00943889 CALL 0x943ca7 */
        c->r[4] -= 4; wr32(c->r[4], 0x94388eu);
        recomp_call(c, 0x943ca7u);
    }
    s3_verify_return(c, 0x0094388eu);
    s3_instruction(c, 0x0094388eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0094388e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00943892: ;
    s3_instruction(c, 0x00943892u, 1u, 0x5eull, 0x0ull);
    {   /* 00943892 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00943893u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00943893 RET */
}
void fn_009438dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009438ddu, 5u, 0xffd962b5e9ull, 0x0ull);
    c->eip = 0x9438ddu; recomp_jump(c, 0x6d9b97u); return;  /* 009438dd JMP 0x6d9b97 */
}
void fn_009438e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009438e6u, 5u, 0x339e9ull, 0x0ull);
    c->eip = 0x9438e6u; recomp_jump(c, 0x943c24u); return;  /* 009438e6 JMP 0x943c24 */
}
void fn_0094486d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094486du, 4u, 0x42474ffull, 0x0ull);
    {   /* 0094486d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944871u, 6u, 0xbf66cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66ccu);  /* 00944871 MOV ECX,dword ptr [0xbf66cc] */
    s3_instruction(c, 0x00944877u, 5u, 0x1afe8ull, 0x0ull);
    {   /* 00944877 CALL 0x944a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x94487cu);
        recomp_call(c, 0x944a2bu);
    }
    s3_verify_return(c, 0x0094487cu);
    s3_instruction(c, 0x0094487cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094487c RET */
}
void fn_0094637f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094637fu, 6u, 0xb3d15401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d154u));  /* 0094637f MOV dword ptr [ECX],0xb3d154 */
    s3_instruction(c, 0x00946385u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00946385 RET */
}
void fn_00946444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00946444u, 6u, 0xb3d11c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d11cu));  /* 00946444 MOV dword ptr [ECX],0xb3d11c */
    s3_instruction(c, 0x0094644au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094644a RET */
}
void fn_00948538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948538u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00948538 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094853cu, 6u, 0xbf69bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69bcu);  /* 0094853c MOV ECX,dword ptr [0xbf69bc] */
    s3_instruction(c, 0x00948542u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00948542 CALL 0x948548 */
        c->r[4] -= 4; wr32(c->r[4], 0x948547u);
        recomp_call(c, 0x948548u);
    }
    s3_verify_return(c, 0x00948547u);
    s3_instruction(c, 0x00948547u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948547 RET */
}
void fn_009485a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009485a4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 009485a4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009485a8u, 6u, 0xbf69b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b8u);  /* 009485a8 MOV ECX,dword ptr [0xbf69b8] */
    s3_instruction(c, 0x009485aeu, 5u, 0x1e8ull, 0x0ull);
    {   /* 009485ae CALL 0x9485b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9485b3u);
        recomp_call(c, 0x9485b4u);
    }
    s3_verify_return(c, 0x009485b3u);
    s3_instruction(c, 0x009485b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009485b3 RET */
}
void fn_00948610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948610u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00948610 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948614u, 6u, 0xbf69b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b4u);  /* 00948614 MOV ECX,dword ptr [0xbf69b4] */
    s3_instruction(c, 0x0094861au, 5u, 0x1e8ull, 0x0ull);
    {   /* 0094861a CALL 0x948620 */
        c->r[4] -= 4; wr32(c->r[4], 0x94861fu);
        recomp_call(c, 0x948620u);
    }
    s3_verify_return(c, 0x0094861fu);
    s3_instruction(c, 0x0094861fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094861f RET */
}
void fn_009487ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009487eau, 6u, 0xb3d16001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d160u));  /* 009487ea MOV dword ptr [ECX],0xb3d160 */
    s3_instruction(c, 0x009487f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009487f0 RET */
}
void fn_00948835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948835u, 6u, 0xb3d16c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d16cu));  /* 00948835 MOV dword ptr [ECX],0xb3d16c */
    s3_instruction(c, 0x0094883bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094883b RET */
}
void fn_00948880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948880u, 6u, 0xb3d17801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d178u));  /* 00948880 MOV dword ptr [ECX],0xb3d178 */
    s3_instruction(c, 0x00948886u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948886 RET */
}
static void body_00addd47(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x94918cu: goto L_0094918c;
    default: goto L_00addd47;
    }
L_0094918c: ;
    s3_instruction(c, 0x0094918cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094918c RET */
L_00addd47: ;
    s3_instruction(c, 0x00addd47u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd47 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd4au, 6u, 0x2b80c181ull, 0x0ull);
    {   /* 00addd4a ADD ECX,0x2b80 */
        uint32_t a_ = c->r[1], b_ = 0x2b80u;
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
    s3_instruction(c, 0x00addd50u, 5u, 0xffe6b437e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0094918c;  /* 00addd50 JMP 0x94918c */
}
void fn_0094918c(X86 *RECOMP_CTX c) { body_00addd47(c, 0x94918cu); }
void fn_009491b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009491b1u, 3u, 0x8c183ull, 0x0ull);
    {   /* 009491b1 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x009491b4u, 6u, 0xb3d26c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d26cu));  /* 009491b4 MOV dword ptr [ECX],0xb3d26c */
    s3_instruction(c, 0x009491bau, 5u, 0x1887ce9ull, 0x0ull);
    c->eip = 0x9491bau; recomp_jump(c, 0x961a3bu); return;  /* 009491ba JMP 0x961a3b */
}
void fn_009491bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009491bfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 009491bf ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x009491c2u, 6u, 0xb3d26001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d260u));  /* 009491c2 MOV dword ptr [ECX],0xb3d260 */
    s3_instruction(c, 0x009491c8u, 5u, 0x186e4e9ull, 0x0ull);
    c->eip = 0x9491c8u; recomp_jump(c, 0x9618b1u); return;  /* 009491c8 JMP 0x9618b1 */
}
void fn_0096146e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096146eu, 7u, 0xbebf982583ull, 0x0ull);
    {   /* 0096146e AND dword ptr [0xbebf98],0x0 */
        uint32_t ad_ = 0xbebf98u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961475u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00961475 RET */
}
void fn_00961476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961476u, 6u, 0xb3d26801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d268u));  /* 00961476 MOV dword ptr [ECX],0xb3d268 */
    s3_instruction(c, 0x0096147cu, 5u, 0x7dce9ull, 0x0ull);
    c->eip = 0x96147cu; recomp_jump(c, 0x961c5du); return;  /* 0096147c JMP 0x961c5d */
}
void fn_00961481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961481u, 6u, 0xb3d26401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d264u));  /* 00961481 MOV dword ptr [ECX],0xb3d264 */
    s3_instruction(c, 0x00961487u, 5u, 0x9d9e9ull, 0x0ull);
    c->eip = 0x961487u; recomp_jump(c, 0x961e65u); return;  /* 00961487 JMP 0x961e65 */
}
void fn_0096148c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096148cu, 5u, 0x10ae9ull, 0x0ull);
    c->eip = 0x96148cu; recomp_jump(c, 0x96159bu); return;  /* 0096148c JMP 0x96159b */
}
void fn_009614e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009614e8u, 5u, 0xf7e9ull, 0x0ull);
    c->eip = 0x9614e8u; recomp_jump(c, 0x9615e4u); return;  /* 009614e8 JMP 0x9615e4 */
}
void fn_00961bb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961bb6u, 6u, 0xb3d61401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d614u));  /* 00961bb6 MOV dword ptr [ECX],0xb3d614 */
    s3_instruction(c, 0x00961bbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00961bbc RET */
}
void fn_00961bdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961bdfu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00961bdf PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961be3u, 6u, 0xbf696c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf696cu);  /* 00961be3 MOV ECX,dword ptr [0xbf696c] */
    s3_instruction(c, 0x00961be9u, 5u, 0x38de8ull, 0x0ull);
    {   /* 00961be9 CALL 0x961f7b */
        c->r[4] -= 4; wr32(c->r[4], 0x961beeu);
        recomp_call(c, 0x961f7bu);
    }
    s3_verify_return(c, 0x00961beeu);
    s3_instruction(c, 0x00961beeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00961bee RET */
}
void fn_009669e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009669e8u, 4u, 0x42474ffull, 0x0ull);
    {   /* 009669e8 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009669ecu, 6u, 0xbf692c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf692cu);  /* 009669ec MOV ECX,dword ptr [0xbf692c] */
    s3_instruction(c, 0x009669f2u, 5u, 0x1e8ull, 0x0ull);
    {   /* 009669f2 CALL 0x9669f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9669f7u);
        recomp_call(c, 0x9669f8u);
    }
    s3_verify_return(c, 0x009669f7u);
    s3_instruction(c, 0x009669f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009669f7 RET */
}
void fn_00966a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966a54u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00966a54 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966a58u, 6u, 0xbf69280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6928u);  /* 00966a58 MOV ECX,dword ptr [0xbf6928] */
    s3_instruction(c, 0x00966a5eu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00966a5e CALL 0x966a64 */
        c->r[4] -= 4; wr32(c->r[4], 0x966a63u);
        recomp_call(c, 0x966a64u);
    }
    s3_verify_return(c, 0x00966a63u);
    s3_instruction(c, 0x00966a63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966a63 RET */
}
void fn_00966ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966ac0u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00966ac0 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966ac4u, 6u, 0xbf69240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6924u);  /* 00966ac4 MOV ECX,dword ptr [0xbf6924] */
    s3_instruction(c, 0x00966acau, 5u, 0x1e8ull, 0x0ull);
    {   /* 00966aca CALL 0x966ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x966acfu);
        recomp_call(c, 0x966ad0u);
    }
    s3_verify_return(c, 0x00966acfu);
    s3_instruction(c, 0x00966acfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966acf RET */
}
void fn_00966d0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966d0bu, 6u, 0xb3d63801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d638u));  /* 00966d0b MOV dword ptr [ECX],0xb3d638 */
    s3_instruction(c, 0x00966d11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966d11 RET */
}
void fn_0096dc89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096dc89u, 5u, 0x8de9ull, 0x0ull);
    c->eip = 0x96dc89u; recomp_jump(c, 0x96dd1bu); return;  /* 0096dc89 JMP 0x96dd1b */
}
void fn_0096dc8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096dc8eu, 5u, 0xdce9ull, 0x0ull);
    c->eip = 0x96dc8eu; recomp_jump(c, 0x96dd6fu); return;  /* 0096dc8e JMP 0x96dd6f */
}
void fn_0096dc93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096dc93u, 5u, 0x1de9ull, 0x0ull);
    c->eip = 0x96dc93u; recomp_jump(c, 0x96dcb5u); return;  /* 0096dc93 JMP 0x96dcb5 */
}
void fn_009732ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009732acu, 5u, 0x268e9ull, 0x0ull);
    c->eip = 0x9732acu; recomp_jump(c, 0x973519u); return;  /* 009732ac JMP 0x973519 */
}
void fn_009732f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009732f6u, 7u, 0xbebfa82583ull, 0x0ull);
    {   /* 009732f6 AND dword ptr [0xbebfa8],0x0 */
        uint32_t ad_ = 0xbebfa8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009732fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009732fd RET */
}
void fn_00973343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973343u, 6u, 0xb3d7a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d7a0u));  /* 00973343 MOV dword ptr [ECX],0xb3d7a0 */
    s3_instruction(c, 0x00973349u, 5u, 0x59fe9ull, 0x0ull);
    c->eip = 0x973349u; recomp_jump(c, 0x9738edu); return;  /* 00973349 JMP 0x9738ed */
}
void fn_0097334e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097334eu, 6u, 0xb3d79c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d79cu));  /* 0097334e MOV dword ptr [ECX],0xb3d79c */
    s3_instruction(c, 0x00973354u, 5u, 0x773e9ull, 0x0ull);
    c->eip = 0x973354u; recomp_jump(c, 0x973accu); return;  /* 00973354 JMP 0x973acc */
}
void fn_00973359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973359u, 6u, 0xb3d79801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d798u));  /* 00973359 MOV dword ptr [ECX],0xb3d798 */
    s3_instruction(c, 0x0097335fu, 5u, 0x8f2e9ull, 0x0ull);
    c->eip = 0x97335fu; recomp_jump(c, 0x973c56u); return;  /* 0097335f JMP 0x973c56 */
}
void fn_00973364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973364u, 6u, 0xb3d79401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d794u));  /* 00973364 MOV dword ptr [ECX],0xb3d794 */
    s3_instruction(c, 0x0097336au, 5u, 0xa71e9ull, 0x0ull);
    c->eip = 0x97336au; recomp_jump(c, 0x973de0u); return;  /* 0097336a JMP 0x973de0 */
}
void fn_0097336f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097336fu, 6u, 0xb3d79001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d790u));  /* 0097336f MOV dword ptr [ECX],0xb3d790 */
    s3_instruction(c, 0x00973375u, 5u, 0xbf0e9ull, 0x0ull);
    c->eip = 0x973375u; recomp_jump(c, 0x973f6au); return;  /* 00973375 JMP 0x973f6a */
}
void fn_0097337a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097337au, 6u, 0xb3d78c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d78cu));  /* 0097337a MOV dword ptr [ECX],0xb3d78c */
    s3_instruction(c, 0x00973380u, 5u, 0xd6fe9ull, 0x0ull);
    c->eip = 0x973380u; recomp_jump(c, 0x9740f4u); return;  /* 00973380 JMP 0x9740f4 */
}
void fn_00973385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973385u, 6u, 0xb3d78801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d788u));  /* 00973385 MOV dword ptr [ECX],0xb3d788 */
    s3_instruction(c, 0x0097338bu, 5u, 0xf15e9ull, 0x0ull);
    c->eip = 0x97338bu; recomp_jump(c, 0x9742a5u); return;  /* 0097338b JMP 0x9742a5 */
}
void fn_00973390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973390u, 6u, 0xb3d78401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d784u));  /* 00973390 MOV dword ptr [ECX],0xb3d784 */
    s3_instruction(c, 0x00973396u, 5u, 0x113ee9ull, 0x0ull);
    c->eip = 0x973396u; recomp_jump(c, 0x9744d9u); return;  /* 00973396 JMP 0x9744d9 */
}
void fn_0097339b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097339bu, 6u, 0xb3d78001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d780u));  /* 0097339b MOV dword ptr [ECX],0xb3d780 */
    s3_instruction(c, 0x009733a1u, 5u, 0x12bde9ull, 0x0ull);
    c->eip = 0x9733a1u; recomp_jump(c, 0x974663u); return;  /* 009733a1 JMP 0x974663 */
}
void fn_00975e65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00975e65u, 6u, 0xb3d7ac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d7acu));  /* 00975e65 MOV dword ptr [ECX],0xb3d7ac */
    s3_instruction(c, 0x00975e6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00975e6b RET */
}
void fn_00975ea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00975ea2u, 6u, 0xb3d7b401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d7b4u));  /* 00975ea2 MOV dword ptr [ECX],0xb3d7b4 */
    s3_instruction(c, 0x00975ea8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00975ea8 RET */
}
void fn_00977b29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977b29u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00977b29 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977b2du, 6u, 0xbf69680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6968u);  /* 00977b2d MOV ECX,dword ptr [0xbf6968] */
    s3_instruction(c, 0x00977b33u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00977b33 CALL 0x977b39 */
        c->r[4] -= 4; wr32(c->r[4], 0x977b38u);
        recomp_call(c, 0x977b39u);
    }
    s3_verify_return(c, 0x00977b38u);
    s3_instruction(c, 0x00977b38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977b38 RET */
}
void fn_00977b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977b95u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00977b95 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977b99u, 6u, 0xbf69640d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6964u);  /* 00977b99 MOV ECX,dword ptr [0xbf6964] */
    s3_instruction(c, 0x00977b9fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00977b9f CALL 0x977ba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x977ba4u);
        recomp_call(c, 0x977ba5u);
    }
    s3_verify_return(c, 0x00977ba4u);
    s3_instruction(c, 0x00977ba4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977ba4 RET */
}
void fn_00977c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977c01u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00977c01 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977c05u, 6u, 0xbf69600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6960u);  /* 00977c05 MOV ECX,dword ptr [0xbf6960] */
    s3_instruction(c, 0x00977c0bu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00977c0b CALL 0x977c11 */
        c->r[4] -= 4; wr32(c->r[4], 0x977c10u);
        recomp_call(c, 0x977c11u);
    }
    s3_verify_return(c, 0x00977c10u);
    s3_instruction(c, 0x00977c10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977c10 RET */
}
void fn_00977c6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977c6du, 4u, 0x42474ffull, 0x0ull);
    {   /* 00977c6d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977c71u, 6u, 0xbf695c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf695cu);  /* 00977c71 MOV ECX,dword ptr [0xbf695c] */
    s3_instruction(c, 0x00977c77u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00977c77 CALL 0x977c7d */
        c->r[4] -= 4; wr32(c->r[4], 0x977c7cu);
        recomp_call(c, 0x977c7du);
    }
    s3_verify_return(c, 0x00977c7cu);
    s3_instruction(c, 0x00977c7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977c7c RET */
}
void fn_00977cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977cd9u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00977cd9 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977cddu, 6u, 0xbf69580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6958u);  /* 00977cdd MOV ECX,dword ptr [0xbf6958] */
    s3_instruction(c, 0x00977ce3u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00977ce3 CALL 0x977ce9 */
        c->r[4] -= 4; wr32(c->r[4], 0x977ce8u);
        recomp_call(c, 0x977ce9u);
    }
    s3_verify_return(c, 0x00977ce8u);
    s3_instruction(c, 0x00977ce8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977ce8 RET */
}
void fn_00977d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977d45u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00977d45 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977d49u, 6u, 0xbf69540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6954u);  /* 00977d49 MOV ECX,dword ptr [0xbf6954] */
    s3_instruction(c, 0x00977d4fu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00977d4f CALL 0x977d55 */
        c->r[4] -= 4; wr32(c->r[4], 0x977d54u);
        recomp_call(c, 0x977d55u);
    }
    s3_verify_return(c, 0x00977d54u);
    s3_instruction(c, 0x00977d54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977d54 RET */
}
void fn_00977db1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977db1u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00977db1 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977db5u, 6u, 0xbf69500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6950u);  /* 00977db5 MOV ECX,dword ptr [0xbf6950] */
    s3_instruction(c, 0x00977dbbu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00977dbb CALL 0x977dc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x977dc0u);
        recomp_call(c, 0x977dc1u);
    }
    s3_verify_return(c, 0x00977dc0u);
    s3_instruction(c, 0x00977dc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00977dc0 RET */
}
void fn_0097815b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097815bu, 6u, 0xb3d7c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d7c0u));  /* 0097815b MOV dword ptr [ECX],0xb3d7c0 */
    s3_instruction(c, 0x00978161u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00978161 RET */
}
void fn_009781be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009781beu, 6u, 0xb3d7d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d7d8u));  /* 009781be MOV dword ptr [ECX],0xb3d7d8 */
    s3_instruction(c, 0x009781c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009781c4 RET */
}
void fn_0098ebb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098ebb9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0098ebb9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0098ebbbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098ebbb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098ebbdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098ebc5; }  /* 0098ebbd JE 0x98ebc5 */
    s3_instruction(c, 0x0098ebbfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0098ebbf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0098ebc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0098ebc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098ebc2u, 3u, 0x851ffull, 0x0ull);
    {   /* 0098ebc2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x98ebc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098ebc5u);
L_0098ebc5: ;
    s3_instruction(c, 0x0098ebc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098ebc5 RET */
}
void fn_0099abb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099abb2u, 7u, 0xbf15342583ull, 0x0ull);
    {   /* 0099abb2 AND dword ptr [0xbf1534],0x0 */
        uint32_t ad_ = 0xbf1534u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099abb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099abb9 RET */
}
void fn_0099abba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099abbau, 7u, 0xbf15382583ull, 0x0ull);
    {   /* 0099abba AND dword ptr [0xbf1538],0x0 */
        uint32_t ad_ = 0xbf1538u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099abc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099abc1 RET */
}
void fn_0099dacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099dacbu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0099dacb PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099dacfu, 6u, 0xbf69980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6998u);  /* 0099dacf MOV ECX,dword ptr [0xbf6998] */
    s3_instruction(c, 0x0099dad5u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0099dad5 CALL 0x99dadb */
        c->r[4] -= 4; wr32(c->r[4], 0x99dadau);
        recomp_call(c, 0x99dadbu);
    }
    s3_verify_return(c, 0x0099dadau);
    s3_instruction(c, 0x0099dadau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099dada RET */
}
void fn_009ad23f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad23fu, 1u, 0x56ull, 0x0ull);
    {   /* 009ad23f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad240u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ad240 MOV ESI,ECX */
    s3_instruction(c, 0x009ad242u, 4u, 0x47e83ull, 0x0ull);
    {   /* 009ad242 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x009ad246u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ad253; }  /* 009ad246 JE 0x9ad253 */
    s3_instruction(c, 0x009ad248u, 2u, 0x6aull, 0x0ull);
    {   /* 009ad248 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad24au, 5u, 0x107e8ull, 0x0ull);
    {   /* 009ad24a CALL 0x9ad356 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad24fu);
        recomp_call(c, 0x9ad356u);
    }
    s3_verify_return(c, 0x009ad24fu);
    s3_instruction(c, 0x009ad24fu, 4u, 0x46683ull, 0x0ull);
    {   /* 009ad24f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ad253: ;
    s3_instruction(c, 0x009ad253u, 1u, 0x5eull, 0x0ull);
    {   /* 009ad253 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ad254u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ad254 RET */
}
void fn_009ad296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad296u, 5u, 0x18de9ull, 0x0ull);
    c->eip = 0x9ad296u; recomp_jump(c, 0x9ad428u); return;  /* 009ad296 JMP 0x9ad428 */
}
void fn_009ad29b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad29bu, 5u, 0x21ae9ull, 0x0ull);
    c->eip = 0x9ad29bu; recomp_jump(c, 0x9ad4bau); return;  /* 009ad29b JMP 0x9ad4ba */
}
void fn_009b0e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b0e4bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 009b0e4b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b0e4fu, 6u, 0xbf69940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6994u);  /* 009b0e4f MOV ECX,dword ptr [0xbf6994] */
    s3_instruction(c, 0x009b0e55u, 5u, 0x1e8ull, 0x0ull);
    {   /* 009b0e55 CALL 0x9b0e5b */
        c->r[4] -= 4; wr32(c->r[4], 0x9b0e5au);
        recomp_call(c, 0x9b0e5bu);
    }
    s3_verify_return(c, 0x009b0e5au);
    s3_instruction(c, 0x009b0e5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b0e5a RET */
}
static void body_00ae57dc(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9bbc4du: goto L_009bbc4d;
    default: goto L_00ae57dc;
    }
L_009bbc4d: ;
    s3_instruction(c, 0x009bbc4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bbc4d RET */
L_00ae57dc: ;
    s3_instruction(c, 0x00ae57dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae57dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae57dfu, 6u, 0x260c181ull, 0x0ull);
    {   /* 00ae57df ADD ECX,0x260 */
        uint32_t a_ = c->r[1], b_ = 0x260u;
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
    s3_instruction(c, 0x00ae57e5u, 5u, 0xffed6463e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009bbc4d;  /* 00ae57e5 JMP 0x9bbc4d */
}
void fn_009bbc4d(X86 *RECOMP_CTX c) { body_00ae57dc(c, 0x9bbc4du); }
void fn_009d6207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d6207u, 6u, 0xb3ed9801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3ed98u));  /* 009d6207 MOV dword ptr [ECX],0xb3ed98 */
    s3_instruction(c, 0x009d620du, 5u, 0x262e9ull, 0x0ull);
    c->eip = 0x9d620du; recomp_jump(c, 0x9d6474u); return;  /* 009d620d JMP 0x9d6474 */
}
void fn_009d6212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d6212u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d6212 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d6214u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d6214 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6216u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d621e; }  /* 009d6216 JE 0x9d621e */
    s3_instruction(c, 0x009d6218u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d6218 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d621au, 1u, 0x50ull, 0x0ull);
    {   /* 009d621a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d621bu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d621b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d621eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d621eu);
L_009d621e: ;
    s3_instruction(c, 0x009d621eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d621e RET */
}
void fn_009d7666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7666u, 4u, 0x42474ffull, 0x0ull);
    {   /* 009d7666 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d766au, 6u, 0xbf68c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c0u);  /* 009d766a MOV ECX,dword ptr [0xbf68c0] */
    s3_instruction(c, 0x009d7670u, 5u, 0x1e8ull, 0x0ull);
    {   /* 009d7670 CALL 0x9d7676 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7675u);
        recomp_call(c, 0x9d7676u);
    }
    s3_verify_return(c, 0x009d7675u);
    s3_instruction(c, 0x009d7675u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d7675 RET */
}
void fn_009d7756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7756u, 6u, 0xb3eda401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3eda4u));  /* 009d7756 MOV dword ptr [ECX],0xb3eda4 */
    s3_instruction(c, 0x009d775cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d775c RET */
}
void fn_009dc138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dc138u, 5u, 0x7be9ull, 0x0ull);
    c->eip = 0x9dc138u; recomp_jump(c, 0x9dc1b8u); return;  /* 009dc138 JMP 0x9dc1b8 */
}
void fn_009e7b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e7b10u, 4u, 0x42474ffull, 0x0ull);
    {   /* 009e7b10 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e7b14u, 6u, 0xbf68e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e0u);  /* 009e7b14 MOV ECX,dword ptr [0xbf68e0] */
    s3_instruction(c, 0x009e7b1au, 5u, 0x1e8ull, 0x0ull);
    {   /* 009e7b1a CALL 0x9e7b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e7b1fu);
        recomp_call(c, 0x9e7b20u);
    }
    s3_verify_return(c, 0x009e7b1fu);
    s3_instruction(c, 0x009e7b1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e7b1f RET */
}
void fn_009e7b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e7b7cu, 4u, 0x42474ffull, 0x0ull);
    {   /* 009e7b7c PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e7b80u, 6u, 0xbf68dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68dcu);  /* 009e7b80 MOV ECX,dword ptr [0xbf68dc] */
    s3_instruction(c, 0x009e7b86u, 5u, 0x1e8ull, 0x0ull);
    {   /* 009e7b86 CALL 0x9e7b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9e7b8bu);
        recomp_call(c, 0x9e7b8cu);
    }
    s3_verify_return(c, 0x009e7b8bu);
    s3_instruction(c, 0x009e7b8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e7b8b RET */
}
void fn_009ee7b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee7b6u, 5u, 0x5e9ull, 0x0ull);
    c->eip = 0x9ee7b6u; recomp_jump(c, 0x9ee7c0u); return;  /* 009ee7b6 JMP 0x9ee7c0 */
}
void fn_009ee7bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee7bbu, 5u, 0xc2e9ull, 0x0ull);
    c->eip = 0x9ee7bbu; recomp_jump(c, 0x9ee882u); return;  /* 009ee7bb JMP 0x9ee882 */
}
void fn_009f998f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f998fu, 7u, 0xbe78d82583ull, 0x0ull);
    {   /* 009f998f AND dword ptr [0xbe78d8],0x0 */
        uint32_t ad_ = 0xbe78d8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9996u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f9996 RET */
}
void fn_009f99a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f99a8u, 6u, 0xb3f50801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f508u));  /* 009f99a8 MOV dword ptr [ECX],0xb3f508 */
    s3_instruction(c, 0x009f99aeu, 5u, 0xdabe9ull, 0x0ull);
    c->eip = 0x9f99aeu; recomp_jump(c, 0x9fa75eu); return;  /* 009f99ae JMP 0x9fa75e */
}
void fn_009f99b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f99b3u, 6u, 0xb3f50401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f504u));  /* 009f99b3 MOV dword ptr [ECX],0xb3f504 */
    s3_instruction(c, 0x009f99b9u, 5u, 0xdf1e9ull, 0x0ull);
    c->eip = 0x9f99b9u; recomp_jump(c, 0x9fa7afu); return;  /* 009f99b9 JMP 0x9fa7af */
}
void fn_009f99be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f99beu, 6u, 0xb3f50001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f500u));  /* 009f99be MOV dword ptr [ECX],0xb3f500 */
    s3_instruction(c, 0x009f99c4u, 5u, 0xe37e9ull, 0x0ull);
    c->eip = 0x9f99c4u; recomp_jump(c, 0x9fa800u); return;  /* 009f99c4 JMP 0x9fa800 */
}
void fn_009f99c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f99c9u, 6u, 0xb3f4fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4fcu));  /* 009f99c9 MOV dword ptr [ECX],0xb3f4fc */
    s3_instruction(c, 0x009f99cfu, 5u, 0xe7de9ull, 0x0ull);
    c->eip = 0x9f99cfu; recomp_jump(c, 0x9fa851u); return;  /* 009f99cf JMP 0x9fa851 */
}
void fn_009f99d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f99d4u, 6u, 0xb3f4f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4f8u));  /* 009f99d4 MOV dword ptr [ECX],0xb3f4f8 */
    s3_instruction(c, 0x009f99dau, 5u, 0xec3e9ull, 0x0ull);
    c->eip = 0x9f99dau; recomp_jump(c, 0x9fa8a2u); return;  /* 009f99da JMP 0x9fa8a2 */
}
void fn_009f99df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f99dfu, 6u, 0xb3f4f401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4f4u));  /* 009f99df MOV dword ptr [ECX],0xb3f4f4 */
    s3_instruction(c, 0x009f99e5u, 5u, 0xf09e9ull, 0x0ull);
    c->eip = 0x9f99e5u; recomp_jump(c, 0x9fa8f3u); return;  /* 009f99e5 JMP 0x9fa8f3 */
}
void fn_009f99ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f99eau, 6u, 0xb3f4f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4f0u));  /* 009f99ea MOV dword ptr [ECX],0xb3f4f0 */
    s3_instruction(c, 0x009f99f0u, 5u, 0xf4fe9ull, 0x0ull);
    c->eip = 0x9f99f0u; recomp_jump(c, 0x9fa944u); return;  /* 009f99f0 JMP 0x9fa944 */
}
void fn_009f99f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f99f5u, 6u, 0xb3f4ec01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4ecu));  /* 009f99f5 MOV dword ptr [ECX],0xb3f4ec */
    s3_instruction(c, 0x009f99fbu, 5u, 0xf95e9ull, 0x0ull);
    c->eip = 0x9f99fbu; recomp_jump(c, 0x9fa995u); return;  /* 009f99fb JMP 0x9fa995 */
}
void fn_009f9a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a00u, 6u, 0xb3f4e801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4e8u));  /* 009f9a00 MOV dword ptr [ECX],0xb3f4e8 */
    s3_instruction(c, 0x009f9a06u, 5u, 0xfdbe9ull, 0x0ull);
    c->eip = 0x9f9a06u; recomp_jump(c, 0x9fa9e6u); return;  /* 009f9a06 JMP 0x9fa9e6 */
}
void fn_009f9a0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a0bu, 6u, 0xb3f4e401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4e4u));  /* 009f9a0b MOV dword ptr [ECX],0xb3f4e4 */
    s3_instruction(c, 0x009f9a11u, 5u, 0x1021e9ull, 0x0ull);
    c->eip = 0x9f9a11u; recomp_jump(c, 0x9faa37u); return;  /* 009f9a11 JMP 0x9faa37 */
}
void fn_009f9a16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a16u, 6u, 0xb3f4e001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4e0u));  /* 009f9a16 MOV dword ptr [ECX],0xb3f4e0 */
    s3_instruction(c, 0x009f9a1cu, 5u, 0x1067e9ull, 0x0ull);
    c->eip = 0x9f9a1cu; recomp_jump(c, 0x9faa88u); return;  /* 009f9a1c JMP 0x9faa88 */
}
void fn_009f9a21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a21u, 6u, 0xb3f4dc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4dcu));  /* 009f9a21 MOV dword ptr [ECX],0xb3f4dc */
    s3_instruction(c, 0x009f9a27u, 5u, 0x10ade9ull, 0x0ull);
    c->eip = 0x9f9a27u; recomp_jump(c, 0x9faad9u); return;  /* 009f9a27 JMP 0x9faad9 */
}
void fn_009f9a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a2cu, 6u, 0xb3f4d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4d8u));  /* 009f9a2c MOV dword ptr [ECX],0xb3f4d8 */
    s3_instruction(c, 0x009f9a32u, 5u, 0x10f3e9ull, 0x0ull);
    c->eip = 0x9f9a32u; recomp_jump(c, 0x9fab2au); return;  /* 009f9a32 JMP 0x9fab2a */
}
void fn_009f9a37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a37u, 6u, 0xb3f4d401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4d4u));  /* 009f9a37 MOV dword ptr [ECX],0xb3f4d4 */
    s3_instruction(c, 0x009f9a3du, 5u, 0x1139e9ull, 0x0ull);
    c->eip = 0x9f9a3du; recomp_jump(c, 0x9fab7bu); return;  /* 009f9a3d JMP 0x9fab7b */
}
void fn_009f9a42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a42u, 7u, 0xbebf942583ull, 0x0ull);
    {   /* 009f9a42 AND dword ptr [0xbebf94],0x0 */
        uint32_t ad_ = 0xbebf94u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9a49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f9a49 RET */
}
void fn_009f9a4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a4au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009f9a4a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009f9a4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009f9a4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9a4eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f9a56; }  /* 009f9a4e JE 0x9f9a56 */
    s3_instruction(c, 0x009f9a50u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f9a50 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f9a52u, 1u, 0x50ull, 0x0ull);
    {   /* 009f9a52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9a53u, 3u, 0x851ffull, 0x0ull);
    {   /* 009f9a53 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f9a56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f9a56u);
L_009f9a56: ;
    s3_instruction(c, 0x009f9a56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f9a56 RET */
}
void fn_009f9a57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a57u, 6u, 0xb3f4a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4a8u));  /* 009f9a57 MOV dword ptr [ECX],0xb3f4a8 */
    s3_instruction(c, 0x009f9a5du, 5u, 0xffd799d5e9ull, 0x0ull);
    c->eip = 0x9f9a5du; recomp_jump(c, 0x773437u); return;  /* 009f9a5d JMP 0x773437 */
}
void fn_009f9a62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9a62u, 7u, 0xbec33c2583ull, 0x0ull);
    {   /* 009f9a62 AND dword ptr [0xbec33c],0x0 */
        uint32_t ad_ = 0xbec33cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9a69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f9a69 RET */
}
void fn_009f9aaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9aafu, 6u, 0xb3f3fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f3fcu));  /* 009f9aaf MOV dword ptr [ECX],0xb3f3fc */
    s3_instruction(c, 0x009f9ab5u, 5u, 0x1137e9ull, 0x0ull);
    c->eip = 0x9f9ab5u; recomp_jump(c, 0x9fabf1u); return;  /* 009f9ab5 JMP 0x9fabf1 */
}
void fn_009f9aba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9abau, 7u, 0xbe7b382583ull, 0x0ull);
    {   /* 009f9aba AND dword ptr [0xbe7b38],0x0 */
        uint32_t ad_ = 0xbe7b38u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9ac1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f9ac1 RET */
}
void fn_009f9b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9b18u, 7u, 0xbe78dc2583ull, 0x0ull);
    {   /* 009f9b18 AND dword ptr [0xbe78dc],0x0 */
        uint32_t ad_ = 0xbe78dcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9b1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f9b1f RET */
}
void fn_009f9b31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9b31u, 6u, 0xb3f4cc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4ccu));  /* 009f9b31 MOV dword ptr [ECX],0xb3f4cc */
    s3_instruction(c, 0x009f9b37u, 5u, 0x10efe9ull, 0x0ull);
    c->eip = 0x9f9b37u; recomp_jump(c, 0x9fac2bu); return;  /* 009f9b37 JMP 0x9fac2b */
}
void fn_009f9b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9b3cu, 6u, 0xb3f4c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4c8u));  /* 009f9b3c MOV dword ptr [ECX],0xb3f4c8 */
    s3_instruction(c, 0x009f9b42u, 5u, 0x1135e9ull, 0x0ull);
    c->eip = 0x9f9b42u; recomp_jump(c, 0x9fac7cu); return;  /* 009f9b42 JMP 0x9fac7c */
}
void fn_009f9b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9b47u, 6u, 0xb3f4c401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4c4u));  /* 009f9b47 MOV dword ptr [ECX],0xb3f4c4 */
    s3_instruction(c, 0x009f9b4du, 5u, 0x117be9ull, 0x0ull);
    c->eip = 0x9f9b4du; recomp_jump(c, 0x9faccdu); return;  /* 009f9b4d JMP 0x9faccd */
}
void fn_009f9b52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9b52u, 6u, 0xb3f4c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4c0u));  /* 009f9b52 MOV dword ptr [ECX],0xb3f4c0 */
    s3_instruction(c, 0x009f9b58u, 5u, 0x11c1e9ull, 0x0ull);
    c->eip = 0x9f9b58u; recomp_jump(c, 0x9fad1eu); return;  /* 009f9b58 JMP 0x9fad1e */
}
void fn_009f9b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9b5du, 6u, 0xb3f4bc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4bcu));  /* 009f9b5d MOV dword ptr [ECX],0xb3f4bc */
    s3_instruction(c, 0x009f9b63u, 5u, 0x1207e9ull, 0x0ull);
    c->eip = 0x9f9b63u; recomp_jump(c, 0x9fad6fu); return;  /* 009f9b63 JMP 0x9fad6f */
}
void fn_009f9b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9b68u, 6u, 0xb3f4b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4b8u));  /* 009f9b68 MOV dword ptr [ECX],0xb3f4b8 */
    s3_instruction(c, 0x009f9b6eu, 5u, 0x124de9ull, 0x0ull);
    c->eip = 0x9f9b6eu; recomp_jump(c, 0x9fadc0u); return;  /* 009f9b6e JMP 0x9fadc0 */
}
void fn_009f9d66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9d66u, 7u, 0xbed6102583ull, 0x0ull);
    {   /* 009f9d66 AND dword ptr [0xbed610],0x0 */
        uint32_t ad_ = 0xbed610u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9d6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f9d6d RET */
}
void fn_009f9d85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9d85u, 6u, 0xb3f57001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f570u));  /* 009f9d85 MOV dword ptr [ECX],0xb3f570 */
    s3_instruction(c, 0x009f9d8bu, 5u, 0x10d2e9ull, 0x0ull);
    c->eip = 0x9f9d8bu; recomp_jump(c, 0x9fae62u); return;  /* 009f9d8b JMP 0x9fae62 */
}
void fn_009f9d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9d90u, 6u, 0xb3f56c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f56cu));  /* 009f9d90 MOV dword ptr [ECX],0xb3f56c */
    s3_instruction(c, 0x009f9d96u, 5u, 0x1118e9ull, 0x0ull);
    c->eip = 0x9f9d96u; recomp_jump(c, 0x9faeb3u); return;  /* 009f9d96 JMP 0x9faeb3 */
}
void fn_009f9d9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9d9bu, 6u, 0xb3f56801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f568u));  /* 009f9d9b MOV dword ptr [ECX],0xb3f568 */
    s3_instruction(c, 0x009f9da1u, 5u, 0x115ee9ull, 0x0ull);
    c->eip = 0x9f9da1u; recomp_jump(c, 0x9faf04u); return;  /* 009f9da1 JMP 0x9faf04 */
}
void fn_009fa6e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa6e6u, 7u, 0xbf0edc2583ull, 0x0ull);
    {   /* 009fa6e6 AND dword ptr [0xbf0edc],0x0 */
        uint32_t ad_ = 0xbf0edcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa6edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa6ed RET */
}
void fn_009fa6ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa6eeu, 6u, 0xb3f51401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f514u));  /* 009fa6ee MOV dword ptr [ECX],0xb3f514 */
    s3_instruction(c, 0x009fa6f4u, 5u, 0xffbee7f9e9ull, 0x0ull);
    c->eip = 0x9fa6f4u; recomp_jump(c, 0x5e8ef2u); return;  /* 009fa6f4 JMP 0x5e8ef2 */
}
void fn_009fa6f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa6f9u, 6u, 0xb3f51001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f510u));  /* 009fa6f9 MOV dword ptr [ECX],0xb3f510 */
    s3_instruction(c, 0x009fa6ffu, 5u, 0xffbeeb31e9ull, 0x0ull);
    c->eip = 0x9fa6ffu; recomp_jump(c, 0x5e9235u); return;  /* 009fa6ff JMP 0x5e9235 */
}
void fn_009fa704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa704u, 6u, 0xb3f50c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f50cu));  /* 009fa704 MOV dword ptr [ECX],0xb3f50c */
    s3_instruction(c, 0x009fa70au, 5u, 0xffbeebb5e9ull, 0x0ull);
    c->eip = 0x9fa70au; recomp_jump(c, 0x5e92c4u); return;  /* 009fa70a JMP 0x5e92c4 */
}
void fn_009fa70f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa70fu, 5u, 0xffd78da7e9ull, 0x0ull);
    c->eip = 0x9fa70fu; recomp_jump(c, 0x7734bbu); return;  /* 009fa70f JMP 0x7734bb */
}
static void body_00ae8955(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa0265bu: goto L_00a0265b;
    default: goto L_00ae8955;
    }
L_00a0265b: ;
    s3_instruction(c, 0x00a0265bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0265b RET */
L_00ae8955: ;
    s3_instruction(c, 0x00ae8955u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8955 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8958u, 6u, 0x3430c181ull, 0x0ull);
    {   /* 00ae8958 ADD ECX,0x3430 */
        uint32_t a_ = c->r[1], b_ = 0x3430u;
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
    s3_instruction(c, 0x00ae895eu, 5u, 0xfff19cf8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a0265b;  /* 00ae895e JMP 0xa0265b */
}
void fn_00a0265b(X86 *RECOMP_CTX c) { body_00ae8955(c, 0xa0265bu); }
void fn_00a14101(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14101u, 5u, 0xffad4224e9ull, 0x0ull);
    c->eip = 0xa14101u; recomp_jump(c, 0x4e832au); return;  /* 00a14101 JMP 0x4e832a */
}
void fn_00a14143(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14143u, 6u, 0xb3f5a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f5a0u));  /* 00a14143 MOV dword ptr [ECX],0xb3f5a0 */
    s3_instruction(c, 0x00a14149u, 5u, 0xffda0b95e9ull, 0x0ull);
    c->eip = 0xa14149u; recomp_jump(c, 0x7b4ce3u); return;  /* 00a14149 JMP 0x7b4ce3 */
}
void fn_00a141f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a141f9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a141f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a141fau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a141fa MOV ESI,ECX */
    s3_instruction(c, 0x00a141fcu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a141fc CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a14200u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1420d; }  /* 00a14200 JE 0xa1420d */
    s3_instruction(c, 0x00a14202u, 2u, 0x6aull, 0x0ull);
    {   /* 00a14202 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14204u, 5u, 0x1512e8ull, 0x0ull);
    {   /* 00a14204 CALL 0xa1571b */
        c->r[4] -= 4; wr32(c->r[4], 0xa14209u);
        recomp_call(c, 0xa1571bu);
    }
    s3_verify_return(c, 0x00a14209u);
    s3_instruction(c, 0x00a14209u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a14209 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1420d: ;
    s3_instruction(c, 0x00a1420du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1420d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1420eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1420e RET */
}
void fn_00a1420f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1420fu, 5u, 0xd29e9ull, 0x0ull);
    c->eip = 0xa1420fu; recomp_jump(c, 0xa14f3du); return;  /* 00a1420f JMP 0xa14f3d */
}
void fn_00a14259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14259u, 5u, 0x26a8e9ull, 0x0ull);
    c->eip = 0xa14259u; recomp_jump(c, 0xa16906u); return;  /* 00a14259 JMP 0xa16906 */
}
void fn_00a1425e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1425eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1425e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1425fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1425f MOV ESI,ECX */
    s3_instruction(c, 0x00a14261u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a14261 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a14265u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14272; }  /* 00a14265 JE 0xa14272 */
    s3_instruction(c, 0x00a14267u, 2u, 0x6aull, 0x0ull);
    {   /* 00a14267 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14269u, 5u, 0x1549e8ull, 0x0ull);
    {   /* 00a14269 CALL 0xa157b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1426eu);
        recomp_call(c, 0xa157b7u);
    }
    s3_verify_return(c, 0x00a1426eu);
    s3_instruction(c, 0x00a1426eu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1426e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a14272: ;
    s3_instruction(c, 0x00a14272u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14272 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14273u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14273 RET */
}
void fn_00a14274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14274u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14274 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14275u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14275 MOV ESI,ECX */
    s3_instruction(c, 0x00a14277u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a14277 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a1427bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14288; }  /* 00a1427b JE 0xa14288 */
    s3_instruction(c, 0x00a1427du, 2u, 0x6aull, 0x0ull);
    {   /* 00a1427d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1427fu, 5u, 0x1562e8ull, 0x0ull);
    {   /* 00a1427f CALL 0xa157e6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14284u);
        recomp_call(c, 0xa157e6u);
    }
    s3_verify_return(c, 0x00a14284u);
    s3_instruction(c, 0x00a14284u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a14284 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a14288: ;
    s3_instruction(c, 0x00a14288u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14288 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14289u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14289 RET */
}
void fn_00a1428a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1428au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1428a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1428bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1428b MOV ESI,ECX */
    s3_instruction(c, 0x00a1428du, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1428d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a14291u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1429e; }  /* 00a14291 JE 0xa1429e */
    s3_instruction(c, 0x00a14293u, 2u, 0x6aull, 0x0ull);
    {   /* 00a14293 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14295u, 5u, 0x157be8ull, 0x0ull);
    {   /* 00a14295 CALL 0xa15815 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1429au);
        recomp_call(c, 0xa15815u);
    }
    s3_verify_return(c, 0x00a1429au);
    s3_instruction(c, 0x00a1429au, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1429a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1429e: ;
    s3_instruction(c, 0x00a1429eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1429e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1429fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1429f RET */
}
void fn_00a142a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a142a0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a142a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142a1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a142a1 MOV ESI,ECX */
    s3_instruction(c, 0x00a142a3u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a142a3 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a142a7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a142b4; }  /* 00a142a7 JE 0xa142b4 */
    s3_instruction(c, 0x00a142a9u, 2u, 0x6aull, 0x0ull);
    {   /* 00a142a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142abu, 5u, 0x1594e8ull, 0x0ull);
    {   /* 00a142ab CALL 0xa15844 */
        c->r[4] -= 4; wr32(c->r[4], 0xa142b0u);
        recomp_call(c, 0xa15844u);
    }
    s3_verify_return(c, 0x00a142b0u);
    s3_instruction(c, 0x00a142b0u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a142b0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a142b4: ;
    s3_instruction(c, 0x00a142b4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a142b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a142b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a142b5 RET */
}
void fn_00a142b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a142b6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a142b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142b7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a142b7 MOV ESI,ECX */
    s3_instruction(c, 0x00a142b9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a142b9 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a142bdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a142ca; }  /* 00a142bd JE 0xa142ca */
    s3_instruction(c, 0x00a142bfu, 2u, 0x6aull, 0x0ull);
    {   /* 00a142bf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142c1u, 5u, 0x15ade8ull, 0x0ull);
    {   /* 00a142c1 CALL 0xa15873 */
        c->r[4] -= 4; wr32(c->r[4], 0xa142c6u);
        recomp_call(c, 0xa15873u);
    }
    s3_verify_return(c, 0x00a142c6u);
    s3_instruction(c, 0x00a142c6u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a142c6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a142ca: ;
    s3_instruction(c, 0x00a142cau, 1u, 0x5eull, 0x0ull);
    {   /* 00a142ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a142cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a142cb RET */
}
void fn_00a142cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a142ccu, 1u, 0x56ull, 0x0ull);
    {   /* 00a142cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a142cd MOV ESI,ECX */
    s3_instruction(c, 0x00a142cfu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a142cf CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a142d3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a142e0; }  /* 00a142d3 JE 0xa142e0 */
    s3_instruction(c, 0x00a142d5u, 2u, 0x6aull, 0x0ull);
    {   /* 00a142d5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142d7u, 5u, 0x15c6e8ull, 0x0ull);
    {   /* 00a142d7 CALL 0xa158a2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa142dcu);
        recomp_call(c, 0xa158a2u);
    }
    s3_verify_return(c, 0x00a142dcu);
    s3_instruction(c, 0x00a142dcu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a142dc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a142e0: ;
    s3_instruction(c, 0x00a142e0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a142e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a142e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a142e1 RET */
}
void fn_00a142e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a142e2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a142e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a142e3 MOV ESI,ECX */
    s3_instruction(c, 0x00a142e5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a142e5 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a142e9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a142f6; }  /* 00a142e9 JE 0xa142f6 */
    s3_instruction(c, 0x00a142ebu, 2u, 0x6aull, 0x0ull);
    {   /* 00a142eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142edu, 5u, 0x15dfe8ull, 0x0ull);
    {   /* 00a142ed CALL 0xa158d1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa142f2u);
        recomp_call(c, 0xa158d1u);
    }
    s3_verify_return(c, 0x00a142f2u);
    s3_instruction(c, 0x00a142f2u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a142f2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a142f6: ;
    s3_instruction(c, 0x00a142f6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a142f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a142f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a142f7 RET */
}
void fn_00a142f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a142f8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a142f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a142f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a142f9 MOV ESI,ECX */
    s3_instruction(c, 0x00a142fbu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a142fb CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a142ffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1430c; }  /* 00a142ff JE 0xa1430c */
    s3_instruction(c, 0x00a14301u, 2u, 0x6aull, 0x0ull);
    {   /* 00a14301 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14303u, 5u, 0x15f8e8ull, 0x0ull);
    {   /* 00a14303 CALL 0xa15900 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14308u);
        recomp_call(c, 0xa15900u);
    }
    s3_verify_return(c, 0x00a14308u);
    s3_instruction(c, 0x00a14308u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a14308 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1430c: ;
    s3_instruction(c, 0x00a1430cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1430c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1430du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1430d RET */
}
void fn_00a1430e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1430eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1430e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1430fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1430f MOV ESI,ECX */
    s3_instruction(c, 0x00a14311u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a14311 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a14315u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14322; }  /* 00a14315 JE 0xa14322 */
    s3_instruction(c, 0x00a14317u, 2u, 0x6aull, 0x0ull);
    {   /* 00a14317 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14319u, 5u, 0x1611e8ull, 0x0ull);
    {   /* 00a14319 CALL 0xa1592f */
        c->r[4] -= 4; wr32(c->r[4], 0xa1431eu);
        recomp_call(c, 0xa1592fu);
    }
    s3_verify_return(c, 0x00a1431eu);
    s3_instruction(c, 0x00a1431eu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1431e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a14322: ;
    s3_instruction(c, 0x00a14322u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14322 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14323u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14323 RET */
}
void fn_00a14324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14324u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14324 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14325u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14325 MOV ESI,ECX */
    s3_instruction(c, 0x00a14327u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a14327 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a1432bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14338; }  /* 00a1432b JE 0xa14338 */
    s3_instruction(c, 0x00a1432du, 2u, 0x6aull, 0x0ull);
    {   /* 00a1432d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1432fu, 5u, 0x162ae8ull, 0x0ull);
    {   /* 00a1432f CALL 0xa1595e */
        c->r[4] -= 4; wr32(c->r[4], 0xa14334u);
        recomp_call(c, 0xa1595eu);
    }
    s3_verify_return(c, 0x00a14334u);
    s3_instruction(c, 0x00a14334u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a14334 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a14338: ;
    s3_instruction(c, 0x00a14338u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14338 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14339u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14339 RET */
}
void fn_00a143b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a143b5u, 5u, 0xd97e9ull, 0x0ull);
    c->eip = 0xa143b5u; recomp_jump(c, 0xa15151u); return;  /* 00a143b5 JMP 0xa15151 */
}
void fn_00a143ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a143ffu, 5u, 0xd63e9ull, 0x0ull);
    c->eip = 0xa143ffu; recomp_jump(c, 0xa15167u); return;  /* 00a143ff JMP 0xa15167 */
}
void fn_00a14449(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14449u, 5u, 0xd2fe9ull, 0x0ull);
    c->eip = 0xa14449u; recomp_jump(c, 0xa1517du); return;  /* 00a14449 JMP 0xa1517d */
}
void fn_00a14493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14493u, 5u, 0xcfbe9ull, 0x0ull);
    c->eip = 0xa14493u; recomp_jump(c, 0xa15193u); return;  /* 00a14493 JMP 0xa15193 */
}
void fn_00a144dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a144ddu, 5u, 0xcc7e9ull, 0x0ull);
    c->eip = 0xa144ddu; recomp_jump(c, 0xa151a9u); return;  /* 00a144dd JMP 0xa151a9 */
}
void fn_00a14527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14527u, 5u, 0xc93e9ull, 0x0ull);
    c->eip = 0xa14527u; recomp_jump(c, 0xa151bfu); return;  /* 00a14527 JMP 0xa151bf */
}
void fn_00a145fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a145fbu, 5u, 0xbd5e9ull, 0x0ull);
    c->eip = 0xa145fbu; recomp_jump(c, 0xa151d5u); return;  /* 00a145fb JMP 0xa151d5 */
}
void fn_00a14645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14645u, 5u, 0xba1e9ull, 0x0ull);
    c->eip = 0xa14645u; recomp_jump(c, 0xa151ebu); return;  /* 00a14645 JMP 0xa151eb */
}
void fn_00a1464a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1464au, 5u, 0xbb2e9ull, 0x0ull);
    c->eip = 0xa1464au; recomp_jump(c, 0xa15201u); return;  /* 00a1464a JMP 0xa15201 */
}
void fn_00a14694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14694u, 5u, 0xb7ee9ull, 0x0ull);
    c->eip = 0xa14694u; recomp_jump(c, 0xa15217u); return;  /* 00a14694 JMP 0xa15217 */
}
void fn_00a14699(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14699u, 5u, 0xb8fe9ull, 0x0ull);
    c->eip = 0xa14699u; recomp_jump(c, 0xa1522du); return;  /* 00a14699 JMP 0xa1522d */
}
void fn_00a146e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a146e3u, 5u, 0xb5be9ull, 0x0ull);
    c->eip = 0xa146e3u; recomp_jump(c, 0xa15243u); return;  /* 00a146e3 JMP 0xa15243 */
}
void fn_00a1472d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1472du, 1u, 0x56ull, 0x0ull);
    {   /* 00a1472d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1472eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1472e MOV ESI,ECX */
    s3_instruction(c, 0x00a14730u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a14730 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a14734u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14741; }  /* 00a14734 JE 0xa14741 */
    s3_instruction(c, 0x00a14736u, 2u, 0x6aull, 0x0ull);
    {   /* 00a14736 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14738u, 5u, 0x1732e8ull, 0x0ull);
    {   /* 00a14738 CALL 0xa15e6f */
        c->r[4] -= 4; wr32(c->r[4], 0xa1473du);
        recomp_call(c, 0xa15e6fu);
    }
    s3_verify_return(c, 0x00a1473du);
    s3_instruction(c, 0x00a1473du, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1473d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a14741: ;
    s3_instruction(c, 0x00a14741u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14741 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14742u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14742 RET */
}
void fn_00a14743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14743u, 5u, 0xb11e9ull, 0x0ull);
    c->eip = 0xa14743u; recomp_jump(c, 0xa15259u); return;  /* 00a14743 JMP 0xa15259 */
}
void fn_00a1478d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1478du, 5u, 0xadde9ull, 0x0ull);
    c->eip = 0xa1478du; recomp_jump(c, 0xa1526fu); return;  /* 00a1478d JMP 0xa1526f */
}
void fn_00a147d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a147d7u, 5u, 0xaa9e9ull, 0x0ull);
    c->eip = 0xa147d7u; recomp_jump(c, 0xa15285u); return;  /* 00a147d7 JMP 0xa15285 */
}
void fn_00a14821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14821u, 5u, 0xa75e9ull, 0x0ull);
    c->eip = 0xa14821u; recomp_jump(c, 0xa1529bu); return;  /* 00a14821 JMP 0xa1529b */
}
void fn_00a1486b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1486bu, 5u, 0xa41e9ull, 0x0ull);
    c->eip = 0xa1486bu; recomp_jump(c, 0xa152b1u); return;  /* 00a1486b JMP 0xa152b1 */
}
void fn_00a148b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a148b5u, 5u, 0xa0de9ull, 0x0ull);
    c->eip = 0xa148b5u; recomp_jump(c, 0xa152c7u); return;  /* 00a148b5 JMP 0xa152c7 */
}
void fn_00a148ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a148ffu, 5u, 0x9d9e9ull, 0x0ull);
    c->eip = 0xa148ffu; recomp_jump(c, 0xa152ddu); return;  /* 00a148ff JMP 0xa152dd */
}
void fn_00a14949(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14949u, 5u, 0x9a5e9ull, 0x0ull);
    c->eip = 0xa14949u; recomp_jump(c, 0xa152f3u); return;  /* 00a14949 JMP 0xa152f3 */
}
void fn_00a14993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14993u, 5u, 0x1faae9ull, 0x0ull);
    c->eip = 0xa14993u; recomp_jump(c, 0xa16942u); return;  /* 00a14993 JMP 0xa16942 */
}
void fn_00a14998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14998u, 5u, 0x96ce9ull, 0x0ull);
    c->eip = 0xa14998u; recomp_jump(c, 0xa15309u); return;  /* 00a14998 JMP 0xa15309 */
}
void fn_00a149e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a149e6u, 6u, 0xb3f59801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f598u));  /* 00a149e6 MOV dword ptr [ECX],0xb3f598 */
    s3_instruction(c, 0x00a149ecu, 5u, 0x1f8be9ull, 0x0ull);
    c->eip = 0xa149ecu; recomp_jump(c, 0xa1697cu); return;  /* 00a149ec JMP 0xa1697c */
}
void fn_00a149f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a149f1u, 5u, 0x2032e9ull, 0x0ull);
    c->eip = 0xa149f1u; recomp_jump(c, 0xa16a28u); return;  /* 00a149f1 JMP 0xa16a28 */
}
void fn_00a149f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a149f6u, 5u, 0x204fe9ull, 0x0ull);
    c->eip = 0xa149f6u; recomp_jump(c, 0xa16a4au); return;  /* 00a149f6 JMP 0xa16a4a */
}
void fn_00a149fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a149fbu, 6u, 0xb3f59401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f594u));  /* 00a149fb MOV dword ptr [ECX],0xb3f594 */
    s3_instruction(c, 0x00a14a01u, 5u, 0x21bee9ull, 0x0ull);
    c->eip = 0xa14a01u; recomp_jump(c, 0xa16bc4u); return;  /* 00a14a01 JMP 0xa16bc4 */
}
void fn_00a14a06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14a06u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14a06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14a07u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14a07 MOV ESI,ECX */
    s3_instruction(c, 0x00a14a09u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a14a09 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a14a0du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14a1a; }  /* 00a14a0d JE 0xa14a1a */
    s3_instruction(c, 0x00a14a0fu, 2u, 0x6aull, 0x0ull);
    {   /* 00a14a0f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14a11u, 5u, 0x185ce8ull, 0x0ull);
    {   /* 00a14a11 CALL 0xa16272 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14a16u);
        recomp_call(c, 0xa16272u);
    }
    s3_verify_return(c, 0x00a14a16u);
    s3_instruction(c, 0x00a14a16u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a14a16 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a14a1a: ;
    s3_instruction(c, 0x00a14a1au, 1u, 0x5eull, 0x0ull);
    {   /* 00a14a1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14a1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14a1b RET */
}
void fn_00a14c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c78u, 5u, 0x78be9ull, 0x0ull);
    c->eip = 0xa14c78u; recomp_jump(c, 0xa15408u); return;  /* 00a14c78 JMP 0xa15408 */
}
void fn_00a14c7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c7du, 5u, 0x7b9e9ull, 0x0ull);
    c->eip = 0xa14c7du; recomp_jump(c, 0xa1543bu); return;  /* 00a14c7d JMP 0xa1543b */
}
void fn_00a14c82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c82u, 5u, 0x7e7e9ull, 0x0ull);
    c->eip = 0xa14c82u; recomp_jump(c, 0xa1546eu); return;  /* 00a14c82 JMP 0xa1546e */
}
void fn_00a14c87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c87u, 5u, 0x815e9ull, 0x0ull);
    c->eip = 0xa14c87u; recomp_jump(c, 0xa154a1u); return;  /* 00a14c87 JMP 0xa154a1 */
}
void fn_00a14c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c8cu, 5u, 0x843e9ull, 0x0ull);
    c->eip = 0xa14c8cu; recomp_jump(c, 0xa154d4u); return;  /* 00a14c8c JMP 0xa154d4 */
}
void fn_00a14c91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c91u, 5u, 0x871e9ull, 0x0ull);
    c->eip = 0xa14c91u; recomp_jump(c, 0xa15507u); return;  /* 00a14c91 JMP 0xa15507 */
}
void fn_00a14c96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c96u, 5u, 0x89fe9ull, 0x0ull);
    c->eip = 0xa14c96u; recomp_jump(c, 0xa1553au); return;  /* 00a14c96 JMP 0xa1553a */
}
void fn_00a14e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e93u, 5u, 0x86de9ull, 0x0ull);
    c->eip = 0xa14e93u; recomp_jump(c, 0xa15705u); return;  /* 00a14e93 JMP 0xa15705 */
}
void fn_00a16cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16cf4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16cf4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16cf8u, 6u, 0xbf66c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66c4u);  /* 00a16cf8 MOV ECX,dword ptr [0xbf66c4] */
    s3_instruction(c, 0x00a16cfeu, 5u, 0x2f8e8ull, 0x0ull);
    {   /* 00a16cfe CALL 0xa16ffb */
        c->r[4] -= 4; wr32(c->r[4], 0xa16d03u);
        recomp_call(c, 0xa16ffbu);
    }
    s3_verify_return(c, 0x00a16d03u);
    s3_instruction(c, 0x00a16d03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16d03 RET */
}
void fn_00a16d39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16d39u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16d39 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16d3du, 6u, 0xbf66c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66c0u);  /* 00a16d3d MOV ECX,dword ptr [0xbf66c0] */
    s3_instruction(c, 0x00a16d43u, 5u, 0x2dae8ull, 0x0ull);
    {   /* 00a16d43 CALL 0xa17022 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16d48u);
        recomp_call(c, 0xa17022u);
    }
    s3_verify_return(c, 0x00a16d48u);
    s3_instruction(c, 0x00a16d48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16d48 RET */
}
void fn_00a16d7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16d7eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16d7e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16d82u, 6u, 0xbf66bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66bcu);  /* 00a16d82 MOV ECX,dword ptr [0xbf66bc] */
    s3_instruction(c, 0x00a16d88u, 5u, 0x2bce8ull, 0x0ull);
    {   /* 00a16d88 CALL 0xa17049 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16d8du);
        recomp_call(c, 0xa17049u);
    }
    s3_verify_return(c, 0x00a16d8du);
    s3_instruction(c, 0x00a16d8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16d8d RET */
}
void fn_00a16dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16dc3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16dc3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16dc7u, 6u, 0xbf66b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b8u);  /* 00a16dc7 MOV ECX,dword ptr [0xbf66b8] */
    s3_instruction(c, 0x00a16dcdu, 5u, 0x29ee8ull, 0x0ull);
    {   /* 00a16dcd CALL 0xa17070 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16dd2u);
        recomp_call(c, 0xa17070u);
    }
    s3_verify_return(c, 0x00a16dd2u);
    s3_instruction(c, 0x00a16dd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16dd2 RET */
}
void fn_00a16e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16e08u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16e08 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16e0cu, 6u, 0xbf66b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b4u);  /* 00a16e0c MOV ECX,dword ptr [0xbf66b4] */
    s3_instruction(c, 0x00a16e12u, 5u, 0x280e8ull, 0x0ull);
    {   /* 00a16e12 CALL 0xa17097 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16e17u);
        recomp_call(c, 0xa17097u);
    }
    s3_verify_return(c, 0x00a16e17u);
    s3_instruction(c, 0x00a16e17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16e17 RET */
}
void fn_00a16e4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16e4du, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16e4d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16e51u, 6u, 0xbf66b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b0u);  /* 00a16e51 MOV ECX,dword ptr [0xbf66b0] */
    s3_instruction(c, 0x00a16e57u, 5u, 0x262e8ull, 0x0ull);
    {   /* 00a16e57 CALL 0xa170be */
        c->r[4] -= 4; wr32(c->r[4], 0xa16e5cu);
        recomp_call(c, 0xa170beu);
    }
    s3_verify_return(c, 0x00a16e5cu);
    s3_instruction(c, 0x00a16e5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16e5c RET */
}
void fn_00a16e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16e92u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16e92 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16e96u, 6u, 0xbf66ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66acu);  /* 00a16e96 MOV ECX,dword ptr [0xbf66ac] */
    s3_instruction(c, 0x00a16e9cu, 5u, 0x244e8ull, 0x0ull);
    {   /* 00a16e9c CALL 0xa170e5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16ea1u);
        recomp_call(c, 0xa170e5u);
    }
    s3_verify_return(c, 0x00a16ea1u);
    s3_instruction(c, 0x00a16ea1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16ea1 RET */
}
void fn_00a16ed7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16ed7u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16ed7 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16edbu, 6u, 0xbf66a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a8u);  /* 00a16edb MOV ECX,dword ptr [0xbf66a8] */
    s3_instruction(c, 0x00a16ee1u, 5u, 0x226e8ull, 0x0ull);
    {   /* 00a16ee1 CALL 0xa1710c */
        c->r[4] -= 4; wr32(c->r[4], 0xa16ee6u);
        recomp_call(c, 0xa1710cu);
    }
    s3_verify_return(c, 0x00a16ee6u);
    s3_instruction(c, 0x00a16ee6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16ee6 RET */
}
void fn_00a16f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16f1cu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16f1c PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16f20u, 6u, 0xbf66a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a4u);  /* 00a16f20 MOV ECX,dword ptr [0xbf66a4] */
    s3_instruction(c, 0x00a16f26u, 5u, 0x208e8ull, 0x0ull);
    {   /* 00a16f26 CALL 0xa17133 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16f2bu);
        recomp_call(c, 0xa17133u);
    }
    s3_verify_return(c, 0x00a16f2bu);
    s3_instruction(c, 0x00a16f2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16f2b RET */
}
void fn_00a16f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16f61u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16f61 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16f65u, 6u, 0xbf66a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a0u);  /* 00a16f65 MOV ECX,dword ptr [0xbf66a0] */
    s3_instruction(c, 0x00a16f6bu, 5u, 0x1eae8ull, 0x0ull);
    {   /* 00a16f6b CALL 0xa1715a */
        c->r[4] -= 4; wr32(c->r[4], 0xa16f70u);
        recomp_call(c, 0xa1715au);
    }
    s3_verify_return(c, 0x00a16f70u);
    s3_instruction(c, 0x00a16f70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16f70 RET */
}
void fn_00a16fa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16fa6u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16fa6 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16faau, 6u, 0xbf669c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf669cu);  /* 00a16faa MOV ECX,dword ptr [0xbf669c] */
    s3_instruction(c, 0x00a16fb0u, 5u, 0x1cce8ull, 0x0ull);
    {   /* 00a16fb0 CALL 0xa17181 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16fb5u);
        recomp_call(c, 0xa17181u);
    }
    s3_verify_return(c, 0x00a16fb5u);
    s3_instruction(c, 0x00a16fb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16fb5 RET */
}
void fn_00a16feb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16febu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a16feb PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16fefu, 6u, 0xbf66980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6698u);  /* 00a16fef MOV ECX,dword ptr [0xbf6698] */
    s3_instruction(c, 0x00a16ff5u, 5u, 0x1aee8ull, 0x0ull);
    {   /* 00a16ff5 CALL 0xa171a8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16ffau);
        recomp_call(c, 0xa171a8u);
    }
    s3_verify_return(c, 0x00a16ffau);
    s3_instruction(c, 0x00a16ffau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16ffa RET */
}
void fn_00a1983d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1983du, 6u, 0xb3fe3401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe34u));  /* 00a1983d MOV dword ptr [ECX],0xb3fe34 */
    s3_instruction(c, 0x00a19843u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19843 RET */
}
void fn_00a198bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a198bdu, 6u, 0xb3fe4001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe40u));  /* 00a198bd MOV dword ptr [ECX],0xb3fe40 */
    s3_instruction(c, 0x00a198c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a198c3 RET */
}
void fn_00a1993d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1993du, 6u, 0xb3fe4c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe4cu));  /* 00a1993d MOV dword ptr [ECX],0xb3fe4c */
    s3_instruction(c, 0x00a19943u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19943 RET */
}
void fn_00a199bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a199bdu, 6u, 0xb3fe5801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe58u));  /* 00a199bd MOV dword ptr [ECX],0xb3fe58 */
    s3_instruction(c, 0x00a199c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a199c3 RET */
}
void fn_00a19a3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19a3du, 6u, 0xb3fe6401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe64u));  /* 00a19a3d MOV dword ptr [ECX],0xb3fe64 */
    s3_instruction(c, 0x00a19a43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19a43 RET */
}
void fn_00a19abd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19abdu, 6u, 0xb3fe7001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe70u));  /* 00a19abd MOV dword ptr [ECX],0xb3fe70 */
    s3_instruction(c, 0x00a19ac3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19ac3 RET */
}
void fn_00a19b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19b3du, 6u, 0xb3fe7c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe7cu));  /* 00a19b3d MOV dword ptr [ECX],0xb3fe7c */
    s3_instruction(c, 0x00a19b43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19b43 RET */
}
void fn_00a19c81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19c81u, 7u, 0xbed7782583ull, 0x0ull);
    {   /* 00a19c81 AND dword ptr [0xbed778],0x0 */
        uint32_t ad_ = 0xbed778u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19c88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19c88 RET */
}
void fn_00a19c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19c89u, 6u, 0xb3fe9401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe94u));  /* 00a19c89 MOV dword ptr [ECX],0xb3fe94 */
    s3_instruction(c, 0x00a19c8fu, 5u, 0x75e9ull, 0x0ull);
    c->eip = 0xa19c8fu; recomp_jump(c, 0xa19d09u); return;  /* 00a19c8f JMP 0xa19d09 */
}
void fn_00a19ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19ce0u, 6u, 0xb3fe8801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe88u));  /* 00a19ce0 MOV dword ptr [ECX],0xb3fe88 */
    s3_instruction(c, 0x00a19ce6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19ce6 RET */
}
void fn_00a19eaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19eafu, 6u, 0xb3fea001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fea0u));  /* 00a19eaf MOV dword ptr [ECX],0xb3fea0 */
    s3_instruction(c, 0x00a19eb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19eb5 RET */
}
void fn_00a1a00b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a00bu, 6u, 0xb3feb801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3feb8u));  /* 00a1a00b MOV dword ptr [ECX],0xb3feb8 */
    s3_instruction(c, 0x00a1a011u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a011 RET */
}
void fn_00a1a2c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a2c7u, 6u, 0xb3fe2801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe28u));  /* 00a1a2c7 MOV dword ptr [ECX],0xb3fe28 */
    s3_instruction(c, 0x00a1a2cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a2cd RET */
}
void fn_00a1a5df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a5dfu, 7u, 0xbed7742583ull, 0x0ull);
    {   /* 00a1a5df AND dword ptr [0xbed774],0x0 */
        uint32_t ad_ = 0xbed774u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a5e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a5e6 RET */
}
void fn_00a1a5e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a5e7u, 6u, 0xb3feac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3feacu));  /* 00a1a5e7 MOV dword ptr [ECX],0xb3feac */
    s3_instruction(c, 0x00a1a5edu, 5u, 0xfffff8e6e9ull, 0x0ull);
    c->eip = 0xa1a5edu; recomp_jump(c, 0xa19ed8u); return;  /* 00a1a5ed JMP 0xa19ed8 */
}
void fn_00a1a5f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a5f2u, 6u, 0xb3fea801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fea8u));  /* 00a1a5f2 MOV dword ptr [ECX],0xb3fea8 */
    s3_instruction(c, 0x00a1a5f8u, 5u, 0xfffff92ce9ull, 0x0ull);
    c->eip = 0xa1a5f8u; recomp_jump(c, 0xa19f29u); return;  /* 00a1a5f8 JMP 0xa19f29 */
}
void fn_00a1a68b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a68bu, 6u, 0xb3fec801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fec8u));  /* 00a1a68b MOV dword ptr [ECX],0xb3fec8 */
    s3_instruction(c, 0x00a1a691u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a691 RET */
}
void fn_00a1a692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a692u, 5u, 0x383e9ull, 0x0ull);
    c->eip = 0xa1a692u; recomp_jump(c, 0xa1aa1au); return;  /* 00a1a692 JMP 0xa1aa1a */
}
void fn_00a1a8d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a8d3u, 6u, 0xb3fdec01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fdecu));  /* 00a1a8d3 MOV dword ptr [ECX],0xb3fdec */
    s3_instruction(c, 0x00a1a8d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a8d9 RET */
}
void fn_00a1d0de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d0deu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a1d0de PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d0e2u, 6u, 0xbf66940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6694u);  /* 00a1d0e2 MOV ECX,dword ptr [0xbf6694] */
    s3_instruction(c, 0x00a1d0e8u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00a1d0e8 CALL 0xa1d0ee */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d0edu);
        recomp_call(c, 0xa1d0eeu);
    }
    s3_verify_return(c, 0x00a1d0edu);
    s3_instruction(c, 0x00a1d0edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1d0ed RET */
}
void fn_00a2785b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2785bu, 5u, 0xaecdc7b8ull, 0x0ull);
    c->r[0] = 0xaecdc7u;  /* 00a2785b MOV EAX,0xaecdc7 */
    s3_instruction(c, 0x00a27860u, 5u, 0x39333e8ull, 0x0ull);
    {   /* 00a27860 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27865u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a27865u);
    s3_instruction(c, 0x00a27865u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27865 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27866u, 1u, 0x56ull, 0x0ull);
    {   /* 00a27866 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27867u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a27867 MOV ESI,ECX */
    s3_instruction(c, 0x00a27869u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a27869 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a2786cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a2786c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27870u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00a27870 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a27873u, 5u, 0xffa4ced4e8ull, 0x0ull);
    {   /* 00a27873 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa27878u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a27878u);
    s3_instruction(c, 0x00a27878u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a27878 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2787cu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00a2787c LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2787fu, 5u, 0xffa4cec8e8ull, 0x0ull);
    {   /* 00a2787f CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa27884u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a27884u);
    s3_instruction(c, 0x00a27884u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a27884 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a27887u, 1u, 0x5eull, 0x0ull);
    {   /* 00a27887 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a27888u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a27888 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2788fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2788f LEAVE */
    s3_instruction(c, 0x00a27890u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a27890 RET */
}
void fn_00a2b742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b742u, 5u, 0x176e9ull, 0x0ull);
    c->eip = 0xa2b742u; recomp_jump(c, 0xa2b8bdu); return;  /* 00a2b742 JMP 0xa2b8bd */
}
void fn_00a2b747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b747u, 5u, 0x1a4e9ull, 0x0ull);
    c->eip = 0xa2b747u; recomp_jump(c, 0xa2b8f0u); return;  /* 00a2b747 JMP 0xa2b8f0 */
}
void fn_00a2b74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b74cu, 5u, 0x1d2e9ull, 0x0ull);
    c->eip = 0xa2b74cu; recomp_jump(c, 0xa2b923u); return;  /* 00a2b74c JMP 0xa2b923 */
}
void fn_00a2b755(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b755u, 6u, 0xb4000001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40000u));  /* 00a2b755 MOV dword ptr [ECX],0xb40000 */
    s3_instruction(c, 0x00a2b75bu, 5u, 0xa36e9ull, 0x0ull);
    c->eip = 0xa2b75bu; recomp_jump(c, 0xa2c196u); return;  /* 00a2b75b JMP 0xa2c196 */
}
void fn_00a2b760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b760u, 5u, 0x1f1e9ull, 0x0ull);
    c->eip = 0xa2b760u; recomp_jump(c, 0xa2b956u); return;  /* 00a2b760 JMP 0xa2b956 */
}
void fn_00a2b765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b765u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b765 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b766u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2b766 MOV ESI,ECX */
    s3_instruction(c, 0x00a2b768u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a2b768 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a2b76cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b779; }  /* 00a2b76c JE 0xa2b779 */
    s3_instruction(c, 0x00a2b76eu, 2u, 0x6aull, 0x0ull);
    {   /* 00a2b76e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b770u, 5u, 0x420e8ull, 0x0ull);
    {   /* 00a2b770 CALL 0xa2bb95 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b775u);
        recomp_call(c, 0xa2bb95u);
    }
    s3_verify_return(c, 0x00a2b775u);
    s3_instruction(c, 0x00a2b775u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a2b775 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2b779: ;
    s3_instruction(c, 0x00a2b779u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b779 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b77au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b77a RET */
}
