#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f7810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f7810u, 6u, 0xffffff54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 009f7810 MOV EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x009f7816u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009f7816 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009f7819u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009f7819 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009f781cu, 5u, 0x9f7830b8ull, 0x0ull);
    c->r[0] = 0x9f7830u;  /* 009f781c MOV EAX,0x9f7830 */
    s3_instruction(c, 0x009f7821u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f7821 RET */
}
void fn_009f7822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f7822u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 009f7822 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009f7825u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009f7825 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009f7827u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009f7827 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009f782au, 5u, 0x9f7830b8ull, 0x0ull);
    c->r[0] = 0x9f7830u;  /* 009f782a MOV EAX,0x9f7830 */
    s3_instruction(c, 0x009f782fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f782f RET */
}
void fn_009f997f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f997fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009f997f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009f9981u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f9981 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9983u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f998b; }  /* 009f9983 JE 0x9f998b */
    s3_instruction(c, 0x009f9985u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f9985 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f9987u, 1u, 0x50ull, 0x0ull);
    {   /* 009f9987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9988u, 3u, 0x851ffull, 0x0ull);
    {   /* 009f9988 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f998bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f998bu);
L_009f998b: ;
    s3_instruction(c, 0x009f998bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f998b RET */
}
void fn_009fa11e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa11eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa11e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa120u, 2u, 0xc085ull, 0x0ull);
    {   /* 009fa120 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa122u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa12a; }  /* 009fa122 JE 0x9fa12a */
    s3_instruction(c, 0x009fa124u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009fa124 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009fa126u, 1u, 0x50ull, 0x0ull);
    {   /* 009fa126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa127u, 3u, 0x851ffull, 0x0ull);
    {   /* 009fa127 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9fa12au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa12au);
L_009fa12a: ;
    s3_instruction(c, 0x009fa12au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa12a RET */
}
void fn_009fa141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa141u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa141 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa143u, 2u, 0xc085ull, 0x0ull);
    {   /* 009fa143 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa145u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa14d; }  /* 009fa145 JE 0x9fa14d */
    s3_instruction(c, 0x009fa147u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009fa147 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009fa149u, 1u, 0x50ull, 0x0ull);
    {   /* 009fa149 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa14au, 3u, 0x851ffull, 0x0ull);
    {   /* 009fa14a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9fa14du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa14du);
L_009fa14d: ;
    s3_instruction(c, 0x009fa14du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa14d RET */
}
