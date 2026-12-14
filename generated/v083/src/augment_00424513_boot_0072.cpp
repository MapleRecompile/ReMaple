#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00720e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00720e61u, 1u, 0x55ull, 0x0ull);
    {   /* 00720e61 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720e62u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00720e62 MOV EBP,ESP */
    s3_instruction(c, 0x00720e64u, 1u, 0x51ull, 0x0ull);
    {   /* 00720e64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720e65u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00720e65 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00720e68u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00720e68 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00720e6bu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00720e6b LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00720e6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00720e6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720e6fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00720e6f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00720e72u, 1u, 0x50ull, 0x0ull);
    {   /* 00720e72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720e73u, 6u, 0x228c181ull, 0x0ull);
    {   /* 00720e73 ADD ECX,0x228 */
        uint32_t a_ = c->r[1], b_ = 0x228u;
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
    s3_instruction(c, 0x00720e79u, 5u, 0xfffb8e47e8ull, 0x0ull);
    {   /* 00720e79 CALL 0x6d9cc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x720e7eu);
        CALL_FN(006d9cc5);
    }
    s3_verify_return(c, 0x00720e7eu);
    s3_instruction(c, 0x00720e7eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00720e7e NEG EAX */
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
    s3_instruction(c, 0x00720e80u, 2u, 0xc01bull, 0x0ull);
    {   /* 00720e80 SBB EAX,EAX */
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
    s3_instruction(c, 0x00720e82u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00720e82 NEG EAX */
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
    s3_instruction(c, 0x00720e84u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00720e84 LEAVE */
    s3_instruction(c, 0x00720e85u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00720e85 RET 0x4 */
}
void fn_0072fd3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072fd3au, 1u, 0x56ull, 0x0ull);
    {   /* 0072fd3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072fd3b MOV ESI,ECX */
    s3_instruction(c, 0x0072fd3du, 4u, 0x87e83ull, 0x0ull);
    {   /* 0072fd3d CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0072fd41u, 1u, 0x57ull, 0x0ull);
    {   /* 0072fd41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd42u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072fd6d; }  /* 0072fd42 JE 0x72fd6d */
    s3_instruction(c, 0x0072fd44u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0072fd44 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0072fd48u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0072fd48 MOV EAX,EDI */
    s3_instruction(c, 0x0072fd4au, 3u, 0x4462bull, 0x0ull);
    {   /* 0072fd4a SUB EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x0072fd4du, 5u, 0x7d03dull, 0x0ull);
    {   /* 0072fd4d CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072fd52u, 2u, 0x1976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0072fd6d; }  /* 0072fd52 JBE 0x72fd6d */
    s3_instruction(c, 0x0072fd54u, 3u, 0x2076ffull, 0x0ull);
    {   /* 0072fd54 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd57u, 6u, 0xaf03ac15ffull, 0x0ull);
    {   /* 0072fd57 CALL dword ptr [0xaf03ac] */
        uint32_t t_ = rd32(0xaf03acu);
        c->r[4] -= 4; wr32(c->r[4], 0x72fd5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072fd5du);
    s3_instruction(c, 0x0072fd5du, 3u, 0x1f883ull, 0x0ull);
    {   /* 0072fd5d CMP EAX,0x1 */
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
    s3_instruction(c, 0x0072fd60u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072fd6a; }  /* 0072fd60 JNE 0x72fd6a */
    s3_instruction(c, 0x0072fd62u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fd62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd63u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072fd63 MOV ECX,ESI */
    s3_instruction(c, 0x0072fd65u, 5u, 0x2dde8ull, 0x0ull);
    {   /* 0072fd65 CALL 0x730047 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fd6au);
        recomp_call(c, 0x730047u);
    }
    s3_verify_return(c, 0x0072fd6au);
L_0072fd6a: ;
    s3_instruction(c, 0x0072fd6au, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 0072fd6a MOV dword ptr [ESI + 0x4],EDI */
L_0072fd6d: ;
    s3_instruction(c, 0x0072fd6du, 1u, 0x5full, 0x0ull);
    {   /* 0072fd6d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072fd6eu, 1u, 0x5eull, 0x0ull);
    {   /* 0072fd6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072fd6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072fd6f RET 0x4 */
}
