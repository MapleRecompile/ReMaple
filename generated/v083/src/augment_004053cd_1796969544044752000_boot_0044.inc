#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00440c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00440c89u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00440c89 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00440c8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00440c8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00440c8du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440c95; }  /* 00440c8d JE 0x440c95 */
    s3_instruction(c, 0x00440c8fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00440c8f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00440c91u, 1u, 0x50ull, 0x0ull);
    {   /* 00440c91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440c92u, 3u, 0x851ffull, 0x0ull);
    {   /* 00440c92 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x440c95u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00440c95u);
L_00440c95: ;
    s3_instruction(c, 0x00440c95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00440c95 RET */
}
void fn_004440f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004440f2u, 1u, 0x56ull, 0x0ull);
    {   /* 004440f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004440f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004440f3 MOV ESI,ECX */
    s3_instruction(c, 0x004440f5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004440f5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004440f7u, 2u, 0xc985ull, 0x0ull);
    {   /* 004440f7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004440f9u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00444103; }  /* 004440f9 JE 0x444103 */
    s3_instruction(c, 0x004440fbu, 5u, 0xfffbeda5e8ull, 0x0ull);
    {   /* 004440fb CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x444100u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00444100u);
    s3_instruction(c, 0x00444100u, 3u, 0x2683ull, 0x0ull);
    {   /* 00444100 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00444103: ;
    s3_instruction(c, 0x00444103u, 1u, 0x5eull, 0x0ull);
    {   /* 00444103 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00444104u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00444104 RET */
}
void fn_00444f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00444f41u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00444f41 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00444f43u, 2u, 0xc085ull, 0x0ull);
    {   /* 00444f43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00444f45u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00444f4d; }  /* 00444f45 JE 0x444f4d */
    s3_instruction(c, 0x00444f47u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00444f47 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00444f49u, 1u, 0x50ull, 0x0ull);
    {   /* 00444f49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00444f4au, 3u, 0x851ffull, 0x0ull);
    {   /* 00444f4a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x444f4du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00444f4du);
L_00444f4d: ;
    s3_instruction(c, 0x00444f4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00444f4d RET */
}
void fn_00444fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00444fccu, 7u, 0xbebf6c2583ull, 0x0ull);
    {   /* 00444fcc AND dword ptr [0xbebf6c],0x0 */
        uint32_t ad_ = 0xbebf6cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00444fd3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00444fd3 RET */
}
void fn_00444ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00444ff8u, 1u, 0x56ull, 0x0ull);
    {   /* 00444ff8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00444ff9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00444ff9 MOV ESI,ECX */
    s3_instruction(c, 0x00444ffbu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00444ffb CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00444fffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044500c; }  /* 00444fff JE 0x44500c */
    s3_instruction(c, 0x00445001u, 2u, 0x6aull, 0x0ull);
    {   /* 00445001 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445003u, 5u, 0xa95e8ull, 0x0ull);
    {   /* 00445003 CALL 0x445a9d */
        c->r[4] -= 4; wr32(c->r[4], 0x445008u);
        recomp_call(c, 0x445a9du);
    }
    s3_verify_return(c, 0x00445008u);
    s3_instruction(c, 0x00445008u, 4u, 0x46683ull, 0x0ull);
    {   /* 00445008 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044500c: ;
    s3_instruction(c, 0x0044500cu, 1u, 0x5eull, 0x0ull);
    {   /* 0044500c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044500du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044500d RET */
}
void fn_0044503d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044503du, 5u, 0xfffef3fae9ull, 0x0ull);
    c->eip = 0x44503du; recomp_jump(c, 0x43443cu); return;  /* 0044503d JMP 0x43443c */
}
void fn_00445042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00445042u, 6u, 0xaf0da001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0da0u));  /* 00445042 MOV dword ptr [ECX],0xaf0da0 */
    s3_instruction(c, 0x00445048u, 5u, 0x1404e9ull, 0x0ull);
    c->eip = 0x445048u; recomp_jump(c, 0x446451u); return;  /* 00445048 JMP 0x446451 */
}
void fn_0044504d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044504du, 1u, 0x56ull, 0x0ull);
    {   /* 0044504d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044504eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044504e MOV ESI,ECX */
    s3_instruction(c, 0x00445050u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00445050 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00445054u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00445061; }  /* 00445054 JE 0x445061 */
    s3_instruction(c, 0x00445056u, 2u, 0x6aull, 0x0ull);
    {   /* 00445056 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445058u, 5u, 0xa6fe8ull, 0x0ull);
    {   /* 00445058 CALL 0x445acc */
        c->r[4] -= 4; wr32(c->r[4], 0x44505du);
        recomp_call(c, 0x445accu);
    }
    s3_verify_return(c, 0x0044505du);
    s3_instruction(c, 0x0044505du, 4u, 0x46683ull, 0x0ull);
    {   /* 0044505d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00445061: ;
    s3_instruction(c, 0x00445061u, 1u, 0x5eull, 0x0ull);
    {   /* 00445061 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00445062u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00445062 RET */
}
void fn_00445063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00445063u, 6u, 0xaf0d9c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d9cu));  /* 00445063 MOV dword ptr [ECX],0xaf0d9c */
    s3_instruction(c, 0x00445069u, 5u, 0x15a8e9ull, 0x0ull);
    c->eip = 0x445069u; recomp_jump(c, 0x446616u); return;  /* 00445069 JMP 0x446616 */
}
void fn_00445d81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00445d81u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00445d81 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445d85u, 6u, 0xbf6bf40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bf4u);  /* 00445d85 MOV ECX,dword ptr [0xbf6bf4] */
    s3_instruction(c, 0x00445d8bu, 5u, 0x2254e8ull, 0x0ull);
    {   /* 00445d8b CALL 0x447fe4 */
        c->r[4] -= 4; wr32(c->r[4], 0x445d90u);
        recomp_call(c, 0x447fe4u);
    }
    s3_verify_return(c, 0x00445d90u);
    s3_instruction(c, 0x00445d90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00445d90 RET */
}
void fn_0044808e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044808eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044808e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00448092u, 6u, 0xbf69800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6980u);  /* 00448092 MOV ECX,dword ptr [0xbf6980] */
    s3_instruction(c, 0x00448098u, 5u, 0x46e8ull, 0x0ull);
    {   /* 00448098 CALL 0x4480e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x44809du);
        recomp_call(c, 0x4480e3u);
    }
    s3_verify_return(c, 0x0044809du);
    s3_instruction(c, 0x0044809du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044809d RET */
}
void fn_004480d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004480d3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004480d3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004480d7u, 6u, 0xbf697c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf697cu);  /* 004480d7 MOV ECX,dword ptr [0xbf697c] */
    s3_instruction(c, 0x004480ddu, 5u, 0x28e8ull, 0x0ull);
    {   /* 004480dd CALL 0x44810a */
        c->r[4] -= 4; wr32(c->r[4], 0x4480e2u);
        recomp_call(c, 0x44810au);
    }
    s3_verify_return(c, 0x004480e2u);
    s3_instruction(c, 0x004480e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004480e2 RET */
}
void fn_00449a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449a27u, 6u, 0xaf12a401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf12a4u));  /* 00449a27 MOV dword ptr [ECX],0xaf12a4 */
    s3_instruction(c, 0x00449a2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449a2d RET */
}
void fn_00449bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449bdcu, 6u, 0xaf126c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf126cu));  /* 00449bdc MOV dword ptr [ECX],0xaf126c */
    s3_instruction(c, 0x00449be2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449be2 RET */
}
void fn_00449c23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449c23u, 6u, 0xaf127401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1274u));  /* 00449c23 MOV dword ptr [ECX],0xaf1274 */
    s3_instruction(c, 0x00449c29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449c29 RET */
}
void fn_0044a50f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044a50fu, 1u, 0x56ull, 0x0ull);
    {   /* 0044a50f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044a510u, 2u, 0x6aull, 0x0ull);
    {   /* 0044a510 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044a512u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044a512 MOV ESI,ECX */
    s3_instruction(c, 0x0044a514u, 5u, 0x2654e8ull, 0x0ull);
    {   /* 0044a514 CALL 0x44cb6d */
        c->r[4] -= 4; wr32(c->r[4], 0x44a519u);
        CALL_FN(0044cb6d);
    }
    s3_verify_return(c, 0x0044a519u);
    s3_instruction(c, 0x0044a519u, 1u, 0x59ull, 0x0ull);
    {   /* 0044a519 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044a51au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0044a51a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0044a51eu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044a51e MOV EDX,ECX */
    s3_instruction(c, 0x0044a520u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0044a520 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0044a523u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0044a523 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x0044a525u, 2u, 0xd21bull, 0x0ull);
    {   /* 0044a525 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a527u, 2u, 0xd123ull, 0x0ull);
    {   /* 0044a527 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a529u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0044a529 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044a52du, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0044a52d MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0044a530u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044a530 MOV EDX,ECX */
    s3_instruction(c, 0x0044a532u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0044a532 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0044a535u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0044a535 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x0044a537u, 2u, 0xd21bull, 0x0ull);
    {   /* 0044a537 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a539u, 2u, 0xd123ull, 0x0ull);
    {   /* 0044a539 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a53bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0044a53b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0044a53eu, 3u, 0x846ffull, 0x0ull);
    {   /* 0044a53e INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0044a541u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0044a541 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0044a544u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044a544 NEG EAX */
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
    s3_instruction(c, 0x0044a546u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044a546 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044a548u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044a548 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a54au, 1u, 0x5eull, 0x0ull);
    {   /* 0044a54a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044a54bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0044a54b RET 0x8 */
}
void fn_0044c5ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c5bau, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c5ba PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c5beu, 6u, 0xbf6bec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6becu);  /* 0044c5be MOV ECX,dword ptr [0xbf6bec] */
    s3_instruction(c, 0x0044c5c4u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c5c4 CALL 0x44c5ca */
        c->r[4] -= 4; wr32(c->r[4], 0x44c5c9u);
        recomp_call(c, 0x44c5cau);
    }
    s3_verify_return(c, 0x0044c5c9u);
    s3_instruction(c, 0x0044c5c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c5c9 RET */
}
void fn_0044c626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c626u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c626 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c62au, 6u, 0xbf6a700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a70u);  /* 0044c62a MOV ECX,dword ptr [0xbf6a70] */
    s3_instruction(c, 0x0044c630u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c630 CALL 0x44c636 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c635u);
        recomp_call(c, 0x44c636u);
    }
    s3_verify_return(c, 0x0044c635u);
    s3_instruction(c, 0x0044c635u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c635 RET */
}
void fn_0044c692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c692u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c692 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c696u, 6u, 0xbf6a6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a6cu);  /* 0044c696 MOV ECX,dword ptr [0xbf6a6c] */
    s3_instruction(c, 0x0044c69cu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c69c CALL 0x44c6a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c6a1u);
        recomp_call(c, 0x44c6a2u);
    }
    s3_verify_return(c, 0x0044c6a1u);
    s3_instruction(c, 0x0044c6a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c6a1 RET */
}
void fn_0044c6fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c6feu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c6fe PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c702u, 6u, 0xbf6a680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a68u);  /* 0044c702 MOV ECX,dword ptr [0xbf6a68] */
    s3_instruction(c, 0x0044c708u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c708 CALL 0x44c70e */
        c->r[4] -= 4; wr32(c->r[4], 0x44c70du);
        recomp_call(c, 0x44c70eu);
    }
    s3_verify_return(c, 0x0044c70du);
    s3_instruction(c, 0x0044c70du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c70d RET */
}
void fn_0044c76a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c76au, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c76a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c76eu, 6u, 0xbf6a640d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a64u);  /* 0044c76e MOV ECX,dword ptr [0xbf6a64] */
    s3_instruction(c, 0x0044c774u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c774 CALL 0x44c77a */
        c->r[4] -= 4; wr32(c->r[4], 0x44c779u);
        recomp_call(c, 0x44c77au);
    }
    s3_verify_return(c, 0x0044c779u);
    s3_instruction(c, 0x0044c779u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c779 RET */
}
void fn_0044c7d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c7d6u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c7d6 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c7dau, 6u, 0xbf6a600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a60u);  /* 0044c7da MOV ECX,dword ptr [0xbf6a60] */
    s3_instruction(c, 0x0044c7e0u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c7e0 CALL 0x44c7e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c7e5u);
        recomp_call(c, 0x44c7e6u);
    }
    s3_verify_return(c, 0x0044c7e5u);
    s3_instruction(c, 0x0044c7e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c7e5 RET */
}
void fn_0044c842(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c842u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c842 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c846u, 6u, 0xbf6a5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a5cu);  /* 0044c846 MOV ECX,dword ptr [0xbf6a5c] */
    s3_instruction(c, 0x0044c84cu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c84c CALL 0x44c852 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c851u);
        recomp_call(c, 0x44c852u);
    }
    s3_verify_return(c, 0x0044c851u);
    s3_instruction(c, 0x0044c851u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c851 RET */
}
void fn_0044c8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c8aeu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c8ae PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c8b2u, 6u, 0xbf6a580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a58u);  /* 0044c8b2 MOV ECX,dword ptr [0xbf6a58] */
    s3_instruction(c, 0x0044c8b8u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c8b8 CALL 0x44c8be */
        c->r[4] -= 4; wr32(c->r[4], 0x44c8bdu);
        recomp_call(c, 0x44c8beu);
    }
    s3_verify_return(c, 0x0044c8bdu);
    s3_instruction(c, 0x0044c8bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c8bd RET */
}
void fn_0044c91a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c91au, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c91a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c91eu, 6u, 0xbf6a540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a54u);  /* 0044c91e MOV ECX,dword ptr [0xbf6a54] */
    s3_instruction(c, 0x0044c924u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c924 CALL 0x44c92a */
        c->r[4] -= 4; wr32(c->r[4], 0x44c929u);
        recomp_call(c, 0x44c92au);
    }
    s3_verify_return(c, 0x0044c929u);
    s3_instruction(c, 0x0044c929u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c929 RET */
}
void fn_0044c986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c986u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c986 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c98au, 6u, 0xbf6a500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a50u);  /* 0044c98a MOV ECX,dword ptr [0xbf6a50] */
    s3_instruction(c, 0x0044c990u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c990 CALL 0x44c996 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c995u);
        recomp_call(c, 0x44c996u);
    }
    s3_verify_return(c, 0x0044c995u);
    s3_instruction(c, 0x0044c995u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c995 RET */
}
void fn_0044c9f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c9f2u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044c9f2 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c9f6u, 6u, 0xbf6a4c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a4cu);  /* 0044c9f6 MOV ECX,dword ptr [0xbf6a4c] */
    s3_instruction(c, 0x0044c9fcu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044c9fc CALL 0x44ca02 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ca01u);
        recomp_call(c, 0x44ca02u);
    }
    s3_verify_return(c, 0x0044ca01u);
    s3_instruction(c, 0x0044ca01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044ca01 RET */
}
void fn_0044ca5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ca5eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044ca5e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ca62u, 6u, 0xbf6a480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a48u);  /* 0044ca62 MOV ECX,dword ptr [0xbf6a48] */
    s3_instruction(c, 0x0044ca68u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044ca68 CALL 0x44ca6e */
        c->r[4] -= 4; wr32(c->r[4], 0x44ca6du);
        recomp_call(c, 0x44ca6eu);
    }
    s3_verify_return(c, 0x0044ca6du);
    s3_instruction(c, 0x0044ca6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044ca6d RET */
}
void fn_0044caca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cacau, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044caca PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044caceu, 6u, 0xbf6a440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a44u);  /* 0044cace MOV ECX,dword ptr [0xbf6a44] */
    s3_instruction(c, 0x0044cad4u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044cad4 CALL 0x44cada */
        c->r[4] -= 4; wr32(c->r[4], 0x44cad9u);
        recomp_call(c, 0x44cadau);
    }
    s3_verify_return(c, 0x0044cad9u);
    s3_instruction(c, 0x0044cad9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cad9 RET */
}
void fn_0044cb36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cb36u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044cb36 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cb3au, 6u, 0xbf6a400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a40u);  /* 0044cb3a MOV ECX,dword ptr [0xbf6a40] */
    s3_instruction(c, 0x0044cb40u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044cb40 CALL 0x44cb46 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cb45u);
        recomp_call(c, 0x44cb46u);
    }
    s3_verify_return(c, 0x0044cb45u);
    s3_instruction(c, 0x0044cb45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cb45 RET */
}
void fn_0044cb6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cb6du, 5u, 0xa7b61eb8ull, 0x0ull);
    c->r[0] = 0xa7b61eu;  /* 0044cb6d MOV EAX,0xa7b61e */
    s3_instruction(c, 0x0044cb72u, 5u, 0x614021e8ull, 0x0ull);
    {   /* 0044cb72 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cb77u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044cb77u);
    s3_instruction(c, 0x0044cb77u, 1u, 0x51ull, 0x0ull);
    {   /* 0044cb77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cb78u, 6u, 0xbf6a3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a3cu);  /* 0044cb78 MOV ECX,dword ptr [0xbf6a3c] */
    s3_instruction(c, 0x0044cb7eu, 5u, 0x17b1e8ull, 0x0ull);
    {   /* 0044cb7e CALL 0x44e334 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cb83u);
        CALL_FN(0044e334);
    }
    s3_verify_return(c, 0x0044cb83u);
    s3_instruction(c, 0x0044cb83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044cb83 MOV ECX,EAX */
    s3_instruction(c, 0x0044cb85u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0044cb85 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0044cb88u, 2u, 0xc033ull, 0x0ull);
    {   /* 0044cb88 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044cb8au, 2u, 0xc83bull, 0x0ull);
    {   /* 0044cb8a CMP ECX,EAX */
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
    s3_instruction(c, 0x0044cb8cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0044cb8c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0044cb8fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044cb96; }  /* 0044cb8f JE 0x44cb96 */
    s3_instruction(c, 0x0044cb91u, 5u, 0x68ee8ull, 0x0ull);
    {   /* 0044cb91 CALL 0x44d224 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cb96u);
        CALL_FN(0044d224);
    }
    s3_verify_return(c, 0x0044cb96u);
L_0044cb96: ;
    s3_instruction(c, 0x0044cb96u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044cb96 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044cb99u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044cb99 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044cba0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044cba0 LEAVE */
    s3_instruction(c, 0x0044cba1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cba1 RET */
}
void fn_0044cba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cba2u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044cba2 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cba6u, 6u, 0xbf6a3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a3cu);  /* 0044cba6 MOV ECX,dword ptr [0xbf6a3c] */
    s3_instruction(c, 0x0044cbacu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044cbac CALL 0x44cbb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cbb1u);
        recomp_call(c, 0x44cbb2u);
    }
    s3_verify_return(c, 0x0044cbb1u);
    s3_instruction(c, 0x0044cbb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cbb1 RET */
}
void fn_0044cc0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cc0eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044cc0e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cc12u, 6u, 0xbf6a380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a38u);  /* 0044cc12 MOV ECX,dword ptr [0xbf6a38] */
    s3_instruction(c, 0x0044cc18u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044cc18 CALL 0x44cc1e */
        c->r[4] -= 4; wr32(c->r[4], 0x44cc1du);
        recomp_call(c, 0x44cc1eu);
    }
    s3_verify_return(c, 0x0044cc1du);
    s3_instruction(c, 0x0044cc1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cc1d RET */
}
void fn_0044cc7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cc7au, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044cc7a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cc7eu, 6u, 0xbf6a340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a34u);  /* 0044cc7e MOV ECX,dword ptr [0xbf6a34] */
    s3_instruction(c, 0x0044cc84u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044cc84 CALL 0x44cc8a */
        c->r[4] -= 4; wr32(c->r[4], 0x44cc89u);
        recomp_call(c, 0x44cc8au);
    }
    s3_verify_return(c, 0x0044cc89u);
    s3_instruction(c, 0x0044cc89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cc89 RET */
}
void fn_0044cce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cce6u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0044cce6 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cceau, 6u, 0xbf6a300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a30u);  /* 0044ccea MOV ECX,dword ptr [0xbf6a30] */
    s3_instruction(c, 0x0044ccf0u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0044ccf0 CALL 0x44ccf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ccf5u);
        recomp_call(c, 0x44ccf6u);
    }
    s3_verify_return(c, 0x0044ccf5u);
    s3_instruction(c, 0x0044ccf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044ccf5 RET */
}
void fn_0044cecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ceccu, 1u, 0x56ull, 0x0ull);
    {   /* 0044cecc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cecdu, 2u, 0xc6aull, 0x0ull);
    {   /* 0044cecd PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cecfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044cecf MOV ESI,ECX */
    s3_instruction(c, 0x0044ced1u, 2u, 0x6aull, 0x0ull);
    {   /* 0044ced1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ced3u, 1u, 0x56ull, 0x0ull);
    {   /* 0044ced3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ced4u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044ced4 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044cedau, 5u, 0x614161e8ull, 0x0ull);
    {   /* 0044ceda CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cedfu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0044cedfu);
    s3_instruction(c, 0x0044cedfu, 7u, 0xaf13340c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf1334u));  /* 0044cedf MOV dword ptr [ESI + 0xc],0xaf1334 */
    s3_instruction(c, 0x0044cee6u, 4u, 0x106683ull, 0x0ull);
    {   /* 0044cee6 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ceeau, 4u, 0x146683ull, 0x0ull);
    {   /* 0044ceea AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ceeeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044ceee ADD ESP,0xc */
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
    s3_instruction(c, 0x0044cef1u, 6u, 0xaf133006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1330u));  /* 0044cef1 MOV dword ptr [ESI],0xaf1330 */
    s3_instruction(c, 0x0044cef7u, 7u, 0xaf132c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf132cu));  /* 0044cef7 MOV dword ptr [ESI + 0xc],0xaf132c */
    s3_instruction(c, 0x0044cefeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044cefe MOV EAX,ESI */
    s3_instruction(c, 0x0044cf00u, 1u, 0x5eull, 0x0ull);
    {   /* 0044cf00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044cf01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cf01 RET */
}
void fn_0044cf7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cf7bu, 6u, 0xaf134001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1340u));  /* 0044cf7b MOV dword ptr [ECX],0xaf1340 */
    s3_instruction(c, 0x0044cf81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cf81 RET */
}
void fn_0044cffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cffbu, 6u, 0xaf134c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf134cu));  /* 0044cffb MOV dword ptr [ECX],0xaf134c */
    s3_instruction(c, 0x0044d001u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d001 RET */
}
void fn_0044d024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d024u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d024 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d025u, 2u, 0xc6aull, 0x0ull);
    {   /* 0044d025 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d027u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d027 MOV ESI,ECX */
    s3_instruction(c, 0x0044d029u, 2u, 0x6aull, 0x0ull);
    {   /* 0044d029 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d02bu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d02b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d02cu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d02c MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d032u, 5u, 0x614009e8ull, 0x0ull);
    {   /* 0044d032 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d037u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0044d037u);
    s3_instruction(c, 0x0044d037u, 7u, 0xaf13580c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf1358u));  /* 0044d037 MOV dword ptr [ESI + 0xc],0xaf1358 */
    s3_instruction(c, 0x0044d03eu, 4u, 0x206683ull, 0x0ull);
    {   /* 0044d03e AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d042u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044d042 ADD ESP,0xc */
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
    s3_instruction(c, 0x0044d045u, 6u, 0xaf135406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1354u));  /* 0044d045 MOV dword ptr [ESI],0xaf1354 */
    s3_instruction(c, 0x0044d04bu, 7u, 0xaf13500c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf1350u));  /* 0044d04b MOV dword ptr [ESI + 0xc],0xaf1350 */
    s3_instruction(c, 0x0044d052u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d052 MOV EAX,ESI */
    s3_instruction(c, 0x0044d054u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d054 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d055u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d055 RET */
}
void fn_0044d178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d178u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d178 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d179u, 2u, 0xc6aull, 0x0ull);
    {   /* 0044d179 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d17bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d17b MOV ESI,ECX */
    s3_instruction(c, 0x0044d17du, 2u, 0x6aull, 0x0ull);
    {   /* 0044d17d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d17fu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d17f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d180u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d180 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d186u, 5u, 0x613eb5e8ull, 0x0ull);
    {   /* 0044d186 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d18bu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0044d18bu);
    s3_instruction(c, 0x0044d18bu, 7u, 0xaf13880c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf1388u));  /* 0044d18b MOV dword ptr [ESI + 0xc],0xaf1388 */
    s3_instruction(c, 0x0044d192u, 4u, 0x386683ull, 0x0ull);
    {   /* 0044d192 AND dword ptr [ESI + 0x38],0x0 */
        uint32_t ad_ = (c->r[6] + 0x38u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d196u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044d196 ADD ESP,0xc */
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
    s3_instruction(c, 0x0044d199u, 6u, 0xaf138406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1384u));  /* 0044d199 MOV dword ptr [ESI],0xaf1384 */
    s3_instruction(c, 0x0044d19fu, 7u, 0xaf13800c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf1380u));  /* 0044d19f MOV dword ptr [ESI + 0xc],0xaf1380 */
    s3_instruction(c, 0x0044d1a6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d1a6 MOV EAX,ESI */
    s3_instruction(c, 0x0044d1a8u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d1a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d1a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d1a9 RET */
}
void fn_0044d1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d1ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d1cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d1cdu, 2u, 0xc6aull, 0x0ull);
    {   /* 0044d1cd PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d1cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d1cf MOV ESI,ECX */
    s3_instruction(c, 0x0044d1d1u, 2u, 0x6aull, 0x0ull);
    {   /* 0044d1d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d1d3u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d1d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d1d4u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d1d4 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d1dau, 5u, 0x613e61e8ull, 0x0ull);
    {   /* 0044d1da CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d1dfu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0044d1dfu);
    s3_instruction(c, 0x0044d1dfu, 7u, 0xaf13940c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf1394u));  /* 0044d1df MOV dword ptr [ESI + 0xc],0xaf1394 */
    s3_instruction(c, 0x0044d1e6u, 4u, 0x386683ull, 0x0ull);
    {   /* 0044d1e6 AND dword ptr [ESI + 0x38],0x0 */
        uint32_t ad_ = (c->r[6] + 0x38u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d1eau, 4u, 0x406683ull, 0x0ull);
    {   /* 0044d1ea AND dword ptr [ESI + 0x40],0x0 */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d1eeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044d1ee ADD ESP,0xc */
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
    s3_instruction(c, 0x0044d1f1u, 6u, 0xaf139006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1390u));  /* 0044d1f1 MOV dword ptr [ESI],0xaf1390 */
    s3_instruction(c, 0x0044d1f7u, 7u, 0xaf138c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf138cu));  /* 0044d1f7 MOV dword ptr [ESI + 0xc],0xaf138c */
    s3_instruction(c, 0x0044d1feu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d1fe MOV EAX,ESI */
    s3_instruction(c, 0x0044d200u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d200 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d201u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d201 RET */
}
void fn_0044d224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d224u, 5u, 0xa7b6b7b8ull, 0x0ull);
    c->r[0] = 0xa7b6b7u;  /* 0044d224 MOV EAX,0xa7b6b7 */
    s3_instruction(c, 0x0044d229u, 5u, 0x61396ae8ull, 0x0ull);
    {   /* 0044d229 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d22eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d22eu);
    s3_instruction(c, 0x0044d22eu, 1u, 0x51ull, 0x0ull);
    {   /* 0044d22e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d22fu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d22f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d230u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d230 MOV ESI,ECX */
    s3_instruction(c, 0x0044d232u, 2u, 0xc6aull, 0x0ull);
    {   /* 0044d232 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d234u, 2u, 0x6aull, 0x0ull);
    {   /* 0044d234 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d236u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d236 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d237u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d237 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d23au, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d23a MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d240u, 5u, 0x613dfbe8ull, 0x0ull);
    {   /* 0044d240 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d245u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0044d245u);
    s3_instruction(c, 0x0044d245u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044d245 ADD ESP,0xc */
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
    s3_instruction(c, 0x0044d248u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0044d248 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d24cu, 7u, 0xaf13a00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf13a0u));  /* 0044d24c MOV dword ptr [ESI + 0xc],0xaf13a0 */
    s3_instruction(c, 0x0044d253u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044d253 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044d256u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0044d256 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d25au, 5u, 0x3abe8ull, 0x0ull);
    {   /* 0044d25a CALL 0x44d60a */
        c->r[4] -= 4; wr32(c->r[4], 0x44d25fu);
        recomp_call(c, 0x44d60au);
    }
    s3_verify_return(c, 0x0044d25fu);
    s3_instruction(c, 0x0044d25fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d25f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d262u, 6u, 0xaf139c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf139cu));  /* 0044d262 MOV dword ptr [ESI],0xaf139c */
    s3_instruction(c, 0x0044d268u, 7u, 0xaf13980c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf1398u));  /* 0044d268 MOV dword ptr [ESI + 0xc],0xaf1398 */
    s3_instruction(c, 0x0044d26fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d26f MOV EAX,ESI */
    s3_instruction(c, 0x0044d271u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d271 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d272u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d272 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d279u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d279 LEAVE */
    s3_instruction(c, 0x0044d27au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d27a RET */
}
void fn_0044d27b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d27bu, 6u, 0xaf13a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf13a0u));  /* 0044d27b MOV dword ptr [ECX],0xaf13a0 */
    s3_instruction(c, 0x0044d281u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d281 RET */
}
void fn_0044d6c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d6c9u, 6u, 0xaf12f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf12f8u));  /* 0044d6c9 MOV dword ptr [ECX],0xaf12f8 */
    s3_instruction(c, 0x0044d6cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d6cf RET */
}
void fn_0044d724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d724u, 6u, 0xaf130401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1304u));  /* 0044d724 MOV dword ptr [ECX],0xaf1304 */
    s3_instruction(c, 0x0044d72au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d72a RET */
}
void fn_0044d774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d774u, 6u, 0xaf131001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1310u));  /* 0044d774 MOV dword ptr [ECX],0xaf1310 */
    s3_instruction(c, 0x0044d77au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d77a RET */
}
void fn_0044d7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d7c4u, 6u, 0xaf131c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf131cu));  /* 0044d7c4 MOV dword ptr [ECX],0xaf131c */
    s3_instruction(c, 0x0044d7cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d7ca RET */
}
void fn_0044d80f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d80fu, 6u, 0xaf132801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1328u));  /* 0044d80f MOV dword ptr [ECX],0xaf1328 */
    s3_instruction(c, 0x0044d815u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d815 RET */
}
void fn_0044d8be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d8beu, 6u, 0xaf133401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1334u));  /* 0044d8be MOV dword ptr [ECX],0xaf1334 */
    s3_instruction(c, 0x0044d8c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d8c4 RET */
}
void fn_0044dad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dad7u, 6u, 0xaf135801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1358u));  /* 0044dad7 MOV dword ptr [ECX],0xaf1358 */
    s3_instruction(c, 0x0044daddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dadd RET */
}
void fn_0044db22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044db22u, 6u, 0xaf136401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1364u));  /* 0044db22 MOV dword ptr [ECX],0xaf1364 */
    s3_instruction(c, 0x0044db28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044db28 RET */
}
void fn_0044db6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044db6du, 6u, 0xaf137001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1370u));  /* 0044db6d MOV dword ptr [ECX],0xaf1370 */
    s3_instruction(c, 0x0044db73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044db73 RET */
}
void fn_0044dbb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dbb8u, 6u, 0xaf137c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf137cu));  /* 0044dbb8 MOV dword ptr [ECX],0xaf137c */
    s3_instruction(c, 0x0044dbbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dbbe RET */
}
void fn_0044dc25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dc25u, 6u, 0xaf138801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1388u));  /* 0044dc25 MOV dword ptr [ECX],0xaf1388 */
    s3_instruction(c, 0x0044dc2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dc2b RET */
}
void fn_0044dc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dc70u, 6u, 0xaf139401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1394u));  /* 0044dc70 MOV dword ptr [ECX],0xaf1394 */
    s3_instruction(c, 0x0044dc76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dc76 RET */
}
void fn_0044dd75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dd75u, 6u, 0xaf13ac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf13acu));  /* 0044dd75 MOV dword ptr [ECX],0xaf13ac */
    s3_instruction(c, 0x0044dd7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dd7b RET */
}
void fn_0044de1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044de1fu, 6u, 0xaf13b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf13b8u));  /* 0044de1f MOV dword ptr [ECX],0xaf13b8 */
    s3_instruction(c, 0x0044de25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044de25 RET */
}
void fn_0044de6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044de6au, 6u, 0xaf13c401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf13c4u));  /* 0044de6a MOV dword ptr [ECX],0xaf13c4 */
    s3_instruction(c, 0x0044de70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044de70 RET */
}
void fn_0044de71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044de71u, 5u, 0xffffc15ae9ull, 0x0ull);
    c->eip = 0x44de71u; recomp_jump(c, 0x449fd0u); return;  /* 0044de71 JMP 0x449fd0 */
}
void fn_0044de76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044de76u, 5u, 0xffffc27ae9ull, 0x0ull);
    c->eip = 0x44de76u; recomp_jump(c, 0x44a0f5u); return;  /* 0044de76 JMP 0x44a0f5 */
}
void fn_0044e058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e058u, 5u, 0xa7bae8b8ull, 0x0ull);
    c->r[0] = 0xa7bae8u;  /* 0044e058 MOV EAX,0xa7bae8 */
    s3_instruction(c, 0x0044e05du, 5u, 0x612b36e8ull, 0x0ull);
    {   /* 0044e05d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e062u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044e062u);
    s3_instruction(c, 0x0044e062u, 1u, 0x51ull, 0x0ull);
    {   /* 0044e062 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e063u, 1u, 0x56ull, 0x0ull);
    {   /* 0044e063 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e064u, 1u, 0x57ull, 0x0ull);
    {   /* 0044e064 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e065u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044e065 MOV EDI,ECX */
    s3_instruction(c, 0x0044e067u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044e067 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044e06au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044e06a MOV ECX,ESI */
    s3_instruction(c, 0x0044e06cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044e06c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044e06fu, 5u, 0xfffb50f2e8ull, 0x0ull);
    {   /* 0044e06f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e074u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044e074u);
    s3_instruction(c, 0x0044e074u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0044e074 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e078u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0044e078 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0044e07bu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0044e07b CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0044e07eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e08d; }  /* 0044e07e JNE 0x44e08d */
    s3_instruction(c, 0x0044e080u, 2u, 0x106aull, 0x0ull);
    {   /* 0044e080 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e082u, 2u, 0x406aull, 0x0ull);
    {   /* 0044e082 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e084u, 5u, 0xfffb510de8ull, 0x0ull);
    {   /* 0044e084 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e089u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0044e089u);
    s3_instruction(c, 0x0044e089u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e089 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e08au, 1u, 0x59ull, 0x0ull);
    {   /* 0044e08a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e08bu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0044e08b MOV dword ptr [EDI],EAX */
L_0044e08d: ;
    s3_instruction(c, 0x0044e08du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0044e08d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0044e08fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044e08f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044e091u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0044e091 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0044e093u, 3u, 0x44effull, 0x0ull);
    {   /* 0044e093 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044e096u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e09b; }  /* 0044e096 JNE 0x44e09b */
    s3_instruction(c, 0x0044e098u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044e098 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044e09b: ;
    s3_instruction(c, 0x0044e09bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044e09b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044e09eu, 1u, 0x5full, 0x0ull);
    {   /* 0044e09e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044e09fu, 1u, 0x5eull, 0x0ull);
    {   /* 0044e09f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e0a0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044e0a0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044e0a7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044e0a7 LEAVE */
    s3_instruction(c, 0x0044e0a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e0a8 RET */
}
void fn_0044e14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e14eu, 5u, 0xa7bb24b8ull, 0x0ull);
    c->r[0] = 0xa7bb24u;  /* 0044e14e MOV EAX,0xa7bb24 */
    s3_instruction(c, 0x0044e153u, 5u, 0x612a40e8ull, 0x0ull);
    {   /* 0044e153 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e158u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044e158u);
    s3_instruction(c, 0x0044e158u, 1u, 0x51ull, 0x0ull);
    {   /* 0044e158 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e159u, 1u, 0x56ull, 0x0ull);
    {   /* 0044e159 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e15au, 1u, 0x57ull, 0x0ull);
    {   /* 0044e15a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e15bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044e15b MOV EDI,ECX */
    s3_instruction(c, 0x0044e15du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044e15d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044e160u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044e160 MOV ECX,ESI */
    s3_instruction(c, 0x0044e162u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044e162 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044e165u, 5u, 0xfffb4ffce8ull, 0x0ull);
    {   /* 0044e165 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e16au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044e16au);
    s3_instruction(c, 0x0044e16au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0044e16a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e16eu, 3u, 0x14c783ull, 0x0ull);
    {   /* 0044e16e ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0044e171u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0044e171 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0044e174u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e183; }  /* 0044e174 JNE 0x44e183 */
    s3_instruction(c, 0x0044e176u, 2u, 0x106aull, 0x0ull);
    {   /* 0044e176 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e178u, 2u, 0x2c6aull, 0x0ull);
    {   /* 0044e178 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e17au, 5u, 0xfffb5017e8ull, 0x0ull);
    {   /* 0044e17a CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e17fu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0044e17fu);
    s3_instruction(c, 0x0044e17fu, 1u, 0x59ull, 0x0ull);
    {   /* 0044e17f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e180u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e181u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0044e181 MOV dword ptr [EDI],EAX */
L_0044e183: ;
    s3_instruction(c, 0x0044e183u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0044e183 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0044e185u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044e185 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044e187u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0044e187 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0044e189u, 3u, 0x44effull, 0x0ull);
    {   /* 0044e189 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044e18cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e191; }  /* 0044e18c JNE 0x44e191 */
    s3_instruction(c, 0x0044e18eu, 3u, 0x2683ull, 0x0ull);
    {   /* 0044e18e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044e191: ;
    s3_instruction(c, 0x0044e191u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044e191 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044e194u, 1u, 0x5full, 0x0ull);
    {   /* 0044e194 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044e195u, 1u, 0x5eull, 0x0ull);
    {   /* 0044e195 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e196u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044e196 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044e19du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044e19d LEAVE */
    s3_instruction(c, 0x0044e19eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e19e RET */
}
void fn_0044e292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e292u, 5u, 0xa7bb74b8ull, 0x0ull);
    c->r[0] = 0xa7bb74u;  /* 0044e292 MOV EAX,0xa7bb74 */
    s3_instruction(c, 0x0044e297u, 5u, 0x6128fce8ull, 0x0ull);
    {   /* 0044e297 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e29cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044e29cu);
    s3_instruction(c, 0x0044e29cu, 1u, 0x51ull, 0x0ull);
    {   /* 0044e29c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e29du, 1u, 0x56ull, 0x0ull);
    {   /* 0044e29d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e29eu, 1u, 0x57ull, 0x0ull);
    {   /* 0044e29e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e29fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044e29f MOV EDI,ECX */
    s3_instruction(c, 0x0044e2a1u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044e2a1 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044e2a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044e2a4 MOV ECX,ESI */
    s3_instruction(c, 0x0044e2a6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044e2a6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044e2a9u, 5u, 0xfffb4eb8e8ull, 0x0ull);
    {   /* 0044e2a9 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e2aeu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044e2aeu);
    s3_instruction(c, 0x0044e2aeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0044e2ae AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e2b2u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0044e2b2 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0044e2b5u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0044e2b5 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0044e2b8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e2c7; }  /* 0044e2b8 JNE 0x44e2c7 */
    s3_instruction(c, 0x0044e2bau, 2u, 0x106aull, 0x0ull);
    {   /* 0044e2ba PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e2bcu, 2u, 0x3c6aull, 0x0ull);
    {   /* 0044e2bc PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e2beu, 5u, 0xfffb4ed3e8ull, 0x0ull);
    {   /* 0044e2be CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e2c3u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0044e2c3u);
    s3_instruction(c, 0x0044e2c3u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e2c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e2c4u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e2c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e2c5u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0044e2c5 MOV dword ptr [EDI],EAX */
L_0044e2c7: ;
    s3_instruction(c, 0x0044e2c7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0044e2c7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0044e2c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044e2c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044e2cbu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0044e2cb MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0044e2cdu, 3u, 0x44effull, 0x0ull);
    {   /* 0044e2cd DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044e2d0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e2d5; }  /* 0044e2d0 JNE 0x44e2d5 */
    s3_instruction(c, 0x0044e2d2u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044e2d2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044e2d5: ;
    s3_instruction(c, 0x0044e2d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044e2d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044e2d8u, 1u, 0x5full, 0x0ull);
    {   /* 0044e2d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044e2d9u, 1u, 0x5eull, 0x0ull);
    {   /* 0044e2d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e2dau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044e2da MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044e2e1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044e2e1 LEAVE */
    s3_instruction(c, 0x0044e2e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e2e2 RET */
}
void fn_0044e2e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e2e3u, 5u, 0xa7bb88b8ull, 0x0ull);
    c->r[0] = 0xa7bb88u;  /* 0044e2e3 MOV EAX,0xa7bb88 */
    s3_instruction(c, 0x0044e2e8u, 5u, 0x6128abe8ull, 0x0ull);
    {   /* 0044e2e8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e2edu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044e2edu);
    s3_instruction(c, 0x0044e2edu, 1u, 0x51ull, 0x0ull);
    {   /* 0044e2ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e2eeu, 1u, 0x56ull, 0x0ull);
    {   /* 0044e2ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e2efu, 1u, 0x57ull, 0x0ull);
    {   /* 0044e2ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e2f0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044e2f0 MOV EDI,ECX */
    s3_instruction(c, 0x0044e2f2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044e2f2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044e2f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044e2f5 MOV ECX,ESI */
    s3_instruction(c, 0x0044e2f7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044e2f7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044e2fau, 5u, 0xfffb4e67e8ull, 0x0ull);
    {   /* 0044e2fa CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e2ffu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044e2ffu);
    s3_instruction(c, 0x0044e2ffu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0044e2ff AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e303u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0044e303 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0044e306u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0044e306 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0044e309u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e318; }  /* 0044e309 JNE 0x44e318 */
    s3_instruction(c, 0x0044e30bu, 2u, 0x106aull, 0x0ull);
    {   /* 0044e30b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e30du, 2u, 0x446aull, 0x0ull);
    {   /* 0044e30d PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e30fu, 5u, 0xfffb4e82e8ull, 0x0ull);
    {   /* 0044e30f CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e314u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0044e314u);
    s3_instruction(c, 0x0044e314u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e314 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e315u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e315 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e316u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0044e316 MOV dword ptr [EDI],EAX */
L_0044e318: ;
    s3_instruction(c, 0x0044e318u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0044e318 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0044e31au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044e31a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044e31cu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0044e31c MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0044e31eu, 3u, 0x44effull, 0x0ull);
    {   /* 0044e31e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044e321u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e326; }  /* 0044e321 JNE 0x44e326 */
    s3_instruction(c, 0x0044e323u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044e323 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044e326: ;
    s3_instruction(c, 0x0044e326u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044e326 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044e329u, 1u, 0x5full, 0x0ull);
    {   /* 0044e329 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044e32au, 1u, 0x5eull, 0x0ull);
    {   /* 0044e32a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e32bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044e32b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044e332u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044e332 LEAVE */
    s3_instruction(c, 0x0044e333u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e333 RET */
}
void fn_0044e334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e334u, 5u, 0xa7bb9cb8ull, 0x0ull);
    c->r[0] = 0xa7bb9cu;  /* 0044e334 MOV EAX,0xa7bb9c */
    s3_instruction(c, 0x0044e339u, 5u, 0x61285ae8ull, 0x0ull);
    {   /* 0044e339 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e33eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044e33eu);
    s3_instruction(c, 0x0044e33eu, 1u, 0x51ull, 0x0ull);
    {   /* 0044e33e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e33fu, 1u, 0x56ull, 0x0ull);
    {   /* 0044e33f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e340u, 1u, 0x57ull, 0x0ull);
    {   /* 0044e340 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e341u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044e341 MOV EDI,ECX */
    s3_instruction(c, 0x0044e343u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044e343 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044e346u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044e346 MOV ECX,ESI */
    s3_instruction(c, 0x0044e348u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044e348 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044e34bu, 5u, 0xfffb4e16e8ull, 0x0ull);
    {   /* 0044e34b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e350u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044e350u);
    s3_instruction(c, 0x0044e350u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0044e350 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e354u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0044e354 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0044e357u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0044e357 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0044e35au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e369; }  /* 0044e35a JNE 0x44e369 */
    s3_instruction(c, 0x0044e35cu, 2u, 0x106aull, 0x0ull);
    {   /* 0044e35c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e35eu, 2u, 0x706aull, 0x0ull);
    {   /* 0044e35e PUSH 0x70 */
        uint32_t v_ = 0x70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e360u, 5u, 0xfffb4e31e8ull, 0x0ull);
    {   /* 0044e360 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e365u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0044e365u);
    s3_instruction(c, 0x0044e365u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e365 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e366u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e366 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e367u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0044e367 MOV dword ptr [EDI],EAX */
L_0044e369: ;
    s3_instruction(c, 0x0044e369u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0044e369 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0044e36bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044e36b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044e36du, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0044e36d MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0044e36fu, 3u, 0x44effull, 0x0ull);
    {   /* 0044e36f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044e372u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e377; }  /* 0044e372 JNE 0x44e377 */
    s3_instruction(c, 0x0044e374u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044e374 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044e377: ;
    s3_instruction(c, 0x0044e377u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044e377 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044e37au, 1u, 0x5full, 0x0ull);
    {   /* 0044e37a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044e37bu, 1u, 0x5eull, 0x0ull);
    {   /* 0044e37b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e37cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044e37c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044e383u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044e383 LEAVE */
    s3_instruction(c, 0x0044e384u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e384 RET */
}
void fn_0044e546(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e546u, 1u, 0x55ull, 0x0ull);
    {   /* 0044e546 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e547u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0044e547 MOV EBP,ESP */
    s3_instruction(c, 0x0044e549u, 6u, 0x400ec81ull, 0x0ull);
    {   /* 0044e549 SUB ESP,0x400 */
        uint32_t a_ = c->r[4], b_ = 0x400u;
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
    s3_instruction(c, 0x0044e54fu, 1u, 0x56ull, 0x0ull);
    {   /* 0044e54f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e550u, 2u, 0x10ebull, 0x0ull);
    goto L_0044e562;  /* 0044e550 JMP 0x44e562 */
L_0044e562: ;
    s3_instruction(c, 0x0044e562u, 2u, 0xd231ull, 0x0ull);
    {   /* 0044e562 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e564u, 6u, 0xfffffc008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc00u);  /* 0044e564 LEA ECX,dword ptr [EBP + -0x400] */
L_0044e56a: ;
    s3_instruction(c, 0x0044e56au, 2u, 0x86aull, 0x0ull);
    {   /* 0044e56a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e56cu, 2u, 0xd089ull, 0x0ull);
    c->r[0] = c->r[2];  /* 0044e56c MOV EAX,EDX */
    s3_instruction(c, 0x0044e56eu, 1u, 0x5eull, 0x0ull);
    {   /* 0044e56e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0044e56f: ;
    s3_instruction(c, 0x0044e56fu, 2u, 0x1a8ull, 0x0ull);
    {   /* 0044e56f TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e571u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044e57c; }  /* 0044e571 JE 0x44e57c */
    s3_instruction(c, 0x0044e573u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0044e573 SHR EAX,0x1 */
    s3_instruction(c, 0x0044e575u, 5u, 0xed1883c735ull, 0x0ull);
    {   /* 0044e575 XOR EAX,0xed1883c7 */
        uint32_t r_ = (c->r[0] ^ 0xed1883c7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e57au, 2u, 0x2ebull, 0x0ull);
    goto L_0044e57e;  /* 0044e57a JMP 0x44e57e */
L_0044e57c: ;
    s3_instruction(c, 0x0044e57cu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0044e57c SHR EAX,0x1 */
L_0044e57e: ;
    s3_instruction(c, 0x0044e57eu, 1u, 0x4eull, 0x0ull);
    {   /* 0044e57e DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e57fu, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0044e56f; }  /* 0044e57f JNE 0x44e56f */
    s3_instruction(c, 0x0044e581u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0044e581 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0044e583u, 1u, 0x42ull, 0x0ull);
    {   /* 0044e583 INC EDX */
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
    s3_instruction(c, 0x0044e584u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0044e584 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0044e587u, 6u, 0x100fa81ull, 0x0ull);
    {   /* 0044e587 CMP EDX,0x100 */
        uint32_t a_ = c->r[2], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e58du, 2u, 0xdb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0044e56a; }  /* 0044e58d JL 0x44e56a */
    s3_instruction(c, 0x0044e58fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0044e58f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0044e592u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0044e592 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0044e595u, 2u, 0xca01ull, 0x0ull);
    {   /* 0044e595 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x0044e597u, 3u, 0xffc883ull, 0x0ull);
    {   /* 0044e597 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e59au, 2u, 0xd139ull, 0x0ull);
    {   /* 0044e59a CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e59cu, 2u, 0x2073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0044e5be; }  /* 0044e59c JAE 0x44e5be */
    s3_instruction(c, 0x0044e59eu, 1u, 0x57ull, 0x0ull);
    {   /* 0044e59e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0044e59f: ;
    s3_instruction(c, 0x0044e59fu, 3u, 0x39b60full, 0x0ull);
    c->r[7] = (uint32_t)(rd8(c->r[1]));  /* 0044e59f MOVZX EDI,byte ptr [ECX] */
    s3_instruction(c, 0x0044e5a2u, 2u, 0xc689ull, 0x0ull);
    c->r[6] = c->r[0];  /* 0044e5a2 MOV ESI,EAX */
    s3_instruction(c, 0x0044e5a4u, 6u, 0xffe681ull, 0x0ull);
    {   /* 0044e5a4 AND ESI,0xff */
        uint32_t r_ = (c->r[6] & 0xffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e5aau, 2u, 0xfe31ull, 0x0ull);
    {   /* 0044e5aa XOR ESI,EDI */
        uint32_t r_ = (c->r[6] ^ c->r[7]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e5acu, 7u, 0xfffffc00b5b48bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + c->r[6] * 4u + 0xfffffc00u));  /* 0044e5ac MOV ESI,dword ptr [EBP + ESI*0x4 + -0x400] */
    s3_instruction(c, 0x0044e5b3u, 3u, 0x8e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x8u);  /* 0044e5b3 SHR EAX,0x8 */
    s3_instruction(c, 0x0044e5b6u, 2u, 0xf031ull, 0x0ull);
    {   /* 0044e5b6 XOR EAX,ESI */
        uint32_t r_ = (c->r[0] ^ c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e5b8u, 1u, 0x41ull, 0x0ull);
    {   /* 0044e5b8 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e5b9u, 2u, 0xd139ull, 0x0ull);
    {   /* 0044e5b9 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e5bbu, 2u, 0xe272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0044e59f; }  /* 0044e5bb JB 0x44e59f */
    s3_instruction(c, 0x0044e5bdu, 1u, 0x5full, 0x0ull);
    {   /* 0044e5bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0044e5be: ;
    s3_instruction(c, 0x0044e5beu, 2u, 0x10ebull, 0x0ull);
    goto L_0044e5d0;  /* 0044e5be JMP 0x44e5d0 */
L_0044e5d0: ;
    s3_instruction(c, 0x0044e5d0u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0044e5d0 NOT EAX */
    s3_instruction(c, 0x0044e5d2u, 1u, 0x5eull, 0x0ull);
    {   /* 0044e5d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e5d3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044e5d3 LEAVE */
    s3_instruction(c, 0x0044e5d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e5d4 RET */
}
void fn_0044e5d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e5d5u, 1u, 0x55ull, 0x0ull);
    {   /* 0044e5d5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e5d6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0044e5d6 MOV EBP,ESP */
    s3_instruction(c, 0x0044e5d8u, 1u, 0x51ull, 0x0ull);
    {   /* 0044e5d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e5d9u, 1u, 0x51ull, 0x0ull);
    {   /* 0044e5d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e5dau, 1u, 0x56ull, 0x0ull);
    {   /* 0044e5da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e5dbu, 2u, 0x10ebull, 0x0ull);
    goto L_0044e5ed;  /* 0044e5db JMP 0x44e5ed */
L_0044e5ed: ;
    s3_instruction(c, 0x0044e5edu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0044e5ed PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e5f0u, 2u, 0xf631ull, 0x0ull);
    {   /* 0044e5f0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e5f2u, 5u, 0x6138e4e8ull, 0x0ull);
    {   /* 0044e5f2 CALL 0xa61edb */
        c->r[4] -= 4; wr32(c->r[4], 0x44e5f7u);
        recomp_call(c, 0xa61edbu);
    }
    s3_verify_return(c, 0x0044e5f7u);
    s3_instruction(c, 0x0044e5f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0044e5f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e5f9u, 1u, 0x59ull, 0x0ull);
    {   /* 0044e5f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e5fau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0044e5fa MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0044e5fdu, 6u, 0xa9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0044e6ac; }  /* 0044e5fd JE 0x44e6ac */
    s3_instruction(c, 0x0044e603u, 1u, 0x53ull, 0x0ull);
    {   /* 0044e603 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e604u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0044e604 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e607u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0044e607 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0044e60au, 1u, 0x53ull, 0x0ull);
    {   /* 0044e60a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e60bu, 1u, 0x50ull, 0x0ull);
    {   /* 0044e60b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e60cu, 5u, 0x6125efe8ull, 0x0ull);
    {   /* 0044e60c CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e611u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0044e611u);
    s3_instruction(c, 0x0044e611u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0044e611 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0044e614u, 3u, 0x3c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x3cu));  /* 0044e614 MOV EAX,dword ptr [EDX + 0x3c] */
    s3_instruction(c, 0x0044e617u, 7u, 0xa0108c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] + 0xa0u);  /* 0044e617 LEA ECX,dword ptr [EAX + EDX*0x1 + 0xa0] */
    s3_instruction(c, 0x0044e61eu, 2u, 0xd089ull, 0x0ull);
    c->r[0] = c->r[2];  /* 0044e61e MOV EAX,EDX */
    s3_instruction(c, 0x0044e620u, 2u, 0x103ull, 0x0ull);
    {   /* 0044e620 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x0044e622u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 0044e622 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0044e625u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044e625 ADD ESP,0xc */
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
    s3_instruction(c, 0x0044e628u, 2u, 0xc985ull, 0x0ull);
    {   /* 0044e628 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e62au, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0044e62a MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0044e62du, 2u, 0x6476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0044e693; }  /* 0044e62d JBE 0x44e693 */
    s3_instruction(c, 0x0044e62fu, 1u, 0x57ull, 0x0ull);
    {   /* 0044e62f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0044e630: ;
    s3_instruction(c, 0x0044e630u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0044e630 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0044e633u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 0044e633 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x0044e635u, 3u, 0x8ee83ull, 0x0ull);
    {   /* 0044e635 SUB ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e638u, 2u, 0xd701ull, 0x0ull);
    {   /* 0044e638 ADD EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x0044e63au, 2u, 0xeed1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x1u);  /* 0044e63a SHR ESI,0x1 */
    s3_instruction(c, 0x0044e63cu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0044e63c LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0044e63fu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044e684; }  /* 0044e63f JE 0x44e684 */
    s3_instruction(c, 0x0044e641u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0044e641 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0044e644u, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0044e644 MOV dword ptr [EBP + -0x8],ESI */
L_0044e647: ;
    s3_instruction(c, 0x0044e647u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0044e647 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0044e64au, 3u, 0x31b70full, 0x0ull);
    c->r[6] = (uint32_t)(rd16(c->r[1]));  /* 0044e64a MOVZX ESI,word ptr [ECX] */
    s3_instruction(c, 0x0044e64du, 2u, 0xf189ull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044e64d MOV ECX,ESI */
    s3_instruction(c, 0x0044e64fu, 6u, 0xfffff000e181ull, 0x0ull);
    {   /* 0044e64f AND ECX,0xfffff000 */
        uint32_t r_ = (c->r[1] & 0xfffff000u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e655u, 6u, 0x3000f981ull, 0x0ull);
    {   /* 0044e655 CMP ECX,0x3000 */
        uint32_t a_ = c->r[1], b_ = 0x3000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e65bu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e67b; }  /* 0044e65b JNE 0x44e67b */
    s3_instruction(c, 0x0044e65du, 6u, 0xfffe681ull, 0x0ull);
    {   /* 0044e65d AND ESI,0xfff */
        uint32_t r_ = (c->r[6] & 0xfffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e663u, 2u, 0xfe01ull, 0x0ull);
    {   /* 0044e663 ADD ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    s3_instruction(c, 0x0044e665u, 2u, 0xde39ull, 0x0ull);
    {   /* 0044e665 CMP ESI,EBX */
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
    s3_instruction(c, 0x0044e667u, 2u, 0x1272ull, 0x0ull);
    if (c->eflags_cf) { goto L_0044e67b; }  /* 0044e667 JB 0x44e67b */
    s3_instruction(c, 0x0044e669u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0044e669 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0044e66cu, 2u, 0xd901ull, 0x0ull);
    {   /* 0044e66c ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x0044e66eu, 2u, 0xce39ull, 0x0ull);
    {   /* 0044e66e CMP ESI,ECX */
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
    s3_instruction(c, 0x0044e670u, 2u, 0x973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0044e67b; }  /* 0044e670 JAE 0x44e67b */
    s3_instruction(c, 0x0044e672u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0044e672 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0044e675u, 2u, 0xde29ull, 0x0ull);
    {   /* 0044e675 SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e677u, 2u, 0xce01ull, 0x0ull);
    {   /* 0044e677 ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x0044e679u, 2u, 0x1629ull, 0x0ull);
    {   /* 0044e679 SUB dword ptr [ESI],EDX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
L_0044e67b: ;
    s3_instruction(c, 0x0044e67bu, 4u, 0x20c4583ull, 0x0ull);
    {   /* 0044e67b ADD dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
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
    s3_instruction(c, 0x0044e67fu, 3u, 0xf84dffull, 0x0ull);
    {   /* 0044e67f DEC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x0044e682u, 2u, 0xc375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0044e647; }  /* 0044e682 JNE 0x44e647 */
L_0044e684: ;
    s3_instruction(c, 0x0044e684u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0044e684 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0044e687u, 3u, 0x84d29ull, 0x0ull);
    {   /* 0044e687 SUB dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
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
    s3_instruction(c, 0x0044e68au, 2u, 0xc801ull, 0x0ull);
    {   /* 0044e68a ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0044e68cu, 4u, 0x87d83ull, 0x0ull);
    {   /* 0044e68c CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0044e690u, 2u, 0x9e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_0044e630; }  /* 0044e690 JA 0x44e630 */
    s3_instruction(c, 0x0044e692u, 1u, 0x5full, 0x0ull);
    {   /* 0044e692 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0044e693: ;
    s3_instruction(c, 0x0044e693u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0044e693 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e696u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0044e696 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e699u, 5u, 0xfffffea8e8ull, 0x0ull);
    {   /* 0044e699 CALL 0x44e546 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e69eu);
        CALL_FN(0044e546);
    }
    s3_verify_return(c, 0x0044e69eu);
    s3_instruction(c, 0x0044e69eu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0044e69e PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e6a1u, 2u, 0xc689ull, 0x0ull);
    c->r[6] = c->r[0];  /* 0044e6a1 MOV ESI,EAX */
    s3_instruction(c, 0x0044e6a3u, 5u, 0x61374ae8ull, 0x0ull);
    {   /* 0044e6a3 CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e6a8u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x0044e6a8u);
    s3_instruction(c, 0x0044e6a8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044e6a8 ADD ESP,0xc */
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
    s3_instruction(c, 0x0044e6abu, 1u, 0x5bull, 0x0ull);
    {   /* 0044e6ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0044e6ac: ;
    s3_instruction(c, 0x0044e6acu, 2u, 0x10ebull, 0x0ull);
    goto L_0044e6be;  /* 0044e6ac JMP 0x44e6be */
L_0044e6be: ;
    s3_instruction(c, 0x0044e6beu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044e6be MOV EAX,ESI */
    s3_instruction(c, 0x0044e6c0u, 1u, 0x5eull, 0x0ull);
    {   /* 0044e6c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e6c1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044e6c1 LEAVE */
    s3_instruction(c, 0x0044e6c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e6c2 RET */
}
void fn_0044e6c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e6c3u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 0044e6c3 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0044e6c7u, 3u, 0x3c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3cu));  /* 0044e6c7 MOV EAX,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x0044e6cau, 1u, 0x53ull, 0x0ull);
    {   /* 0044e6ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e6cbu, 2u, 0xc103ull, 0x0ull);
    {   /* 0044e6cb ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0044e6cdu, 1u, 0x56ull, 0x0ull);
    {   /* 0044e6cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e6ceu, 1u, 0x57ull, 0x0ull);
    {   /* 0044e6ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e6cfu, 4u, 0x678b70full, 0x0ull);
    c->r[7] = (uint32_t)(rd16((c->r[0] + 0x6u)));  /* 0044e6cf MOVZX EDI,word ptr [EAX + 0x6] */
    s3_instruction(c, 0x0044e6d3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0044e6d3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e6d5u, 2u, 0xff85ull, 0x0ull);
    {   /* 0044e6d5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e6d7u, 2u, 0x217eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0044e6fa; }  /* 0044e6d7 JLE 0x44e6fa */
    s3_instruction(c, 0x0044e6d9u, 6u, 0x104908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x104u);  /* 0044e6d9 LEA EDX,dword ptr [EAX + 0x104] */
L_0044e6df: ;
    s3_instruction(c, 0x0044e6dfu, 2u, 0x328bull, 0x0ull);
    c->r[6] = rd32(c->r[2]);  /* 0044e6df MOV ESI,dword ptr [EDX] */
    s3_instruction(c, 0x0044e6e1u, 4u, 0x14247439ull, 0x0ull);
    {   /* 0044e6e1 CMP dword ptr [ESP + 0x14],ESI */
        uint32_t ad_ = (c->r[4] + 0x14u);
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
    s3_instruction(c, 0x0044e6e5u, 2u, 0xb72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0044e6f2; }  /* 0044e6e5 JB 0x44e6f2 */
    s3_instruction(c, 0x0044e6e7u, 3u, 0xfc5a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0xfffffffcu));  /* 0044e6e7 MOV EBX,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x0044e6eau, 2u, 0xde03ull, 0x0ull);
    {   /* 0044e6ea ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e6ecu, 4u, 0x14245c39ull, 0x0ull);
    {   /* 0044e6ec CMP dword ptr [ESP + 0x14],EBX */
        uint32_t ad_ = (c->r[4] + 0x14u);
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
    s3_instruction(c, 0x0044e6f0u, 2u, 0xe72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0044e700; }  /* 0044e6f0 JB 0x44e700 */
L_0044e6f2: ;
    s3_instruction(c, 0x0044e6f2u, 1u, 0x41ull, 0x0ull);
    {   /* 0044e6f2 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e6f3u, 3u, 0x28c283ull, 0x0ull);
    {   /* 0044e6f3 ADD EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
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
    s3_instruction(c, 0x0044e6f6u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0044e6f6 CMP ECX,EDI */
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
    s3_instruction(c, 0x0044e6f8u, 2u, 0xe57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0044e6df; }  /* 0044e6f8 JL 0x44e6df */
L_0044e6fa: ;
    s3_instruction(c, 0x0044e6fau, 2u, 0xc033ull, 0x0ull);
    {   /* 0044e6fa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044e6fc: ;
    s3_instruction(c, 0x0044e6fcu, 1u, 0x5full, 0x0ull);
    {   /* 0044e6fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044e6fdu, 1u, 0x5eull, 0x0ull);
    {   /* 0044e6fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e6feu, 1u, 0x5bull, 0x0ull);
    {   /* 0044e6fe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0044e6ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e6ff RET */
L_0044e700: ;
    s3_instruction(c, 0x0044e700u, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 0044e700 LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x0044e703u, 7u, 0xf8c88c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u + 0xf8u);  /* 0044e703 LEA ECX,dword ptr [EAX + ECX*0x8 + 0xf8] */
    s3_instruction(c, 0x0044e70au, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 0044e70a MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x0044e70du, 3u, 0xc412bull, 0x0ull);
    {   /* 0044e70d SUB EAX,dword ptr [ECX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xcu));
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
    s3_instruction(c, 0x0044e710u, 4u, 0x14244403ull, 0x0ull);
    {   /* 0044e710 ADD EAX,dword ptr [ESP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x14u));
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
    s3_instruction(c, 0x0044e714u, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0044e6fc;  /* 0044e714 JMP 0x44e6fc */
}
void fn_0044e716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e716u, 1u, 0x55ull, 0x0ull);
    {   /* 0044e716 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e717u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0044e717 MOV EBP,ESP */
    s3_instruction(c, 0x0044e719u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0044e719 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0044e71cu, 1u, 0x56ull, 0x0ull);
    {   /* 0044e71c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e71du, 2u, 0x10ebull, 0x0ull);
    goto L_0044e72f;  /* 0044e71d JMP 0x44e72f */
L_0044e72f: ;
    s3_instruction(c, 0x0044e72fu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0044e72f PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e732u, 2u, 0xf631ull, 0x0ull);
    {   /* 0044e732 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e734u, 5u, 0x6137a2e8ull, 0x0ull);
    {   /* 0044e734 CALL 0xa61edb */
        c->r[4] -= 4; wr32(c->r[4], 0x44e739u);
        recomp_call(c, 0xa61edbu);
    }
    s3_verify_return(c, 0x0044e739u);
    s3_instruction(c, 0x0044e739u, 2u, 0xc085ull, 0x0ull);
    {   /* 0044e739 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e73bu, 1u, 0x59ull, 0x0ull);
    {   /* 0044e73b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e73cu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0044e73c MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0044e73fu, 6u, 0xc7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0044e80c; }  /* 0044e73f JE 0x44e80c */
    s3_instruction(c, 0x0044e745u, 1u, 0x53ull, 0x0ull);
    {   /* 0044e745 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e746u, 1u, 0x57ull, 0x0ull);
    {   /* 0044e746 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e747u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0044e747 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e74au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0044e74a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e74du, 1u, 0x50ull, 0x0ull);
    {   /* 0044e74d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e74eu, 5u, 0x6124ade8ull, 0x0ull);
    {   /* 0044e74e CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e753u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0044e753u);
    s3_instruction(c, 0x0044e753u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0044e753 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0044e756u, 3u, 0x3c788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x3cu));  /* 0044e756 MOV EDI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0044e759u, 2u, 0xc701ull, 0x0ull);
    {   /* 0044e759 ADD EDI,EAX */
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
    s3_instruction(c, 0x0044e75bu, 6u, 0xa0b7ffull, 0x0ull);
    {   /* 0044e75b PUSH dword ptr [EDI + 0xa0] */
        uint32_t v_ = rd32((c->r[7] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e761u, 6u, 0xa09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xa0u);  /* 0044e761 LEA EBX,dword ptr [EDI + 0xa0] */
    s3_instruction(c, 0x0044e767u, 1u, 0x50ull, 0x0ull);
    {   /* 0044e767 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e768u, 5u, 0xffffff56e8ull, 0x0ull);
    {   /* 0044e768 CALL 0x44e6c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e76du);
        CALL_FN(0044e6c3);
    }
    s3_verify_return(c, 0x0044e76du);
    s3_instruction(c, 0x0044e76du, 3u, 0x45b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 0044e76d MOV EBX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0044e770u, 2u, 0xc689ull, 0x0ull);
    c->r[6] = c->r[0];  /* 0044e770 MOV ESI,EAX */
    s3_instruction(c, 0x0044e772u, 3u, 0x87503ull, 0x0ull);
    {   /* 0044e772 ADD ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0044e775u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0044e775 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0044e778u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0044e778 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e77au, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0044e77a MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x0044e77du, 2u, 0x7376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0044e7f2; }  /* 0044e77d JBE 0x44e7f2 */
L_0044e77f: ;
    s3_instruction(c, 0x0044e77fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0044e77f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e781u, 3u, 0x875ffull, 0x0ull);
    {   /* 0044e781 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e784u, 5u, 0xffffff3ae8ull, 0x0ull);
    {   /* 0044e784 CALL 0x44e6c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e789u);
        CALL_FN(0044e6c3);
    }
    s3_verify_return(c, 0x0044e789u);
    s3_instruction(c, 0x0044e789u, 3u, 0x84503ull, 0x0ull);
    {   /* 0044e789 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x0044e78cu, 1u, 0x59ull, 0x0ull);
    {   /* 0044e78c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e78du, 1u, 0x59ull, 0x0ull);
    {   /* 0044e78d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044e78eu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0044e78e MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0044e791u, 3u, 0x8e983ull, 0x0ull);
    {   /* 0044e791 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x0044e794u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 0044e794 SHR ECX,0x1 */
    s3_instruction(c, 0x0044e796u, 3u, 0x8568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x8u);  /* 0044e796 LEA EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0044e799u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044e7e4; }  /* 0044e799 JE 0x44e7e4 */
    s3_instruction(c, 0x0044e79bu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0044e79b MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x0044e79eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0044e79e MOV dword ptr [EBP + -0x10],ECX */
L_0044e7a1: ;
    s3_instruction(c, 0x0044e7a1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0044e7a1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0044e7a4u, 3u, 0x9b70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16(c->r[1]));  /* 0044e7a4 MOVZX ECX,word ptr [ECX] */
    s3_instruction(c, 0x0044e7a7u, 2u, 0xca89ull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044e7a7 MOV EDX,ECX */
    s3_instruction(c, 0x0044e7a9u, 6u, 0xfffff000e281ull, 0x0ull);
    {   /* 0044e7a9 AND EDX,0xfffff000 */
        uint32_t r_ = (c->r[2] & 0xfffff000u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e7afu, 6u, 0x3000fa81ull, 0x0ull);
    {   /* 0044e7af CMP EDX,0x3000 */
        uint32_t a_ = c->r[2], b_ = 0x3000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e7b5u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044e7db; }  /* 0044e7b5 JNE 0x44e7db */
    s3_instruction(c, 0x0044e7b7u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0044e7b7 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0044e7bau, 6u, 0xfffe181ull, 0x0ull);
    {   /* 0044e7ba AND ECX,0xfff */
        uint32_t r_ = (c->r[1] & 0xfffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e7c0u, 2u, 0xc101ull, 0x0ull);
    {   /* 0044e7c0 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0044e7c2u, 2u, 0xd139ull, 0x0ull);
    {   /* 0044e7c2 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e7c4u, 2u, 0x1572ull, 0x0ull);
    if (c->eflags_cf) { goto L_0044e7db; }  /* 0044e7c4 JB 0x44e7db */
    s3_instruction(c, 0x0044e7c6u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0044e7c6 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0044e7c9u, 2u, 0xd301ull, 0x0ull);
    {   /* 0044e7c9 ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044e7cbu, 2u, 0xd939ull, 0x0ull);
    {   /* 0044e7cb CMP ECX,EBX */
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
    s3_instruction(c, 0x0044e7cdu, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0044e7db; }  /* 0044e7cd JAE 0x44e7db */
    s3_instruction(c, 0x0044e7cfu, 2u, 0xd129ull, 0x0ull);
    {   /* 0044e7cf SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x0044e7d1u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0044e7d1 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044e7d4u, 2u, 0xd101ull, 0x0ull);
    {   /* 0044e7d4 ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x0044e7d6u, 3u, 0x34578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x34u));  /* 0044e7d6 MOV EDX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x0044e7d9u, 2u, 0x1129ull, 0x0ull);
    {   /* 0044e7d9 SUB dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
L_0044e7db: ;
    s3_instruction(c, 0x0044e7dbu, 4u, 0x2fc4583ull, 0x0ull);
    {   /* 0044e7db ADD dword ptr [EBP + -0x4],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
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
    s3_instruction(c, 0x0044e7dfu, 3u, 0xf04dffull, 0x0ull);
    {   /* 0044e7df DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0044e7e2u, 2u, 0xbd75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0044e7a1; }  /* 0044e7e2 JNE 0x44e7a1 */
L_0044e7e4: ;
    s3_instruction(c, 0x0044e7e4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0044e7e4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0044e7e7u, 3u, 0xf84529ull, 0x0ull);
    {   /* 0044e7e7 SUB dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x0044e7eau, 2u, 0xc601ull, 0x0ull);
    {   /* 0044e7ea ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0044e7ecu, 4u, 0xf87d83ull, 0x0ull);
    {   /* 0044e7ec CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x0044e7f0u, 2u, 0x8d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_0044e77f; }  /* 0044e7f0 JA 0x44e77f */
L_0044e7f2: ;
    s3_instruction(c, 0x0044e7f2u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0044e7f2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e7f5u, 3u, 0xf475ffull, 0x0ull);
    {   /* 0044e7f5 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e7f8u, 5u, 0xfffffd49e8ull, 0x0ull);
    {   /* 0044e7f8 CALL 0x44e546 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e7fdu);
        CALL_FN(0044e546);
    }
    s3_verify_return(c, 0x0044e7fdu);
    s3_instruction(c, 0x0044e7fdu, 3u, 0xf475ffull, 0x0ull);
    {   /* 0044e7fd PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e800u, 2u, 0xc689ull, 0x0ull);
    c->r[6] = c->r[0];  /* 0044e800 MOV ESI,EAX */
    s3_instruction(c, 0x0044e802u, 5u, 0x6135ebe8ull, 0x0ull);
    {   /* 0044e802 CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44e807u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x0044e807u);
    s3_instruction(c, 0x0044e807u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044e807 ADD ESP,0xc */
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
    s3_instruction(c, 0x0044e80au, 1u, 0x5full, 0x0ull);
    {   /* 0044e80a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044e80bu, 1u, 0x5bull, 0x0ull);
    {   /* 0044e80b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0044e80c: ;
    s3_instruction(c, 0x0044e80cu, 2u, 0x10ebull, 0x0ull);
    goto L_0044e81e;  /* 0044e80c JMP 0x44e81e */
L_0044e81e: ;
    s3_instruction(c, 0x0044e81eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044e81e MOV EAX,ESI */
    s3_instruction(c, 0x0044e820u, 1u, 0x5eull, 0x0ull);
    {   /* 0044e820 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044e821u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044e821 LEAVE */
    s3_instruction(c, 0x0044e822u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e822 RET */
}
void fn_0044ea64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ea64u, 1u, 0x55ull, 0x0ull);
    {   /* 0044ea64 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ea65u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0044ea65 MOV EBP,ESP */
    s3_instruction(c, 0x0044ea67u, 6u, 0x44cec81ull, 0x0ull);
    {   /* 0044ea67 SUB ESP,0x44c */
        uint32_t a_ = c->r[4], b_ = 0x44cu;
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
    s3_instruction(c, 0x0044ea6du, 1u, 0x56ull, 0x0ull);
    {   /* 0044ea6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ea6eu, 1u, 0x57ull, 0x0ull);
    {   /* 0044ea6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ea6fu, 2u, 0x10ebull, 0x0ull);
    goto L_0044ea81;  /* 0044ea6f JMP 0x44ea81 */
L_0044ea81: ;
    s3_instruction(c, 0x0044ea81u, 5u, 0x104beull, 0x0ull);
    c->r[6] = 0x104u;  /* 0044ea81 MOV ESI,0x104 */
    s3_instruction(c, 0x0044ea86u, 1u, 0x56ull, 0x0ull);
    {   /* 0044ea86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ea87u, 6u, 0xfffffdb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb0u);  /* 0044ea87 LEA EAX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x0044ea8du, 1u, 0x50ull, 0x0ull);
    {   /* 0044ea8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ea8eu, 6u, 0xaf017015ffull, 0x0ull);
    {   /* 0044ea8e CALL dword ptr [0xaf0170] */
        uint32_t t_ = rd32(0xaf0170u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ea94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044ea94u);
    s3_instruction(c, 0x0044ea94u, 6u, 0xfffffcac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcacu);  /* 0044ea94 LEA EAX,dword ptr [EBP + -0x354] */
    s3_instruction(c, 0x0044ea9au, 5u, 0xaf140468ull, 0x0ull);
    {   /* 0044ea9a PUSH 0xaf1404 */
        uint32_t v_ = 0xaf1404u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ea9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044ea9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eaa0u, 5u, 0x613aabe8ull, 0x0ull);
    {   /* 0044eaa0 CALL 0xa62550 */
        c->r[4] -= 4; wr32(c->r[4], 0x44eaa5u);
        recomp_call(c, 0xa62550u);
    }
    s3_verify_return(c, 0x0044eaa5u);
    s3_instruction(c, 0x0044eaa5u, 6u, 0xfffffdb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb0u);  /* 0044eaa5 LEA EAX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x0044eaabu, 5u, 0xaf140068ull, 0x0ull);
    {   /* 0044eaab PUSH 0xaf1400 */
        uint32_t v_ = 0xaf1400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eab0u, 1u, 0x50ull, 0x0ull);
    {   /* 0044eab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eab1u, 5u, 0x613aaae8ull, 0x0ull);
    {   /* 0044eab1 CALL 0xa62560 */
        c->r[4] -= 4; wr32(c->r[4], 0x44eab6u);
        recomp_call(c, 0xa62560u);
    }
    s3_verify_return(c, 0x0044eab6u);
    s3_instruction(c, 0x0044eab6u, 6u, 0xfffffcac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcacu);  /* 0044eab6 LEA EAX,dword ptr [EBP + -0x354] */
    s3_instruction(c, 0x0044eabcu, 1u, 0x50ull, 0x0ull);
    {   /* 0044eabc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eabdu, 6u, 0xfffffdb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb0u);  /* 0044eabd LEA EAX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x0044eac3u, 1u, 0x50ull, 0x0ull);
    {   /* 0044eac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eac4u, 5u, 0x613a97e8ull, 0x0ull);
    {   /* 0044eac4 CALL 0xa62560 */
        c->r[4] -= 4; wr32(c->r[4], 0x44eac9u);
        recomp_call(c, 0xa62560u);
    }
    s3_verify_return(c, 0x0044eac9u);
    s3_instruction(c, 0x0044eac9u, 3u, 0x18c483ull, 0x0ull);
    {   /* 0044eac9 ADD ESP,0x18 */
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
    s3_instruction(c, 0x0044eaccu, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0044eacc LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0044ead2u, 1u, 0x50ull, 0x0ull);
    {   /* 0044ead2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ead3u, 1u, 0x56ull, 0x0ull);
    {   /* 0044ead3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ead4u, 6u, 0xaf017415ffull, 0x0ull);
    {   /* 0044ead4 CALL dword ptr [0xaf0174] */
        uint32_t t_ = rd32(0xaf0174u);
        c->r[4] -= 4; wr32(c->r[4], 0x44eadau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044eadau);
    s3_instruction(c, 0x0044eadau, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0044eada LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0044eae0u, 1u, 0x50ull, 0x0ull);
    {   /* 0044eae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eae1u, 2u, 0xf631ull, 0x0ull);
    {   /* 0044eae1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044eae3u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eae3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eae4u, 5u, 0xaf13fc68ull, 0x0ull);
    {   /* 0044eae4 PUSH 0xaf13fc */
        uint32_t v_ = 0xaf13fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eae9u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0044eae9 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0044eaefu, 1u, 0x50ull, 0x0ull);
    {   /* 0044eaef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eaf0u, 6u, 0xaf017815ffull, 0x0ull);
    {   /* 0044eaf0 CALL dword ptr [0xaf0178] */
        uint32_t t_ = rd32(0xaf0178u);
        c->r[4] -= 4; wr32(c->r[4], 0x44eaf6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044eaf6u);
    s3_instruction(c, 0x0044eaf6u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eaf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eaf7u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0044eaf7 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0044eafdu, 1u, 0x50ull, 0x0ull);
    {   /* 0044eafd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eafeu, 6u, 0xfffffdb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb0u);  /* 0044eafe LEA EAX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x0044eb04u, 1u, 0x50ull, 0x0ull);
    {   /* 0044eb04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb05u, 6u, 0xaf017c15ffull, 0x0ull);
    {   /* 0044eb05 CALL dword ptr [0xaf017c] */
        uint32_t t_ = rd32(0xaf017cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44eb0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044eb0bu);
    s3_instruction(c, 0x0044eb0bu, 1u, 0x56ull, 0x0ull);
    {   /* 0044eb0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb0cu, 5u, 0x8068ull, 0x0ull);
    {   /* 0044eb0c PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb11u, 2u, 0x36aull, 0x0ull);
    {   /* 0044eb11 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb13u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eb13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb14u, 2u, 0x36aull, 0x0ull);
    {   /* 0044eb14 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb16u, 5u, 0xc000000068ull, 0x0ull);
    {   /* 0044eb16 PUSH 0xc0000000 */
        uint32_t v_ = 0xc0000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb1bu, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0044eb1b LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0044eb21u, 1u, 0x50ull, 0x0ull);
    {   /* 0044eb21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb22u, 6u, 0xaf018015ffull, 0x0ull);
    {   /* 0044eb22 CALL dword ptr [0xaf0180] */
        uint32_t t_ = rd32(0xaf0180u);
        c->r[4] -= 4; wr32(c->r[4], 0x44eb28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044eb28u);
    s3_instruction(c, 0x0044eb28u, 2u, 0xc789ull, 0x0ull);
    c->r[7] = c->r[0];  /* 0044eb28 MOV EDI,EAX */
    s3_instruction(c, 0x0044eb2au, 3u, 0xffff83ull, 0x0ull);
    {   /* 0044eb2a CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044eb2du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0044eb2d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0044eb30u, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_0044ebc6; }  /* 0044eb30 JE 0x44ebc6 */
    s3_instruction(c, 0x0044eb36u, 1u, 0x53ull, 0x0ull);
    {   /* 0044eb36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb37u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eb37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb38u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0044eb38 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0044eb3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0044eb3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb3cu, 2u, 0x406aull, 0x0ull);
    {   /* 0044eb3c PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb3eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0044eb3e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0044eb41u, 1u, 0x50ull, 0x0ull);
    {   /* 0044eb41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb42u, 1u, 0x57ull, 0x0ull);
    {   /* 0044eb42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb43u, 6u, 0xaf018415ffull, 0x0ull);
    {   /* 0044eb43 CALL dword ptr [0xaf0184] */
        uint32_t t_ = rd32(0xaf0184u);
        c->r[4] -= 4; wr32(c->r[4], 0x44eb49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044eb49u);
    s3_instruction(c, 0x0044eb49u, 6u, 0x5a4db87d8166ull, 0x0ull);
    {   /* 0044eb49 CMP word ptr [EBP + -0x48],0x5a4d */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t a_ = rd16(ad_), b_ = 0x5a4du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044eb4fu, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044ebbc; }  /* 0044eb4f JNE 0x44ebbc */
    s3_instruction(c, 0x0044eb51u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eb51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb52u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eb52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb53u, 3u, 0xf475ffull, 0x0ull);
    {   /* 0044eb53 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb56u, 1u, 0x57ull, 0x0ull);
    {   /* 0044eb56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb57u, 6u, 0xaf018c3d8bull, 0x0ull);
    c->r[7] = rd32(0xaf018cu);  /* 0044eb57 MOV EDI,dword ptr [0xaf018c] */
    s3_instruction(c, 0x0044eb5du, 2u, 0xd7ffull, 0x0ull);
    {   /* 0044eb5d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x44eb5fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044eb5fu);
    s3_instruction(c, 0x0044eb5fu, 1u, 0x56ull, 0x0ull);
    {   /* 0044eb5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb60u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0044eb60 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0044eb63u, 1u, 0x50ull, 0x0ull);
    {   /* 0044eb63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb64u, 5u, 0xf8bbull, 0x0ull);
    c->r[3] = 0xf8u;  /* 0044eb64 MOV EBX,0xf8 */
    s3_instruction(c, 0x0044eb69u, 1u, 0x53ull, 0x0ull);
    {   /* 0044eb69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb6au, 6u, 0xfffffbb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbb4u);  /* 0044eb6a LEA EAX,dword ptr [EBP + -0x44c] */
    s3_instruction(c, 0x0044eb70u, 1u, 0x50ull, 0x0ull);
    {   /* 0044eb70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb71u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0044eb71 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb74u, 6u, 0xaf018415ffull, 0x0ull);
    {   /* 0044eb74 CALL dword ptr [0xaf0184] */
        uint32_t t_ = rd32(0xaf0184u);
        c->r[4] -= 4; wr32(c->r[4], 0x44eb7au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044eb7au);
    s3_instruction(c, 0x0044eb7au, 10u, 0x4550fffffbb4bd81ull, 0x0ull);
    {   /* 0044eb7a CMP dword ptr [EBP + -0x44c],0x4550 */
        uint32_t ad_ = (c->r[5] + 0xfffffbb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4550u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044eb84u, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044ebbc; }  /* 0044eb84 JNE 0x44ebbc */
    s3_instruction(c, 0x0044eb86u, 10u, 0xfffffbe8bd81ull, 0x8000ull);
    {   /* 0044eb86 CMP dword ptr [EBP + -0x418],0x80000000 */
        uint32_t ad_ = (c->r[5] + 0xfffffbe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x80000000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044eb90u, 2u, 0x2a76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0044ebbc; }  /* 0044eb90 JBE 0x44ebbc */
    s3_instruction(c, 0x0044eb92u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eb92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb93u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eb93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb94u, 3u, 0xf475ffull, 0x0ull);
    {   /* 0044eb94 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eb97u, 10u, 0xfffffbe885c7ull, 0x1000ull);
    wr32((c->r[5] + 0xfffffbe8u), (uint32_t)(0x10000000u));  /* 0044eb97 MOV dword ptr [EBP + -0x418],0x10000000 */
    s3_instruction(c, 0x0044eba1u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0044eba1 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eba4u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0044eba4 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x44eba6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044eba6u);
    s3_instruction(c, 0x0044eba6u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eba7u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0044eba7 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0044ebaau, 1u, 0x50ull, 0x0ull);
    {   /* 0044ebaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ebabu, 1u, 0x53ull, 0x0ull);
    {   /* 0044ebab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ebacu, 6u, 0xfffffbb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbb4u);  /* 0044ebac LEA EAX,dword ptr [EBP + -0x44c] */
    s3_instruction(c, 0x0044ebb2u, 1u, 0x50ull, 0x0ull);
    {   /* 0044ebb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ebb3u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0044ebb3 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ebb6u, 6u, 0xaf019015ffull, 0x0ull);
    {   /* 0044ebb6 CALL dword ptr [0xaf0190] */
        uint32_t t_ = rd32(0xaf0190u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ebbcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044ebbcu);
L_0044ebbc: ;
    s3_instruction(c, 0x0044ebbcu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0044ebbc PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ebbfu, 6u, 0xaf01a015ffull, 0x0ull);
    {   /* 0044ebbf CALL dword ptr [0xaf01a0] */
        uint32_t t_ = rd32(0xaf01a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ebc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044ebc5u);
    s3_instruction(c, 0x0044ebc5u, 1u, 0x5bull, 0x0ull);
    {   /* 0044ebc5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0044ebc6: ;
    s3_instruction(c, 0x0044ebc6u, 2u, 0x86aull, 0x0ull);
    {   /* 0044ebc6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ebc8u, 1u, 0x56ull, 0x0ull);
    {   /* 0044ebc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ebc9u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0044ebc9 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0044ebcfu, 1u, 0x50ull, 0x0ull);
    {   /* 0044ebcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ebd0u, 6u, 0xaf019415ffull, 0x0ull);
    {   /* 0044ebd0 CALL dword ptr [0xaf0194] */
        uint32_t t_ = rd32(0xaf0194u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ebd6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044ebd6u);
    s3_instruction(c, 0x0044ebd6u, 2u, 0x10ebull, 0x0ull);
    goto L_0044ebe8;  /* 0044ebd6 JMP 0x44ebe8 */
L_0044ebe8: ;
    s3_instruction(c, 0x0044ebe8u, 1u, 0x5full, 0x0ull);
    {   /* 0044ebe8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044ebe9u, 1u, 0x5eull, 0x0ull);
    {   /* 0044ebe9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044ebeau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044ebea LEAVE */
    s3_instruction(c, 0x0044ebebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044ebeb RET */
}
void fn_0044ec9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ec9cu, 1u, 0x55ull, 0x0ull);
    {   /* 0044ec9c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ec9du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0044ec9d MOV EBP,ESP */
    s3_instruction(c, 0x0044ec9fu, 1u, 0x51ull, 0x0ull);
    {   /* 0044ec9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eca0u, 1u, 0x56ull, 0x0ull);
    {   /* 0044eca0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044eca1u, 2u, 0x10ebull, 0x0ull);
    goto L_0044ecb3;  /* 0044eca1 JMP 0x44ecb3 */
L_0044ecb3: ;
    s3_instruction(c, 0x0044ecb3u, 2u, 0xd231ull, 0x0ull);
    {   /* 0044ecb3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ecb5u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0044ecb5 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x0044ecb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0044ecb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ecb9u, 6u, 0x18a164ull, 0x0ull);
    c->r[0] = rd32((c->fs_base + 0x18u));  /* 0044ecb9 MOV EAX,dword ptr FS:[0x18] */
    s3_instruction(c, 0x0044ecbfu, 3u, 0x30408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 0044ecbf MOV EAX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x0044ecc2u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0044ecc2 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0044ecc5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0044ecc5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0044ecc8u, 1u, 0x58ull, 0x0ull);
    {   /* 0044ecc8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0044ecc9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0044ecc9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0044ecccu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0044eccc MOV EAX,dword ptr [EAX + 0xc] */
L_0044eccf: ;
    s3_instruction(c, 0x0044eccfu, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 0044eccf MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0044ecd2u, 2u, 0xd139ull, 0x0ull);
    {   /* 0044ecd2 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ecd4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044ecdf; }  /* 0044ecd4 JE 0x44ecdf */
    s3_instruction(c, 0x0044ecd6u, 3u, 0x84d3bull, 0x0ull);
    {   /* 0044ecd6 CMP ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ecd9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044ecdf; }  /* 0044ecd9 JE 0x44ecdf */
    s3_instruction(c, 0x0044ecdbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0044ecdb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0044ecddu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0044eccf;  /* 0044ecdd JMP 0x44eccf */
L_0044ecdf: ;
    s3_instruction(c, 0x0044ecdfu, 3u, 0x185039ull, 0x0ull);
    {   /* 0044ecdf CMP dword ptr [EAX + 0x18],EDX */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ece2u, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044ed44; }  /* 0044ece2 JE 0x44ed44 */
    s3_instruction(c, 0x0044ece4u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0044ece4 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0044ece7u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 0044ece7 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x0044ece9u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0044ece9 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x0044ecebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044eceb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044ecedu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0044eced MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0044ecf0u, 3u, 0x47189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[6]));  /* 0044ecf0 MOV dword ptr [ECX + 0x4],ESI */
    s3_instruction(c, 0x0044ecf3u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 0044ecf3 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0044ecf6u, 3u, 0x8708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x8u));  /* 0044ecf6 MOV ESI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0044ecf9u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0044ecf9 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x0044ecfbu, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0044ecfb MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0044ecfeu, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 0044ecfe MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0044ed01u, 3u, 0x47189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[6]));  /* 0044ed01 MOV dword ptr [ECX + 0x4],ESI */
    s3_instruction(c, 0x0044ed04u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 0044ed04 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0044ed07u, 3u, 0x10708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x10u));  /* 0044ed07 MOV ESI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0044ed0au, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0044ed0a MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x0044ed0cu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 0044ed0c MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0044ed0fu, 3u, 0x14708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x14u));  /* 0044ed0f MOV ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0044ed12u, 3u, 0x47189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[6]));  /* 0044ed12 MOV dword ptr [ECX + 0x4],ESI */
    s3_instruction(c, 0x0044ed15u, 3u, 0x40488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x40u));  /* 0044ed15 MOV ECX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x0044ed18u, 3u, 0x3c708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x3cu));  /* 0044ed18 MOV ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0044ed1bu, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0044ed1b MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x0044ed1du, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 0044ed1d MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0044ed20u, 3u, 0x40708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x40u));  /* 0044ed20 MOV ESI,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x0044ed23u, 2u, 0x486aull, 0x0ull);
    {   /* 0044ed23 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ed25u, 1u, 0x52ull, 0x0ull);
    {   /* 0044ed25 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ed26u, 1u, 0x50ull, 0x0ull);
    {   /* 0044ed26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ed27u, 3u, 0x47189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[6]));  /* 0044ed27 MOV dword ptr [ECX + 0x4],ESI */
    s3_instruction(c, 0x0044ed2au, 5u, 0x612311e8ull, 0x0ull);
    {   /* 0044ed2a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ed2fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0044ed2fu);
    s3_instruction(c, 0x0044ed2fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0044ed2f ADD ESP,0xc */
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
    s3_instruction(c, 0x0044ed32u, 2u, 0x10ebull, 0x0ull);
    goto L_0044ed44;  /* 0044ed32 JMP 0x44ed44 */
L_0044ed44: ;
    s3_instruction(c, 0x0044ed44u, 1u, 0x5eull, 0x0ull);
    {   /* 0044ed44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044ed45u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044ed45 LEAVE */
    s3_instruction(c, 0x0044ed46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044ed46 RET */
}
