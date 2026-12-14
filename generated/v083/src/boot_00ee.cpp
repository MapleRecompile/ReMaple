#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ee6070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6070u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee6070 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6071u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee6071 MOV EBP,ESP */
    s3_instruction(c, 0x00ee6073u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee6073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6074u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6074 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6075u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee6075 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6076u, 1u, 0x52ull, 0x0ull);
    {   /* 00ee6076 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6077u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6077 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6078u, 5u, 0xb8ull, 0x0ull);
    c->r[0] = 0x0u;  /* 00ee6078 MOV EAX,0x0 */
    s3_instruction(c, 0x00ee607du, 2u, 0xa20full, 0x0ull);
    recomp_cpuid(c);  /* 00ee607d CPUID */
    s3_instruction(c, 0x00ee607fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00ee607f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee6082u, 3u, 0x185f89ull, 0x0ull);
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[3]));  /* 00ee6082 MOV dword ptr [EDI + 0x18],EBX */
    s3_instruction(c, 0x00ee6085u, 3u, 0x1c5789ull, 0x0ull);
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[2]));  /* 00ee6085 MOV dword ptr [EDI + 0x1c],EDX */
    s3_instruction(c, 0x00ee6088u, 3u, 0x204f89ull, 0x0ull);
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[1]));  /* 00ee6088 MOV dword ptr [EDI + 0x20],ECX */
    s3_instruction(c, 0x00ee608bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee608b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee608du, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee60cf; }  /* 00ee608d JE 0xee60cf */
    s3_instruction(c, 0x00ee608fu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00ee608f MOV EAX,0x1 */
    s3_instruction(c, 0x00ee6094u, 2u, 0xa20full, 0x0ull);
    recomp_cpuid(c);  /* 00ee6094 CPUID */
    s3_instruction(c, 0x00ee6096u, 5u, 0x3fff25ull, 0x0ull);
    {   /* 00ee6096 AND EAX,0x3fff */
        uint32_t r_ = (c->r[0] & 0x3fffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee609bu, 6u, 0xffe381ull, 0x0ull);
    {   /* 00ee609b AND EBX,0xff */
        uint32_t r_ = (c->r[3] & 0xffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee60a1u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 00ee60a1 MOV dword ptr [EDI],EBX */
    s3_instruction(c, 0x00ee60a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ee60a3 MOV ECX,EAX */
    s3_instruction(c, 0x00ee60a5u, 3u, 0xce9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0xcu);  /* 00ee60a5 SHR ECX,0xc */
    s3_instruction(c, 0x00ee60a8u, 3u, 0x3e183ull, 0x0ull);
    {   /* 00ee60a8 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee60abu, 3u, 0x44f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[1]));  /* 00ee60ab MOV dword ptr [EDI + 0x4],ECX */
    s3_instruction(c, 0x00ee60aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ee60ae MOV ECX,EAX */
    s3_instruction(c, 0x00ee60b0u, 3u, 0x8e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x8u);  /* 00ee60b0 SHR ECX,0x8 */
    s3_instruction(c, 0x00ee60b3u, 3u, 0xfe183ull, 0x0ull);
    {   /* 00ee60b3 AND ECX,0xf */
        uint32_t r_ = (c->r[1] & 0xfu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee60b6u, 3u, 0x84f89ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[1]));  /* 00ee60b6 MOV dword ptr [EDI + 0x8],ECX */
    s3_instruction(c, 0x00ee60b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ee60b9 MOV ECX,EAX */
    s3_instruction(c, 0x00ee60bbu, 3u, 0x4e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x4u);  /* 00ee60bb SHR ECX,0x4 */
    s3_instruction(c, 0x00ee60beu, 3u, 0xfe183ull, 0x0ull);
    {   /* 00ee60be AND ECX,0xf */
        uint32_t r_ = (c->r[1] & 0xfu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee60c1u, 3u, 0xc4f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[1]));  /* 00ee60c1 MOV dword ptr [EDI + 0xc],ECX */
    s3_instruction(c, 0x00ee60c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ee60c4 MOV ECX,EAX */
    s3_instruction(c, 0x00ee60c6u, 3u, 0xfe183ull, 0x0ull);
    {   /* 00ee60c6 AND ECX,0xf */
        uint32_t r_ = (c->r[1] & 0xfu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee60c9u, 3u, 0x104f89ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[1]));  /* 00ee60c9 MOV dword ptr [EDI + 0x10],ECX */
    s3_instruction(c, 0x00ee60ccu, 3u, 0x145789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[2]));  /* 00ee60cc MOV dword ptr [EDI + 0x14],EDX */
L_00ee60cf: ;
    s3_instruction(c, 0x00ee60cfu, 1u, 0x5full, 0x0ull);
    {   /* 00ee60cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee60d0u, 1u, 0x5aull, 0x0ull);
    {   /* 00ee60d0 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00ee60d1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee60d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee60d2u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee60d2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee60d3u, 1u, 0x58ull, 0x0ull);
    {   /* 00ee60d3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00ee60d4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee60d4 LEAVE */
    s3_instruction(c, 0x00ee60d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee60d5 RET */
}
void fn_00ee6690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6690u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ee6690 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee6694u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ee6694 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6696u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ee6696 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00ee6699u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee66c1; }  /* 00ee6699 JE 0xee66c1 */
    s3_instruction(c, 0x00ee669bu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ee669b CMP EAX,0x2 */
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
    s3_instruction(c, 0x00ee669eu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee66b7; }  /* 00ee669e JE 0xee66b7 */
    s3_instruction(c, 0x00ee66a0u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00ee66a0 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00ee66a3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee66ac; }  /* 00ee66a3 JNE 0xee66ac */
    s3_instruction(c, 0x00ee66a5u, 5u, 0x1baull, 0x0ull);
    c->r[2] = 0x1u;  /* 00ee66a5 MOV EDX,0x1 */
    s3_instruction(c, 0x00ee66aau, 2u, 0x10ebull, 0x0ull);
    goto L_00ee66bc;  /* 00ee66aa JMP 0xee66bc */
L_00ee66ac: ;
    s3_instruction(c, 0x00ee66acu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee66ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee66aeu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee66bc; }  /* 00ee66ae JNE 0xee66bc */
    s3_instruction(c, 0x00ee66b0u, 5u, 0x1baull, 0x0ull);
    c->r[2] = 0x1u;  /* 00ee66b0 MOV EDX,0x1 */
    s3_instruction(c, 0x00ee66b5u, 2u, 0x5ebull, 0x0ull);
    goto L_00ee66bc;  /* 00ee66b5 JMP 0xee66bc */
L_00ee66b7: ;
    s3_instruction(c, 0x00ee66b7u, 5u, 0x1baull, 0x0ull);
    c->r[2] = 0x1u;  /* 00ee66b7 MOV EDX,0x1 */
L_00ee66bc: ;
    s3_instruction(c, 0x00ee66bcu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00ee66bc MOV EAX,EDX */
    s3_instruction(c, 0x00ee66beu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00ee66be RET 0xc */
L_00ee66c1: ;
    s3_instruction(c, 0x00ee66c1u, 5u, 0x1baull, 0x0ull);
    c->r[2] = 0x1u;  /* 00ee66c1 MOV EDX,0x1 */
    s3_instruction(c, 0x00ee66c6u, 2u, 0xf4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee66bc;  /* 00ee66c6 JMP 0xee66bc */
}
void fn_00ee66d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee66d0u, 5u, 0xeeeec0b8ull, 0x0ull);
    c->r[0] = 0xeeeec0u;  /* 00ee66d0 MOV EAX,0xeeeec0 */
    s3_instruction(c, 0x00ee66d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee66d5 RET */
}
void fn_00ee66e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee66e0u, 5u, 0x13e8ull, 0x0ull);
    {   /* 00ee66e0 CALL 0xee66f8 */
        c->r[4] -= 4; wr32(c->r[4], 0xee66e5u);
        CALL_FN(00ee66f8);
    }
    s3_verify_return(c, 0x00ee66e5u);
    s3_instruction(c, 0x00ee66e5u, 5u, 0x6c5e8ull, 0x0ull);
    {   /* 00ee66e5 CALL 0xee6daf */
        c->r[4] -= 4; wr32(c->r[4], 0xee66eau);
        CALL_FN(00ee6daf);
    }
    s3_verify_return(c, 0x00ee66eau);
    s3_instruction(c, 0x00ee66eau, 5u, 0xeeff04a3ull, 0x0ull);
    wr32(0xeeff04u, (uint32_t)(c->r[0]));  /* 00ee66ea MOV dword ptr [0xeeff04],EAX */
    s3_instruction(c, 0x00ee66efu, 5u, 0x66be8ull, 0x0ull);
    {   /* 00ee66ef CALL 0xee6d5f */
        c->r[4] -= 4; wr32(c->r[4], 0xee66f4u);
        CALL_FN(00ee6d5f);
    }
    s3_verify_return(c, 0x00ee66f4u);
    s3_instruction(c, 0x00ee66f4u, 2u, 0xe2dbull, 0x0ull);
    c->fpu_sw &= (uint16_t)~0x80ffu;  /* 00ee66f4 FNCLEX */
    s3_instruction(c, 0x00ee66f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee66f6 RET */
}
void fn_00ee66f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee66f8u, 5u, 0xee7188b8ull, 0x0ull);
    c->r[0] = 0xee7188u;  /* 00ee66f8 MOV EAX,0xee7188 */
    s3_instruction(c, 0x00ee66fdu, 10u, 0x6e3200eeef1805c7ull, 0xeeull);
    wr32(0xeeef18u, (uint32_t)(0xee6e32u));  /* 00ee66fd MOV dword ptr [0xeeef18],0xee6e32 */
    s3_instruction(c, 0x00ee6707u, 5u, 0xeeef14a3ull, 0x0ull);
    wr32(0xeeef14u, (uint32_t)(c->r[0]));  /* 00ee6707 MOV dword ptr [0xeeef14],EAX */
    s3_instruction(c, 0x00ee670cu, 10u, 0x6e9800eeef1c05c7ull, 0xeeull);
    wr32(0xeeef1cu, (uint32_t)(0xee6e98u));  /* 00ee670c MOV dword ptr [0xeeef1c],0xee6e98 */
    s3_instruction(c, 0x00ee6716u, 10u, 0x6dd800eeef2005c7ull, 0xeeull);
    wr32(0xeeef20u, (uint32_t)(0xee6dd8u));  /* 00ee6716 MOV dword ptr [0xeeef20],0xee6dd8 */
    s3_instruction(c, 0x00ee6720u, 10u, 0x6e8000eeef2405c7ull, 0xeeull);
    wr32(0xeeef24u, (uint32_t)(0xee6e80u));  /* 00ee6720 MOV dword ptr [0xeeef24],0xee6e80 */
    s3_instruction(c, 0x00ee672au, 5u, 0xeeef28a3ull, 0x0ull);
    wr32(0xeeef28u, (uint32_t)(c->r[0]));  /* 00ee672a MOV dword ptr [0xeeef28],EAX */
    s3_instruction(c, 0x00ee672fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee672f RET */
}
void fn_00ee6730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6730u, 3u, 0x40f980ull, 0x0ull);
    {   /* 00ee6730 CMP CL,0x40 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6733u, 2u, 0x1573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee674a; }  /* 00ee6733 JAE 0xee674a */
    s3_instruction(c, 0x00ee6735u, 3u, 0x20f980ull, 0x0ull);
    {   /* 00ee6735 CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6738u, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee6740; }  /* 00ee6738 JAE 0xee6740 */
    s3_instruction(c, 0x00ee673au, 3u, 0xd0ad0full, 0x0ull);
    c->r[0] = shrd32_f(c, c->r[0], c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 00ee673a SHRD EAX,EDX,CL */
    s3_instruction(c, 0x00ee673du, 2u, 0xead3ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 00ee673d SHR EDX,CL */
    s3_instruction(c, 0x00ee673fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee673f RET */
L_00ee6740: ;
    s3_instruction(c, 0x00ee6740u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00ee6740 MOV EAX,EDX */
    s3_instruction(c, 0x00ee6742u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ee6742 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6744u, 3u, 0x1fe180ull, 0x0ull);
    {   /* 00ee6744 AND CL,0x1f */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1fu) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6747u, 2u, 0xe8d3ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 00ee6747 SHR EAX,CL */
    s3_instruction(c, 0x00ee6749u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6749 RET */
L_00ee674a: ;
    s3_instruction(c, 0x00ee674au, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee674a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee674cu, 2u, 0xd233ull, 0x0ull);
    {   /* 00ee674c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee674eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee674e RET */
}
void fn_00ee674f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee674fu, 2u, 0x16aull, 0x0ull);
    {   /* 00ee674f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6751u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00ee6751 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6755u, 5u, 0xab6e8ull, 0x0ull);
    {   /* 00ee6755 CALL 0xee7210 */
        c->r[4] -= 4; wr32(c->r[4], 0xee675au);
        CALL_FN(00ee7210);
    }
    s3_verify_return(c, 0x00ee675au);
    s3_instruction(c, 0x00ee675au, 1u, 0x59ull, 0x0ull);
    {   /* 00ee675a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee675bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee675b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee675cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee675c RET */
}
void fn_00ee675d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee675du, 4u, 0x42474ffull, 0x0ull);
    {   /* 00ee675d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6761u, 5u, 0xb24e8ull, 0x0ull);
    {   /* 00ee6761 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee6766u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee6766u);
    s3_instruction(c, 0x00ee6766u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6766 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6767u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6767 RET */
}
void fn_00ee6a87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6a87u, 5u, 0xeeeee8a1ull, 0x0ull);
    c->r[0] = rd32(0xeeeee8u);  /* 00ee6a87 MOV EAX,dword ptr [0xeeeee8] */
    s3_instruction(c, 0x00ee6a8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6a8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6a8eu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6a92; }  /* 00ee6a8e JE 0xee6a92 */
    s3_instruction(c, 0x00ee6a90u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00ee6a90 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xee6a92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6a92u);
L_00ee6a92: ;
    s3_instruction(c, 0x00ee6a92u, 5u, 0xeee01468ull, 0x0ull);
    {   /* 00ee6a92 PUSH 0xeee014 */
        uint32_t v_ = 0xeee014u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6a97u, 5u, 0xeee00868ull, 0x0ull);
    {   /* 00ee6a97 PUSH 0xeee008 */
        uint32_t v_ = 0xeee008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6a9cu, 5u, 0xfbe8ull, 0x0ull);
    {   /* 00ee6a9c CALL 0xee6b9c */
        c->r[4] -= 4; wr32(c->r[4], 0xee6aa1u);
        CALL_FN(00ee6b9c);
    }
    s3_verify_return(c, 0x00ee6aa1u);
    s3_instruction(c, 0x00ee6aa1u, 5u, 0xeee00468ull, 0x0ull);
    {   /* 00ee6aa1 PUSH 0xeee004 */
        uint32_t v_ = 0xeee004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6aa6u, 5u, 0xeee00068ull, 0x0ull);
    {   /* 00ee6aa6 PUSH 0xeee000 */
        uint32_t v_ = 0xeee000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6aabu, 5u, 0xece8ull, 0x0ull);
    {   /* 00ee6aab CALL 0xee6b9c */
        c->r[4] -= 4; wr32(c->r[4], 0xee6ab0u);
        CALL_FN(00ee6b9c);
    }
    s3_verify_return(c, 0x00ee6ab0u);
    s3_instruction(c, 0x00ee6ab0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00ee6ab0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00ee6ab3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6ab3 RET */
}
void fn_00ee6ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6ad6u, 2u, 0x16aull, 0x0ull);
    {   /* 00ee6ad6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6ad8u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee6ad8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6adau, 2u, 0x6aull, 0x0ull);
    {   /* 00ee6ada PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6adcu, 5u, 0x4e8ull, 0x0ull);
    {   /* 00ee6adc CALL 0xee6ae5 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6ae1u);
        CALL_FN(00ee6ae5);
    }
    s3_verify_return(c, 0x00ee6ae1u);
    s3_instruction(c, 0x00ee6ae1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00ee6ae1 ADD ESP,0xc */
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
    s3_instruction(c, 0x00ee6ae4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6ae4 RET */
}
void fn_00ee6ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6ae5u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6ae5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6ae6u, 5u, 0x9fe8ull, 0x0ull);
    {   /* 00ee6ae6 CALL 0xee6b8a */
        c->r[4] -= 4; wr32(c->r[4], 0xee6aebu);
        CALL_FN(00ee6b8a);
    }
    s3_verify_return(c, 0x00ee6aebu);
    s3_instruction(c, 0x00ee6aebu, 2u, 0x16aull, 0x0ull);
    {   /* 00ee6aeb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6aedu, 1u, 0x5full, 0x0ull);
    {   /* 00ee6aed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee6aeeu, 6u, 0xeeff483d39ull, 0x0ull);
    {   /* 00ee6aee CMP dword ptr [0xeeff48],EDI */
        uint32_t ad_ = 0xeeff48u;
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
    s3_instruction(c, 0x00ee6af4u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6b07; }  /* 00ee6af4 JNE 0xee6b07 */
    s3_instruction(c, 0x00ee6af6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00ee6af6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6afau, 6u, 0xeed03c15ffull, 0x0ull);
    {   /* 00ee6afa CALL dword ptr [0xeed03c] */
        uint32_t t_ = rd32(0xeed03cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee6b00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6b00u);
    s3_instruction(c, 0x00ee6b00u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee6b00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b01u, 6u, 0xeed03815ffull, 0x0ull);
    {   /* 00ee6b01 CALL dword ptr [0xeed038] */
        uint32_t t_ = rd32(0xeed038u);
        c->r[4] -= 4; wr32(c->r[4], 0xee6b07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6b07u);
L_00ee6b07: ;
    s3_instruction(c, 0x00ee6b07u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00ee6b07 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00ee6b0cu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6b0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b0du, 4u, 0x14245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x14u));  /* 00ee6b0d MOV EBX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00ee6b11u, 6u, 0xeeff443d89ull, 0x0ull);
    wr32(0xeeff44u, (uint32_t)(c->r[7]));  /* 00ee6b11 MOV dword ptr [0xeeff44],EDI */
    s3_instruction(c, 0x00ee6b17u, 6u, 0xeeff401d88ull, 0x0ull);
    wr8(0xeeff40u, (uint8_t)((uint8_t)c->r[3]));  /* 00ee6b17 MOV byte ptr [0xeeff40],BL */
    s3_instruction(c, 0x00ee6b1du, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6b5b; }  /* 00ee6b1d JNE 0xee6b5b */
    s3_instruction(c, 0x00ee6b1fu, 5u, 0xef15f8a1ull, 0x0ull);
    c->r[0] = rd32(0xef15f8u);  /* 00ee6b1f MOV EAX,dword ptr [0xef15f8] */
    s3_instruction(c, 0x00ee6b24u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6b24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6b26u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6b4a; }  /* 00ee6b26 JE 0xee6b4a */
    s3_instruction(c, 0x00ee6b28u, 6u, 0xef15f40d8bull, 0x0ull);
    c->r[1] = rd32(0xef15f4u);  /* 00ee6b28 MOV ECX,dword ptr [0xef15f4] */
    s3_instruction(c, 0x00ee6b2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee6b2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b2fu, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 00ee6b2f LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00ee6b32u, 2u, 0xf03bull, 0x0ull);
    {   /* 00ee6b32 CMP ESI,EAX */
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
    s3_instruction(c, 0x00ee6b34u, 2u, 0x1372ull, 0x0ull);
    if (c->eflags_cf) { goto L_00ee6b49; }  /* 00ee6b34 JB 0xee6b49 */
L_00ee6b36: ;
    s3_instruction(c, 0x00ee6b36u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00ee6b36 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00ee6b38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6b38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6b3au, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6b3e; }  /* 00ee6b3a JE 0xee6b3e */
    s3_instruction(c, 0x00ee6b3cu, 2u, 0xd0ffull, 0x0ull);
    {   /* 00ee6b3c CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xee6b3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6b3eu);
L_00ee6b3e: ;
    s3_instruction(c, 0x00ee6b3eu, 3u, 0x4ee83ull, 0x0ull);
    {   /* 00ee6b3e SUB ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00ee6b41u, 6u, 0xef15f8353bull, 0x0ull);
    {   /* 00ee6b41 CMP ESI,dword ptr [0xef15f8] */
        uint32_t a_ = c->r[6], b_ = rd32(0xef15f8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6b47u, 2u, 0xed73ull, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee6b36; }  /* 00ee6b47 JAE 0xee6b36 */
L_00ee6b49: ;
    s3_instruction(c, 0x00ee6b49u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee6b49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00ee6b4a: ;
    s3_instruction(c, 0x00ee6b4au, 5u, 0xeee02068ull, 0x0ull);
    {   /* 00ee6b4a PUSH 0xeee020 */
        uint32_t v_ = 0xeee020u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b4fu, 5u, 0xeee01868ull, 0x0ull);
    {   /* 00ee6b4f PUSH 0xeee018 */
        uint32_t v_ = 0xeee018u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b54u, 5u, 0x43e8ull, 0x0ull);
    {   /* 00ee6b54 CALL 0xee6b9c */
        c->r[4] -= 4; wr32(c->r[4], 0xee6b59u);
        CALL_FN(00ee6b9c);
    }
    s3_verify_return(c, 0x00ee6b59u);
    s3_instruction(c, 0x00ee6b59u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6b59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6b5au, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6b5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee6b5b: ;
    s3_instruction(c, 0x00ee6b5bu, 5u, 0xeee02868ull, 0x0ull);
    {   /* 00ee6b5b PUSH 0xeee028 */
        uint32_t v_ = 0xeee028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b60u, 5u, 0xeee02468ull, 0x0ull);
    {   /* 00ee6b60 PUSH 0xeee024 */
        uint32_t v_ = 0xeee024u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b65u, 5u, 0x32e8ull, 0x0ull);
    {   /* 00ee6b65 CALL 0xee6b9c */
        c->r[4] -= 4; wr32(c->r[4], 0xee6b6au);
        CALL_FN(00ee6b9c);
    }
    s3_verify_return(c, 0x00ee6b6au);
    s3_instruction(c, 0x00ee6b6au, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6b6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6b6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6b6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6b6cu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ee6b6c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6b6eu, 1u, 0x5bull, 0x0ull);
    {   /* 00ee6b6e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee6b6fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6b78; }  /* 00ee6b6f JE 0xee6b78 */
    s3_instruction(c, 0x00ee6b71u, 5u, 0x1de8ull, 0x0ull);
    {   /* 00ee6b71 CALL 0xee6b93 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6b76u);
        CALL_FN(00ee6b93);
    }
    s3_verify_return(c, 0x00ee6b76u);
    s3_instruction(c, 0x00ee6b76u, 1u, 0x5full, 0x0ull);
    {   /* 00ee6b76 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee6b77u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6b77 RET */
L_00ee6b78: ;
    s3_instruction(c, 0x00ee6b78u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00ee6b78 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b7cu, 6u, 0xeeff483d89ull, 0x0ull);
    wr32(0xeeff48u, (uint32_t)(c->r[7]));  /* 00ee6b7c MOV dword ptr [0xeeff48],EDI */
    s3_instruction(c, 0x00ee6b82u, 6u, 0xeed03415ffull, 0x0ull);
    {   /* 00ee6b82 CALL dword ptr [0xeed034] */
        uint32_t t_ = rd32(0xeed034u);
        c->r[4] -= 4; wr32(c->r[4], 0xee6b88u);
        recomp_call(c, t_);
        s3_unknown_call(c, 0xee6b88u); return;
    }
    s3_verify_return(c, 0x00ee6b88u);
}
void fn_00ee6b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6b88u, 1u, 0x5full, 0x0ull);
    {   /* 00ee6b88 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee6b89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6b89 RET */
}
void fn_00ee6b8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6b8au, 2u, 0xd6aull, 0x0ull);
    {   /* 00ee6b8a PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b8cu, 5u, 0x10f8e8ull, 0x0ull);
    {   /* 00ee6b8c CALL 0xee7c89 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6b91u);
        CALL_FN(00ee7c89);
    }
    s3_verify_return(c, 0x00ee6b91u);
    s3_instruction(c, 0x00ee6b91u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6b91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6b92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6b92 RET */
}
void fn_00ee6b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6b93u, 2u, 0xd6aull, 0x0ull);
    {   /* 00ee6b93 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b95u, 5u, 0x1150e8ull, 0x0ull);
    {   /* 00ee6b95 CALL 0xee7cea */
        c->r[4] -= 4; wr32(c->r[4], 0xee6b9au);
        CALL_FN(00ee7cea);
    }
    s3_verify_return(c, 0x00ee6b9au);
    s3_instruction(c, 0x00ee6b9au, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6b9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6b9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6b9b RET */
}
void fn_00ee6b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6b9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee6b9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6b9du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00ee6b9d MOV ESI,dword ptr [ESP + 0x8] */
L_00ee6ba1: ;
    s3_instruction(c, 0x00ee6ba1u, 4u, 0xc24743bull, 0x0ull);
    {   /* 00ee6ba1 CMP ESI,dword ptr [ESP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6ba5u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee6bb4; }  /* 00ee6ba5 JAE 0xee6bb4 */
    s3_instruction(c, 0x00ee6ba7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00ee6ba7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00ee6ba9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6ba9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6babu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6baf; }  /* 00ee6bab JE 0xee6baf */
    s3_instruction(c, 0x00ee6badu, 2u, 0xd0ffull, 0x0ull);
    {   /* 00ee6bad CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xee6bafu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6bafu);
L_00ee6baf: ;
    s3_instruction(c, 0x00ee6bafu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00ee6baf ADD ESI,0x4 */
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
    s3_instruction(c, 0x00ee6bb2u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee6ba1;  /* 00ee6bb2 JMP 0xee6ba1 */
L_00ee6bb4: ;
    s3_instruction(c, 0x00ee6bb4u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee6bb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee6bb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6bb5 RET */
}
void fn_00ee6bb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6bb6u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ee6bb6 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee6bbau, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ee6bba CMP EAX,0x1 */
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
    s3_instruction(c, 0x00ee6bbdu, 6u, 0x88850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6c4b; }  /* 00ee6bbd JNE 0xee6c4b */
    s3_instruction(c, 0x00ee6bc3u, 6u, 0xeed04415ffull, 0x0ull);
    {   /* 00ee6bc3 CALL dword ptr [0xeed044] */
        uint32_t t_ = rd32(0xeed044u);
        c->r[4] -= 4; wr32(c->r[4], 0xee6bc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6bc9u);
    s3_instruction(c, 0x00ee6bc9u, 2u, 0x16aull, 0x0ull);
    {   /* 00ee6bc9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6bcbu, 5u, 0xeeff0ca3ull, 0x0ull);
    wr32(0xeeff0cu, (uint32_t)(c->r[0]));  /* 00ee6bcb MOV dword ptr [0xeeff0c],EAX */
    s3_instruction(c, 0x00ee6bd0u, 5u, 0x18fee8ull, 0x0ull);
    {   /* 00ee6bd0 CALL 0xee84d3 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6bd5u);
        CALL_FN(00ee84d3);
    }
    s3_verify_return(c, 0x00ee6bd5u);
    s3_instruction(c, 0x00ee6bd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6bd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6bd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6bd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6bd8u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6c16; }  /* 00ee6bd8 JE 0xee6c16 */
    s3_instruction(c, 0x00ee6bdau, 5u, 0xeeff0ca1ull, 0x0ull);
    c->r[0] = rd32(0xeeff0cu);  /* 00ee6bda MOV EAX,dword ptr [0xeeff0c] */
    s3_instruction(c, 0x00ee6bdfu, 2u, 0xc933ull, 0x0ull);
    {   /* 00ee6bdf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6be1u, 6u, 0xeeff0d0d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0xeeff0du)) & 0xffu);  /* 00ee6be1 MOV CL,byte ptr [0xeeff0d] */
    s3_instruction(c, 0x00ee6be7u, 5u, 0xff25ull, 0x0ull);
    {   /* 00ee6be7 AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6becu, 7u, 0x1000eeff0c2dc1ull, 0x0ull);
    {   /* 00ee6bec SHR dword ptr [0xeeff0c],0x10 */
        uint32_t ad_ = 0xeeff0cu;
        wr32(ad_, (uint32_t)(shr32_f(c, rd32(ad_), 0x10u)));
    }
    s3_instruction(c, 0x00ee6bf3u, 5u, 0xeeff14a3ull, 0x0ull);
    wr32(0xeeff14u, (uint32_t)(c->r[0]));  /* 00ee6bf3 MOV dword ptr [0xeeff14],EAX */
    s3_instruction(c, 0x00ee6bf8u, 6u, 0xeeff180d89ull, 0x0ull);
    wr32(0xeeff18u, (uint32_t)(c->r[1]));  /* 00ee6bf8 MOV dword ptr [0xeeff18],ECX */
    s3_instruction(c, 0x00ee6bfeu, 3u, 0x8e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 00ee6bfe SHL EAX,0x8 */
    s3_instruction(c, 0x00ee6c01u, 2u, 0xc103ull, 0x0ull);
    {   /* 00ee6c01 ADD EAX,ECX */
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
    s3_instruction(c, 0x00ee6c03u, 5u, 0xeeff10a3ull, 0x0ull);
    wr32(0xeeff10u, (uint32_t)(c->r[0]));  /* 00ee6c03 MOV dword ptr [0xeeff10],EAX */
    s3_instruction(c, 0x00ee6c08u, 5u, 0x10f2e8ull, 0x0ull);
    {   /* 00ee6c08 CALL 0xee7cff */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c0du);
        CALL_FN(00ee7cff);
    }
    s3_verify_return(c, 0x00ee6c0du);
    s3_instruction(c, 0x00ee6c0du, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6c0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6c0fu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6c1a; }  /* 00ee6c0f JNE 0xee6c1a */
    s3_instruction(c, 0x00ee6c11u, 5u, 0x18f9e8ull, 0x0ull);
    {   /* 00ee6c11 CALL 0xee850f */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c16u);
        CALL_FN(00ee850f);
    }
    s3_verify_return(c, 0x00ee6c16u);
L_00ee6c16: ;
    s3_instruction(c, 0x00ee6c16u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee6c16 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6c18u, 2u, 0x72ebull, 0x0ull);
    goto L_00ee6c8c;  /* 00ee6c18 JMP 0xee6c8c */
L_00ee6c1a: ;
    s3_instruction(c, 0x00ee6c1au, 6u, 0xeed04015ffull, 0x0ull);
    {   /* 00ee6c1a CALL dword ptr [0xeed040] */
        uint32_t t_ = rd32(0xeed040u);
        c->r[4] -= 4; wr32(c->r[4], 0xee6c20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6c20u);
    s3_instruction(c, 0x00ee6c20u, 5u, 0xef15e4a3ull, 0x0ull);
    wr32(0xef15e4u, (uint32_t)(c->r[0]));  /* 00ee6c20 MOV dword ptr [0xef15e4],EAX */
    s3_instruction(c, 0x00ee6c25u, 5u, 0x1777e8ull, 0x0ull);
    {   /* 00ee6c25 CALL 0xee83a1 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c2au);
        CALL_FN(00ee83a1);
    }
    s3_verify_return(c, 0x00ee6c2au);
    s3_instruction(c, 0x00ee6c2au, 5u, 0xeeff50a3ull, 0x0ull);
    wr32(0xeeff50u, (uint32_t)(c->r[0]));  /* 00ee6c2a MOV dword ptr [0xeeff50],EAX */
    s3_instruction(c, 0x00ee6c2fu, 5u, 0x1257e8ull, 0x0ull);
    {   /* 00ee6c2f CALL 0xee7e8b */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c34u);
        CALL_FN(00ee7e8b);
    }
    s3_verify_return(c, 0x00ee6c34u);
    s3_instruction(c, 0x00ee6c34u, 5u, 0x151be8ull, 0x0ull);
    {   /* 00ee6c34 CALL 0xee8154 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c39u);
        CALL_FN(00ee8154);
    }
    s3_verify_return(c, 0x00ee6c39u);
    s3_instruction(c, 0x00ee6c39u, 5u, 0x145de8ull, 0x0ull);
    {   /* 00ee6c39 CALL 0xee809b */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c3eu);
        CALL_FN(00ee809b);
    }
    s3_verify_return(c, 0x00ee6c3eu);
    s3_instruction(c, 0x00ee6c3eu, 5u, 0xfffffe44e8ull, 0x0ull);
    {   /* 00ee6c3e CALL 0xee6a87 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c43u);
        CALL_FN(00ee6a87);
    }
    s3_verify_return(c, 0x00ee6c43u);
    s3_instruction(c, 0x00ee6c43u, 6u, 0xeeff4c05ffull, 0x0ull);
    {   /* 00ee6c43 INC dword ptr [0xeeff4c] */
        uint32_t ad_ = 0xeeff4cu;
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
    s3_instruction(c, 0x00ee6c49u, 2u, 0x3eebull, 0x0ull);
    goto L_00ee6c89;  /* 00ee6c49 JMP 0xee6c89 */
L_00ee6c4b: ;
    s3_instruction(c, 0x00ee6c4bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00ee6c4b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6c4du, 2u, 0xc13bull, 0x0ull);
    {   /* 00ee6c4d CMP EAX,ECX */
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
    s3_instruction(c, 0x00ee6c4fu, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6c7d; }  /* 00ee6c4f JNE 0xee6c7d */
    s3_instruction(c, 0x00ee6c51u, 6u, 0xeeff4c0d39ull, 0x0ull);
    {   /* 00ee6c51 CMP dword ptr [0xeeff4c],ECX */
        uint32_t ad_ = 0xeeff4cu;
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6c57u, 2u, 0xbd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ee6c16; }  /* 00ee6c57 JLE 0xee6c16 */
    s3_instruction(c, 0x00ee6c59u, 6u, 0xeeff4c0dffull, 0x0ull);
    {   /* 00ee6c59 DEC dword ptr [0xeeff4c] */
        uint32_t ad_ = 0xeeff4cu;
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
    s3_instruction(c, 0x00ee6c5fu, 6u, 0xeeff440d39ull, 0x0ull);
    {   /* 00ee6c5f CMP dword ptr [0xeeff44],ECX */
        uint32_t ad_ = 0xeeff44u;
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6c65u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6c6c; }  /* 00ee6c65 JNE 0xee6c6c */
    s3_instruction(c, 0x00ee6c67u, 5u, 0xfffffe6ae8ull, 0x0ull);
    {   /* 00ee6c67 CALL 0xee6ad6 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c6cu);
        CALL_FN(00ee6ad6);
    }
    s3_verify_return(c, 0x00ee6c6cu);
L_00ee6c6c: ;
    s3_instruction(c, 0x00ee6c6cu, 5u, 0x13d6e8ull, 0x0ull);
    {   /* 00ee6c6c CALL 0xee8047 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c71u);
        CALL_FN(00ee8047);
    }
    s3_verify_return(c, 0x00ee6c71u);
    s3_instruction(c, 0x00ee6c71u, 5u, 0x10dde8ull, 0x0ull);
    {   /* 00ee6c71 CALL 0xee7d53 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c76u);
        CALL_FN(00ee7d53);
    }
    s3_verify_return(c, 0x00ee6c76u);
    s3_instruction(c, 0x00ee6c76u, 5u, 0x1894e8ull, 0x0ull);
    {   /* 00ee6c76 CALL 0xee850f */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c7bu);
        CALL_FN(00ee850f);
    }
    s3_verify_return(c, 0x00ee6c7bu);
    s3_instruction(c, 0x00ee6c7bu, 2u, 0xcebull, 0x0ull);
    goto L_00ee6c89;  /* 00ee6c7b JMP 0xee6c89 */
L_00ee6c7d: ;
    s3_instruction(c, 0x00ee6c7du, 3u, 0x3f883ull, 0x0ull);
    {   /* 00ee6c7d CMP EAX,0x3 */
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
    s3_instruction(c, 0x00ee6c80u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6c89; }  /* 00ee6c80 JNE 0xee6c89 */
    s3_instruction(c, 0x00ee6c82u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee6c82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6c83u, 5u, 0x1163e8ull, 0x0ull);
    {   /* 00ee6c83 CALL 0xee7deb */
        c->r[4] -= 4; wr32(c->r[4], 0xee6c88u);
        CALL_FN(00ee7deb);
    }
    s3_verify_return(c, 0x00ee6c88u);
    s3_instruction(c, 0x00ee6c88u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6c88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee6c89: ;
    s3_instruction(c, 0x00ee6c89u, 2u, 0x16aull, 0x0ull);
    {   /* 00ee6c89 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6c8bu, 1u, 0x58ull, 0x0ull);
    {   /* 00ee6c8b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00ee6c8c: ;
    s3_instruction(c, 0x00ee6c8cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00ee6c8c RET 0xc */
}
void fn_00ee6c8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6c8fu, 1u, 0x55ull, 0x0ull);
    {   /* 00ee6c8f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6c90u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee6c90 MOV EBP,ESP */
    s3_instruction(c, 0x00ee6c92u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6c92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6c93u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00ee6c93 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee6c96u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee6c96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6c97u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00ee6c97 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee6c9au, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6c9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6c9bu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00ee6c9b MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ee6c9eu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee6c9e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6ca0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6cab; }  /* 00ee6ca0 JNE 0xee6cab */
    s3_instruction(c, 0x00ee6ca2u, 7u, 0xeeff4c3d83ull, 0x0ull);
    {   /* 00ee6ca2 CMP dword ptr [0xeeff4c],0x0 */
        uint32_t ad_ = 0xeeff4cu;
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
    s3_instruction(c, 0x00ee6ca9u, 2u, 0x26ebull, 0x0ull);
    goto L_00ee6cd1;  /* 00ee6ca9 JMP 0xee6cd1 */
L_00ee6cab: ;
    s3_instruction(c, 0x00ee6cabu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00ee6cab CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6caeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6cb5; }  /* 00ee6cae JE 0xee6cb5 */
    s3_instruction(c, 0x00ee6cb0u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00ee6cb0 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6cb3u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6cd7; }  /* 00ee6cb3 JNE 0xee6cd7 */
L_00ee6cb5: ;
    s3_instruction(c, 0x00ee6cb5u, 5u, 0xef15e8a1ull, 0x0ull);
    c->r[0] = rd32(0xef15e8u);  /* 00ee6cb5 MOV EAX,dword ptr [0xef15e8] */
    s3_instruction(c, 0x00ee6cbau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6cba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6cbcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6cc7; }  /* 00ee6cbc JE 0xee6cc7 */
    s3_instruction(c, 0x00ee6cbeu, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6cbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cbfu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee6cbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cc0u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6cc0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cc1u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00ee6cc1 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xee6cc3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6cc3u);
    s3_instruction(c, 0x00ee6cc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6cc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6cc5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6cd3; }  /* 00ee6cc5 JE 0xee6cd3 */
L_00ee6cc7: ;
    s3_instruction(c, 0x00ee6cc7u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6cc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cc8u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee6cc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cc9u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6cc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6ccau, 5u, 0xfffffee7e8ull, 0x0ull);
    {   /* 00ee6cca CALL 0xee6bb6 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6ccfu);
        CALL_FN(00ee6bb6);
    }
    s3_verify_return(c, 0x00ee6ccfu);
    s3_instruction(c, 0x00ee6ccfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6ccf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee6cd1: ;
    s3_instruction(c, 0x00ee6cd1u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6cd7; }  /* 00ee6cd1 JNE 0xee6cd7 */
L_00ee6cd3: ;
    s3_instruction(c, 0x00ee6cd3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee6cd3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6cd5u, 2u, 0x4eebull, 0x0ull);
    goto L_00ee6d25;  /* 00ee6cd5 JMP 0xee6d25 */
L_00ee6cd7: ;
    s3_instruction(c, 0x00ee6cd7u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6cd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cd8u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee6cd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cd9u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6cd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cdau, 5u, 0xfffff9b1e8ull, 0x0ull);
    {   /* 00ee6cda CALL 0xee6690 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6cdfu);
        CALL_FN(00ee6690);
    }
    s3_verify_return(c, 0x00ee6cdfu);
    s3_instruction(c, 0x00ee6cdfu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00ee6cdf CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6ce2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00ee6ce2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00ee6ce5u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6cf3; }  /* 00ee6ce5 JNE 0xee6cf3 */
    s3_instruction(c, 0x00ee6ce7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6ce7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6ce9u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6d22; }  /* 00ee6ce9 JNE 0xee6d22 */
    s3_instruction(c, 0x00ee6cebu, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6ceb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cecu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee6cec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cedu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6ced PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6ceeu, 5u, 0xfffffec3e8ull, 0x0ull);
    {   /* 00ee6cee CALL 0xee6bb6 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6cf3u);
        CALL_FN(00ee6bb6);
    }
    s3_verify_return(c, 0x00ee6cf3u);
L_00ee6cf3: ;
    s3_instruction(c, 0x00ee6cf3u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee6cf3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6cf5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6cfc; }  /* 00ee6cf5 JE 0xee6cfc */
    s3_instruction(c, 0x00ee6cf7u, 3u, 0x3fe83ull, 0x0ull);
    {   /* 00ee6cf7 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6cfau, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6d22; }  /* 00ee6cfa JNE 0xee6d22 */
L_00ee6cfc: ;
    s3_instruction(c, 0x00ee6cfcu, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6cfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cfdu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee6cfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cfeu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6cfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6cffu, 5u, 0xfffffeb2e8ull, 0x0ull);
    {   /* 00ee6cff CALL 0xee6bb6 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6d04u);
        CALL_FN(00ee6bb6);
    }
    s3_verify_return(c, 0x00ee6d04u);
    s3_instruction(c, 0x00ee6d04u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6d04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6d06u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6d0b; }  /* 00ee6d06 JNE 0xee6d0b */
    s3_instruction(c, 0x00ee6d08u, 3u, 0xc4521ull, 0x0ull);
    {   /* 00ee6d08 AND dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee6d0b: ;
    s3_instruction(c, 0x00ee6d0bu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00ee6d0b CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00ee6d0fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6d22; }  /* 00ee6d0f JE 0xee6d22 */
    s3_instruction(c, 0x00ee6d11u, 5u, 0xef15e8a1ull, 0x0ull);
    c->r[0] = rd32(0xef15e8u);  /* 00ee6d11 MOV EAX,dword ptr [0xef15e8] */
    s3_instruction(c, 0x00ee6d16u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6d16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6d18u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6d22; }  /* 00ee6d18 JE 0xee6d22 */
    s3_instruction(c, 0x00ee6d1au, 1u, 0x57ull, 0x0ull);
    {   /* 00ee6d1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6d1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee6d1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6d1cu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee6d1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6d1du, 2u, 0xd0ffull, 0x0ull);
    {   /* 00ee6d1d CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xee6d1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6d1fu);
    s3_instruction(c, 0x00ee6d1fu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00ee6d1f MOV dword ptr [EBP + 0xc],EAX */
L_00ee6d22: ;
    s3_instruction(c, 0x00ee6d22u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00ee6d22 MOV EAX,dword ptr [EBP + 0xc] */
L_00ee6d25: ;
    s3_instruction(c, 0x00ee6d25u, 1u, 0x5full, 0x0ull);
    {   /* 00ee6d25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee6d26u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee6d26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee6d27u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee6d27 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee6d28u, 1u, 0x5dull, 0x0ull);
    {   /* 00ee6d28 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ee6d29u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00ee6d29 RET 0xc */
}
void fn_00ee6d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6d2cu, 5u, 0xeeff58a1ull, 0x0ull);
    c->r[0] = rd32(0xeeff58u);  /* 00ee6d2c MOV EAX,dword ptr [0xeeff58] */
    s3_instruction(c, 0x00ee6d31u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ee6d31 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00ee6d34u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6d43; }  /* 00ee6d34 JE 0xee6d43 */
    s3_instruction(c, 0x00ee6d36u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6d36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6d38u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6d48; }  /* 00ee6d38 JNE 0xee6d48 */
    s3_instruction(c, 0x00ee6d3au, 7u, 0x100eeff5c3d83ull, 0x0ull);
    {   /* 00ee6d3a CMP dword ptr [0xeeff5c],0x1 */
        uint32_t ad_ = 0xeeff5cu;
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
    s3_instruction(c, 0x00ee6d41u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee6d48; }  /* 00ee6d41 JNE 0xee6d48 */
L_00ee6d43: ;
    s3_instruction(c, 0x00ee6d43u, 5u, 0x183ce8ull, 0x0ull);
    {   /* 00ee6d43 CALL 0xee8584 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6d48u);
        CALL_FN(00ee8584);
    }
    s3_verify_return(c, 0x00ee6d48u);
L_00ee6d48: ;
    s3_instruction(c, 0x00ee6d48u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00ee6d48 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6d4cu, 5u, 0x186ce8ull, 0x0ull);
    {   /* 00ee6d4c CALL 0xee85bd */
        c->r[4] -= 4; wr32(c->r[4], 0xee6d51u);
        CALL_FN(00ee85bd);
    }
    s3_verify_return(c, 0x00ee6d51u);
    s3_instruction(c, 0x00ee6d51u, 5u, 0xff68ull, 0x0ull);
    {   /* 00ee6d51 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6d56u, 6u, 0xeeef1015ffull, 0x0ull);
    {   /* 00ee6d56 CALL dword ptr [0xeeef10] */
        uint32_t t_ = rd32(0xeeef10u);
        c->r[4] -= 4; wr32(c->r[4], 0xee6d5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6d5cu);
    TAIL_FN(00ee6d5c); return;
}
void fn_00ee6d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6d5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6d5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6d5du, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6d5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6d5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6d5e RET */
}
void fn_00ee6d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6d5fu, 5u, 0x3000068ull, 0x0ull);
    {   /* 00ee6d5f PUSH 0x30000 */
        uint32_t v_ = 0x30000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6d64u, 5u, 0x1000068ull, 0x0ull);
    {   /* 00ee6d64 PUSH 0x10000 */
        uint32_t v_ = 0x10000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6d69u, 5u, 0x19d7e8ull, 0x0ull);
    {   /* 00ee6d69 CALL 0xee8745 */
        c->r[4] -= 4; wr32(c->r[4], 0xee6d6eu);
        CALL_FN(00ee8745);
    }
    s3_verify_return(c, 0x00ee6d6eu);
    s3_instruction(c, 0x00ee6d6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6d6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6d6fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee6d6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee6d70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6d70 RET */
}
void fn_00ee6d71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6d71u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee6d71 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6d72u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee6d72 MOV EBP,ESP */
    s3_instruction(c, 0x00ee6d74u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00ee6d74 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00ee6d77u, 6u, 0xeed11005ddull, 0x0ull);
    fpush(c, rdf64(0xeed110u));  /* 00ee6d77 FLD double ptr [0xeed110] */
    s3_instruction(c, 0x00ee6d7du, 3u, 0xf85dddull, 0x0ull);
    {   /* 00ee6d7d FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00ee6d80u, 6u, 0xeed10805ddull, 0x0ull);
    fpush(c, rdf64(0xeed108u));  /* 00ee6d80 FLD double ptr [0xeed108] */
    s3_instruction(c, 0x00ee6d86u, 3u, 0xf05dddull, 0x0ull);
    {   /* 00ee6d86 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00ee6d89u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 00ee6d89 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ee6d8cu, 3u, 0xf875dcull, 0x0ull);
    {   /* 00ee6d8c FDIV double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x00ee6d8fu, 3u, 0xf84ddcull, 0x0ull);
    {   /* 00ee6d8f FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00ee6d92u, 3u, 0xf06ddcull, 0x0ull);
    {   /* 00ee6d92 FSUBR double ptr [EBP + -0x10] */
        double v_ = rdf64((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x00ee6d95u, 3u, 0xe85dddull, 0x0ull);
    {   /* 00ee6d95 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00ee6d98u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 00ee6d98 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ee6d9bu, 6u, 0xeed1001ddcull, 0x0ull);
    {   /* 00ee6d9b FCOMP double ptr [0xeed100] */
        fcom(c, ST(c, 0), rdf64(0xeed100u));
        fdrop(c);
    }
    s3_instruction(c, 0x00ee6da1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00ee6da1 FNSTSW AX */
    s3_instruction(c, 0x00ee6da3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00ee6da3 SAHF */
    s3_instruction(c, 0x00ee6da4u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00ee6dab; }  /* 00ee6da4 JBE 0xee6dab */
    s3_instruction(c, 0x00ee6da6u, 2u, 0x16aull, 0x0ull);
    {   /* 00ee6da6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6da8u, 1u, 0x58ull, 0x0ull);
    {   /* 00ee6da8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00ee6da9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee6da9 LEAVE */
    s3_instruction(c, 0x00ee6daau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6daa RET */
L_00ee6dab: ;
    s3_instruction(c, 0x00ee6dabu, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee6dab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6dadu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee6dad LEAVE */
    s3_instruction(c, 0x00ee6daeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6dae RET */
}
void fn_00ee6daf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee6dafu, 5u, 0xeed13468ull, 0x0ull);
    {   /* 00ee6daf PUSH 0xeed134 */
        uint32_t v_ = 0xeed134u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6db4u, 6u, 0xeed04815ffull, 0x0ull);
    {   /* 00ee6db4 CALL dword ptr [0xeed048] */
        uint32_t t_ = rd32(0xeed048u);
        c->r[4] -= 4; wr32(c->r[4], 0xee6dbau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6dbau);
    s3_instruction(c, 0x00ee6dbau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6dba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6dbcu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6dd3; }  /* 00ee6dbc JE 0xee6dd3 */
    s3_instruction(c, 0x00ee6dbeu, 5u, 0xeed11868ull, 0x0ull);
    {   /* 00ee6dbe PUSH 0xeed118 */
        uint32_t v_ = 0xeed118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee6dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6dc4u, 6u, 0xeed01815ffull, 0x0ull);
    {   /* 00ee6dc4 CALL dword ptr [0xeed018] */
        uint32_t t_ = rd32(0xeed018u);
        c->r[4] -= 4; wr32(c->r[4], 0xee6dcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6dcau);
    s3_instruction(c, 0x00ee6dcau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee6dca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee6dccu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee6dd3; }  /* 00ee6dcc JE 0xee6dd3 */
    s3_instruction(c, 0x00ee6dceu, 2u, 0x6aull, 0x0ull);
    {   /* 00ee6dce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee6dd0u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00ee6dd0 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xee6dd2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee6dd2u);
    s3_instruction(c, 0x00ee6dd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee6dd2 RET */
L_00ee6dd3: ;
    s3_instruction(c, 0x00ee6dd3u, 5u, 0xffffff99e9ull, 0x0ull);
    TAIL_FN(00ee6d71); return;  /* 00ee6dd3 JMP 0xee6d71 */
}
void fn_00ee71fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee71feu, 6u, 0xef00cc35ffull, 0x0ull);
    {   /* 00ee71fe PUSH dword ptr [0xef00cc] */
        uint32_t v_ = rd32(0xef00ccu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7204u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00ee7204 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7208u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00ee7208 CALL 0xee7210 */
        c->r[4] -= 4; wr32(c->r[4], 0xee720du);
        CALL_FN(00ee7210);
    }
    s3_verify_return(c, 0x00ee720du);
    s3_instruction(c, 0x00ee720du, 1u, 0x59ull, 0x0ull);
    {   /* 00ee720d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee720eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee720e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee720fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee720f RET */
}
void fn_00ee7210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7210u, 5u, 0xe004247c83ull, 0x0ull);
    {   /* 00ee7210 CMP dword ptr [ESP + 0x4],-0x20 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7215u, 2u, 0x2277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00ee7239; }  /* 00ee7215 JA 0xee7239 */
L_00ee7217: ;
    s3_instruction(c, 0x00ee7217u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00ee7217 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee721bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00ee721b CALL 0xee723c */
        c->r[4] -= 4; wr32(c->r[4], 0xee7220u);
        CALL_FN(00ee723c);
    }
    s3_verify_return(c, 0x00ee7220u);
    s3_instruction(c, 0x00ee7220u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7220 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7222u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7222 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7223u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee723b; }  /* 00ee7223 JNE 0xee723b */
    s3_instruction(c, 0x00ee7225u, 4u, 0x8244439ull, 0x0ull);
    {   /* 00ee7225 CMP dword ptr [ESP + 0x8],EAX */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00ee7229u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee723b; }  /* 00ee7229 JE 0xee723b */
    s3_instruction(c, 0x00ee722bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00ee722b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee722fu, 5u, 0x2280e8ull, 0x0ull);
    {   /* 00ee722f CALL 0xee94b4 */
        c->r[4] -= 4; wr32(c->r[4], 0xee7234u);
        CALL_FN(00ee94b4);
    }
    s3_verify_return(c, 0x00ee7234u);
    s3_instruction(c, 0x00ee7234u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7234 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7236u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7236 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7237u, 2u, 0xde75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee7217; }  /* 00ee7237 JNE 0xee7217 */
L_00ee7239: ;
    s3_instruction(c, 0x00ee7239u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee7239 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee723b: ;
    s3_instruction(c, 0x00ee723bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee723b RET */
}
void fn_00ee723c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee723cu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee723c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee723du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00ee723d MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee7241u, 6u, 0xeef300353bull, 0x0ull);
    {   /* 00ee7241 CMP ESI,dword ptr [0xeef300] */
        uint32_t a_ = c->r[6], b_ = rd32(0xeef300u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7247u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee7247 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7248u, 2u, 0x2177ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00ee726b; }  /* 00ee7248 JA 0xee726b */
    s3_instruction(c, 0x00ee724au, 2u, 0x96aull, 0x0ull);
    {   /* 00ee724a PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee724cu, 5u, 0xa38e8ull, 0x0ull);
    {   /* 00ee724c CALL 0xee7c89 */
        c->r[4] -= 4; wr32(c->r[4], 0xee7251u);
        CALL_FN(00ee7c89);
    }
    s3_verify_return(c, 0x00ee7251u);
    s3_instruction(c, 0x00ee7251u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7251 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7252u, 5u, 0x260ce8ull, 0x0ull);
    {   /* 00ee7252 CALL 0xee9863 */
        c->r[4] -= 4; wr32(c->r[4], 0xee7257u);
        CALL_FN(00ee9863);
    }
    s3_verify_return(c, 0x00ee7257u);
    s3_instruction(c, 0x00ee7257u, 2u, 0x96aull, 0x0ull);
    {   /* 00ee7257 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7259u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee7259 MOV EDI,EAX */
    s3_instruction(c, 0x00ee725bu, 5u, 0xa8ae8ull, 0x0ull);
    {   /* 00ee725b CALL 0xee7cea */
        c->r[4] -= 4; wr32(c->r[4], 0xee7260u);
        CALL_FN(00ee7cea);
    }
    s3_verify_return(c, 0x00ee7260u);
    s3_instruction(c, 0x00ee7260u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00ee7260 ADD ESP,0xc */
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
    s3_instruction(c, 0x00ee7263u, 2u, 0xff85ull, 0x0ull);
    {   /* 00ee7263 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7265u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee726b; }  /* 00ee7265 JE 0xee726b */
    s3_instruction(c, 0x00ee7267u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00ee7267 MOV EAX,EDI */
    s3_instruction(c, 0x00ee7269u, 2u, 0x1cebull, 0x0ull);
    goto L_00ee7287;  /* 00ee7269 JMP 0xee7287 */
L_00ee726b: ;
    s3_instruction(c, 0x00ee726bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee726b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee726du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee7272; }  /* 00ee726d JNE 0xee7272 */
    s3_instruction(c, 0x00ee726fu, 2u, 0x16aull, 0x0ull);
    {   /* 00ee726f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7271u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee7271 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00ee7272: ;
    s3_instruction(c, 0x00ee7272u, 3u, 0xfc683ull, 0x0ull);
    {   /* 00ee7272 ADD ESI,0xf */
        uint32_t a_ = c->r[6], b_ = 0xfu;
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
    s3_instruction(c, 0x00ee7275u, 3u, 0xf0e683ull, 0x0ull);
    {   /* 00ee7275 AND ESI,0xfffffff0 */
        uint32_t r_ = (c->r[6] & 0xfffffff0u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7278u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7278 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7279u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee7279 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee727bu, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee727b PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7281u, 6u, 0xeed04c15ffull, 0x0ull);
    {   /* 00ee7281 CALL dword ptr [0xeed04c] */
        uint32_t t_ = rd32(0xeed04cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee7287u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7287u);
L_00ee7287: ;
    s3_instruction(c, 0x00ee7287u, 1u, 0x5full, 0x0ull);
    {   /* 00ee7287 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee7288u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee7288 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee7289u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7289 RET */
}
void fn_00ee728a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee728au, 1u, 0x56ull, 0x0ull);
    {   /* 00ee728a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee728bu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00ee728b MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee728fu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee728f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7291u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee72d0; }  /* 00ee7291 JE 0xee72d0 */
    s3_instruction(c, 0x00ee7293u, 2u, 0x96aull, 0x0ull);
    {   /* 00ee7293 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7295u, 5u, 0x9efe8ull, 0x0ull);
    {   /* 00ee7295 CALL 0xee7c89 */
        c->r[4] -= 4; wr32(c->r[4], 0xee729au);
        CALL_FN(00ee7c89);
    }
    s3_verify_return(c, 0x00ee729au);
    s3_instruction(c, 0x00ee729au, 1u, 0x56ull, 0x0ull);
    {   /* 00ee729a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee729bu, 5u, 0x226de8ull, 0x0ull);
    {   /* 00ee729b CALL 0xee950d */
        c->r[4] -= 4; wr32(c->r[4], 0xee72a0u);
        CALL_FN(00ee950d);
    }
    s3_verify_return(c, 0x00ee72a0u);
    s3_instruction(c, 0x00ee72a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee72a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee72a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee72a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee72a3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee72a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee72a4u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee72b9; }  /* 00ee72a4 JE 0xee72b9 */
    s3_instruction(c, 0x00ee72a6u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee72a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee72a7u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee72a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee72a8u, 5u, 0x228be8ull, 0x0ull);
    {   /* 00ee72a8 CALL 0xee9538 */
        c->r[4] -= 4; wr32(c->r[4], 0xee72adu);
        CALL_FN(00ee9538);
    }
    s3_verify_return(c, 0x00ee72adu);
    s3_instruction(c, 0x00ee72adu, 2u, 0x96aull, 0x0ull);
    {   /* 00ee72ad PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee72afu, 5u, 0xa36e8ull, 0x0ull);
    {   /* 00ee72af CALL 0xee7cea */
        c->r[4] -= 4; wr32(c->r[4], 0xee72b4u);
        CALL_FN(00ee7cea);
    }
    s3_verify_return(c, 0x00ee72b4u);
    s3_instruction(c, 0x00ee72b4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00ee72b4 ADD ESP,0xc */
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
    s3_instruction(c, 0x00ee72b7u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee72b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee72b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee72b8 RET */
L_00ee72b9: ;
    s3_instruction(c, 0x00ee72b9u, 2u, 0x96aull, 0x0ull);
    {   /* 00ee72b9 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee72bbu, 5u, 0xa2ae8ull, 0x0ull);
    {   /* 00ee72bb CALL 0xee7cea */
        c->r[4] -= 4; wr32(c->r[4], 0xee72c0u);
        CALL_FN(00ee7cea);
    }
    s3_verify_return(c, 0x00ee72c0u);
    s3_instruction(c, 0x00ee72c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee72c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee72c1u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee72c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee72c2u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee72c2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee72c4u, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee72c4 PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee72cau, 6u, 0xeed05015ffull, 0x0ull);
    {   /* 00ee72ca CALL dword ptr [0xeed050] */
        uint32_t t_ = rd32(0xeed050u);
        c->r[4] -= 4; wr32(c->r[4], 0xee72d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee72d0u);
L_00ee72d0: ;
    s3_instruction(c, 0x00ee72d0u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee72d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee72d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee72d1 RET */
}
void fn_00ee7bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7bf4u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7bf4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7bf5u, 6u, 0xeed054358bull, 0x0ull);
    c->r[6] = rd32(0xeed054u);  /* 00ee7bf5 MOV ESI,dword ptr [0xeed054] */
    s3_instruction(c, 0x00ee7bfbu, 6u, 0xeeef7835ffull, 0x0ull);
    {   /* 00ee7bfb PUSH dword ptr [0xeeef78] */
        uint32_t v_ = rd32(0xeeef78u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c01u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00ee7c01 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c03u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c03u);
    s3_instruction(c, 0x00ee7c03u, 6u, 0xeeef6835ffull, 0x0ull);
    {   /* 00ee7c03 PUSH dword ptr [0xeeef68] */
        uint32_t v_ = rd32(0xeeef68u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c09u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00ee7c09 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c0bu);
    s3_instruction(c, 0x00ee7c0bu, 6u, 0xeeef5835ffull, 0x0ull);
    {   /* 00ee7c0b PUSH dword ptr [0xeeef58] */
        uint32_t v_ = rd32(0xeeef58u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c11u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00ee7c11 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c13u);
    s3_instruction(c, 0x00ee7c13u, 6u, 0xeeef3835ffull, 0x0ull);
    {   /* 00ee7c13 PUSH dword ptr [0xeeef38] */
        uint32_t v_ = rd32(0xeeef38u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c19u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00ee7c19 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c1bu);
    s3_instruction(c, 0x00ee7c1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00ee7c1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee7c1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7c1c RET */
}
void fn_00ee7c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7c1du, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7c1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c1eu, 1u, 0x57ull, 0x0ull);
    {   /* 00ee7c1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c1fu, 6u, 0xeed0583d8bull, 0x0ull);
    c->r[7] = rd32(0xeed058u);  /* 00ee7c1f MOV EDI,dword ptr [0xeed058] */
    s3_instruction(c, 0x00ee7c25u, 5u, 0xeeef34beull, 0x0ull);
    c->r[6] = 0xeeef34u;  /* 00ee7c25 MOV ESI,0xeeef34 */
L_00ee7c2a: ;
    s3_instruction(c, 0x00ee7c2au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00ee7c2a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00ee7c2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7c2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7c2eu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7c5b; }  /* 00ee7c2e JE 0xee7c5b */
    s3_instruction(c, 0x00ee7c30u, 6u, 0xeeef78fe81ull, 0x0ull);
    {   /* 00ee7c30 CMP ESI,0xeeef78 */
        uint32_t a_ = c->r[6], b_ = 0xeeef78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7c36u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7c5b; }  /* 00ee7c36 JE 0xee7c5b */
    s3_instruction(c, 0x00ee7c38u, 6u, 0xeeef68fe81ull, 0x0ull);
    {   /* 00ee7c38 CMP ESI,0xeeef68 */
        uint32_t a_ = c->r[6], b_ = 0xeeef68u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7c3eu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7c5b; }  /* 00ee7c3e JE 0xee7c5b */
    s3_instruction(c, 0x00ee7c40u, 6u, 0xeeef58fe81ull, 0x0ull);
    {   /* 00ee7c40 CMP ESI,0xeeef58 */
        uint32_t a_ = c->r[6], b_ = 0xeeef58u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7c46u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7c5b; }  /* 00ee7c46 JE 0xee7c5b */
    s3_instruction(c, 0x00ee7c48u, 6u, 0xeeef38fe81ull, 0x0ull);
    {   /* 00ee7c48 CMP ESI,0xeeef38 */
        uint32_t a_ = c->r[6], b_ = 0xeeef38u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7c4eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7c5b; }  /* 00ee7c4e JE 0xee7c5b */
    s3_instruction(c, 0x00ee7c50u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7c50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c51u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee7c51 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c53u);
    s3_instruction(c, 0x00ee7c53u, 2u, 0x36ffull, 0x0ull);
    {   /* 00ee7c53 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c55u, 5u, 0xfffff630e8ull, 0x0ull);
    {   /* 00ee7c55 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7c5au);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7c5au);
    s3_instruction(c, 0x00ee7c5au, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7c5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7c5b: ;
    s3_instruction(c, 0x00ee7c5bu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00ee7c5b ADD ESI,0x4 */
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
    s3_instruction(c, 0x00ee7c5eu, 6u, 0xeeeff4fe81ull, 0x0ull);
    {   /* 00ee7c5e CMP ESI,0xeeeff4 */
        uint32_t a_ = c->r[6], b_ = 0xeeeff4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7c64u, 2u, 0xc47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ee7c2a; }  /* 00ee7c64 JL 0xee7c2a */
    s3_instruction(c, 0x00ee7c66u, 6u, 0xeeef5835ffull, 0x0ull);
    {   /* 00ee7c66 PUSH dword ptr [0xeeef58] */
        uint32_t v_ = rd32(0xeeef58u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c6cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee7c6c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c6eu);
    s3_instruction(c, 0x00ee7c6eu, 6u, 0xeeef6835ffull, 0x0ull);
    {   /* 00ee7c6e PUSH dword ptr [0xeeef68] */
        uint32_t v_ = rd32(0xeeef68u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c74u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee7c74 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c76u);
    s3_instruction(c, 0x00ee7c76u, 6u, 0xeeef7835ffull, 0x0ull);
    {   /* 00ee7c76 PUSH dword ptr [0xeeef78] */
        uint32_t v_ = rd32(0xeeef78u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c7cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee7c7c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c7eu);
    s3_instruction(c, 0x00ee7c7eu, 6u, 0xeeef3835ffull, 0x0ull);
    {   /* 00ee7c7e PUSH dword ptr [0xeeef38] */
        uint32_t v_ = rd32(0xeeef38u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c84u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee7c84 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee7c86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7c86u);
    s3_instruction(c, 0x00ee7c86u, 1u, 0x5full, 0x0ull);
    {   /* 00ee7c86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee7c87u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee7c87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee7c88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7c88 RET */
}
void fn_00ee7c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7c89u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee7c89 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c8au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee7c8a MOV EBP,ESP */
    s3_instruction(c, 0x00ee7c8cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee7c8c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee7c8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7c8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7c90u, 8u, 0xeeef34853c83ull, 0x0ull);
    {   /* 00ee7c90 CMP dword ptr [EAX*0x4 + 0xeeef34],0x0 */
        uint32_t ad_ = (c->r[0] * 4u + 0xeeef34u);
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
    s3_instruction(c, 0x00ee7c98u, 7u, 0xeeef3485348dull, 0x0ull);
    c->r[6] = (c->r[0] * 4u + 0xeeef34u);  /* 00ee7c98 LEA ESI,dword ptr [EAX*0x4 + 0xeeef34] */
    s3_instruction(c, 0x00ee7c9fu, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee7cdf; }  /* 00ee7c9f JNE 0xee7cdf */
    s3_instruction(c, 0x00ee7ca1u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee7ca1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7ca2u, 2u, 0x186aull, 0x0ull);
    {   /* 00ee7ca2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7ca4u, 5u, 0xfffff555e8ull, 0x0ull);
    {   /* 00ee7ca4 CALL 0xee71fe */
        c->r[4] -= 4; wr32(c->r[4], 0xee7ca9u);
        CALL_FN(00ee71fe);
    }
    s3_verify_return(c, 0x00ee7ca9u);
    s3_instruction(c, 0x00ee7ca9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee7ca9 MOV EDI,EAX */
    s3_instruction(c, 0x00ee7cabu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7cab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7cacu, 2u, 0xff85ull, 0x0ull);
    {   /* 00ee7cac TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7caeu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee7cb8; }  /* 00ee7cae JNE 0xee7cb8 */
    s3_instruction(c, 0x00ee7cb0u, 2u, 0x116aull, 0x0ull);
    {   /* 00ee7cb0 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7cb2u, 5u, 0xfffff075e8ull, 0x0ull);
    {   /* 00ee7cb2 CALL 0xee6d2c */
        c->r[4] -= 4; wr32(c->r[4], 0xee7cb7u);
        CALL_FN(00ee6d2c);
    }
    s3_verify_return(c, 0x00ee7cb7u);
    s3_instruction(c, 0x00ee7cb7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7cb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7cb8: ;
    s3_instruction(c, 0x00ee7cb8u, 2u, 0x116aull, 0x0ull);
    {   /* 00ee7cb8 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7cbau, 5u, 0xffffffcae8ull, 0x0ull);
    {   /* 00ee7cba CALL 0xee7c89 */
        c->r[4] -= 4; wr32(c->r[4], 0xee7cbfu);
        CALL_FN(00ee7c89);
    }
    s3_verify_return(c, 0x00ee7cbfu);
    s3_instruction(c, 0x00ee7cbfu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00ee7cbf CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00ee7cc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7cc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7cc3u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee7cc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7cc4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee7cd0; }  /* 00ee7cc4 JNE 0xee7cd0 */
    s3_instruction(c, 0x00ee7cc6u, 6u, 0xeed05415ffull, 0x0ull);
    {   /* 00ee7cc6 CALL dword ptr [0xeed054] */
        uint32_t t_ = rd32(0xeed054u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7cccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7cccu);
    s3_instruction(c, 0x00ee7cccu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00ee7ccc MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00ee7cceu, 2u, 0x6ebull, 0x0ull);
    goto L_00ee7cd6;  /* 00ee7cce JMP 0xee7cd6 */
L_00ee7cd0: ;
    s3_instruction(c, 0x00ee7cd0u, 5u, 0xfffff5b5e8ull, 0x0ull);
    {   /* 00ee7cd0 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7cd5u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7cd5u);
    s3_instruction(c, 0x00ee7cd5u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7cd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7cd6: ;
    s3_instruction(c, 0x00ee7cd6u, 2u, 0x116aull, 0x0ull);
    {   /* 00ee7cd6 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7cd8u, 5u, 0xde8ull, 0x0ull);
    {   /* 00ee7cd8 CALL 0xee7cea */
        c->r[4] -= 4; wr32(c->r[4], 0xee7cddu);
        CALL_FN(00ee7cea);
    }
    s3_verify_return(c, 0x00ee7cddu);
    s3_instruction(c, 0x00ee7cddu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7cdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7cdeu, 1u, 0x5full, 0x0ull);
    {   /* 00ee7cde POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00ee7cdf: ;
    s3_instruction(c, 0x00ee7cdfu, 2u, 0x36ffull, 0x0ull);
    {   /* 00ee7cdf PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7ce1u, 6u, 0xeed05c15ffull, 0x0ull);
    {   /* 00ee7ce1 CALL dword ptr [0xeed05c] */
        uint32_t t_ = rd32(0xeed05cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee7ce7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7ce7u);
    s3_instruction(c, 0x00ee7ce7u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee7ce7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee7ce8u, 1u, 0x5dull, 0x0ull);
    {   /* 00ee7ce8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ee7ce9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7ce9 RET */
}
void fn_00ee7cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7ceau, 1u, 0x55ull, 0x0ull);
    {   /* 00ee7cea PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7cebu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee7ceb MOV EBP,ESP */
    s3_instruction(c, 0x00ee7cedu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee7ced MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee7cf0u, 7u, 0xeeef348534ffull, 0x0ull);
    {   /* 00ee7cf0 PUSH dword ptr [EAX*0x4 + 0xeeef34] */
        uint32_t v_ = rd32((c->r[0] * 4u + 0xeeef34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7cf7u, 6u, 0xeed06015ffull, 0x0ull);
    {   /* 00ee7cf7 CALL dword ptr [0xeed060] */
        uint32_t t_ = rd32(0xeed060u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7cfdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7cfdu);
    s3_instruction(c, 0x00ee7cfdu, 1u, 0x5dull, 0x0ull);
    {   /* 00ee7cfd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ee7cfeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7cfe RET */
}
void fn_00ee7cff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7cffu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7cff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7d00u, 5u, 0xfffffeefe8ull, 0x0ull);
    {   /* 00ee7d00 CALL 0xee7bf4 */
        c->r[4] -= 4; wr32(c->r[4], 0xee7d05u);
        CALL_FN(00ee7bf4);
    }
    s3_verify_return(c, 0x00ee7d05u);
    s3_instruction(c, 0x00ee7d05u, 6u, 0xeed06815ffull, 0x0ull);
    {   /* 00ee7d05 CALL dword ptr [0xeed068] */
        uint32_t t_ = rd32(0xeed068u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7d0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7d0bu);
    s3_instruction(c, 0x00ee7d0bu, 3u, 0xfff883ull, 0x0ull);
    {   /* 00ee7d0b CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7d0eu, 5u, 0xeeeff4a3ull, 0x0ull);
    wr32(0xeeeff4u, (uint32_t)(c->r[0]));  /* 00ee7d0e MOV dword ptr [0xeeeff4],EAX */
    s3_instruction(c, 0x00ee7d13u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7d4f; }  /* 00ee7d13 JE 0xee7d4f */
    s3_instruction(c, 0x00ee7d15u, 2u, 0x746aull, 0x0ull);
    {   /* 00ee7d15 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7d17u, 2u, 0x16aull, 0x0ull);
    {   /* 00ee7d17 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7d19u, 5u, 0x2637e8ull, 0x0ull);
    {   /* 00ee7d19 CALL 0xeea355 */
        c->r[4] -= 4; wr32(c->r[4], 0xee7d1eu);
        CALL_FN(00eea355);
    }
    s3_verify_return(c, 0x00ee7d1eu);
    s3_instruction(c, 0x00ee7d1eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee7d1e MOV ESI,EAX */
    s3_instruction(c, 0x00ee7d20u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7d20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7d21u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee7d21 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7d23u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7d23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7d24u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7d4f; }  /* 00ee7d24 JE 0xee7d4f */
    s3_instruction(c, 0x00ee7d26u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7d26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7d27u, 6u, 0xeeeff435ffull, 0x0ull);
    {   /* 00ee7d27 PUSH dword ptr [0xeeeff4] */
        uint32_t v_ = rd32(0xeeeff4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7d2du, 6u, 0xeed06415ffull, 0x0ull);
    {   /* 00ee7d2d CALL dword ptr [0xeed064] */
        uint32_t t_ = rd32(0xeed064u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7d33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7d33u);
    s3_instruction(c, 0x00ee7d33u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7d33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7d35u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7d4f; }  /* 00ee7d35 JE 0xee7d4f */
    s3_instruction(c, 0x00ee7d37u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7d37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7d38u, 5u, 0x34e8ull, 0x0ull);
    {   /* 00ee7d38 CALL 0xee7d71 */
        c->r[4] -= 4; wr32(c->r[4], 0xee7d3du);
        CALL_FN(00ee7d71);
    }
    s3_verify_return(c, 0x00ee7d3du);
    s3_instruction(c, 0x00ee7d3du, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7d3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7d3eu, 6u, 0xeed02415ffull, 0x0ull);
    {   /* 00ee7d3e CALL dword ptr [0xeed024] */
        uint32_t t_ = rd32(0xeed024u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7d44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7d44u);
    s3_instruction(c, 0x00ee7d44u, 4u, 0xff044e83ull, 0x0ull);
    {   /* 00ee7d44 OR dword ptr [ESI + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7d48u, 2u, 0x16aull, 0x0ull);
    {   /* 00ee7d48 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7d4au, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00ee7d4a MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00ee7d4cu, 1u, 0x58ull, 0x0ull);
    {   /* 00ee7d4c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00ee7d4du, 1u, 0x5eull, 0x0ull);
    {   /* 00ee7d4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee7d4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7d4e RET */
L_00ee7d4f: ;
    s3_instruction(c, 0x00ee7d4fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee7d4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7d51u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee7d51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee7d52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7d52 RET */
}
void fn_00ee7d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7d53u, 5u, 0xfffffec5e8ull, 0x0ull);
    {   /* 00ee7d53 CALL 0xee7c1d */
        c->r[4] -= 4; wr32(c->r[4], 0xee7d58u);
        CALL_FN(00ee7c1d);
    }
    s3_verify_return(c, 0x00ee7d58u);
    s3_instruction(c, 0x00ee7d58u, 5u, 0xeeeff4a1ull, 0x0ull);
    c->r[0] = rd32(0xeeeff4u);  /* 00ee7d58 MOV EAX,dword ptr [0xeeeff4] */
    s3_instruction(c, 0x00ee7d5du, 3u, 0xfff883ull, 0x0ull);
    {   /* 00ee7d5d CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7d60u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7d70; }  /* 00ee7d60 JE 0xee7d70 */
    s3_instruction(c, 0x00ee7d62u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7d62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7d63u, 6u, 0xeed06c15ffull, 0x0ull);
    {   /* 00ee7d63 CALL dword ptr [0xeed06c] */
        uint32_t t_ = rd32(0xeed06cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee7d69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7d69u);
    s3_instruction(c, 0x00ee7d69u, 7u, 0xff00eeeff40d83ull, 0x0ull);
    {   /* 00ee7d69 OR dword ptr [0xeeeff4],0xffffffff */
        uint32_t ad_ = 0xeeeff4u;
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee7d70: ;
    s3_instruction(c, 0x00ee7d70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7d70 RET */
}
void fn_00ee7d71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7d71u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00ee7d71 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee7d75u, 7u, 0xeef5905040c7ull, 0x0ull);
    wr32((c->r[0] + 0x50u), (uint32_t)(0xeef590u));  /* 00ee7d75 MOV dword ptr [EAX + 0x50],0xeef590 */
    s3_instruction(c, 0x00ee7d7cu, 7u, 0x11440c7ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(0x1u));  /* 00ee7d7c MOV dword ptr [EAX + 0x14],0x1 */
    s3_instruction(c, 0x00ee7d83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7d83 RET */
}
void fn_00ee7deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7debu, 5u, 0xeeeff4a1ull, 0x0ull);
    c->r[0] = rd32(0xeeeff4u);  /* 00ee7deb MOV EAX,dword ptr [0xeeeff4] */
    s3_instruction(c, 0x00ee7df0u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00ee7df0 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7df3u, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e8a; }  /* 00ee7df3 JE 0xee7e8a */
    s3_instruction(c, 0x00ee7df9u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7df9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7dfau, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00ee7dfa MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee7dfeu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee7dfe TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e00u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee7e0f; }  /* 00ee7e00 JNE 0xee7e0f */
    s3_instruction(c, 0x00ee7e02u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7e02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e03u, 6u, 0xeed07415ffull, 0x0ull);
    {   /* 00ee7e03 CALL dword ptr [0xeed074] */
        uint32_t t_ = rd32(0xeed074u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7e09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7e09u);
    s3_instruction(c, 0x00ee7e09u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee7e09 MOV ESI,EAX */
    s3_instruction(c, 0x00ee7e0bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee7e0b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e0du, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e7b; }  /* 00ee7e0d JE 0xee7e7b */
L_00ee7e0f: ;
    s3_instruction(c, 0x00ee7e0fu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 00ee7e0f MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00ee7e12u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7e12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e14u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e1d; }  /* 00ee7e14 JE 0xee7e1d */
    s3_instruction(c, 0x00ee7e16u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e17u, 5u, 0xfffff46ee8ull, 0x0ull);
    {   /* 00ee7e17 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e1cu);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7e1cu);
    s3_instruction(c, 0x00ee7e1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7e1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7e1d: ;
    s3_instruction(c, 0x00ee7e1du, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 00ee7e1d MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00ee7e20u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7e20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e22u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e2b; }  /* 00ee7e22 JE 0xee7e2b */
    s3_instruction(c, 0x00ee7e24u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7e24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e25u, 5u, 0xfffff460e8ull, 0x0ull);
    {   /* 00ee7e25 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e2au);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7e2au);
    s3_instruction(c, 0x00ee7e2au, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7e2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7e2b: ;
    s3_instruction(c, 0x00ee7e2bu, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 00ee7e2b MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00ee7e2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7e2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e30u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e39; }  /* 00ee7e30 JE 0xee7e39 */
    s3_instruction(c, 0x00ee7e32u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e33u, 5u, 0xfffff452e8ull, 0x0ull);
    {   /* 00ee7e33 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e38u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7e38u);
    s3_instruction(c, 0x00ee7e38u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7e38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7e39: ;
    s3_instruction(c, 0x00ee7e39u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 00ee7e39 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00ee7e3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7e3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e3eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e47; }  /* 00ee7e3e JE 0xee7e47 */
    s3_instruction(c, 0x00ee7e40u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7e40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e41u, 5u, 0xfffff444e8ull, 0x0ull);
    {   /* 00ee7e41 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e46u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7e46u);
    s3_instruction(c, 0x00ee7e46u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7e46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7e47: ;
    s3_instruction(c, 0x00ee7e47u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 00ee7e47 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x00ee7e4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7e4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e4cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e55; }  /* 00ee7e4c JE 0xee7e55 */
    s3_instruction(c, 0x00ee7e4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7e4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e4fu, 5u, 0xfffff436e8ull, 0x0ull);
    {   /* 00ee7e4f CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e54u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7e54u);
    s3_instruction(c, 0x00ee7e54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7e54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7e55: ;
    s3_instruction(c, 0x00ee7e55u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 00ee7e55 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00ee7e58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7e58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e5au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e63; }  /* 00ee7e5a JE 0xee7e63 */
    s3_instruction(c, 0x00ee7e5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7e5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e5du, 5u, 0xfffff428e8ull, 0x0ull);
    {   /* 00ee7e5d CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e62u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7e62u);
    s3_instruction(c, 0x00ee7e62u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7e62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7e63: ;
    s3_instruction(c, 0x00ee7e63u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 00ee7e63 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x00ee7e66u, 5u, 0xeef5903dull, 0x0ull);
    {   /* 00ee7e66 CMP EAX,0xeef590 */
        uint32_t a_ = c->r[0], b_ = 0xeef590u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7e6bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7e74; }  /* 00ee7e6b JE 0xee7e74 */
    s3_instruction(c, 0x00ee7e6du, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7e6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e6eu, 5u, 0xfffff417e8ull, 0x0ull);
    {   /* 00ee7e6e CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e73u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7e73u);
    s3_instruction(c, 0x00ee7e73u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7e73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7e74: ;
    s3_instruction(c, 0x00ee7e74u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7e74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e75u, 5u, 0xfffff410e8ull, 0x0ull);
    {   /* 00ee7e75 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e7au);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee7e7au);
    s3_instruction(c, 0x00ee7e7au, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7e7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7e7b: ;
    s3_instruction(c, 0x00ee7e7bu, 2u, 0x6aull, 0x0ull);
    {   /* 00ee7e7b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e7du, 6u, 0xeeeff435ffull, 0x0ull);
    {   /* 00ee7e7d PUSH dword ptr [0xeeeff4] */
        uint32_t v_ = rd32(0xeeeff4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e83u, 6u, 0xeed06415ffull, 0x0ull);
    {   /* 00ee7e83 CALL dword ptr [0xeed064] */
        uint32_t t_ = rd32(0xeed064u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7e89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7e89u);
    s3_instruction(c, 0x00ee7e89u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee7e89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00ee7e8a: ;
    s3_instruction(c, 0x00ee7e8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee7e8a RET */
}
void fn_00ee7e8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee7e8bu, 1u, 0x55ull, 0x0ull);
    {   /* 00ee7e8b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e8cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee7e8c MOV EBP,ESP */
    s3_instruction(c, 0x00ee7e8eu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 00ee7e8e SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x00ee7e91u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee7e91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e92u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee7e92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e93u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee7e93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e94u, 5u, 0x48068ull, 0x0ull);
    {   /* 00ee7e94 PUSH 0x480 */
        uint32_t v_ = 0x480u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7e99u, 5u, 0xfffff360e8ull, 0x0ull);
    {   /* 00ee7e99 CALL 0xee71fe */
        c->r[4] -= 4; wr32(c->r[4], 0xee7e9eu);
        CALL_FN(00ee71fe);
    }
    s3_verify_return(c, 0x00ee7e9eu);
    s3_instruction(c, 0x00ee7e9eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee7e9e MOV ESI,EAX */
    s3_instruction(c, 0x00ee7ea0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7ea0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7ea1u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee7ea1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7ea3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee7ead; }  /* 00ee7ea3 JNE 0xee7ead */
    s3_instruction(c, 0x00ee7ea5u, 2u, 0x1b6aull, 0x0ull);
    {   /* 00ee7ea5 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7ea7u, 5u, 0xffffee80e8ull, 0x0ull);
    {   /* 00ee7ea7 CALL 0xee6d2c */
        c->r[4] -= 4; wr32(c->r[4], 0xee7eacu);
        CALL_FN(00ee6d2c);
    }
    s3_verify_return(c, 0x00ee7eacu);
    s3_instruction(c, 0x00ee7eacu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7eac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee7ead: ;
    s3_instruction(c, 0x00ee7eadu, 6u, 0xef14e03589ull, 0x0ull);
    wr32(0xef14e0u, (uint32_t)(c->r[6]));  /* 00ee7ead MOV dword ptr [0xef14e0],ESI */
    s3_instruction(c, 0x00ee7eb3u, 10u, 0x2000ef15e005c7ull, 0x0ull);
    wr32(0xef15e0u, (uint32_t)(0x20u));  /* 00ee7eb3 MOV dword ptr [0xef15e0],0x20 */
    s3_instruction(c, 0x00ee7ebdu, 6u, 0x480868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x480u);  /* 00ee7ebd LEA EAX,dword ptr [ESI + 0x480] */
L_00ee7ec3: ;
    s3_instruction(c, 0x00ee7ec3u, 2u, 0xf03bull, 0x0ull);
    {   /* 00ee7ec3 CMP ESI,EAX */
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
    s3_instruction(c, 0x00ee7ec5u, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee7ee5; }  /* 00ee7ec5 JAE 0xee7ee5 */
    s3_instruction(c, 0x00ee7ec7u, 4u, 0x46680ull, 0x0ull);
    {   /* 00ee7ec7 AND byte ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7ecbu, 3u, 0xff0e83ull, 0x0ull);
    {   /* 00ee7ecb OR dword ptr [ESI],0xffffffff */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7eceu, 4u, 0x86683ull, 0x0ull);
    {   /* 00ee7ece AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7ed2u, 4u, 0xa0546c6ull, 0x0ull);
    wr8((c->r[6] + 0x5u), (uint8_t)(0xau));  /* 00ee7ed2 MOV byte ptr [ESI + 0x5],0xa */
    s3_instruction(c, 0x00ee7ed6u, 5u, 0xef14e0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14e0u);  /* 00ee7ed6 MOV EAX,dword ptr [0xef14e0] */
    s3_instruction(c, 0x00ee7edbu, 3u, 0x24c683ull, 0x0ull);
    {   /* 00ee7edb ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x00ee7edeu, 5u, 0x48005ull, 0x0ull);
    {   /* 00ee7ede ADD EAX,0x480 */
        uint32_t a_ = c->r[0], b_ = 0x480u;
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
    s3_instruction(c, 0x00ee7ee3u, 2u, 0xdeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee7ec3;  /* 00ee7ee3 JMP 0xee7ec3 */
L_00ee7ee5: ;
    s3_instruction(c, 0x00ee7ee5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00ee7ee5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ee7ee8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7ee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7ee9u, 6u, 0xeed00015ffull, 0x0ull);
    {   /* 00ee7ee9 CALL dword ptr [0xeed000] */
        uint32_t t_ = rd32(0xeed000u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7eefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7eefu);
    s3_instruction(c, 0x00ee7eefu, 5u, 0xea7d8366ull, 0x0ull);
    {   /* 00ee7eef CMP word ptr [EBP + -0x16],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffeau);
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7ef4u, 6u, 0xd1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7fcb; }  /* 00ee7ef4 JE 0xee7fcb */
    s3_instruction(c, 0x00ee7efau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ee7efa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ee7efdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7efd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7effu, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7fcb; }  /* 00ee7eff JE 0xee7fcb */
    s3_instruction(c, 0x00ee7f05u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00ee7f05 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00ee7f07u, 3u, 0x4588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x4u);  /* 00ee7f07 LEA EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00ee7f0au, 3u, 0x3b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[7]);  /* 00ee7f0a LEA EAX,dword ptr [EBX + EDI*0x1] */
    s3_instruction(c, 0x00ee7f0du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00ee7f0d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00ee7f10u, 5u, 0x800b8ull, 0x0ull);
    c->r[0] = 0x800u;  /* 00ee7f10 MOV EAX,0x800 */
    s3_instruction(c, 0x00ee7f15u, 2u, 0xf83bull, 0x0ull);
    {   /* 00ee7f15 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f17u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ee7f1b; }  /* 00ee7f17 JL 0xee7f1b */
    s3_instruction(c, 0x00ee7f19u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee7f19 MOV EDI,EAX */
L_00ee7f1b: ;
    s3_instruction(c, 0x00ee7f1bu, 6u, 0xef15e03d39ull, 0x0ull);
    {   /* 00ee7f1b CMP dword ptr [0xef15e0],EDI */
        uint32_t ad_ = 0xef15e0u;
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
    s3_instruction(c, 0x00ee7f21u, 2u, 0x567dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ee7f79; }  /* 00ee7f21 JGE 0xee7f79 */
    s3_instruction(c, 0x00ee7f23u, 5u, 0xef14e4beull, 0x0ull);
    c->r[6] = 0xef14e4u;  /* 00ee7f23 MOV ESI,0xef14e4 */
L_00ee7f28: ;
    s3_instruction(c, 0x00ee7f28u, 5u, 0x48068ull, 0x0ull);
    {   /* 00ee7f28 PUSH 0x480 */
        uint32_t v_ = 0x480u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7f2du, 5u, 0xfffff2cce8ull, 0x0ull);
    {   /* 00ee7f2d CALL 0xee71fe */
        c->r[4] -= 4; wr32(c->r[4], 0xee7f32u);
        CALL_FN(00ee71fe);
    }
    s3_verify_return(c, 0x00ee7f32u);
    s3_instruction(c, 0x00ee7f32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7f32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f34u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee7f34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee7f35u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7f73; }  /* 00ee7f35 JE 0xee7f73 */
    s3_instruction(c, 0x00ee7f37u, 7u, 0x2000ef15e00583ull, 0x0ull);
    {   /* 00ee7f37 ADD dword ptr [0xef15e0],0x20 */
        uint32_t ad_ = 0xef15e0u;
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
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
    s3_instruction(c, 0x00ee7f3eu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00ee7f3e MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00ee7f40u, 6u, 0x480888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x480u);  /* 00ee7f40 LEA ECX,dword ptr [EAX + 0x480] */
L_00ee7f46: ;
    s3_instruction(c, 0x00ee7f46u, 2u, 0xc13bull, 0x0ull);
    {   /* 00ee7f46 CMP EAX,ECX */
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
    s3_instruction(c, 0x00ee7f48u, 2u, 0x1c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee7f66; }  /* 00ee7f48 JAE 0xee7f66 */
    s3_instruction(c, 0x00ee7f4au, 4u, 0x46080ull, 0x0ull);
    {   /* 00ee7f4a AND byte ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f4eu, 3u, 0xff0883ull, 0x0ull);
    {   /* 00ee7f4e OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f51u, 4u, 0x86083ull, 0x0ull);
    {   /* 00ee7f51 AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f55u, 4u, 0xa0540c6ull, 0x0ull);
    wr8((c->r[0] + 0x5u), (uint8_t)(0xau));  /* 00ee7f55 MOV byte ptr [EAX + 0x5],0xa */
    s3_instruction(c, 0x00ee7f59u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00ee7f59 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00ee7f5bu, 3u, 0x24c083ull, 0x0ull);
    {   /* 00ee7f5b ADD EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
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
    s3_instruction(c, 0x00ee7f5eu, 6u, 0x480c181ull, 0x0ull);
    {   /* 00ee7f5e ADD ECX,0x480 */
        uint32_t a_ = c->r[1], b_ = 0x480u;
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
    s3_instruction(c, 0x00ee7f64u, 2u, 0xe0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee7f46;  /* 00ee7f64 JMP 0xee7f46 */
L_00ee7f66: ;
    s3_instruction(c, 0x00ee7f66u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00ee7f66 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00ee7f69u, 6u, 0xef15e03d39ull, 0x0ull);
    {   /* 00ee7f69 CMP dword ptr [0xef15e0],EDI */
        uint32_t ad_ = 0xef15e0u;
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
    s3_instruction(c, 0x00ee7f6fu, 2u, 0xb77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ee7f28; }  /* 00ee7f6f JL 0xee7f28 */
    s3_instruction(c, 0x00ee7f71u, 2u, 0x6ebull, 0x0ull);
    goto L_00ee7f79;  /* 00ee7f71 JMP 0xee7f79 */
L_00ee7f73: ;
    s3_instruction(c, 0x00ee7f73u, 6u, 0xef15e03d8bull, 0x0ull);
    c->r[7] = rd32(0xef15e0u);  /* 00ee7f73 MOV EDI,dword ptr [0xef15e0] */
L_00ee7f79: ;
    s3_instruction(c, 0x00ee7f79u, 2u, 0xf633ull, 0x0ull);
    {   /* 00ee7f79 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f7bu, 2u, 0xff85ull, 0x0ull);
    {   /* 00ee7f7b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f7du, 2u, 0x4c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ee7fcb; }  /* 00ee7f7d JLE 0xee7fcb */
L_00ee7f7f: ;
    s3_instruction(c, 0x00ee7f7fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee7f7f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee7f82u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00ee7f82 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00ee7f84u, 3u, 0xfff983ull, 0x0ull);
    {   /* 00ee7f84 CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f87u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7fc1; }  /* 00ee7f87 JE 0xee7fc1 */
    s3_instruction(c, 0x00ee7f89u, 2u, 0x38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[3])) & 0xffu);  /* 00ee7f89 MOV AL,byte ptr [EBX] */
    s3_instruction(c, 0x00ee7f8bu, 2u, 0x1a8ull, 0x0ull);
    {   /* 00ee7f8b TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f8du, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7fc1; }  /* 00ee7f8d JE 0xee7fc1 */
    s3_instruction(c, 0x00ee7f8fu, 2u, 0x8a8ull, 0x0ull);
    {   /* 00ee7f8f TEST AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f91u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee7f9e; }  /* 00ee7f91 JNE 0xee7f9e */
    s3_instruction(c, 0x00ee7f93u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee7f93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7f94u, 6u, 0xeed08415ffull, 0x0ull);
    {   /* 00ee7f94 CALL dword ptr [0xeed084] */
        uint32_t t_ = rd32(0xeed084u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7f9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7f9au);
    s3_instruction(c, 0x00ee7f9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee7f9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7f9cu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee7fc1; }  /* 00ee7f9c JE 0xee7fc1 */
L_00ee7f9e: ;
    s3_instruction(c, 0x00ee7f9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00ee7f9e MOV ECX,ESI */
    s3_instruction(c, 0x00ee7fa0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ee7fa0 MOV EAX,ESI */
    s3_instruction(c, 0x00ee7fa2u, 3u, 0x5f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x5u);  /* 00ee7fa2 SAR ECX,0x5 */
    s3_instruction(c, 0x00ee7fa5u, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00ee7fa5 AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7fa8u, 7u, 0xef14e08d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xef14e0u));  /* 00ee7fa8 MOV ECX,dword ptr [ECX*0x4 + 0xef14e0] */
    s3_instruction(c, 0x00ee7fafu, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00ee7faf LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00ee7fb2u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00ee7fb2 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00ee7fb5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee7fb5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee7fb8u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00ee7fb8 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00ee7fbau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00ee7fba MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00ee7fbcu, 2u, 0xb8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[3])) & 0xffu);  /* 00ee7fbc MOV CL,byte ptr [EBX] */
    s3_instruction(c, 0x00ee7fbeu, 3u, 0x44888ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 00ee7fbe MOV byte ptr [EAX + 0x4],CL */
L_00ee7fc1: ;
    s3_instruction(c, 0x00ee7fc1u, 4u, 0x4fc4583ull, 0x0ull);
    {   /* 00ee7fc1 ADD dword ptr [EBP + -0x4],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00ee7fc5u, 1u, 0x46ull, 0x0ull);
    {   /* 00ee7fc5 INC ESI */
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
    s3_instruction(c, 0x00ee7fc6u, 1u, 0x43ull, 0x0ull);
    {   /* 00ee7fc6 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7fc7u, 2u, 0xf73bull, 0x0ull);
    {   /* 00ee7fc7 CMP ESI,EDI */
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
    s3_instruction(c, 0x00ee7fc9u, 2u, 0xb47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ee7f7f; }  /* 00ee7fc9 JL 0xee7f7f */
L_00ee7fcb: ;
    s3_instruction(c, 0x00ee7fcbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ee7fcb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee7fcd: ;
    s3_instruction(c, 0x00ee7fcdu, 6u, 0xef14e00d8bull, 0x0ull);
    c->r[1] = rd32(0xef14e0u);  /* 00ee7fcd MOV ECX,dword ptr [0xef14e0] */
    s3_instruction(c, 0x00ee7fd3u, 3u, 0xdb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 8u);  /* 00ee7fd3 LEA EAX,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x00ee7fd6u, 4u, 0xff813c83ull, 0x0ull);
    {   /* 00ee7fd6 CMP dword ptr [ECX + EAX*0x4],-0x1 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7fdau, 3u, 0x81348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 4u);  /* 00ee7fda LEA ESI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00ee7fddu, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee802c; }  /* 00ee7fdd JNE 0xee802c */
    s3_instruction(c, 0x00ee7fdfu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ee7fdf TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee7fe1u, 4u, 0x810446c6ull, 0x0ull);
    wr8((c->r[6] + 0x4u), (uint8_t)(0x81u));  /* 00ee7fe1 MOV byte ptr [ESI + 0x4],0x81 */
    s3_instruction(c, 0x00ee7fe5u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee7fec; }  /* 00ee7fe5 JNE 0xee7fec */
    s3_instruction(c, 0x00ee7fe7u, 2u, 0xf66aull, 0x0ull);
    {   /* 00ee7fe7 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7fe9u, 1u, 0x58ull, 0x0ull);
    {   /* 00ee7fe9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00ee7feau, 2u, 0xaebull, 0x0ull);
    goto L_00ee7ff6;  /* 00ee7fea JMP 0xee7ff6 */
L_00ee7fec: ;
    s3_instruction(c, 0x00ee7fecu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00ee7fec MOV EAX,EBX */
    s3_instruction(c, 0x00ee7feeu, 1u, 0x48ull, 0x0ull);
    {   /* 00ee7fee DEC EAX */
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
    s3_instruction(c, 0x00ee7fefu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00ee7fef NEG EAX */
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
    s3_instruction(c, 0x00ee7ff1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00ee7ff1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00ee7ff3u, 3u, 0xf5c083ull, 0x0ull);
    {   /* 00ee7ff3 ADD EAX,-0xb */
        uint32_t a_ = c->r[0], b_ = 0xfffffff5u;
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
L_00ee7ff6: ;
    s3_instruction(c, 0x00ee7ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee7ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee7ff7u, 6u, 0xeed08015ffull, 0x0ull);
    {   /* 00ee7ff7 CALL dword ptr [0xeed080] */
        uint32_t t_ = rd32(0xeed080u);
        c->r[4] -= 4; wr32(c->r[4], 0xee7ffdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee7ffdu);
    s3_instruction(c, 0x00ee7ffdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee7ffd MOV EDI,EAX */
    s3_instruction(c, 0x00ee7fffu, 3u, 0xffff83ull, 0x0ull);
    {   /* 00ee7fff CMP EDI,-0x1 */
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
    s3_instruction(c, 0x00ee8002u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee801b; }  /* 00ee8002 JE 0xee801b */
    s3_instruction(c, 0x00ee8004u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee8004 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8005u, 6u, 0xeed08415ffull, 0x0ull);
    {   /* 00ee8005 CALL dword ptr [0xeed084] */
        uint32_t t_ = rd32(0xeed084u);
        c->r[4] -= 4; wr32(c->r[4], 0xee800bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee800bu);
    s3_instruction(c, 0x00ee800bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee800b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee800du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee801b; }  /* 00ee800d JE 0xee801b */
    s3_instruction(c, 0x00ee800fu, 5u, 0xff25ull, 0x0ull);
    {   /* 00ee800f AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8014u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00ee8014 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00ee8016u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ee8016 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00ee8019u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8021; }  /* 00ee8019 JNE 0xee8021 */
L_00ee801b: ;
    s3_instruction(c, 0x00ee801bu, 4u, 0x40044e80ull, 0x0ull);
    {   /* 00ee801b OR byte ptr [ESI + 0x4],0x40 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd8(ad_) | 0x40u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee801fu, 2u, 0xfebull, 0x0ull);
    goto L_00ee8030;  /* 00ee801f JMP 0xee8030 */
L_00ee8021: ;
    s3_instruction(c, 0x00ee8021u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00ee8021 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00ee8024u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8030; }  /* 00ee8024 JNE 0xee8030 */
    s3_instruction(c, 0x00ee8026u, 4u, 0x8044e80ull, 0x0ull);
    {   /* 00ee8026 OR byte ptr [ESI + 0x4],0x8 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd8(ad_) | 0x8u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee802au, 2u, 0x4ebull, 0x0ull);
    goto L_00ee8030;  /* 00ee802a JMP 0xee8030 */
L_00ee802c: ;
    s3_instruction(c, 0x00ee802cu, 4u, 0x80044e80ull, 0x0ull);
    {   /* 00ee802c OR byte ptr [ESI + 0x4],0x80 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd8(ad_) | 0x80u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8030: ;
    s3_instruction(c, 0x00ee8030u, 1u, 0x43ull, 0x0ull);
    {   /* 00ee8030 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8031u, 3u, 0x3fb83ull, 0x0ull);
    {   /* 00ee8031 CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8034u, 2u, 0x977cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ee7fcd; }  /* 00ee8034 JL 0xee7fcd */
    s3_instruction(c, 0x00ee8036u, 6u, 0xef15e035ffull, 0x0ull);
    {   /* 00ee8036 PUSH dword ptr [0xef15e0] */
        uint32_t v_ = rd32(0xef15e0u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee803cu, 6u, 0xeed07c15ffull, 0x0ull);
    {   /* 00ee803c CALL dword ptr [0xeed07c] */
        uint32_t t_ = rd32(0xeed07cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee8042u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8042u);
    s3_instruction(c, 0x00ee8042u, 1u, 0x5full, 0x0ull);
    {   /* 00ee8042 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee8043u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee8043 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee8044u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee8044 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee8045u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee8045 LEAVE */
    s3_instruction(c, 0x00ee8046u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee8046 RET */
}
void fn_00ee8047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee8047u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8047 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8048u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee8048 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8049u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee8049 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee804au, 5u, 0xef14e0beull, 0x0ull);
    c->r[6] = 0xef14e0u;  /* 00ee804a MOV ESI,0xef14e0 */
L_00ee804f: ;
    s3_instruction(c, 0x00ee804fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00ee804f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00ee8051u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee8051 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8053u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee808c; }  /* 00ee8053 JE 0xee808c */
    s3_instruction(c, 0x00ee8055u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee8055 MOV EDI,EAX */
    s3_instruction(c, 0x00ee8057u, 5u, 0x48005ull, 0x0ull);
    {   /* 00ee8057 ADD EAX,0x480 */
        uint32_t a_ = c->r[0], b_ = 0x480u;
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
    s3_instruction(c, 0x00ee805cu, 2u, 0xf83bull, 0x0ull);
    {   /* 00ee805c CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee805eu, 2u, 0x2173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee8081; }  /* 00ee805e JAE 0xee8081 */
    s3_instruction(c, 0x00ee8060u, 3u, 0xc5f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xcu);  /* 00ee8060 LEA EBX,dword ptr [EDI + 0xc] */
L_00ee8063: ;
    s3_instruction(c, 0x00ee8063u, 4u, 0xfc7b83ull, 0x0ull);
    {   /* 00ee8063 CMP dword ptr [EBX + -0x4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xfffffffcu);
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
    s3_instruction(c, 0x00ee8067u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8070; }  /* 00ee8067 JE 0xee8070 */
    s3_instruction(c, 0x00ee8069u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8069 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee806au, 6u, 0xeed05815ffull, 0x0ull);
    {   /* 00ee806a CALL dword ptr [0xeed058] */
        uint32_t t_ = rd32(0xeed058u);
        c->r[4] -= 4; wr32(c->r[4], 0xee8070u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8070u);
L_00ee8070: ;
    s3_instruction(c, 0x00ee8070u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00ee8070 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00ee8072u, 3u, 0x24c783ull, 0x0ull);
    {   /* 00ee8072 ADD EDI,0x24 */
        uint32_t a_ = c->r[7], b_ = 0x24u;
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
    s3_instruction(c, 0x00ee8075u, 5u, 0x48005ull, 0x0ull);
    {   /* 00ee8075 ADD EAX,0x480 */
        uint32_t a_ = c->r[0], b_ = 0x480u;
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
    s3_instruction(c, 0x00ee807au, 3u, 0x24c383ull, 0x0ull);
    {   /* 00ee807a ADD EBX,0x24 */
        uint32_t a_ = c->r[3], b_ = 0x24u;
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
    s3_instruction(c, 0x00ee807du, 2u, 0xf83bull, 0x0ull);
    {   /* 00ee807d CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee807fu, 2u, 0xe272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee8063; }  /* 00ee807f JB 0xee8063 */
L_00ee8081: ;
    s3_instruction(c, 0x00ee8081u, 2u, 0x36ffull, 0x0ull);
    {   /* 00ee8081 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8083u, 5u, 0xfffff202e8ull, 0x0ull);
    {   /* 00ee8083 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee8088u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee8088u);
    s3_instruction(c, 0x00ee8088u, 3u, 0x2683ull, 0x0ull);
    {   /* 00ee8088 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee808bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee808b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee808c: ;
    s3_instruction(c, 0x00ee808cu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00ee808c ADD ESI,0x4 */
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
    s3_instruction(c, 0x00ee808fu, 6u, 0xef15e0fe81ull, 0x0ull);
    {   /* 00ee808f CMP ESI,0xef15e0 */
        uint32_t a_ = c->r[6], b_ = 0xef15e0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8095u, 2u, 0xb87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ee804f; }  /* 00ee8095 JL 0xee804f */
    s3_instruction(c, 0x00ee8097u, 1u, 0x5full, 0x0ull);
    {   /* 00ee8097 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee8098u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee8098 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee8099u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee8099 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee809au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee809a RET */
}
void fn_00ee809b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee809bu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee809b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee809cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ee809c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee809eu, 6u, 0xef15f01d39ull, 0x0ull);
    {   /* 00ee809e CMP dword ptr [0xef15f0],EBX */
        uint32_t ad_ = 0xef15f0u;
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
    s3_instruction(c, 0x00ee80a4u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee80a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee80a5u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee80a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee80a6u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee80ad; }  /* 00ee80a6 JNE 0xee80ad */
    s3_instruction(c, 0x00ee80a8u, 5u, 0x270de8ull, 0x0ull);
    {   /* 00ee80a8 CALL 0xeea7ba */
        c->r[4] -= 4; wr32(c->r[4], 0xee80adu);
        CALL_FN(00eea7ba);
    }
    s3_verify_return(c, 0x00ee80adu);
L_00ee80ad: ;
    s3_instruction(c, 0x00ee80adu, 6u, 0xeeff50358bull, 0x0ull);
    c->r[6] = rd32(0xeeff50u);  /* 00ee80ad MOV ESI,dword ptr [0xeeff50] */
    s3_instruction(c, 0x00ee80b3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00ee80b3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee80b5: ;
    s3_instruction(c, 0x00ee80b5u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ee80b5 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00ee80b7u, 2u, 0xc33aull, 0x0ull);
    {   /* 00ee80b7 CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee80b9u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee80cd; }  /* 00ee80b9 JE 0xee80cd */
    s3_instruction(c, 0x00ee80bbu, 2u, 0x3d3cull, 0x0ull);
    {   /* 00ee80bb CMP AL,0x3d */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x3du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee80bdu, 2u, 0x174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee80c0; }  /* 00ee80bd JE 0xee80c0 */
    s3_instruction(c, 0x00ee80bfu, 1u, 0x47ull, 0x0ull);
    {   /* 00ee80bf INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee80c0: ;
    s3_instruction(c, 0x00ee80c0u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee80c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee80c1u, 5u, 0x136ae8ull, 0x0ull);
    {   /* 00ee80c1 CALL 0xee9430 */
        c->r[4] -= 4; wr32(c->r[4], 0xee80c6u);
        CALL_FN(00ee9430);
    }
    s3_verify_return(c, 0x00ee80c6u);
    s3_instruction(c, 0x00ee80c6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee80c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee80c7u, 4u, 0x106748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[0] + 0x1u);  /* 00ee80c7 LEA ESI,dword ptr [ESI + EAX*0x1 + 0x1] */
    s3_instruction(c, 0x00ee80cbu, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee80b5;  /* 00ee80cb JMP 0xee80b5 */
L_00ee80cd: ;
    s3_instruction(c, 0x00ee80cdu, 7u, 0x4bd048dull, 0x0ull);
    c->r[0] = (c->r[7] * 4u + 0x4u);  /* 00ee80cd LEA EAX,dword ptr [EDI*0x4 + 0x4] */
    s3_instruction(c, 0x00ee80d4u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee80d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee80d5u, 5u, 0xfffff124e8ull, 0x0ull);
    {   /* 00ee80d5 CALL 0xee71fe */
        c->r[4] -= 4; wr32(c->r[4], 0xee80dau);
        CALL_FN(00ee71fe);
    }
    s3_verify_return(c, 0x00ee80dau);
    s3_instruction(c, 0x00ee80dau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee80da MOV ESI,EAX */
    s3_instruction(c, 0x00ee80dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee80dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee80ddu, 2u, 0xf33bull, 0x0ull);
    {   /* 00ee80dd CMP ESI,EBX */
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
    s3_instruction(c, 0x00ee80dfu, 6u, 0xeeff283589ull, 0x0ull);
    wr32(0xeeff28u, (uint32_t)(c->r[6]));  /* 00ee80df MOV dword ptr [0xeeff28],ESI */
    s3_instruction(c, 0x00ee80e5u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee80ef; }  /* 00ee80e5 JNE 0xee80ef */
    s3_instruction(c, 0x00ee80e7u, 2u, 0x96aull, 0x0ull);
    {   /* 00ee80e7 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee80e9u, 5u, 0xffffec3ee8ull, 0x0ull);
    {   /* 00ee80e9 CALL 0xee6d2c */
        c->r[4] -= 4; wr32(c->r[4], 0xee80eeu);
        CALL_FN(00ee6d2c);
    }
    s3_verify_return(c, 0x00ee80eeu);
    s3_instruction(c, 0x00ee80eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee80ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee80ef: ;
    s3_instruction(c, 0x00ee80efu, 6u, 0xeeff503d8bull, 0x0ull);
    c->r[7] = rd32(0xeeff50u);  /* 00ee80ef MOV EDI,dword ptr [0xeeff50] */
    s3_instruction(c, 0x00ee80f5u, 2u, 0x1f38ull, 0x0ull);
    {   /* 00ee80f5 CMP byte ptr [EDI],BL */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00ee80f7u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8132; }  /* 00ee80f7 JE 0xee8132 */
    s3_instruction(c, 0x00ee80f9u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee80f9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00ee80fa: ;
    s3_instruction(c, 0x00ee80fau, 1u, 0x57ull, 0x0ull);
    {   /* 00ee80fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee80fbu, 5u, 0x1330e8ull, 0x0ull);
    {   /* 00ee80fb CALL 0xee9430 */
        c->r[4] -= 4; wr32(c->r[4], 0xee8100u);
        CALL_FN(00ee9430);
    }
    s3_verify_return(c, 0x00ee8100u);
    s3_instruction(c, 0x00ee8100u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 00ee8100 MOV EBP,EAX */
    s3_instruction(c, 0x00ee8102u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8102 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee8103u, 1u, 0x45ull, 0x0ull);
    {   /* 00ee8103 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8104u, 3u, 0x3d3f80ull, 0x0ull);
    {   /* 00ee8104 CMP byte ptr [EDI],0x3d */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = 0x3du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8107u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee812b; }  /* 00ee8107 JE 0xee812b */
    s3_instruction(c, 0x00ee8109u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee8109 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee810au, 5u, 0xfffff0efe8ull, 0x0ull);
    {   /* 00ee810a CALL 0xee71fe */
        c->r[4] -= 4; wr32(c->r[4], 0xee810fu);
        CALL_FN(00ee71fe);
    }
    s3_verify_return(c, 0x00ee810fu);
    s3_instruction(c, 0x00ee810fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00ee810f CMP EAX,EBX */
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
    s3_instruction(c, 0x00ee8111u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8111 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee8112u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00ee8112 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00ee8114u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee811e; }  /* 00ee8114 JNE 0xee811e */
    s3_instruction(c, 0x00ee8116u, 2u, 0x96aull, 0x0ull);
    {   /* 00ee8116 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8118u, 5u, 0xffffec0fe8ull, 0x0ull);
    {   /* 00ee8118 CALL 0xee6d2c */
        c->r[4] -= 4; wr32(c->r[4], 0xee811du);
        CALL_FN(00ee6d2c);
    }
    s3_verify_return(c, 0x00ee811du);
    s3_instruction(c, 0x00ee811du, 1u, 0x59ull, 0x0ull);
    {   /* 00ee811d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee811e: ;
    s3_instruction(c, 0x00ee811eu, 1u, 0x57ull, 0x0ull);
    {   /* 00ee811e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee811fu, 2u, 0x36ffull, 0x0ull);
    {   /* 00ee811f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8121u, 5u, 0xe7ae8ull, 0x0ull);
    {   /* 00ee8121 CALL 0xee8fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee8126u);
        CALL_FN(00ee8fa0);
    }
    s3_verify_return(c, 0x00ee8126u);
    s3_instruction(c, 0x00ee8126u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8126 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee8127u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00ee8127 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00ee812au, 1u, 0x59ull, 0x0ull);
    {   /* 00ee812a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee812b: ;
    s3_instruction(c, 0x00ee812bu, 2u, 0xfd03ull, 0x0ull);
    {   /* 00ee812b ADD EDI,EBP */
        uint32_t a_ = c->r[7], b_ = c->r[5];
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
    s3_instruction(c, 0x00ee812du, 2u, 0x1f38ull, 0x0ull);
    {   /* 00ee812d CMP byte ptr [EDI],BL */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00ee812fu, 2u, 0xc975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee80fa; }  /* 00ee812f JNE 0xee80fa */
    s3_instruction(c, 0x00ee8131u, 1u, 0x5dull, 0x0ull);
    {   /* 00ee8131 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00ee8132: ;
    s3_instruction(c, 0x00ee8132u, 6u, 0xeeff5035ffull, 0x0ull);
    {   /* 00ee8132 PUSH dword ptr [0xeeff50] */
        uint32_t v_ = rd32(0xeeff50u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8138u, 5u, 0xfffff14de8ull, 0x0ull);
    {   /* 00ee8138 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee813du);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee813du);
    s3_instruction(c, 0x00ee813du, 1u, 0x59ull, 0x0ull);
    {   /* 00ee813d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee813eu, 6u, 0xeeff501d89ull, 0x0ull);
    wr32(0xeeff50u, (uint32_t)(c->r[3]));  /* 00ee813e MOV dword ptr [0xeeff50],EBX */
    s3_instruction(c, 0x00ee8144u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 00ee8144 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x00ee8146u, 1u, 0x5full, 0x0ull);
    {   /* 00ee8146 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee8147u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee8147 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee8148u, 10u, 0x100ef15ec05c7ull, 0x0ull);
    wr32(0xef15ecu, (uint32_t)(0x1u));  /* 00ee8148 MOV dword ptr [0xef15ec],0x1 */
    s3_instruction(c, 0x00ee8152u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee8152 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee8153u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee8153 RET */
}
void fn_00ee8154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee8154u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee8154 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8155u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee8155 MOV EBP,ESP */
    s3_instruction(c, 0x00ee8157u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee8157 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8158u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee8158 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8159u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8159 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee815au, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ee815a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee815cu, 6u, 0xef15f01d39ull, 0x0ull);
    {   /* 00ee815c CMP dword ptr [0xef15f0],EBX */
        uint32_t ad_ = 0xef15f0u;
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
    s3_instruction(c, 0x00ee8162u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee8162 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8163u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee8163 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8164u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee816b; }  /* 00ee8164 JNE 0xee816b */
    s3_instruction(c, 0x00ee8166u, 5u, 0x264fe8ull, 0x0ull);
    {   /* 00ee8166 CALL 0xeea7ba */
        c->r[4] -= 4; wr32(c->r[4], 0xee816bu);
        CALL_FN(00eea7ba);
    }
    s3_verify_return(c, 0x00ee816bu);
L_00ee816b: ;
    s3_instruction(c, 0x00ee816bu, 5u, 0xeeffc0beull, 0x0ull);
    c->r[6] = 0xeeffc0u;  /* 00ee816b MOV ESI,0xeeffc0 */
    s3_instruction(c, 0x00ee8170u, 5u, 0x10468ull, 0x0ull);
    {   /* 00ee8170 PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8175u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee8175 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8176u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8176 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8177u, 6u, 0xeed02815ffull, 0x0ull);
    {   /* 00ee8177 CALL dword ptr [0xeed028] */
        uint32_t t_ = rd32(0xeed028u);
        c->r[4] -= 4; wr32(c->r[4], 0xee817du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee817du);
    s3_instruction(c, 0x00ee817du, 5u, 0xef15e4a1ull, 0x0ull);
    c->r[0] = rd32(0xef15e4u);  /* 00ee817d MOV EAX,dword ptr [0xef15e4] */
    s3_instruction(c, 0x00ee8182u, 6u, 0xeeff383589ull, 0x0ull);
    wr32(0xeeff38u, (uint32_t)(c->r[6]));  /* 00ee8182 MOV dword ptr [0xeeff38],ESI */
    s3_instruction(c, 0x00ee8188u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00ee8188 MOV EDI,ESI */
    s3_instruction(c, 0x00ee818au, 2u, 0x1838ull, 0x0ull);
    {   /* 00ee818a CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00ee818cu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8190; }  /* 00ee818c JE 0xee8190 */
    s3_instruction(c, 0x00ee818eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee818e MOV EDI,EAX */
L_00ee8190: ;
    s3_instruction(c, 0x00ee8190u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00ee8190 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00ee8193u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee8193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8194u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00ee8194 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee8197u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee8197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8198u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8198 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8199u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8199 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee819au, 1u, 0x57ull, 0x0ull);
    {   /* 00ee819a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee819bu, 5u, 0x4de8ull, 0x0ull);
    {   /* 00ee819b CALL 0xee81ed */
        c->r[4] -= 4; wr32(c->r[4], 0xee81a0u);
        CALL_FN(00ee81ed);
    }
    s3_verify_return(c, 0x00ee81a0u);
    s3_instruction(c, 0x00ee81a0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00ee81a0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00ee81a3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee81a3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee81a6u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 00ee81a6 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00ee81a9u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee81a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81aau, 5u, 0xfffff04fe8ull, 0x0ull);
    {   /* 00ee81aa CALL 0xee71fe */
        c->r[4] -= 4; wr32(c->r[4], 0xee81afu);
        CALL_FN(00ee71fe);
    }
    s3_verify_return(c, 0x00ee81afu);
    s3_instruction(c, 0x00ee81afu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee81af MOV ESI,EAX */
    s3_instruction(c, 0x00ee81b1u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00ee81b1 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00ee81b4u, 2u, 0xf33bull, 0x0ull);
    {   /* 00ee81b4 CMP ESI,EBX */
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
    s3_instruction(c, 0x00ee81b6u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee81c0; }  /* 00ee81b6 JNE 0xee81c0 */
    s3_instruction(c, 0x00ee81b8u, 2u, 0x86aull, 0x0ull);
    {   /* 00ee81b8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81bau, 5u, 0xffffeb6de8ull, 0x0ull);
    {   /* 00ee81ba CALL 0xee6d2c */
        c->r[4] -= 4; wr32(c->r[4], 0xee81bfu);
        CALL_FN(00ee6d2c);
    }
    s3_verify_return(c, 0x00ee81bfu);
    s3_instruction(c, 0x00ee81bfu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee81bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee81c0: ;
    s3_instruction(c, 0x00ee81c0u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00ee81c0 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00ee81c3u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee81c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81c4u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00ee81c4 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee81c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee81c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81c8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee81c8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee81cbu, 3u, 0x86048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u);  /* 00ee81cb LEA EAX,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00ee81ceu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee81ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81cfu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee81cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81d0u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee81d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81d1u, 5u, 0x17e8ull, 0x0ull);
    {   /* 00ee81d1 CALL 0xee81ed */
        c->r[4] -= 4; wr32(c->r[4], 0xee81d6u);
        CALL_FN(00ee81ed);
    }
    s3_verify_return(c, 0x00ee81d6u);
    s3_instruction(c, 0x00ee81d6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee81d6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee81d9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00ee81d9 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00ee81dcu, 1u, 0x48ull, 0x0ull);
    {   /* 00ee81dc DEC EAX */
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
    s3_instruction(c, 0x00ee81ddu, 6u, 0xeeff203589ull, 0x0ull);
    wr32(0xeeff20u, (uint32_t)(c->r[6]));  /* 00ee81dd MOV dword ptr [0xeeff20],ESI */
    s3_instruction(c, 0x00ee81e3u, 1u, 0x5full, 0x0ull);
    {   /* 00ee81e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee81e4u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee81e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee81e5u, 5u, 0xeeff1ca3ull, 0x0ull);
    wr32(0xeeff1cu, (uint32_t)(c->r[0]));  /* 00ee81e5 MOV dword ptr [0xeeff1c],EAX */
    s3_instruction(c, 0x00ee81eau, 1u, 0x5bull, 0x0ull);
    {   /* 00ee81ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee81ebu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee81eb LEAVE */
    s3_instruction(c, 0x00ee81ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee81ec RET */
}
void fn_00ee81ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee81edu, 1u, 0x55ull, 0x0ull);
    {   /* 00ee81ed PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81eeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee81ee MOV EBP,ESP */
    s3_instruction(c, 0x00ee81f0u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ee81f0 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ee81f3u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00ee81f3 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ee81f6u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee81f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81f7u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee81f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81f8u, 3u, 0x2183ull, 0x0ull);
    {   /* 00ee81f8 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee81fbu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00ee81fb MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ee81feu, 1u, 0x57ull, 0x0ull);
    {   /* 00ee81fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee81ffu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00ee81ff MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee8202u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 00ee8202 MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x00ee8208u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee8208 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee820bu, 2u, 0xff85ull, 0x0ull);
    {   /* 00ee820b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee820du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8217; }  /* 00ee820d JE 0xee8217 */
    s3_instruction(c, 0x00ee820fu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00ee820f MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00ee8211u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00ee8211 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00ee8214u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00ee8214 MOV dword ptr [EBP + 0xc],EDI */
L_00ee8217: ;
    s3_instruction(c, 0x00ee8217u, 3u, 0x223880ull, 0x0ull);
    {   /* 00ee8217 CMP byte ptr [EAX],0x22 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x22u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee821au, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8260; }  /* 00ee821a JNE 0xee8260 */
L_00ee821c: ;
    s3_instruction(c, 0x00ee821cu, 3u, 0x1508aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00ee821c MOV DL,byte ptr [EAX + 0x1] */
    s3_instruction(c, 0x00ee821fu, 1u, 0x40ull, 0x0ull);
    {   /* 00ee821f INC EAX */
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
    s3_instruction(c, 0x00ee8220u, 3u, 0x22fa80ull, 0x0ull);
    {   /* 00ee8220 CMP DL,0x22 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x22u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8223u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee824e; }  /* 00ee8223 JE 0xee824e */
    s3_instruction(c, 0x00ee8225u, 2u, 0xd284ull, 0x0ull);
    {   /* 00ee8225 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8227u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee824e; }  /* 00ee8227 JE 0xee824e */
    s3_instruction(c, 0x00ee8229u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 00ee8229 MOVZX EDX,DL */
    s3_instruction(c, 0x00ee822cu, 7u, 0x400ef03a182f6ull, 0x0ull);
    {   /* 00ee822c TEST byte ptr [EDX + 0xef03a1],0x4 */
        uint32_t r_ = (rd8((c->r[2] + 0xef03a1u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8233u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8241; }  /* 00ee8233 JE 0xee8241 */
    s3_instruction(c, 0x00ee8235u, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee8235 INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00ee8237u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee8237 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8239u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8241; }  /* 00ee8239 JE 0xee8241 */
    s3_instruction(c, 0x00ee823bu, 2u, 0x108aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00ee823b MOV DL,byte ptr [EAX] */
    s3_instruction(c, 0x00ee823du, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 00ee823d MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x00ee823fu, 1u, 0x46ull, 0x0ull);
    {   /* 00ee823f INC ESI */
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
    s3_instruction(c, 0x00ee8240u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8240 INC EAX */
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
L_00ee8241: ;
    s3_instruction(c, 0x00ee8241u, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee8241 INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00ee8243u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee8243 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8245u, 2u, 0xd574ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee821c; }  /* 00ee8245 JE 0xee821c */
    s3_instruction(c, 0x00ee8247u, 2u, 0x108aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00ee8247 MOV DL,byte ptr [EAX] */
    s3_instruction(c, 0x00ee8249u, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 00ee8249 MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x00ee824bu, 1u, 0x46ull, 0x0ull);
    {   /* 00ee824b INC ESI */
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
    s3_instruction(c, 0x00ee824cu, 2u, 0xceebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee821c;  /* 00ee824c JMP 0xee821c */
L_00ee824e: ;
    s3_instruction(c, 0x00ee824eu, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee824e INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00ee8250u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee8250 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8252u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8258; }  /* 00ee8252 JE 0xee8258 */
    s3_instruction(c, 0x00ee8254u, 3u, 0x2680ull, 0x0ull);
    {   /* 00ee8254 AND byte ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8257u, 1u, 0x46ull, 0x0ull);
    {   /* 00ee8257 INC ESI */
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
L_00ee8258: ;
    s3_instruction(c, 0x00ee8258u, 3u, 0x223880ull, 0x0ull);
    {   /* 00ee8258 CMP byte ptr [EAX],0x22 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x22u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee825bu, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee82a3; }  /* 00ee825b JNE 0xee82a3 */
    s3_instruction(c, 0x00ee825du, 1u, 0x40ull, 0x0ull);
    {   /* 00ee825d INC EAX */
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
    s3_instruction(c, 0x00ee825eu, 2u, 0x43ebull, 0x0ull);
    goto L_00ee82a3;  /* 00ee825e JMP 0xee82a3 */
L_00ee8260: ;
    s3_instruction(c, 0x00ee8260u, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee8260 INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00ee8262u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee8262 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8264u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee826b; }  /* 00ee8264 JE 0xee826b */
    s3_instruction(c, 0x00ee8266u, 2u, 0x108aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00ee8266 MOV DL,byte ptr [EAX] */
    s3_instruction(c, 0x00ee8268u, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 00ee8268 MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x00ee826au, 1u, 0x46ull, 0x0ull);
    {   /* 00ee826a INC ESI */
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
L_00ee826b: ;
    s3_instruction(c, 0x00ee826bu, 2u, 0x108aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00ee826b MOV DL,byte ptr [EAX] */
    s3_instruction(c, 0x00ee826du, 1u, 0x40ull, 0x0ull);
    {   /* 00ee826d INC EAX */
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
    s3_instruction(c, 0x00ee826eu, 3u, 0xdab60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[2]);  /* 00ee826e MOVZX EBX,DL */
    s3_instruction(c, 0x00ee8271u, 7u, 0x400ef03a183f6ull, 0x0ull);
    {   /* 00ee8271 TEST byte ptr [EBX + 0xef03a1],0x4 */
        uint32_t r_ = (rd8((c->r[3] + 0xef03a1u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8278u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8286; }  /* 00ee8278 JE 0xee8286 */
    s3_instruction(c, 0x00ee827au, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee827a INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00ee827cu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee827c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee827eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8285; }  /* 00ee827e JE 0xee8285 */
    s3_instruction(c, 0x00ee8280u, 2u, 0x188aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00ee8280 MOV BL,byte ptr [EAX] */
    s3_instruction(c, 0x00ee8282u, 2u, 0x1e88ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[3]));  /* 00ee8282 MOV byte ptr [ESI],BL */
    s3_instruction(c, 0x00ee8284u, 1u, 0x46ull, 0x0ull);
    {   /* 00ee8284 INC ESI */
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
L_00ee8285: ;
    s3_instruction(c, 0x00ee8285u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8285 INC EAX */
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
L_00ee8286: ;
    s3_instruction(c, 0x00ee8286u, 3u, 0x20fa80ull, 0x0ull);
    {   /* 00ee8286 CMP DL,0x20 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8289u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8294; }  /* 00ee8289 JE 0xee8294 */
    s3_instruction(c, 0x00ee828bu, 2u, 0xd284ull, 0x0ull);
    {   /* 00ee828b TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee828du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8298; }  /* 00ee828d JE 0xee8298 */
    s3_instruction(c, 0x00ee828fu, 3u, 0x9fa80ull, 0x0ull);
    {   /* 00ee828f CMP DL,0x9 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8292u, 2u, 0xcc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee8260; }  /* 00ee8292 JNE 0xee8260 */
L_00ee8294: ;
    s3_instruction(c, 0x00ee8294u, 2u, 0xd284ull, 0x0ull);
    {   /* 00ee8294 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8296u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee829b; }  /* 00ee8296 JNE 0xee829b */
L_00ee8298: ;
    s3_instruction(c, 0x00ee8298u, 1u, 0x48ull, 0x0ull);
    {   /* 00ee8298 DEC EAX */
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
    s3_instruction(c, 0x00ee8299u, 2u, 0x8ebull, 0x0ull);
    goto L_00ee82a3;  /* 00ee8299 JMP 0xee82a3 */
L_00ee829b: ;
    s3_instruction(c, 0x00ee829bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee829b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee829du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee82a3; }  /* 00ee829d JE 0xee82a3 */
    s3_instruction(c, 0x00ee829fu, 4u, 0xff6680ull, 0x0ull);
    {   /* 00ee829f AND byte ptr [ESI + -0x1],0x0 */
        uint32_t ad_ = (c->r[6] + 0xffffffffu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee82a3: ;
    s3_instruction(c, 0x00ee82a3u, 4u, 0x186583ull, 0x0ull);
    {   /* 00ee82a3 AND dword ptr [EBP + 0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee82a7: ;
    s3_instruction(c, 0x00ee82a7u, 3u, 0x3880ull, 0x0ull);
    {   /* 00ee82a7 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00ee82aau, 6u, 0xe0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8390; }  /* 00ee82aa JE 0xee8390 */
L_00ee82b0: ;
    s3_instruction(c, 0x00ee82b0u, 2u, 0x108aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00ee82b0 MOV DL,byte ptr [EAX] */
    s3_instruction(c, 0x00ee82b2u, 3u, 0x20fa80ull, 0x0ull);
    {   /* 00ee82b2 CMP DL,0x20 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee82b5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee82bc; }  /* 00ee82b5 JE 0xee82bc */
    s3_instruction(c, 0x00ee82b7u, 3u, 0x9fa80ull, 0x0ull);
    {   /* 00ee82b7 CMP DL,0x9 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee82bau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee82bf; }  /* 00ee82ba JNE 0xee82bf */
L_00ee82bc: ;
    s3_instruction(c, 0x00ee82bcu, 1u, 0x40ull, 0x0ull);
    {   /* 00ee82bc INC EAX */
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
    s3_instruction(c, 0x00ee82bdu, 2u, 0xf1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee82b0;  /* 00ee82bd JMP 0xee82b0 */
L_00ee82bf: ;
    s3_instruction(c, 0x00ee82bfu, 3u, 0x3880ull, 0x0ull);
    {   /* 00ee82bf CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00ee82c2u, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8390; }  /* 00ee82c2 JE 0xee8390 */
    s3_instruction(c, 0x00ee82c8u, 2u, 0xff85ull, 0x0ull);
    {   /* 00ee82c8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee82cau, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee82d4; }  /* 00ee82ca JE 0xee82d4 */
    s3_instruction(c, 0x00ee82ccu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00ee82cc MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00ee82ceu, 3u, 0x4c783ull, 0x0ull);
    {   /* 00ee82ce ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00ee82d1u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00ee82d1 MOV dword ptr [EBP + 0xc],EDI */
L_00ee82d4: ;
    s3_instruction(c, 0x00ee82d4u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 00ee82d4 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ee82d7u, 2u, 0x2ffull, 0x0ull);
    {   /* 00ee82d7 INC dword ptr [EDX] */
        uint32_t ad_ = c->r[2];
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
L_00ee82d9: ;
    s3_instruction(c, 0x00ee82d9u, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 00ee82d9 MOV dword ptr [EBP + 0x8],0x1 */
    s3_instruction(c, 0x00ee82e0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ee82e0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee82e2: ;
    s3_instruction(c, 0x00ee82e2u, 3u, 0x5c3880ull, 0x0ull);
    {   /* 00ee82e2 CMP byte ptr [EAX],0x5c */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee82e5u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee82eb; }  /* 00ee82e5 JNE 0xee82eb */
    s3_instruction(c, 0x00ee82e7u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee82e7 INC EAX */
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
    s3_instruction(c, 0x00ee82e8u, 1u, 0x43ull, 0x0ull);
    {   /* 00ee82e8 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee82e9u, 2u, 0xf7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee82e2;  /* 00ee82e9 JMP 0xee82e2 */
L_00ee82eb: ;
    s3_instruction(c, 0x00ee82ebu, 3u, 0x223880ull, 0x0ull);
    {   /* 00ee82eb CMP byte ptr [EAX],0x22 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x22u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee82eeu, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee831c; }  /* 00ee82ee JNE 0xee831c */
    s3_instruction(c, 0x00ee82f0u, 3u, 0x1c3f6ull, 0x0ull);
    {   /* 00ee82f0 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee82f3u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee831a; }  /* 00ee82f3 JNE 0xee831a */
    s3_instruction(c, 0x00ee82f5u, 2u, 0xff33ull, 0x0ull);
    {   /* 00ee82f5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee82f7u, 3u, 0x187d39ull, 0x0ull);
    {   /* 00ee82f7 CMP dword ptr [EBP + 0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x00ee82fau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8309; }  /* 00ee82fa JE 0xee8309 */
    s3_instruction(c, 0x00ee82fcu, 4u, 0x22017880ull, 0x0ull);
    {   /* 00ee82fc CMP byte ptr [EAX + 0x1],0x22 */
        uint32_t ad_ = (c->r[0] + 0x1u);
        uint32_t a_ = rd8(ad_), b_ = 0x22u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8300u, 3u, 0x1508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x1u);  /* 00ee8300 LEA EDX,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x00ee8303u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8309; }  /* 00ee8303 JNE 0xee8309 */
    s3_instruction(c, 0x00ee8305u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00ee8305 MOV EAX,EDX */
    s3_instruction(c, 0x00ee8307u, 2u, 0x3ebull, 0x0ull);
    goto L_00ee830c;  /* 00ee8307 JMP 0xee830c */
L_00ee8309: ;
    s3_instruction(c, 0x00ee8309u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00ee8309 MOV dword ptr [EBP + 0x8],EDI */
L_00ee830c: ;
    s3_instruction(c, 0x00ee830cu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00ee830c MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee830fu, 2u, 0xd233ull, 0x0ull);
    {   /* 00ee830f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8311u, 3u, 0x185539ull, 0x0ull);
    {   /* 00ee8311 CMP dword ptr [EBP + 0x18],EDX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x00ee8314u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00ee8314 SETE DL */
    s3_instruction(c, 0x00ee8317u, 3u, 0x185589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[2]));  /* 00ee8317 MOV dword ptr [EBP + 0x18],EDX */
L_00ee831a: ;
    s3_instruction(c, 0x00ee831au, 2u, 0xebd1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x1u);  /* 00ee831a SHR EBX,0x1 */
L_00ee831c: ;
    s3_instruction(c, 0x00ee831cu, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00ee831c MOV EDX,EBX */
    s3_instruction(c, 0x00ee831eu, 1u, 0x4bull, 0x0ull);
    {   /* 00ee831e DEC EBX */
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
    s3_instruction(c, 0x00ee831fu, 2u, 0xd285ull, 0x0ull);
    {   /* 00ee831f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8321u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8331; }  /* 00ee8321 JE 0xee8331 */
    s3_instruction(c, 0x00ee8323u, 1u, 0x43ull, 0x0ull);
    {   /* 00ee8323 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8324: ;
    s3_instruction(c, 0x00ee8324u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee8324 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8326u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee832c; }  /* 00ee8326 JE 0xee832c */
    s3_instruction(c, 0x00ee8328u, 3u, 0x5c06c6ull, 0x0ull);
    wr8(c->r[6], (uint8_t)(0x5cu));  /* 00ee8328 MOV byte ptr [ESI],0x5c */
    s3_instruction(c, 0x00ee832bu, 1u, 0x46ull, 0x0ull);
    {   /* 00ee832b INC ESI */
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
L_00ee832c: ;
    s3_instruction(c, 0x00ee832cu, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee832c INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00ee832eu, 1u, 0x4bull, 0x0ull);
    {   /* 00ee832e DEC EBX */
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
    s3_instruction(c, 0x00ee832fu, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee8324; }  /* 00ee832f JNE 0xee8324 */
L_00ee8331: ;
    s3_instruction(c, 0x00ee8331u, 2u, 0x108aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00ee8331 MOV DL,byte ptr [EAX] */
    s3_instruction(c, 0x00ee8333u, 2u, 0xd284ull, 0x0ull);
    {   /* 00ee8333 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8335u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8381; }  /* 00ee8335 JE 0xee8381 */
    s3_instruction(c, 0x00ee8337u, 4u, 0x187d83ull, 0x0ull);
    {   /* 00ee8337 CMP dword ptr [EBP + 0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x00ee833bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8347; }  /* 00ee833b JNE 0xee8347 */
    s3_instruction(c, 0x00ee833du, 3u, 0x20fa80ull, 0x0ull);
    {   /* 00ee833d CMP DL,0x20 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8340u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8381; }  /* 00ee8340 JE 0xee8381 */
    s3_instruction(c, 0x00ee8342u, 3u, 0x9fa80ull, 0x0ull);
    {   /* 00ee8342 CMP DL,0x9 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8345u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8381; }  /* 00ee8345 JE 0xee8381 */
L_00ee8347: ;
    s3_instruction(c, 0x00ee8347u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00ee8347 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00ee834bu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee837b; }  /* 00ee834b JE 0xee837b */
    s3_instruction(c, 0x00ee834du, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee834d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee834fu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee836a; }  /* 00ee834f JE 0xee836a */
    s3_instruction(c, 0x00ee8351u, 3u, 0xdab60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[2]);  /* 00ee8351 MOVZX EBX,DL */
    s3_instruction(c, 0x00ee8354u, 7u, 0x400ef03a183f6ull, 0x0ull);
    {   /* 00ee8354 TEST byte ptr [EBX + 0xef03a1],0x4 */
        uint32_t r_ = (rd8((c->r[3] + 0xef03a1u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee835bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8363; }  /* 00ee835b JE 0xee8363 */
    s3_instruction(c, 0x00ee835du, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 00ee835d MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x00ee835fu, 1u, 0x46ull, 0x0ull);
    {   /* 00ee835f INC ESI */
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
    s3_instruction(c, 0x00ee8360u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8360 INC EAX */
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
    s3_instruction(c, 0x00ee8361u, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee8361 INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
L_00ee8363: ;
    s3_instruction(c, 0x00ee8363u, 2u, 0x108aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00ee8363 MOV DL,byte ptr [EAX] */
    s3_instruction(c, 0x00ee8365u, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 00ee8365 MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x00ee8367u, 1u, 0x46ull, 0x0ull);
    {   /* 00ee8367 INC ESI */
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
    s3_instruction(c, 0x00ee8368u, 2u, 0xfebull, 0x0ull);
    goto L_00ee8379;  /* 00ee8368 JMP 0xee8379 */
L_00ee836a: ;
    s3_instruction(c, 0x00ee836au, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 00ee836a MOVZX EDX,DL */
    s3_instruction(c, 0x00ee836du, 7u, 0x400ef03a182f6ull, 0x0ull);
    {   /* 00ee836d TEST byte ptr [EDX + 0xef03a1],0x4 */
        uint32_t r_ = (rd8((c->r[2] + 0xef03a1u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8374u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8379; }  /* 00ee8374 JE 0xee8379 */
    s3_instruction(c, 0x00ee8376u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8376 INC EAX */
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
    s3_instruction(c, 0x00ee8377u, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee8377 INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
L_00ee8379: ;
    s3_instruction(c, 0x00ee8379u, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee8379 INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
L_00ee837b: ;
    s3_instruction(c, 0x00ee837bu, 1u, 0x40ull, 0x0ull);
    {   /* 00ee837b INC EAX */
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
    s3_instruction(c, 0x00ee837cu, 5u, 0xffffff58e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee82d9;  /* 00ee837c JMP 0xee82d9 */
L_00ee8381: ;
    s3_instruction(c, 0x00ee8381u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ee8381 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8383u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8389; }  /* 00ee8383 JE 0xee8389 */
    s3_instruction(c, 0x00ee8385u, 3u, 0x2680ull, 0x0ull);
    {   /* 00ee8385 AND byte ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8388u, 1u, 0x46ull, 0x0ull);
    {   /* 00ee8388 INC ESI */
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
L_00ee8389: ;
    s3_instruction(c, 0x00ee8389u, 2u, 0x1ffull, 0x0ull);
    {   /* 00ee8389 INC dword ptr [ECX] */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00ee838bu, 5u, 0xffffff17e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee82a7;  /* 00ee838b JMP 0xee82a7 */
L_00ee8390: ;
    s3_instruction(c, 0x00ee8390u, 2u, 0xff85ull, 0x0ull);
    {   /* 00ee8390 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8392u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8397; }  /* 00ee8392 JE 0xee8397 */
    s3_instruction(c, 0x00ee8394u, 3u, 0x2783ull, 0x0ull);
    {   /* 00ee8394 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8397: ;
    s3_instruction(c, 0x00ee8397u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00ee8397 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ee839au, 1u, 0x5full, 0x0ull);
    {   /* 00ee839a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee839bu, 1u, 0x5eull, 0x0ull);
    {   /* 00ee839b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee839cu, 1u, 0x5bull, 0x0ull);
    {   /* 00ee839c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee839du, 2u, 0xffull, 0x0ull);
    {   /* 00ee839d INC dword ptr [EAX] */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00ee839fu, 1u, 0x5dull, 0x0ull);
    {   /* 00ee839f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ee83a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee83a0 RET */
}
void fn_00ee83a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee83a1u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee83a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee83a2u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee83a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee83a3u, 5u, 0xef00c4a1ull, 0x0ull);
    c->r[0] = rd32(0xef00c4u);  /* 00ee83a3 MOV EAX,dword ptr [0xef00c4] */
    s3_instruction(c, 0x00ee83a8u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee83a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee83a9u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee83a9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee83aau, 6u, 0xeed09c2d8bull, 0x0ull);
    c->r[5] = rd32(0xeed09cu);  /* 00ee83aa MOV EBP,dword ptr [0xeed09c] */
    s3_instruction(c, 0x00ee83b0u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee83b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee83b1u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee83b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee83b2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ee83b2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee83b4u, 2u, 0xf633ull, 0x0ull);
    {   /* 00ee83b4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee83b6u, 2u, 0xff33ull, 0x0ull);
    {   /* 00ee83b6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee83b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00ee83b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00ee83bau, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee83ef; }  /* 00ee83ba JNE 0xee83ef */
    s3_instruction(c, 0x00ee83bcu, 2u, 0xd5ffull, 0x0ull);
    {   /* 00ee83bc CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0xee83beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee83beu);
    s3_instruction(c, 0x00ee83beu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee83be MOV ESI,EAX */
    s3_instruction(c, 0x00ee83c0u, 2u, 0xf33bull, 0x0ull);
    {   /* 00ee83c0 CMP ESI,EBX */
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
    s3_instruction(c, 0x00ee83c2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee83d0; }  /* 00ee83c2 JE 0xee83d0 */
    s3_instruction(c, 0x00ee83c4u, 10u, 0x100ef00c405c7ull, 0x0ull);
    wr32(0xef00c4u, (uint32_t)(0x1u));  /* 00ee83c4 MOV dword ptr [0xef00c4],0x1 */
    s3_instruction(c, 0x00ee83ceu, 2u, 0x28ebull, 0x0ull);
    goto L_00ee83f8;  /* 00ee83ce JMP 0xee83f8 */
L_00ee83d0: ;
    s3_instruction(c, 0x00ee83d0u, 6u, 0xeed09815ffull, 0x0ull);
    {   /* 00ee83d0 CALL dword ptr [0xeed098] */
        uint32_t t_ = rd32(0xeed098u);
        c->r[4] -= 4; wr32(c->r[4], 0xee83d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee83d6u);
    s3_instruction(c, 0x00ee83d6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee83d6 MOV EDI,EAX */
    s3_instruction(c, 0x00ee83d8u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00ee83d8 CMP EDI,EBX */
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
    s3_instruction(c, 0x00ee83dau, 6u, 0xea840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee84ca; }  /* 00ee83da JE 0xee84ca */
    s3_instruction(c, 0x00ee83e0u, 10u, 0x200ef00c405c7ull, 0x0ull);
    wr32(0xef00c4u, (uint32_t)(0x2u));  /* 00ee83e0 MOV dword ptr [0xef00c4],0x2 */
    s3_instruction(c, 0x00ee83eau, 5u, 0x8fe9ull, 0x0ull);
    goto L_00ee847e;  /* 00ee83ea JMP 0xee847e */
L_00ee83ef: ;
    s3_instruction(c, 0x00ee83efu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ee83ef CMP EAX,0x1 */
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
    s3_instruction(c, 0x00ee83f2u, 6u, 0x81850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8479; }  /* 00ee83f2 JNE 0xee8479 */
L_00ee83f8: ;
    s3_instruction(c, 0x00ee83f8u, 2u, 0xf33bull, 0x0ull);
    {   /* 00ee83f8 CMP ESI,EBX */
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
    s3_instruction(c, 0x00ee83fau, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8408; }  /* 00ee83fa JNE 0xee8408 */
    s3_instruction(c, 0x00ee83fcu, 2u, 0xd5ffull, 0x0ull);
    {   /* 00ee83fc CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0xee83feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee83feu);
    s3_instruction(c, 0x00ee83feu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee83fe MOV ESI,EAX */
    s3_instruction(c, 0x00ee8400u, 2u, 0xf33bull, 0x0ull);
    {   /* 00ee8400 CMP ESI,EBX */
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
    s3_instruction(c, 0x00ee8402u, 6u, 0xc2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee84ca; }  /* 00ee8402 JE 0xee84ca */
L_00ee8408: ;
    s3_instruction(c, 0x00ee8408u, 3u, 0x1e3966ull, 0x0ull);
    {   /* 00ee8408 CMP word ptr [ESI],BX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee840bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ee840b MOV EAX,ESI */
    s3_instruction(c, 0x00ee840du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee841d; }  /* 00ee840d JE 0xee841d */
L_00ee840f: ;
    s3_instruction(c, 0x00ee840fu, 1u, 0x40ull, 0x0ull);
    {   /* 00ee840f INC EAX */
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
    s3_instruction(c, 0x00ee8410u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8410 INC EAX */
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
    s3_instruction(c, 0x00ee8411u, 3u, 0x183966ull, 0x0ull);
    {   /* 00ee8411 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8414u, 2u, 0xf975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee840f; }  /* 00ee8414 JNE 0xee840f */
    s3_instruction(c, 0x00ee8416u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8416 INC EAX */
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
    s3_instruction(c, 0x00ee8417u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8417 INC EAX */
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
    s3_instruction(c, 0x00ee8418u, 3u, 0x183966ull, 0x0ull);
    {   /* 00ee8418 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee841bu, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee840f; }  /* 00ee841b JNE 0xee840f */
L_00ee841d: ;
    s3_instruction(c, 0x00ee841du, 2u, 0xc62bull, 0x0ull);
    {   /* 00ee841d SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00ee841fu, 6u, 0xeed0943d8bull, 0x0ull);
    c->r[7] = rd32(0xeed094u);  /* 00ee841f MOV EDI,dword ptr [0xeed094] */
    s3_instruction(c, 0x00ee8425u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00ee8425 SAR EAX,0x1 */
    s3_instruction(c, 0x00ee8427u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8427 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8428u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8428 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8429u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8429 INC EAX */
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
    s3_instruction(c, 0x00ee842au, 1u, 0x53ull, 0x0ull);
    {   /* 00ee842a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee842bu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee842b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee842cu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee842c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee842du, 1u, 0x56ull, 0x0ull);
    {   /* 00ee842d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee842eu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee842e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee842fu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee842f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8430u, 4u, 0x34244489ull, 0x0ull);
    wr32((c->r[4] + 0x34u), (uint32_t)(c->r[0]));  /* 00ee8430 MOV dword ptr [ESP + 0x34],EAX */
    s3_instruction(c, 0x00ee8434u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee8434 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee8436u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8436u);
    s3_instruction(c, 0x00ee8436u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 00ee8436 MOV EBP,EAX */
    s3_instruction(c, 0x00ee8438u, 2u, 0xeb3bull, 0x0ull);
    {   /* 00ee8438 CMP EBP,EBX */
        uint32_t a_ = c->r[5], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee843au, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee846e; }  /* 00ee843a JE 0xee846e */
    s3_instruction(c, 0x00ee843cu, 1u, 0x55ull, 0x0ull);
    {   /* 00ee843c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee843du, 5u, 0xffffedbce8ull, 0x0ull);
    {   /* 00ee843d CALL 0xee71fe */
        c->r[4] -= 4; wr32(c->r[4], 0xee8442u);
        CALL_FN(00ee71fe);
    }
    s3_verify_return(c, 0x00ee8442u);
    s3_instruction(c, 0x00ee8442u, 2u, 0xc33bull, 0x0ull);
    {   /* 00ee8442 CMP EAX,EBX */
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
    s3_instruction(c, 0x00ee8444u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8444 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee8445u, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 00ee8445 MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x00ee8449u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee846e; }  /* 00ee8449 JE 0xee846e */
    s3_instruction(c, 0x00ee844bu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee844b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee844cu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee844c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee844du, 1u, 0x55ull, 0x0ull);
    {   /* 00ee844d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee844eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee844e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee844fu, 4u, 0x242474ffull, 0x0ull);
    {   /* 00ee844f PUSH dword ptr [ESP + 0x24] */
        uint32_t v_ = rd32((c->r[4] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8453u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee8453 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8454u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8454 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8455u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee8455 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8456u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee8456 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee8458u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8458u);
    s3_instruction(c, 0x00ee8458u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee8458 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee845au, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee846a; }  /* 00ee845a JNE 0xee846a */
    s3_instruction(c, 0x00ee845cu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00ee845c PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8460u, 5u, 0xffffee25e8ull, 0x0ull);
    {   /* 00ee8460 CALL 0xee728a */
        c->r[4] -= 4; wr32(c->r[4], 0xee8465u);
        CALL_FN(00ee728a);
    }
    s3_verify_return(c, 0x00ee8465u);
    s3_instruction(c, 0x00ee8465u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8465 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee8466u, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ee8466 MOV dword ptr [ESP + 0x10],EBX */
L_00ee846a: ;
    s3_instruction(c, 0x00ee846au, 4u, 0x10245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 00ee846a MOV EBX,dword ptr [ESP + 0x10] */
L_00ee846e: ;
    s3_instruction(c, 0x00ee846eu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee846e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee846fu, 6u, 0xeed09015ffull, 0x0ull);
    {   /* 00ee846f CALL dword ptr [0xeed090] */
        uint32_t t_ = rd32(0xeed090u);
        c->r[4] -= 4; wr32(c->r[4], 0xee8475u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8475u);
    s3_instruction(c, 0x00ee8475u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00ee8475 MOV EAX,EBX */
    s3_instruction(c, 0x00ee8477u, 2u, 0x53ebull, 0x0ull);
    goto L_00ee84cc;  /* 00ee8477 JMP 0xee84cc */
L_00ee8479: ;
    s3_instruction(c, 0x00ee8479u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ee8479 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00ee847cu, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee84ca; }  /* 00ee847c JNE 0xee84ca */
L_00ee847e: ;
    s3_instruction(c, 0x00ee847eu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00ee847e CMP EDI,EBX */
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
    s3_instruction(c, 0x00ee8480u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee848e; }  /* 00ee8480 JNE 0xee848e */
    s3_instruction(c, 0x00ee8482u, 6u, 0xeed09815ffull, 0x0ull);
    {   /* 00ee8482 CALL dword ptr [0xeed098] */
        uint32_t t_ = rd32(0xeed098u);
        c->r[4] -= 4; wr32(c->r[4], 0xee8488u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8488u);
    s3_instruction(c, 0x00ee8488u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee8488 MOV EDI,EAX */
    s3_instruction(c, 0x00ee848au, 2u, 0xfb3bull, 0x0ull);
    {   /* 00ee848a CMP EDI,EBX */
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
    s3_instruction(c, 0x00ee848cu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee84ca; }  /* 00ee848c JE 0xee84ca */
L_00ee848e: ;
    s3_instruction(c, 0x00ee848eu, 2u, 0x1f38ull, 0x0ull);
    {   /* 00ee848e CMP byte ptr [EDI],BL */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00ee8490u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00ee8490 MOV EAX,EDI */
    s3_instruction(c, 0x00ee8492u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee849e; }  /* 00ee8492 JE 0xee849e */
L_00ee8494: ;
    s3_instruction(c, 0x00ee8494u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8494 INC EAX */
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
    s3_instruction(c, 0x00ee8495u, 2u, 0x1838ull, 0x0ull);
    {   /* 00ee8495 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00ee8497u, 2u, 0xfb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee8494; }  /* 00ee8497 JNE 0xee8494 */
    s3_instruction(c, 0x00ee8499u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee8499 INC EAX */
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
    s3_instruction(c, 0x00ee849au, 2u, 0x1838ull, 0x0ull);
    {   /* 00ee849a CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00ee849cu, 2u, 0xf675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee8494; }  /* 00ee849c JNE 0xee8494 */
L_00ee849e: ;
    s3_instruction(c, 0x00ee849eu, 2u, 0xc72bull, 0x0ull);
    {   /* 00ee849e SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00ee84a0u, 1u, 0x40ull, 0x0ull);
    {   /* 00ee84a0 INC EAX */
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
    s3_instruction(c, 0x00ee84a1u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 00ee84a1 MOV EBP,EAX */
    s3_instruction(c, 0x00ee84a3u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee84a3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee84a4u, 5u, 0xffffed55e8ull, 0x0ull);
    {   /* 00ee84a4 CALL 0xee71fe */
        c->r[4] -= 4; wr32(c->r[4], 0xee84a9u);
        CALL_FN(00ee71fe);
    }
    s3_verify_return(c, 0x00ee84a9u);
    s3_instruction(c, 0x00ee84a9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee84a9 MOV ESI,EAX */
    s3_instruction(c, 0x00ee84abu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee84ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee84acu, 2u, 0xf33bull, 0x0ull);
    {   /* 00ee84ac CMP ESI,EBX */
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
    s3_instruction(c, 0x00ee84aeu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee84b4; }  /* 00ee84ae JNE 0xee84b4 */
    s3_instruction(c, 0x00ee84b0u, 2u, 0xf633ull, 0x0ull);
    {   /* 00ee84b0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee84b2u, 2u, 0xbebull, 0x0ull);
    goto L_00ee84bf;  /* 00ee84b2 JMP 0xee84bf */
L_00ee84b4: ;
    s3_instruction(c, 0x00ee84b4u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee84b4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee84b5u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee84b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee84b6u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee84b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee84b7u, 5u, 0x2324e8ull, 0x0ull);
    {   /* 00ee84b7 CALL 0xeea7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee84bcu);
        CALL_FN(00eea7e0);
    }
    s3_verify_return(c, 0x00ee84bcu);
    s3_instruction(c, 0x00ee84bcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00ee84bc ADD ESP,0xc */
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
L_00ee84bf: ;
    s3_instruction(c, 0x00ee84bfu, 1u, 0x57ull, 0x0ull);
    {   /* 00ee84bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee84c0u, 6u, 0xeed08c15ffull, 0x0ull);
    {   /* 00ee84c0 CALL dword ptr [0xeed08c] */
        uint32_t t_ = rd32(0xeed08cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee84c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee84c6u);
    s3_instruction(c, 0x00ee84c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ee84c6 MOV EAX,ESI */
    s3_instruction(c, 0x00ee84c8u, 2u, 0x2ebull, 0x0ull);
    goto L_00ee84cc;  /* 00ee84c8 JMP 0xee84cc */
L_00ee84ca: ;
    s3_instruction(c, 0x00ee84cau, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee84ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee84cc: ;
    s3_instruction(c, 0x00ee84ccu, 1u, 0x5full, 0x0ull);
    {   /* 00ee84cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee84cdu, 1u, 0x5eull, 0x0ull);
    {   /* 00ee84cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee84ceu, 1u, 0x5dull, 0x0ull);
    {   /* 00ee84ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ee84cfu, 1u, 0x5bull, 0x0ull);
    {   /* 00ee84cf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee84d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee84d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee84d1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee84d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee84d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee84d2 RET */
}
void fn_00ee84d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee84d3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee84d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee84d5u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee84d5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee84d7u, 4u, 0x8244439ull, 0x0ull);
    {   /* 00ee84d7 CMP dword ptr [ESP + 0x8],EAX */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00ee84dbu, 5u, 0x100068ull, 0x0ull);
    {   /* 00ee84db PUSH 0x1000 */
        uint32_t v_ = 0x1000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee84e0u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00ee84e0 SETE AL */
    s3_instruction(c, 0x00ee84e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee84e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee84e4u, 6u, 0xeed0a415ffull, 0x0ull);
    {   /* 00ee84e4 CALL dword ptr [0xeed0a4] */
        uint32_t t_ = rd32(0xeed0a4u);
        c->r[4] -= 4; wr32(c->r[4], 0xee84eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee84eau);
    s3_instruction(c, 0x00ee84eau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee84ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee84ecu, 5u, 0xef14dca3ull, 0x0ull);
    wr32(0xef14dcu, (uint32_t)(c->r[0]));  /* 00ee84ec MOV dword ptr [0xef14dc],EAX */
    s3_instruction(c, 0x00ee84f1u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8508; }  /* 00ee84f1 JE 0xee8508 */
    s3_instruction(c, 0x00ee84f3u, 5u, 0xfd7e8ull, 0x0ull);
    {   /* 00ee84f3 CALL 0xee94cf */
        c->r[4] -= 4; wr32(c->r[4], 0xee84f8u);
        CALL_FN(00ee94cf);
    }
    s3_verify_return(c, 0x00ee84f8u);
    s3_instruction(c, 0x00ee84f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee84f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee84fau, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee850b; }  /* 00ee84fa JNE 0xee850b */
    s3_instruction(c, 0x00ee84fcu, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee84fc PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8502u, 6u, 0xeed0a015ffull, 0x0ull);
    {   /* 00ee8502 CALL dword ptr [0xeed0a0] */
        uint32_t t_ = rd32(0xeed0a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xee8508u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8508u);
L_00ee8508: ;
    s3_instruction(c, 0x00ee8508u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee8508 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee850au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee850a RET */
L_00ee850b: ;
    s3_instruction(c, 0x00ee850bu, 2u, 0x16aull, 0x0ull);
    {   /* 00ee850b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee850du, 1u, 0x58ull, 0x0ull);
    {   /* 00ee850d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00ee850eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee850e RET */
}
void fn_00ee850f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee850fu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee850f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8510u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ee8510 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8512u, 6u, 0xef14d41d39ull, 0x0ull);
    {   /* 00ee8512 CMP dword ptr [0xef14d4],EBX */
        uint32_t ad_ = 0xef14d4u;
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
    s3_instruction(c, 0x00ee8518u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee8518 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8519u, 6u, 0xeed0502d8bull, 0x0ull);
    c->r[5] = rd32(0xeed050u);  /* 00ee8519 MOV EBP,dword ptr [0xeed050] */
    s3_instruction(c, 0x00ee851fu, 2u, 0x447eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ee8565; }  /* 00ee851f JLE 0xee8565 */
    s3_instruction(c, 0x00ee8521u, 5u, 0xef14d8a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d8u);  /* 00ee8521 MOV EAX,dword ptr [0xef14d8] */
    s3_instruction(c, 0x00ee8526u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee8526 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8527u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee8527 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8528u, 6u, 0xeed0a83d8bull, 0x0ull);
    c->r[7] = rd32(0xeed0a8u);  /* 00ee8528 MOV EDI,dword ptr [0xeed0a8] */
    s3_instruction(c, 0x00ee852eu, 3u, 0xc708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xcu);  /* 00ee852e LEA ESI,dword ptr [EAX + 0xc] */
L_00ee8531: ;
    s3_instruction(c, 0x00ee8531u, 5u, 0x400068ull, 0x0ull);
    {   /* 00ee8531 PUSH 0x4000 */
        uint32_t v_ = 0x4000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8536u, 5u, 0x10000068ull, 0x0ull);
    {   /* 00ee8536 PUSH 0x100000 */
        uint32_t v_ = 0x100000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee853bu, 2u, 0x36ffull, 0x0ull);
    {   /* 00ee853b PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee853du, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee853d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee853fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee853fu);
    s3_instruction(c, 0x00ee853fu, 5u, 0x800068ull, 0x0ull);
    {   /* 00ee853f PUSH 0x8000 */
        uint32_t v_ = 0x8000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8544u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee8544 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8546u, 2u, 0x36ffull, 0x0ull);
    {   /* 00ee8546 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8548u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee8548 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee854au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee854au);
    s3_instruction(c, 0x00ee854au, 3u, 0x476ffull, 0x0ull);
    {   /* 00ee854a PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee854du, 2u, 0x6aull, 0x0ull);
    {   /* 00ee854d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee854fu, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee854f PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8555u, 2u, 0xd5ffull, 0x0ull);
    {   /* 00ee8555 CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0xee8557u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8557u);
    s3_instruction(c, 0x00ee8557u, 3u, 0x14c683ull, 0x0ull);
    {   /* 00ee8557 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x00ee855au, 1u, 0x43ull, 0x0ull);
    {   /* 00ee855a INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee855bu, 6u, 0xef14d41d3bull, 0x0ull);
    {   /* 00ee855b CMP EBX,dword ptr [0xef14d4] */
        uint32_t a_ = c->r[3], b_ = rd32(0xef14d4u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8561u, 2u, 0xce7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ee8531; }  /* 00ee8561 JL 0xee8531 */
    s3_instruction(c, 0x00ee8563u, 1u, 0x5full, 0x0ull);
    {   /* 00ee8563 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee8564u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee8564 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00ee8565: ;
    s3_instruction(c, 0x00ee8565u, 6u, 0xef14d835ffull, 0x0ull);
    {   /* 00ee8565 PUSH dword ptr [0xef14d8] */
        uint32_t v_ = rd32(0xef14d8u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee856bu, 2u, 0x6aull, 0x0ull);
    {   /* 00ee856b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee856du, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee856d PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8573u, 2u, 0xd5ffull, 0x0ull);
    {   /* 00ee8573 CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0xee8575u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8575u);
    s3_instruction(c, 0x00ee8575u, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee8575 PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee857bu, 6u, 0xeed0a015ffull, 0x0ull);
    {   /* 00ee857b CALL dword ptr [0xeed0a0] */
        uint32_t t_ = rd32(0xeed0a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xee8581u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8581u);
    s3_instruction(c, 0x00ee8581u, 1u, 0x5dull, 0x0ull);
    {   /* 00ee8581 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ee8582u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee8582 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee8583u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee8583 RET */
}
void fn_00ee8584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee8584u, 5u, 0xeeff58a1ull, 0x0ull);
    c->r[0] = rd32(0xeeff58u);  /* 00ee8584 MOV EAX,dword ptr [0xeeff58] */
    s3_instruction(c, 0x00ee8589u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ee8589 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00ee858cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee859b; }  /* 00ee858c JE 0xee859b */
    s3_instruction(c, 0x00ee858eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee858e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8590u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee85bc; }  /* 00ee8590 JNE 0xee85bc */
    s3_instruction(c, 0x00ee8592u, 7u, 0x100eeff5c3d83ull, 0x0ull);
    {   /* 00ee8592 CMP dword ptr [0xeeff5c],0x1 */
        uint32_t ad_ = 0xeeff5cu;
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
    s3_instruction(c, 0x00ee8599u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee85bc; }  /* 00ee8599 JNE 0xee85bc */
L_00ee859b: ;
    s3_instruction(c, 0x00ee859bu, 5u, 0xfc68ull, 0x0ull);
    {   /* 00ee859b PUSH 0xfc */
        uint32_t v_ = 0xfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee85a0u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00ee85a0 CALL 0xee85bd */
        c->r[4] -= 4; wr32(c->r[4], 0xee85a5u);
        CALL_FN(00ee85bd);
    }
    s3_verify_return(c, 0x00ee85a5u);
    s3_instruction(c, 0x00ee85a5u, 5u, 0xef00c8a1ull, 0x0ull);
    c->r[0] = rd32(0xef00c8u);  /* 00ee85a5 MOV EAX,dword ptr [0xef00c8] */
    s3_instruction(c, 0x00ee85aau, 1u, 0x59ull, 0x0ull);
    {   /* 00ee85aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee85abu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee85ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee85adu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee85b1; }  /* 00ee85ad JE 0xee85b1 */
    s3_instruction(c, 0x00ee85afu, 2u, 0xd0ffull, 0x0ull);
    {   /* 00ee85af CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xee85b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee85b1u);
L_00ee85b1: ;
    s3_instruction(c, 0x00ee85b1u, 5u, 0xff68ull, 0x0ull);
    {   /* 00ee85b1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee85b6u, 5u, 0x2e8ull, 0x0ull);
    {   /* 00ee85b6 CALL 0xee85bd */
        c->r[4] -= 4; wr32(c->r[4], 0xee85bbu);
        CALL_FN(00ee85bd);
    }
    s3_verify_return(c, 0x00ee85bbu);
    s3_instruction(c, 0x00ee85bbu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee85bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee85bc: ;
    s3_instruction(c, 0x00ee85bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee85bc RET */
}
void fn_00ee85bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee85bdu, 1u, 0x55ull, 0x0ull);
    {   /* 00ee85bd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee85beu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee85be MOV EBP,ESP */
    s3_instruction(c, 0x00ee85c0u, 6u, 0x1a4ec81ull, 0x0ull);
    {   /* 00ee85c0 SUB ESP,0x1a4 */
        uint32_t a_ = c->r[4], b_ = 0x1a4u;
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
    s3_instruction(c, 0x00ee85c6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00ee85c6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee85c9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ee85c9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee85cbu, 5u, 0xeef020b8ull, 0x0ull);
    c->r[0] = 0xeef020u;  /* 00ee85cb MOV EAX,0xeef020 */
L_00ee85d0: ;
    s3_instruction(c, 0x00ee85d0u, 2u, 0x103bull, 0x0ull);
    {   /* 00ee85d0 CMP EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee85d2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee85df; }  /* 00ee85d2 JE 0xee85df */
    s3_instruction(c, 0x00ee85d4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00ee85d4 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00ee85d7u, 1u, 0x41ull, 0x0ull);
    {   /* 00ee85d7 INC ECX */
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
    s3_instruction(c, 0x00ee85d8u, 5u, 0xeef0b03dull, 0x0ull);
    {   /* 00ee85d8 CMP EAX,0xeef0b0 */
        uint32_t a_ = c->r[0], b_ = 0xeef0b0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee85ddu, 2u, 0xf17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ee85d0; }  /* 00ee85dd JL 0xee85d0 */
L_00ee85df: ;
    s3_instruction(c, 0x00ee85dfu, 1u, 0x56ull, 0x0ull);
    {   /* 00ee85df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee85e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00ee85e0 MOV ESI,ECX */
    s3_instruction(c, 0x00ee85e2u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00ee85e2 SHL ESI,0x3 */
    s3_instruction(c, 0x00ee85e5u, 6u, 0xeef020963bull, 0x0ull);
    {   /* 00ee85e5 CMP EDX,dword ptr [ESI + 0xeef020] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0xeef020u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee85ebu, 6u, 0x11c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee870d; }  /* 00ee85eb JNE 0xee870d */
    s3_instruction(c, 0x00ee85f1u, 5u, 0xeeff58a1ull, 0x0ull);
    c->r[0] = rd32(0xeeff58u);  /* 00ee85f1 MOV EAX,dword ptr [0xeeff58] */
    s3_instruction(c, 0x00ee85f6u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ee85f6 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00ee85f9u, 6u, 0xe8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee86e7; }  /* 00ee85f9 JE 0xee86e7 */
    s3_instruction(c, 0x00ee85ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee85ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8601u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8610; }  /* 00ee8601 JNE 0xee8610 */
    s3_instruction(c, 0x00ee8603u, 7u, 0x100eeff5c3d83ull, 0x0ull);
    {   /* 00ee8603 CMP dword ptr [0xeeff5c],0x1 */
        uint32_t ad_ = 0xeeff5cu;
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
    s3_instruction(c, 0x00ee860au, 6u, 0xd7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee86e7; }  /* 00ee860a JE 0xee86e7 */
L_00ee8610: ;
    s3_instruction(c, 0x00ee8610u, 6u, 0xfcfa81ull, 0x0ull);
    {   /* 00ee8610 CMP EDX,0xfc */
        uint32_t a_ = c->r[2], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8616u, 6u, 0xf1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee870d; }  /* 00ee8616 JE 0xee870d */
    s3_instruction(c, 0x00ee861cu, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00ee861c LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ee8622u, 5u, 0x10468ull, 0x0ull);
    {   /* 00ee8622 PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8627u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee8627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8628u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee8628 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee862au, 6u, 0xeed02815ffull, 0x0ull);
    {   /* 00ee862a CALL dword ptr [0xeed028] */
        uint32_t t_ = rd32(0xeed028u);
        c->r[4] -= 4; wr32(c->r[4], 0xee8630u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8630u);
    s3_instruction(c, 0x00ee8630u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee8630 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8632u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8647; }  /* 00ee8632 JNE 0xee8647 */
    s3_instruction(c, 0x00ee8634u, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00ee8634 LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ee863au, 5u, 0xeed49c68ull, 0x0ull);
    {   /* 00ee863a PUSH 0xeed49c */
        uint32_t v_ = 0xeed49cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee863fu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee863f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8640u, 5u, 0x95be8ull, 0x0ull);
    {   /* 00ee8640 CALL 0xee8fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee8645u);
        CALL_FN(00ee8fa0);
    }
    s3_verify_return(c, 0x00ee8645u);
    s3_instruction(c, 0x00ee8645u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8645 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee8646u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8646 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00ee8647: ;
    s3_instruction(c, 0x00ee8647u, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00ee8647 LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ee864du, 1u, 0x57ull, 0x0ull);
    {   /* 00ee864d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee864eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee864e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee864fu, 6u, 0xfffffe5cbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffe5cu);  /* 00ee864f LEA EDI,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ee8655u, 5u, 0xdd6e8ull, 0x0ull);
    {   /* 00ee8655 CALL 0xee9430 */
        c->r[4] -= 4; wr32(c->r[4], 0xee865au);
        CALL_FN(00ee9430);
    }
    s3_verify_return(c, 0x00ee865au);
    s3_instruction(c, 0x00ee865au, 1u, 0x40ull, 0x0ull);
    {   /* 00ee865a INC EAX */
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
    s3_instruction(c, 0x00ee865bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee865b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee865cu, 3u, 0x3cf883ull, 0x0ull);
    {   /* 00ee865c CMP EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee865fu, 2u, 0x2976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00ee868a; }  /* 00ee865f JBE 0xee868a */
    s3_instruction(c, 0x00ee8661u, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00ee8661 LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ee8667u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee8667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8668u, 5u, 0xdc3e8ull, 0x0ull);
    {   /* 00ee8668 CALL 0xee9430 */
        c->r[4] -= 4; wr32(c->r[4], 0xee866du);
        CALL_FN(00ee9430);
    }
    s3_verify_return(c, 0x00ee866du);
    s3_instruction(c, 0x00ee866du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ee866d MOV EDI,EAX */
    s3_instruction(c, 0x00ee866fu, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00ee866f LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ee8675u, 3u, 0x3be883ull, 0x0ull);
    {   /* 00ee8675 SUB EAX,0x3b */
        uint32_t a_ = c->r[0], b_ = 0x3bu;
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
    s3_instruction(c, 0x00ee8678u, 2u, 0x36aull, 0x0ull);
    {   /* 00ee8678 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee867au, 2u, 0xf803ull, 0x0ull);
    {   /* 00ee867a ADD EDI,EAX */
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
    s3_instruction(c, 0x00ee867cu, 5u, 0xeed49868ull, 0x0ull);
    {   /* 00ee867c PUSH 0xeed498 */
        uint32_t v_ = 0xeed498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8681u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee8681 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8682u, 5u, 0x2519e8ull, 0x0ull);
    {   /* 00ee8682 CALL 0xeeaba0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee8687u);
        CALL_FN(00eeaba0);
    }
    s3_verify_return(c, 0x00ee8687u);
    s3_instruction(c, 0x00ee8687u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00ee8687 ADD ESP,0x10 */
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
L_00ee868a: ;
    s3_instruction(c, 0x00ee868au, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00ee868a LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ee8690u, 5u, 0xeed47c68ull, 0x0ull);
    {   /* 00ee8690 PUSH 0xeed47c */
        uint32_t v_ = 0xeed47cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8695u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee8695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8696u, 5u, 0x905e8ull, 0x0ull);
    {   /* 00ee8696 CALL 0xee8fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee869bu);
        CALL_FN(00ee8fa0);
    }
    s3_verify_return(c, 0x00ee869bu);
    s3_instruction(c, 0x00ee869bu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00ee869b LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ee86a1u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee86a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86a2u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee86a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86a3u, 5u, 0x908e8ull, 0x0ull);
    {   /* 00ee86a3 CALL 0xee8fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee86a8u);
        CALL_FN(00ee8fb0);
    }
    s3_verify_return(c, 0x00ee86a8u);
    s3_instruction(c, 0x00ee86a8u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00ee86a8 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ee86aeu, 5u, 0xeed47868ull, 0x0ull);
    {   /* 00ee86ae PUSH 0xeed478 */
        uint32_t v_ = 0xeed478u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86b3u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee86b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86b4u, 5u, 0x8f7e8ull, 0x0ull);
    {   /* 00ee86b4 CALL 0xee8fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee86b9u);
        CALL_FN(00ee8fb0);
    }
    s3_verify_return(c, 0x00ee86b9u);
    s3_instruction(c, 0x00ee86b9u, 6u, 0xeef024b6ffull, 0x0ull);
    {   /* 00ee86b9 PUSH dword ptr [ESI + 0xeef024] */
        uint32_t v_ = rd32((c->r[6] + 0xeef024u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86bfu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00ee86bf LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ee86c5u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee86c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86c6u, 5u, 0x8e5e8ull, 0x0ull);
    {   /* 00ee86c6 CALL 0xee8fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee86cbu);
        CALL_FN(00ee8fb0);
    }
    s3_verify_return(c, 0x00ee86cbu);
    s3_instruction(c, 0x00ee86cbu, 5u, 0x1201068ull, 0x0ull);
    {   /* 00ee86cb PUSH 0x12010 */
        uint32_t v_ = 0x12010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86d0u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00ee86d0 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ee86d6u, 5u, 0xeed45068ull, 0x0ull);
    {   /* 00ee86d6 PUSH 0xeed450 */
        uint32_t v_ = 0xeed450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86dbu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee86db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86dcu, 5u, 0x2434e8ull, 0x0ull);
    {   /* 00ee86dc CALL 0xeeab15 */
        c->r[4] -= 4; wr32(c->r[4], 0xee86e1u);
        CALL_FN(00eeab15);
    }
    s3_verify_return(c, 0x00ee86e1u);
    s3_instruction(c, 0x00ee86e1u, 3u, 0x2cc483ull, 0x0ull);
    {   /* 00ee86e1 ADD ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00ee86e4u, 1u, 0x5full, 0x0ull);
    {   /* 00ee86e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee86e5u, 2u, 0x26ebull, 0x0ull);
    goto L_00ee870d;  /* 00ee86e5 JMP 0xee870d */
L_00ee86e7: ;
    s3_instruction(c, 0x00ee86e7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00ee86e7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee86eau, 6u, 0xeef024b68dull, 0x0ull);
    c->r[6] = (c->r[6] + 0xeef024u);  /* 00ee86ea LEA ESI,dword ptr [ESI + 0xeef024] */
    s3_instruction(c, 0x00ee86f0u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee86f0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee86f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86f3u, 2u, 0x36ffull, 0x0ull);
    {   /* 00ee86f3 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86f5u, 5u, 0xd36e8ull, 0x0ull);
    {   /* 00ee86f5 CALL 0xee9430 */
        c->r[4] -= 4; wr32(c->r[4], 0xee86fau);
        CALL_FN(00ee9430);
    }
    s3_verify_return(c, 0x00ee86fau);
    s3_instruction(c, 0x00ee86fau, 1u, 0x59ull, 0x0ull);
    {   /* 00ee86fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee86fbu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee86fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86fcu, 2u, 0x36ffull, 0x0ull);
    {   /* 00ee86fc PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee86feu, 2u, 0xf46aull, 0x0ull);
    {   /* 00ee86fe PUSH -0xc */
        uint32_t v_ = 0xfffffff4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8700u, 6u, 0xeed08015ffull, 0x0ull);
    {   /* 00ee8700 CALL dword ptr [0xeed080] */
        uint32_t t_ = rd32(0xeed080u);
        c->r[4] -= 4; wr32(c->r[4], 0xee8706u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee8706u);
    s3_instruction(c, 0x00ee8706u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee8706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8707u, 6u, 0xeed00c15ffull, 0x0ull);
    {   /* 00ee8707 CALL dword ptr [0xeed00c] */
        uint32_t t_ = rd32(0xeed00cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee870du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee870du);
L_00ee870d: ;
    s3_instruction(c, 0x00ee870du, 1u, 0x5eull, 0x0ull);
    {   /* 00ee870d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee870eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee870e LEAVE */
    s3_instruction(c, 0x00ee870fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee870f RET */
}
void fn_00ee8710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee8710u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee8710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8711u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee8711 MOV EBP,ESP */
    s3_instruction(c, 0x00ee8713u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee8713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8714u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee8714 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8715u, 1u, 0x9bull, 0x0ull);
    ;  /* 00ee8715 WAIT */
    s3_instruction(c, 0x00ee8716u, 3u, 0xfc7dd9ull, 0x0ull);
    wr16((c->r[5] + 0xfffffffcu), c->fpu_cw);  /* 00ee8716 FNSTCW word ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee8719u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00ee8719 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee871cu, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00ee871c CALL 0xee875b */
        c->r[4] -= 4; wr32(c->r[4], 0xee8721u);
        CALL_FN(00ee875b);
    }
    s3_verify_return(c, 0x00ee8721u);
    s3_instruction(c, 0x00ee8721u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ee8721 MOV ESI,EAX */
    s3_instruction(c, 0x00ee8723u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00ee8723 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee8726u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00ee8726 NOT EAX */
    s3_instruction(c, 0x00ee8728u, 2u, 0xf023ull, 0x0ull);
    {   /* 00ee8728 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee872au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee872a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee872du, 3u, 0xc4523ull, 0x0ull);
    {   /* 00ee872d AND EAX,dword ptr [EBP + 0xc] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xcu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8730u, 2u, 0xf00bull, 0x0ull);
    {   /* 00ee8730 OR ESI,EAX */
        uint32_t r_ = (c->r[6] | c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8732u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee8732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8733u, 5u, 0xb5e8ull, 0x0ull);
    {   /* 00ee8733 CALL 0xee87ed */
        c->r[4] -= 4; wr32(c->r[4], 0xee8738u);
        CALL_FN(00ee87ed);
    }
    s3_verify_return(c, 0x00ee8738u);
    s3_instruction(c, 0x00ee8738u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee8739u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00ee8739 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00ee873cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ee873c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee873du, 3u, 0xc6dd9ull, 0x0ull);
    x87_set_cw(c, rd16((c->r[5] + 0xcu)));  /* 00ee873d FLDCW word ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee8740u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ee8740 MOV EAX,ESI */
    s3_instruction(c, 0x00ee8742u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee8742 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee8743u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee8743 LEAVE */
    s3_instruction(c, 0x00ee8744u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee8744 RET */
}
void fn_00ee8745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee8745u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ee8745 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee8749u, 5u, 0xfff7ffff25ull, 0x0ull);
    {   /* 00ee8749 AND EAX,0xfff7ffff */
        uint32_t r_ = (c->r[0] & 0xfff7ffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee874eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ee874e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee874fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00ee874f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8753u, 5u, 0xffffffb8e8ull, 0x0ull);
    {   /* 00ee8753 CALL 0xee8710 */
        c->r[4] -= 4; wr32(c->r[4], 0xee8758u);
        CALL_FN(00ee8710);
    }
    s3_verify_return(c, 0x00ee8758u);
    s3_instruction(c, 0x00ee8758u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8758 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee8759u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee8759 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee875au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee875a RET */
}
void fn_00ee875b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee875bu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee875b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee875cu, 4u, 0x8245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x8u));  /* 00ee875c MOV EBX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee8760u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee8760 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8762u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee8762 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8763u, 3u, 0x1c3f6ull, 0x0ull);
    {   /* 00ee8763 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8766u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee8766 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8767u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee876c; }  /* 00ee8767 JE 0xee876c */
    s3_instruction(c, 0x00ee8769u, 2u, 0x106aull, 0x0ull);
    {   /* 00ee8769 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee876bu, 1u, 0x58ull, 0x0ull);
    {   /* 00ee876b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00ee876c: ;
    s3_instruction(c, 0x00ee876cu, 3u, 0x4c3f6ull, 0x0ull);
    {   /* 00ee876c TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee876fu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8773; }  /* 00ee876f JE 0xee8773 */
    s3_instruction(c, 0x00ee8771u, 2u, 0x80cull, 0x0ull);
    {   /* 00ee8771 OR AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x8u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8773: ;
    s3_instruction(c, 0x00ee8773u, 3u, 0x8c3f6ull, 0x0ull);
    {   /* 00ee8773 TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8776u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee877a; }  /* 00ee8776 JE 0xee877a */
    s3_instruction(c, 0x00ee8778u, 2u, 0x40cull, 0x0ull);
    {   /* 00ee8778 OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee877a: ;
    s3_instruction(c, 0x00ee877au, 3u, 0x10c3f6ull, 0x0ull);
    {   /* 00ee877a TEST BL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee877du, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8781; }  /* 00ee877d JE 0xee8781 */
    s3_instruction(c, 0x00ee877fu, 2u, 0x20cull, 0x0ull);
    {   /* 00ee877f OR AL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x2u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8781: ;
    s3_instruction(c, 0x00ee8781u, 3u, 0x20c3f6ull, 0x0ull);
    {   /* 00ee8781 TEST BL,0x20 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8784u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8788; }  /* 00ee8784 JE 0xee8788 */
    s3_instruction(c, 0x00ee8786u, 2u, 0x10cull, 0x0ull);
    {   /* 00ee8786 OR AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8788: ;
    s3_instruction(c, 0x00ee8788u, 3u, 0x2c3f6ull, 0x0ull);
    {   /* 00ee8788 TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee878bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8792; }  /* 00ee878b JE 0xee8792 */
    s3_instruction(c, 0x00ee878du, 5u, 0x800000dull, 0x0ull);
    {   /* 00ee878d OR EAX,0x80000 */
        uint32_t r_ = (c->r[0] | 0x80000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8792: ;
    s3_instruction(c, 0x00ee8792u, 3u, 0xcbb70full, 0x0ull);
    c->r[1] = (uint32_t)((uint16_t)c->r[3]);  /* 00ee8792 MOVZX ECX,BX */
    s3_instruction(c, 0x00ee8795u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee8795 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8796u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00ee8796 MOV EDX,ECX */
    s3_instruction(c, 0x00ee8798u, 5u, 0xc00beull, 0x0ull);
    c->r[6] = 0xc00u;  /* 00ee8798 MOV ESI,0xc00 */
    s3_instruction(c, 0x00ee879du, 5u, 0x300bfull, 0x0ull);
    c->r[7] = 0x300u;  /* 00ee879d MOV EDI,0x300 */
    s3_instruction(c, 0x00ee87a2u, 2u, 0xd623ull, 0x0ull);
    {   /* 00ee87a2 AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87a4u, 5u, 0x200bdull, 0x0ull);
    c->r[5] = 0x200u;  /* 00ee87a4 MOV EBP,0x200 */
    s3_instruction(c, 0x00ee87a9u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee87ca; }  /* 00ee87a9 JE 0xee87ca */
    s3_instruction(c, 0x00ee87abu, 6u, 0x400fa81ull, 0x0ull);
    {   /* 00ee87ab CMP EDX,0x400 */
        uint32_t a_ = c->r[2], b_ = 0x400u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87b1u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee87c7; }  /* 00ee87b1 JE 0xee87c7 */
    s3_instruction(c, 0x00ee87b3u, 6u, 0x800fa81ull, 0x0ull);
    {   /* 00ee87b3 CMP EDX,0x800 */
        uint32_t a_ = c->r[2], b_ = 0x800u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87b9u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee87c3; }  /* 00ee87b9 JE 0xee87c3 */
    s3_instruction(c, 0x00ee87bbu, 2u, 0xd63bull, 0x0ull);
    {   /* 00ee87bb CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87bdu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee87ca; }  /* 00ee87bd JNE 0xee87ca */
    s3_instruction(c, 0x00ee87bfu, 2u, 0xc70bull, 0x0ull);
    {   /* 00ee87bf OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87c1u, 2u, 0x7ebull, 0x0ull);
    goto L_00ee87ca;  /* 00ee87c1 JMP 0xee87ca */
L_00ee87c3: ;
    s3_instruction(c, 0x00ee87c3u, 2u, 0xc50bull, 0x0ull);
    {   /* 00ee87c3 OR EAX,EBP */
        uint32_t r_ = (c->r[0] | c->r[5]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87c5u, 2u, 0x3ebull, 0x0ull);
    goto L_00ee87ca;  /* 00ee87c5 JMP 0xee87ca */
L_00ee87c7: ;
    s3_instruction(c, 0x00ee87c7u, 3u, 0x1cc80ull, 0x0ull);
    {   /* 00ee87c7 OR AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee87ca: ;
    s3_instruction(c, 0x00ee87cau, 2u, 0xcf23ull, 0x0ull);
    {   /* 00ee87ca AND ECX,EDI */
        uint32_t r_ = (c->r[1] & c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87ccu, 1u, 0x5eull, 0x0ull);
    {   /* 00ee87cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee87cdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee87da; }  /* 00ee87cd JE 0xee87da */
    s3_instruction(c, 0x00ee87cfu, 2u, 0xcd3bull, 0x0ull);
    {   /* 00ee87cf CMP ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87d1u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee87df; }  /* 00ee87d1 JNE 0xee87df */
    s3_instruction(c, 0x00ee87d3u, 5u, 0x100000dull, 0x0ull);
    {   /* 00ee87d3 OR EAX,0x10000 */
        uint32_t r_ = (c->r[0] | 0x10000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87d8u, 2u, 0x5ebull, 0x0ull);
    goto L_00ee87df;  /* 00ee87d8 JMP 0xee87df */
L_00ee87da: ;
    s3_instruction(c, 0x00ee87dau, 5u, 0x200000dull, 0x0ull);
    {   /* 00ee87da OR EAX,0x20000 */
        uint32_t r_ = (c->r[0] | 0x20000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee87df: ;
    s3_instruction(c, 0x00ee87dfu, 1u, 0x5full, 0x0ull);
    {   /* 00ee87df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee87e0u, 1u, 0x5dull, 0x0ull);
    {   /* 00ee87e0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ee87e1u, 3u, 0x10c7f6ull, 0x0ull);
    {   /* 00ee87e1 TEST BH,0x10 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87e4u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee87e4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee87e5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee87ec; }  /* 00ee87e5 JE 0xee87ec */
    s3_instruction(c, 0x00ee87e7u, 5u, 0x400000dull, 0x0ull);
    {   /* 00ee87e7 OR EAX,0x40000 */
        uint32_t r_ = (c->r[0] | 0x40000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee87ec: ;
    s3_instruction(c, 0x00ee87ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee87ec RET */
}
void fn_00ee87ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee87edu, 1u, 0x53ull, 0x0ull);
    {   /* 00ee87ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee87eeu, 4u, 0x8245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x8u));  /* 00ee87ee MOV EBX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee87f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee87f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87f4u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee87f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee87f5u, 3u, 0x10c3f6ull, 0x0ull);
    {   /* 00ee87f5 TEST BL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee87f8u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee87fd; }  /* 00ee87f8 JE 0xee87fd */
    s3_instruction(c, 0x00ee87fau, 2u, 0x16aull, 0x0ull);
    {   /* 00ee87fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee87fcu, 1u, 0x58ull, 0x0ull);
    {   /* 00ee87fc POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00ee87fd: ;
    s3_instruction(c, 0x00ee87fdu, 3u, 0x8c3f6ull, 0x0ull);
    {   /* 00ee87fd TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8800u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8804; }  /* 00ee8800 JE 0xee8804 */
    s3_instruction(c, 0x00ee8802u, 2u, 0x40cull, 0x0ull);
    {   /* 00ee8802 OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8804: ;
    s3_instruction(c, 0x00ee8804u, 3u, 0x4c3f6ull, 0x0ull);
    {   /* 00ee8804 TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8807u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee880b; }  /* 00ee8807 JE 0xee880b */
    s3_instruction(c, 0x00ee8809u, 2u, 0x80cull, 0x0ull);
    {   /* 00ee8809 OR AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x8u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee880b: ;
    s3_instruction(c, 0x00ee880bu, 3u, 0x2c3f6ull, 0x0ull);
    {   /* 00ee880b TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee880eu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8812; }  /* 00ee880e JE 0xee8812 */
    s3_instruction(c, 0x00ee8810u, 2u, 0x100cull, 0x0ull);
    {   /* 00ee8810 OR AL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x10u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8812: ;
    s3_instruction(c, 0x00ee8812u, 3u, 0x1c3f6ull, 0x0ull);
    {   /* 00ee8812 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8815u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8819; }  /* 00ee8815 JE 0xee8819 */
    s3_instruction(c, 0x00ee8817u, 2u, 0x200cull, 0x0ull);
    {   /* 00ee8817 OR AL,0x20 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x20u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8819: ;
    s3_instruction(c, 0x00ee8819u, 6u, 0x80000c3f7ull, 0x0ull);
    {   /* 00ee8819 TEST EBX,0x80000 */
        uint32_t r_ = (c->r[3] & 0x80000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee881fu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8823; }  /* 00ee881f JE 0xee8823 */
    s3_instruction(c, 0x00ee8821u, 2u, 0x20cull, 0x0ull);
    {   /* 00ee8821 OR AL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x2u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8823: ;
    s3_instruction(c, 0x00ee8823u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00ee8823 MOV ECX,EBX */
    s3_instruction(c, 0x00ee8825u, 5u, 0x300baull, 0x0ull);
    c->r[2] = 0x300u;  /* 00ee8825 MOV EDX,0x300 */
    s3_instruction(c, 0x00ee882au, 2u, 0xca23ull, 0x0ull);
    {   /* 00ee882a AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee882cu, 5u, 0x200beull, 0x0ull);
    c->r[6] = 0x200u;  /* 00ee882c MOV ESI,0x200 */
    s3_instruction(c, 0x00ee8831u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8850; }  /* 00ee8831 JE 0xee8850 */
    s3_instruction(c, 0x00ee8833u, 6u, 0x100f981ull, 0x0ull);
    {   /* 00ee8833 CMP ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8839u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee884d; }  /* 00ee8839 JE 0xee884d */
    s3_instruction(c, 0x00ee883bu, 2u, 0xce3bull, 0x0ull);
    {   /* 00ee883b CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee883du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8848; }  /* 00ee883d JE 0xee8848 */
    s3_instruction(c, 0x00ee883fu, 2u, 0xca3bull, 0x0ull);
    {   /* 00ee883f CMP ECX,EDX */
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
    s3_instruction(c, 0x00ee8841u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8850; }  /* 00ee8841 JNE 0xee8850 */
    s3_instruction(c, 0x00ee8843u, 3u, 0xccc80ull, 0x0ull);
    {   /* 00ee8843 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8846u, 2u, 0x8ebull, 0x0ull);
    goto L_00ee8850;  /* 00ee8846 JMP 0xee8850 */
L_00ee8848: ;
    s3_instruction(c, 0x00ee8848u, 3u, 0x8cc80ull, 0x0ull);
    {   /* 00ee8848 OR AH,0x8 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0x8u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee884bu, 2u, 0x3ebull, 0x0ull);
    goto L_00ee8850;  /* 00ee884b JMP 0xee8850 */
L_00ee884d: ;
    s3_instruction(c, 0x00ee884du, 3u, 0x4cc80ull, 0x0ull);
    {   /* 00ee884d OR AH,0x4 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8850: ;
    s3_instruction(c, 0x00ee8850u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00ee8850 MOV ECX,EBX */
    s3_instruction(c, 0x00ee8852u, 6u, 0x30000e181ull, 0x0ull);
    {   /* 00ee8852 AND ECX,0x30000 */
        uint32_t r_ = (c->r[1] & 0x30000u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8858u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8866; }  /* 00ee8858 JE 0xee8866 */
    s3_instruction(c, 0x00ee885au, 6u, 0x10000f981ull, 0x0ull);
    {   /* 00ee885a CMP ECX,0x10000 */
        uint32_t a_ = c->r[1], b_ = 0x10000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8860u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee8868; }  /* 00ee8860 JNE 0xee8868 */
    s3_instruction(c, 0x00ee8862u, 2u, 0xc60bull, 0x0ull);
    {   /* 00ee8862 OR EAX,ESI */
        uint32_t r_ = (c->r[0] | c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8864u, 2u, 0x2ebull, 0x0ull);
    goto L_00ee8868;  /* 00ee8864 JMP 0xee8868 */
L_00ee8866: ;
    s3_instruction(c, 0x00ee8866u, 2u, 0xc20bull, 0x0ull);
    {   /* 00ee8866 OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8868: ;
    s3_instruction(c, 0x00ee8868u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee8868 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee8869u, 6u, 0x40000c3f7ull, 0x0ull);
    {   /* 00ee8869 TEST EBX,0x40000 */
        uint32_t r_ = (c->r[3] & 0x40000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee886fu, 1u, 0x5bull, 0x0ull);
    {   /* 00ee886f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee8870u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8875; }  /* 00ee8870 JE 0xee8875 */
    s3_instruction(c, 0x00ee8872u, 3u, 0x10cc80ull, 0x0ull);
    {   /* 00ee8872 OR AH,0x10 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0x10u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee8875: ;
    s3_instruction(c, 0x00ee8875u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee8875 RET */
}
void fn_00ee8fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee8fa0u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee8fa0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8fa1u, 4u, 0x8247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x8u));  /* 00ee8fa1 MOV EDI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee8fa5u, 2u, 0x6aebull, 0x0ull);
    TAIL_FN(00ee9011); return;  /* 00ee8fa5 JMP 0xee9011 */
}
static void body_00ee8fb0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xee9011u: goto L_00ee9011;
    default: break;
    }
    s3_instruction(c, 0x00ee8fb0u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ee8fb0 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee8fb4u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee8fb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee8fb5u, 6u, 0x3c1f7ull, 0x0ull);
    {   /* 00ee8fb5 TEST ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8fbbu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8fcc; }  /* 00ee8fbb JE 0xee8fcc */
L_00ee8fbd: ;
    s3_instruction(c, 0x00ee8fbdu, 2u, 0x18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 00ee8fbd MOV AL,byte ptr [ECX] */
    s3_instruction(c, 0x00ee8fbfu, 1u, 0x41ull, 0x0ull);
    {   /* 00ee8fbf INC ECX */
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
    s3_instruction(c, 0x00ee8fc0u, 2u, 0xc084ull, 0x0ull);
    {   /* 00ee8fc0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8fc2u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8fff; }  /* 00ee8fc2 JE 0xee8fff */
    s3_instruction(c, 0x00ee8fc4u, 6u, 0x3c1f7ull, 0x0ull);
    {   /* 00ee8fc4 TEST ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8fcau, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee8fbd; }  /* 00ee8fca JNE 0xee8fbd */
L_00ee8fcc: ;
    s3_instruction(c, 0x00ee8fccu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00ee8fcc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00ee8fceu, 5u, 0x7efefeffbaull, 0x0ull);
    c->r[2] = 0x7efefeffu;  /* 00ee8fce MOV EDX,0x7efefeff */
    s3_instruction(c, 0x00ee8fd3u, 2u, 0xd003ull, 0x0ull);
    {   /* 00ee8fd3 ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00ee8fd5u, 3u, 0xfff083ull, 0x0ull);
    {   /* 00ee8fd5 XOR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] ^ 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8fd8u, 2u, 0xc233ull, 0x0ull);
    {   /* 00ee8fd8 XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8fdau, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ee8fda ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ee8fddu, 5u, 0x81010100a9ull, 0x0ull);
    {   /* 00ee8fdd TEST EAX,0x81010100 */
        uint32_t r_ = (c->r[0] & 0x81010100u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8fe2u, 2u, 0xe874ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee8fcc; }  /* 00ee8fe2 JE 0xee8fcc */
    s3_instruction(c, 0x00ee8fe4u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00ee8fe4 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00ee8fe7u, 2u, 0xc084ull, 0x0ull);
    {   /* 00ee8fe7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8fe9u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee900e; }  /* 00ee8fe9 JE 0xee900e */
    s3_instruction(c, 0x00ee8febu, 2u, 0xe484ull, 0x0ull);
    {   /* 00ee8feb TEST AH,AH */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & (uint8_t)(c->r[0] >> 8)) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8fedu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9009; }  /* 00ee8fed JE 0xee9009 */
    s3_instruction(c, 0x00ee8fefu, 5u, 0xff0000a9ull, 0x0ull);
    {   /* 00ee8fef TEST EAX,0xff0000 */
        uint32_t r_ = (c->r[0] & 0xff0000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8ff4u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9004; }  /* 00ee8ff4 JE 0xee9004 */
    s3_instruction(c, 0x00ee8ff6u, 5u, 0xff000000a9ull, 0x0ull);
    {   /* 00ee8ff6 TEST EAX,0xff000000 */
        uint32_t r_ = (c->r[0] & 0xff000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee8ffbu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee8fff; }  /* 00ee8ffb JE 0xee8fff */
    s3_instruction(c, 0x00ee8ffdu, 2u, 0xcdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee8fcc;  /* 00ee8ffd JMP 0xee8fcc */
L_00ee8fff: ;
    s3_instruction(c, 0x00ee8fffu, 3u, 0xff798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0xffffffffu);  /* 00ee8fff LEA EDI,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00ee9002u, 2u, 0xdebull, 0x0ull);
    goto L_00ee9011;  /* 00ee9002 JMP 0xee9011 */
L_00ee9004: ;
    s3_instruction(c, 0x00ee9004u, 3u, 0xfe798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0xfffffffeu);  /* 00ee9004 LEA EDI,dword ptr [ECX + -0x2] */
    s3_instruction(c, 0x00ee9007u, 2u, 0x8ebull, 0x0ull);
    goto L_00ee9011;  /* 00ee9007 JMP 0xee9011 */
L_00ee9009: ;
    s3_instruction(c, 0x00ee9009u, 3u, 0xfd798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0xfffffffdu);  /* 00ee9009 LEA EDI,dword ptr [ECX + -0x3] */
    s3_instruction(c, 0x00ee900cu, 2u, 0x3ebull, 0x0ull);
    goto L_00ee9011;  /* 00ee900c JMP 0xee9011 */
L_00ee900e: ;
    s3_instruction(c, 0x00ee900eu, 3u, 0xfc798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0xfffffffcu);  /* 00ee900e LEA EDI,dword ptr [ECX + -0x4] */
L_00ee9011: ;
    s3_instruction(c, 0x00ee9011u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00ee9011 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00ee9015u, 6u, 0x3c1f7ull, 0x0ull);
    {   /* 00ee9015 TEST ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee901bu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9036; }  /* 00ee901b JE 0xee9036 */
L_00ee901d: ;
    s3_instruction(c, 0x00ee901du, 2u, 0x118aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 00ee901d MOV DL,byte ptr [ECX] */
    s3_instruction(c, 0x00ee901fu, 1u, 0x41ull, 0x0ull);
    {   /* 00ee901f INC ECX */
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
    s3_instruction(c, 0x00ee9020u, 2u, 0xd284ull, 0x0ull);
    {   /* 00ee9020 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9022u, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9088; }  /* 00ee9022 JE 0xee9088 */
    s3_instruction(c, 0x00ee9024u, 2u, 0x1788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[2]));  /* 00ee9024 MOV byte ptr [EDI],DL */
    s3_instruction(c, 0x00ee9026u, 1u, 0x47ull, 0x0ull);
    {   /* 00ee9026 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9027u, 6u, 0x3c1f7ull, 0x0ull);
    {   /* 00ee9027 TEST ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee902du, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee901d; }  /* 00ee902d JNE 0xee901d */
    s3_instruction(c, 0x00ee902fu, 2u, 0x5ebull, 0x0ull);
    goto L_00ee9036;  /* 00ee902f JMP 0xee9036 */
L_00ee9031: ;
    s3_instruction(c, 0x00ee9031u, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00ee9031 MOV dword ptr [EDI],EDX */
    s3_instruction(c, 0x00ee9033u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00ee9033 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
L_00ee9036: ;
    s3_instruction(c, 0x00ee9036u, 5u, 0x7efefeffbaull, 0x0ull);
    c->r[2] = 0x7efefeffu;  /* 00ee9036 MOV EDX,0x7efefeff */
    s3_instruction(c, 0x00ee903bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00ee903b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00ee903du, 2u, 0xd003ull, 0x0ull);
    {   /* 00ee903d ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00ee903fu, 3u, 0xfff083ull, 0x0ull);
    {   /* 00ee903f XOR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] ^ 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9042u, 2u, 0xc233ull, 0x0ull);
    {   /* 00ee9042 XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9044u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00ee9044 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00ee9046u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ee9046 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ee9049u, 5u, 0x81010100a9ull, 0x0ull);
    {   /* 00ee9049 TEST EAX,0x81010100 */
        uint32_t r_ = (c->r[0] & 0x81010100u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee904eu, 2u, 0xe174ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee9031; }  /* 00ee904e JE 0xee9031 */
    s3_instruction(c, 0x00ee9050u, 2u, 0xd284ull, 0x0ull);
    {   /* 00ee9050 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9052u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9088; }  /* 00ee9052 JE 0xee9088 */
    s3_instruction(c, 0x00ee9054u, 2u, 0xf684ull, 0x0ull);
    {   /* 00ee9054 TEST DH,DH */
        uint32_t r_ = ((uint8_t)(c->r[2] >> 8) & (uint8_t)(c->r[2] >> 8)) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9056u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee907f; }  /* 00ee9056 JE 0xee907f */
    s3_instruction(c, 0x00ee9058u, 6u, 0xff0000c2f7ull, 0x0ull);
    {   /* 00ee9058 TEST EDX,0xff0000 */
        uint32_t r_ = (c->r[2] & 0xff0000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee905eu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9072; }  /* 00ee905e JE 0xee9072 */
    s3_instruction(c, 0x00ee9060u, 6u, 0xff000000c2f7ull, 0x0ull);
    {   /* 00ee9060 TEST EDX,0xff000000 */
        uint32_t r_ = (c->r[2] & 0xff000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9066u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee906a; }  /* 00ee9066 JE 0xee906a */
    s3_instruction(c, 0x00ee9068u, 2u, 0xc7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee9031;  /* 00ee9068 JMP 0xee9031 */
L_00ee906a: ;
    s3_instruction(c, 0x00ee906au, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00ee906a MOV dword ptr [EDI],EDX */
    s3_instruction(c, 0x00ee906cu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ee906c MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee9070u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9070 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9071u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9071 RET */
L_00ee9072: ;
    s3_instruction(c, 0x00ee9072u, 3u, 0x178966ull, 0x0ull);
    wr16(c->r[7], (uint16_t)((uint16_t)c->r[2]));  /* 00ee9072 MOV word ptr [EDI],DX */
    s3_instruction(c, 0x00ee9075u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ee9075 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee9079u, 4u, 0x247c6ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)(0x0u));  /* 00ee9079 MOV byte ptr [EDI + 0x2],0x0 */
    s3_instruction(c, 0x00ee907du, 1u, 0x5full, 0x0ull);
    {   /* 00ee907d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee907eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee907e RET */
L_00ee907f: ;
    s3_instruction(c, 0x00ee907fu, 3u, 0x178966ull, 0x0ull);
    wr16(c->r[7], (uint16_t)((uint16_t)c->r[2]));  /* 00ee907f MOV word ptr [EDI],DX */
    s3_instruction(c, 0x00ee9082u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ee9082 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee9086u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9086 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9087u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9087 RET */
L_00ee9088: ;
    s3_instruction(c, 0x00ee9088u, 2u, 0x1788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[2]));  /* 00ee9088 MOV byte ptr [EDI],DL */
    s3_instruction(c, 0x00ee908au, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ee908a MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee908eu, 1u, 0x5full, 0x0ull);
    {   /* 00ee908e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee908fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee908f RET */
}
void fn_00ee8fb0(X86 *RECOMP_CTX c) { body_00ee8fb0(c, 0u); }
void fn_00ee9011(X86 *RECOMP_CTX c) { body_00ee8fb0(c, 0xee9011u); }
void fn_00ee9090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee9090u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 00ee9090 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00ee9094u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ee9094 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee9098u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ee9098 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee909au, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee90e3; }  /* 00ee909a JE 0xee90e3 */
    s3_instruction(c, 0x00ee909cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee909c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee909eu, 4u, 0x824448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x8u))) & 0xffu);  /* 00ee909e MOV AL,byte ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee90a2u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee90a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee90a3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00ee90a3 MOV EDI,ECX */
    s3_instruction(c, 0x00ee90a5u, 3u, 0x4fa83ull, 0x0ull);
    {   /* 00ee90a5 CMP EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee90a8u, 2u, 0x2d72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00ee90d7; }  /* 00ee90a8 JB 0xee90d7 */
    s3_instruction(c, 0x00ee90aau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ee90aa NEG ECX */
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
    s3_instruction(c, 0x00ee90acu, 3u, 0x3e183ull, 0x0ull);
    {   /* 00ee90ac AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee90afu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee90b9; }  /* 00ee90af JE 0xee90b9 */
    s3_instruction(c, 0x00ee90b1u, 2u, 0xd12bull, 0x0ull);
    {   /* 00ee90b1 SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
L_00ee90b3: ;
    s3_instruction(c, 0x00ee90b3u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00ee90b3 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00ee90b5u, 1u, 0x47ull, 0x0ull);
    {   /* 00ee90b5 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee90b6u, 1u, 0x49ull, 0x0ull);
    {   /* 00ee90b6 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee90b7u, 2u, 0xfa75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee90b3; }  /* 00ee90b7 JNE 0xee90b3 */
L_00ee90b9: ;
    s3_instruction(c, 0x00ee90b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ee90b9 MOV ECX,EAX */
    s3_instruction(c, 0x00ee90bbu, 3u, 0x8e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 00ee90bb SHL EAX,0x8 */
    s3_instruction(c, 0x00ee90beu, 2u, 0xc103ull, 0x0ull);
    {   /* 00ee90be ADD EAX,ECX */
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
    s3_instruction(c, 0x00ee90c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ee90c0 MOV ECX,EAX */
    s3_instruction(c, 0x00ee90c2u, 3u, 0x10e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x10u);  /* 00ee90c2 SHL EAX,0x10 */
    s3_instruction(c, 0x00ee90c5u, 2u, 0xc103ull, 0x0ull);
    {   /* 00ee90c5 ADD EAX,ECX */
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
    s3_instruction(c, 0x00ee90c7u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00ee90c7 MOV ECX,EDX */
    s3_instruction(c, 0x00ee90c9u, 3u, 0x3e283ull, 0x0ull);
    {   /* 00ee90c9 AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee90ccu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee90cc SHR ECX,0x2 */
    s3_instruction(c, 0x00ee90cfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee90d7; }  /* 00ee90cf JE 0xee90d7 */
    s3_instruction(c, 0x00ee90d1u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00ee90d1 STOSD.REP */
    s3_instruction(c, 0x00ee90d3u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ee90d3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee90d5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee90dd; }  /* 00ee90d5 JE 0xee90dd */
L_00ee90d7: ;
    s3_instruction(c, 0x00ee90d7u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00ee90d7 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00ee90d9u, 1u, 0x47ull, 0x0ull);
    {   /* 00ee90d9 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee90dau, 1u, 0x4aull, 0x0ull);
    {   /* 00ee90da DEC EDX */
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
    s3_instruction(c, 0x00ee90dbu, 2u, 0xfa75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee90d7; }  /* 00ee90db JNE 0xee90d7 */
L_00ee90dd: ;
    s3_instruction(c, 0x00ee90ddu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ee90dd MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ee90e1u, 1u, 0x5full, 0x0ull);
    {   /* 00ee90e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee90e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee90e2 RET */
L_00ee90e3: ;
    s3_instruction(c, 0x00ee90e3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00ee90e3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee90e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee90e7 RET */
}
void fn_00ee90f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee90f0u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee90f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee90f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee90f1 MOV EBP,ESP */
    s3_instruction(c, 0x00ee90f3u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee90f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee90f4u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee90f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee90f5u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00ee90f5 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee90f8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ee90f8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ee90fbu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00ee90fb MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee90feu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00ee90fe MOV EAX,ECX */
    s3_instruction(c, 0x00ee9100u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00ee9100 MOV EDX,ECX */
    s3_instruction(c, 0x00ee9102u, 2u, 0xc603ull, 0x0ull);
    {   /* 00ee9102 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00ee9104u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00ee9104 CMP EDI,ESI */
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
    s3_instruction(c, 0x00ee9106u, 2u, 0x876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00ee9110; }  /* 00ee9106 JBE 0xee9110 */
    s3_instruction(c, 0x00ee9108u, 2u, 0xf83bull, 0x0ull);
    {   /* 00ee9108 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee910au, 6u, 0x178820full, 0x0ull);
    if (c->eflags_cf) { goto L_00ee9288; }  /* 00ee910a JB 0xee9288 */
L_00ee9110: ;
    s3_instruction(c, 0x00ee9110u, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00ee9110 TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9116u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee912c; }  /* 00ee9116 JNE 0xee912c */
    s3_instruction(c, 0x00ee9118u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee9118 SHR ECX,0x2 */
    s3_instruction(c, 0x00ee911bu, 3u, 0x3e283ull, 0x0ull);
    {   /* 00ee911b AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee911eu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00ee911e CMP ECX,0x8 */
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
    s3_instruction(c, 0x00ee9121u, 2u, 0x2972ull, 0x0ull);
    if (c->eflags_cf) { goto L_00ee914c; }  /* 00ee9121 JB 0xee914c */
    s3_instruction(c, 0x00ee9123u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00ee9123 MOVSD.REP */
    s3_instruction(c, 0x00ee9125u, 7u, 0xee92389524ffull, 0x0ull);
    {   /* 00ee9125 JMP dword ptr [EDX*0x4 + 0xee9238] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee9238u));
        switch (t_) {
        case 0xee9248u: goto L_00ee9248;
        case 0xee9250u: goto L_00ee9250;
        case 0xee925cu: goto L_00ee925c;
        case 0xee9270u: goto L_00ee9270;
        default: c->eip = 0xee9125u; recomp_jump(c, t_); return;
        }
    }
L_00ee912c: ;
    s3_instruction(c, 0x00ee912cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00ee912c MOV EAX,EDI */
    s3_instruction(c, 0x00ee912eu, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00ee912e MOV EDX,0x3 */
    s3_instruction(c, 0x00ee9133u, 3u, 0x4e983ull, 0x0ull);
    {   /* 00ee9133 SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00ee9136u, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00ee9144; }  /* 00ee9136 JB 0xee9144 */
    s3_instruction(c, 0x00ee9138u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00ee9138 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee913bu, 2u, 0xc803ull, 0x0ull);
    {   /* 00ee913b ADD ECX,EAX */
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
    s3_instruction(c, 0x00ee913du, 7u, 0xee91508524ffull, 0x0ull);
    {   /* 00ee913d JMP dword ptr [EAX*0x4 + 0xee9150] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xee9150u));
        switch (t_) {
        case 0xee9160u: goto L_00ee9160;
        case 0xee918cu: goto L_00ee918c;
        case 0xee91b0u: goto L_00ee91b0;
        default: c->eip = 0xee913du; recomp_jump(c, t_); return;
        }
    }
L_00ee9144: ;
    s3_instruction(c, 0x00ee9144u, 7u, 0xee92488d24ffull, 0x0ull);
    {   /* 00ee9144 JMP dword ptr [ECX*0x4 + 0xee9248] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xee9248u));
        switch (t_) {
        case 0xee9248u: goto L_00ee9248;
        case 0xee9250u: goto L_00ee9250;
        case 0xee925cu: goto L_00ee925c;
        case 0xee9270u: goto L_00ee9270;
        default: c->eip = 0xee9144u; recomp_jump(c, t_); return;
        }
    }
L_00ee914c: ;
    s3_instruction(c, 0x00ee914cu, 7u, 0xee91cc8d24ffull, 0x0ull);
    {   /* 00ee914c JMP dword ptr [ECX*0x4 + 0xee91cc] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xee91ccu));
        switch (t_) {
        case 0xee91ecu: goto L_00ee91ec;
        case 0xee91f4u: goto L_00ee91f4;
        case 0xee91fcu: goto L_00ee91fc;
        case 0xee9204u: goto L_00ee9204;
        case 0xee920cu: goto L_00ee920c;
        case 0xee9214u: goto L_00ee9214;
        case 0xee921cu: goto L_00ee921c;
        case 0xee922fu: goto L_00ee922f;
        default: c->eip = 0xee914cu; recomp_jump(c, t_); return;
        }
    }
L_00ee9160: ;
    s3_instruction(c, 0x00ee9160u, 2u, 0xd123ull, 0x0ull);
    {   /* 00ee9160 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9162u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ee9162 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00ee9164u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00ee9164 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00ee9166u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00ee9166 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00ee9169u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9169 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00ee916cu, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00ee916c MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00ee916fu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee916f SHR ECX,0x2 */
    s3_instruction(c, 0x00ee9172u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9172 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00ee9175u, 3u, 0x3c683ull, 0x0ull);
    {   /* 00ee9175 ADD ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00ee9178u, 3u, 0x3c783ull, 0x0ull);
    {   /* 00ee9178 ADD EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00ee917bu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00ee917b CMP ECX,0x8 */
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
    s3_instruction(c, 0x00ee917eu, 2u, 0xcc72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee914c; }  /* 00ee917e JB 0xee914c */
    s3_instruction(c, 0x00ee9180u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00ee9180 MOVSD.REP */
    s3_instruction(c, 0x00ee9182u, 7u, 0xee92389524ffull, 0x0ull);
    {   /* 00ee9182 JMP dword ptr [EDX*0x4 + 0xee9238] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee9238u));
        switch (t_) {
        case 0xee9248u: goto L_00ee9248;
        case 0xee9250u: goto L_00ee9250;
        case 0xee925cu: goto L_00ee925c;
        case 0xee9270u: goto L_00ee9270;
        default: c->eip = 0xee9182u; recomp_jump(c, t_); return;
        }
    }
L_00ee918c: ;
    s3_instruction(c, 0x00ee918cu, 2u, 0xd123ull, 0x0ull);
    {   /* 00ee918c AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee918eu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ee918e MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00ee9190u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00ee9190 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00ee9192u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00ee9192 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00ee9195u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee9195 SHR ECX,0x2 */
    s3_instruction(c, 0x00ee9198u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9198 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00ee919bu, 3u, 0x2c683ull, 0x0ull);
    {   /* 00ee919b ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00ee919eu, 3u, 0x2c783ull, 0x0ull);
    {   /* 00ee919e ADD EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00ee91a1u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00ee91a1 CMP ECX,0x8 */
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
    s3_instruction(c, 0x00ee91a4u, 2u, 0xa672ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee914c; }  /* 00ee91a4 JB 0xee914c */
    s3_instruction(c, 0x00ee91a6u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00ee91a6 MOVSD.REP */
    s3_instruction(c, 0x00ee91a8u, 7u, 0xee92389524ffull, 0x0ull);
    {   /* 00ee91a8 JMP dword ptr [EDX*0x4 + 0xee9238] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee9238u));
        switch (t_) {
        case 0xee9248u: goto L_00ee9248;
        case 0xee9250u: goto L_00ee9250;
        case 0xee925cu: goto L_00ee925c;
        case 0xee9270u: goto L_00ee9270;
        default: c->eip = 0xee91a8u; recomp_jump(c, t_); return;
        }
    }
L_00ee91b0: ;
    s3_instruction(c, 0x00ee91b0u, 2u, 0xd123ull, 0x0ull);
    {   /* 00ee91b0 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee91b2u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ee91b2 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00ee91b4u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00ee91b4 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00ee91b6u, 1u, 0x46ull, 0x0ull);
    {   /* 00ee91b6 INC ESI */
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
    s3_instruction(c, 0x00ee91b7u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee91b7 SHR ECX,0x2 */
    s3_instruction(c, 0x00ee91bau, 1u, 0x47ull, 0x0ull);
    {   /* 00ee91ba INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee91bbu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00ee91bb CMP ECX,0x8 */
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
    s3_instruction(c, 0x00ee91beu, 2u, 0x8c72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee914c; }  /* 00ee91be JB 0xee914c */
    s3_instruction(c, 0x00ee91c0u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00ee91c0 MOVSD.REP */
    s3_instruction(c, 0x00ee91c2u, 7u, 0xee92389524ffull, 0x0ull);
    {   /* 00ee91c2 JMP dword ptr [EDX*0x4 + 0xee9238] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee9238u));
        switch (t_) {
        case 0xee9248u: goto L_00ee9248;
        case 0xee9250u: goto L_00ee9250;
        case 0xee925cu: goto L_00ee925c;
        case 0xee9270u: goto L_00ee9270;
        default: c->eip = 0xee91c2u; recomp_jump(c, t_); return;
        }
    }
L_00ee91ec: ;
    s3_instruction(c, 0x00ee91ecu, 4u, 0xe48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffe4u));  /* 00ee91ec MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c] */
    s3_instruction(c, 0x00ee91f0u, 4u, 0xe48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00ee91f0 MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX */
L_00ee91f4: ;
    s3_instruction(c, 0x00ee91f4u, 4u, 0xe88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffe8u));  /* 00ee91f4 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18] */
    s3_instruction(c, 0x00ee91f8u, 4u, 0xe88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00ee91f8 MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX */
L_00ee91fc: ;
    s3_instruction(c, 0x00ee91fcu, 4u, 0xec8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffecu));  /* 00ee91fc MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14] */
    s3_instruction(c, 0x00ee9200u, 4u, 0xec8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00ee9200 MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX */
L_00ee9204: ;
    s3_instruction(c, 0x00ee9204u, 4u, 0xf08e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff0u));  /* 00ee9204 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10] */
    s3_instruction(c, 0x00ee9208u, 4u, 0xf08f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00ee9208 MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX */
L_00ee920c: ;
    s3_instruction(c, 0x00ee920cu, 4u, 0xf48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff4u));  /* 00ee920c MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc] */
    s3_instruction(c, 0x00ee9210u, 4u, 0xf48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00ee9210 MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX */
L_00ee9214: ;
    s3_instruction(c, 0x00ee9214u, 4u, 0xf88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff8u));  /* 00ee9214 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8] */
    s3_instruction(c, 0x00ee9218u, 4u, 0xf88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00ee9218 MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX */
L_00ee921c: ;
    s3_instruction(c, 0x00ee921cu, 4u, 0xfc8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffffcu));  /* 00ee921c MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4] */
    s3_instruction(c, 0x00ee9220u, 4u, 0xfc8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00ee9220 MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX */
    s3_instruction(c, 0x00ee9224u, 7u, 0x8d048dull, 0x0ull);
    c->r[0] = c->r[1] * 4u;  /* 00ee9224 LEA EAX,dword ptr [ECX*0x4] */
    s3_instruction(c, 0x00ee922bu, 2u, 0xf003ull, 0x0ull);
    {   /* 00ee922b ADD ESI,EAX */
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
    s3_instruction(c, 0x00ee922du, 2u, 0xf803ull, 0x0ull);
    {   /* 00ee922d ADD EDI,EAX */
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
L_00ee922f: ;
    s3_instruction(c, 0x00ee922fu, 7u, 0xee92389524ffull, 0x0ull);
    {   /* 00ee922f JMP dword ptr [EDX*0x4 + 0xee9238] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee9238u));
        switch (t_) {
        case 0xee9248u: goto L_00ee9248;
        case 0xee9250u: goto L_00ee9250;
        case 0xee925cu: goto L_00ee925c;
        case 0xee9270u: goto L_00ee9270;
        default: c->eip = 0xee922fu; recomp_jump(c, t_); return;
        }
    }
L_00ee9248: ;
    s3_instruction(c, 0x00ee9248u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee9248 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee924bu, 1u, 0x5eull, 0x0ull);
    {   /* 00ee924b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee924cu, 1u, 0x5full, 0x0ull);
    {   /* 00ee924c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee924du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee924d LEAVE */
    s3_instruction(c, 0x00ee924eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee924e RET */
L_00ee9250: ;
    s3_instruction(c, 0x00ee9250u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ee9250 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00ee9252u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00ee9252 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00ee9254u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee9254 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9257u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9257 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee9258u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9258 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9259u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee9259 LEAVE */
    s3_instruction(c, 0x00ee925au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee925a RET */
L_00ee925c: ;
    s3_instruction(c, 0x00ee925cu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ee925c MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00ee925eu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00ee925e MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00ee9260u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00ee9260 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00ee9263u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9263 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00ee9266u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee9266 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9269u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9269 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee926au, 1u, 0x5full, 0x0ull);
    {   /* 00ee926a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee926bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee926b LEAVE */
    s3_instruction(c, 0x00ee926cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee926c RET */
L_00ee9270: ;
    s3_instruction(c, 0x00ee9270u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ee9270 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00ee9272u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00ee9272 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00ee9274u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00ee9274 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00ee9277u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9277 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00ee927au, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00ee927a MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00ee927du, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee927d MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00ee9280u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee9280 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9283u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9283 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee9284u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9284 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9285u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee9285 LEAVE */
    s3_instruction(c, 0x00ee9286u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9286 RET */
L_00ee9288: ;
    s3_instruction(c, 0x00ee9288u, 4u, 0xfc31748dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[6] + 0xfffffffcu);  /* 00ee9288 LEA ESI,dword ptr [ECX + ESI*0x1 + -0x4] */
    s3_instruction(c, 0x00ee928cu, 4u, 0xfc397c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[7] + 0xfffffffcu);  /* 00ee928c LEA EDI,dword ptr [ECX + EDI*0x1 + -0x4] */
    s3_instruction(c, 0x00ee9290u, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00ee9290 TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9296u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee92bc; }  /* 00ee9296 JNE 0xee92bc */
    s3_instruction(c, 0x00ee9298u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee9298 SHR ECX,0x2 */
    s3_instruction(c, 0x00ee929bu, 3u, 0x3e283ull, 0x0ull);
    {   /* 00ee929b AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee929eu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00ee929e CMP ECX,0x8 */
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
    s3_instruction(c, 0x00ee92a1u, 2u, 0xd72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00ee92b0; }  /* 00ee92a1 JB 0xee92b0 */
    s3_instruction(c, 0x00ee92a3u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00ee92a3 STD */
    s3_instruction(c, 0x00ee92a4u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00ee92a4 MOVSD.REP */
    s3_instruction(c, 0x00ee92a6u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00ee92a6 CLD */
    s3_instruction(c, 0x00ee92a7u, 7u, 0xee93d09524ffull, 0x0ull);
    {   /* 00ee92a7 JMP dword ptr [EDX*0x4 + 0xee93d0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee93d0u));
        switch (t_) {
        case 0xee93e0u: goto L_00ee93e0;
        case 0xee93e8u: goto L_00ee93e8;
        case 0xee93f8u: goto L_00ee93f8;
        case 0xee940cu: goto L_00ee940c;
        default: c->eip = 0xee92a7u; recomp_jump(c, t_); return;
        }
    }
L_00ee92b0: ;
    s3_instruction(c, 0x00ee92b0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ee92b0 NEG ECX */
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
    s3_instruction(c, 0x00ee92b2u, 7u, 0xee93808d24ffull, 0x0ull);
    {   /* 00ee92b2 JMP dword ptr [ECX*0x4 + 0xee9380] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xee9380u));
        switch (t_) {
        case 0xee9384u: goto L_00ee9384;
        case 0xee938cu: goto L_00ee938c;
        case 0xee9394u: goto L_00ee9394;
        case 0xee939cu: goto L_00ee939c;
        case 0xee93a4u: goto L_00ee93a4;
        case 0xee93acu: goto L_00ee93ac;
        case 0xee93b4u: goto L_00ee93b4;
        case 0xee93c7u: goto L_00ee93c7;
        default: c->eip = 0xee92b2u; recomp_jump(c, t_); return;
        }
    }
L_00ee92bc: ;
    s3_instruction(c, 0x00ee92bcu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00ee92bc MOV EAX,EDI */
    s3_instruction(c, 0x00ee92beu, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00ee92be MOV EDX,0x3 */
    s3_instruction(c, 0x00ee92c3u, 3u, 0x4f983ull, 0x0ull);
    {   /* 00ee92c3 CMP ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee92c6u, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00ee92d4; }  /* 00ee92c6 JB 0xee92d4 */
    s3_instruction(c, 0x00ee92c8u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00ee92c8 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee92cbu, 2u, 0xc82bull, 0x0ull);
    {   /* 00ee92cb SUB ECX,EAX */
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
    s3_instruction(c, 0x00ee92cdu, 7u, 0xee92d88524ffull, 0x0ull);
    {   /* 00ee92cd JMP dword ptr [EAX*0x4 + 0xee92d8] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xee92d8u));
        switch (t_) {
        case 0xee92e8u: goto L_00ee92e8;
        case 0xee9308u: goto L_00ee9308;
        case 0xee9330u: goto L_00ee9330;
        default: c->eip = 0xee92cdu; recomp_jump(c, t_); return;
        }
    }
L_00ee92d4: ;
    s3_instruction(c, 0x00ee92d4u, 7u, 0xee93d08d24ffull, 0x0ull);
    {   /* 00ee92d4 JMP dword ptr [ECX*0x4 + 0xee93d0] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xee93d0u));
        switch (t_) {
        case 0xee93e0u: goto L_00ee93e0;
        case 0xee93e8u: goto L_00ee93e8;
        case 0xee93f8u: goto L_00ee93f8;
        case 0xee940cu: goto L_00ee940c;
        default: c->eip = 0xee92d4u; recomp_jump(c, t_); return;
        }
    }
L_00ee92e8: ;
    s3_instruction(c, 0x00ee92e8u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00ee92e8 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00ee92ebu, 2u, 0xd123ull, 0x0ull);
    {   /* 00ee92eb AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee92edu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee92ed MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00ee92f0u, 1u, 0x4eull, 0x0ull);
    {   /* 00ee92f0 DEC ESI */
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
    s3_instruction(c, 0x00ee92f1u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee92f1 SHR ECX,0x2 */
    s3_instruction(c, 0x00ee92f4u, 1u, 0x4full, 0x0ull);
    {   /* 00ee92f4 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee92f5u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00ee92f5 CMP ECX,0x8 */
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
    s3_instruction(c, 0x00ee92f8u, 2u, 0xb672ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee92b0; }  /* 00ee92f8 JB 0xee92b0 */
    s3_instruction(c, 0x00ee92fau, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00ee92fa STD */
    s3_instruction(c, 0x00ee92fbu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00ee92fb MOVSD.REP */
    s3_instruction(c, 0x00ee92fdu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00ee92fd CLD */
    s3_instruction(c, 0x00ee92feu, 7u, 0xee93d09524ffull, 0x0ull);
    {   /* 00ee92fe JMP dword ptr [EDX*0x4 + 0xee93d0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee93d0u));
        switch (t_) {
        case 0xee93e0u: goto L_00ee93e0;
        case 0xee93e8u: goto L_00ee93e8;
        case 0xee93f8u: goto L_00ee93f8;
        case 0xee940cu: goto L_00ee940c;
        default: c->eip = 0xee92feu; recomp_jump(c, t_); return;
        }
    }
L_00ee9308: ;
    s3_instruction(c, 0x00ee9308u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00ee9308 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00ee930bu, 2u, 0xd123ull, 0x0ull);
    {   /* 00ee930b AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee930du, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee930d MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00ee9310u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00ee9310 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00ee9313u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee9313 SHR ECX,0x2 */
    s3_instruction(c, 0x00ee9316u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9316 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00ee9319u, 3u, 0x2ee83ull, 0x0ull);
    {   /* 00ee9319 SUB ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00ee931cu, 3u, 0x2ef83ull, 0x0ull);
    {   /* 00ee931c SUB EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00ee931fu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00ee931f CMP ECX,0x8 */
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
    s3_instruction(c, 0x00ee9322u, 2u, 0x8c72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee92b0; }  /* 00ee9322 JB 0xee92b0 */
    s3_instruction(c, 0x00ee9324u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00ee9324 STD */
    s3_instruction(c, 0x00ee9325u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00ee9325 MOVSD.REP */
    s3_instruction(c, 0x00ee9327u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00ee9327 CLD */
    s3_instruction(c, 0x00ee9328u, 7u, 0xee93d09524ffull, 0x0ull);
    {   /* 00ee9328 JMP dword ptr [EDX*0x4 + 0xee93d0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee93d0u));
        switch (t_) {
        case 0xee93e0u: goto L_00ee93e0;
        case 0xee93e8u: goto L_00ee93e8;
        case 0xee93f8u: goto L_00ee93f8;
        case 0xee940cu: goto L_00ee940c;
        default: c->eip = 0xee9328u; recomp_jump(c, t_); return;
        }
    }
L_00ee9330: ;
    s3_instruction(c, 0x00ee9330u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00ee9330 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00ee9333u, 2u, 0xd123ull, 0x0ull);
    {   /* 00ee9333 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9335u, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9335 MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00ee9338u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00ee9338 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00ee933bu, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee933b MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00ee933eu, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00ee933e MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00ee9341u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00ee9341 SHR ECX,0x2 */
    s3_instruction(c, 0x00ee9344u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9344 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00ee9347u, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00ee9347 SUB ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00ee934au, 3u, 0x3ef83ull, 0x0ull);
    {   /* 00ee934a SUB EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00ee934du, 3u, 0x8f983ull, 0x0ull);
    {   /* 00ee934d CMP ECX,0x8 */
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
    s3_instruction(c, 0x00ee9350u, 6u, 0xffffff5a820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee92b0; }  /* 00ee9350 JB 0xee92b0 */
    s3_instruction(c, 0x00ee9356u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00ee9356 STD */
    s3_instruction(c, 0x00ee9357u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00ee9357 MOVSD.REP */
    s3_instruction(c, 0x00ee9359u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00ee9359 CLD */
    s3_instruction(c, 0x00ee935au, 7u, 0xee93d09524ffull, 0x0ull);
    {   /* 00ee935a JMP dword ptr [EDX*0x4 + 0xee93d0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee93d0u));
        switch (t_) {
        case 0xee93e0u: goto L_00ee93e0;
        case 0xee93e8u: goto L_00ee93e8;
        case 0xee93f8u: goto L_00ee93f8;
        case 0xee940cu: goto L_00ee940c;
        default: c->eip = 0xee935au; recomp_jump(c, t_); return;
        }
    }
L_00ee9384: ;
    s3_instruction(c, 0x00ee9384u, 4u, 0x1c8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x1cu));  /* 00ee9384 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c] */
    s3_instruction(c, 0x00ee9388u, 4u, 0x1c8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x1cu), (uint32_t)(c->r[0]));  /* 00ee9388 MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX */
L_00ee938c: ;
    s3_instruction(c, 0x00ee938cu, 4u, 0x188e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x18u));  /* 00ee938c MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18] */
    s3_instruction(c, 0x00ee9390u, 4u, 0x188f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x18u), (uint32_t)(c->r[0]));  /* 00ee9390 MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX */
L_00ee9394: ;
    s3_instruction(c, 0x00ee9394u, 4u, 0x148e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x14u));  /* 00ee9394 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14] */
    s3_instruction(c, 0x00ee9398u, 4u, 0x148f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x14u), (uint32_t)(c->r[0]));  /* 00ee9398 MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX */
L_00ee939c: ;
    s3_instruction(c, 0x00ee939cu, 4u, 0x108e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x10u));  /* 00ee939c MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10] */
    s3_instruction(c, 0x00ee93a0u, 4u, 0x108f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x10u), (uint32_t)(c->r[0]));  /* 00ee93a0 MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX */
L_00ee93a4: ;
    s3_instruction(c, 0x00ee93a4u, 4u, 0xc8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xcu));  /* 00ee93a4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc] */
    s3_instruction(c, 0x00ee93a8u, 4u, 0xc8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xcu), (uint32_t)(c->r[0]));  /* 00ee93a8 MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX */
L_00ee93ac: ;
    s3_instruction(c, 0x00ee93acu, 4u, 0x88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x8u));  /* 00ee93ac MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8] */
    s3_instruction(c, 0x00ee93b0u, 4u, 0x88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x8u), (uint32_t)(c->r[0]));  /* 00ee93b0 MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX */
L_00ee93b4: ;
    s3_instruction(c, 0x00ee93b4u, 4u, 0x48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x4u));  /* 00ee93b4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4] */
    s3_instruction(c, 0x00ee93b8u, 4u, 0x48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x4u), (uint32_t)(c->r[0]));  /* 00ee93b8 MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX */
    s3_instruction(c, 0x00ee93bcu, 7u, 0x8d048dull, 0x0ull);
    c->r[0] = c->r[1] * 4u;  /* 00ee93bc LEA EAX,dword ptr [ECX*0x4] */
    s3_instruction(c, 0x00ee93c3u, 2u, 0xf003ull, 0x0ull);
    {   /* 00ee93c3 ADD ESI,EAX */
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
    s3_instruction(c, 0x00ee93c5u, 2u, 0xf803ull, 0x0ull);
    {   /* 00ee93c5 ADD EDI,EAX */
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
L_00ee93c7: ;
    s3_instruction(c, 0x00ee93c7u, 7u, 0xee93d09524ffull, 0x0ull);
    {   /* 00ee93c7 JMP dword ptr [EDX*0x4 + 0xee93d0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xee93d0u));
        switch (t_) {
        case 0xee93e0u: goto L_00ee93e0;
        case 0xee93e8u: goto L_00ee93e8;
        case 0xee93f8u: goto L_00ee93f8;
        case 0xee940cu: goto L_00ee940c;
        default: c->eip = 0xee93c7u; recomp_jump(c, t_); return;
        }
    }
L_00ee93e0: ;
    s3_instruction(c, 0x00ee93e0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee93e0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee93e3u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee93e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee93e4u, 1u, 0x5full, 0x0ull);
    {   /* 00ee93e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee93e5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee93e5 LEAVE */
    s3_instruction(c, 0x00ee93e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee93e6 RET */
L_00ee93e8: ;
    s3_instruction(c, 0x00ee93e8u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00ee93e8 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00ee93ebu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee93eb MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00ee93eeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee93ee MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee93f1u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee93f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee93f2u, 1u, 0x5full, 0x0ull);
    {   /* 00ee93f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee93f3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee93f3 LEAVE */
    s3_instruction(c, 0x00ee93f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee93f4 RET */
L_00ee93f8: ;
    s3_instruction(c, 0x00ee93f8u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00ee93f8 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00ee93fbu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee93fb MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00ee93feu, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00ee93fe MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00ee9401u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9401 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00ee9404u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee9404 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9407u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9407 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee9408u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9408 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9409u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee9409 LEAVE */
    s3_instruction(c, 0x00ee940au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee940a RET */
L_00ee940c: ;
    s3_instruction(c, 0x00ee940cu, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00ee940c MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00ee940fu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee940f MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00ee9412u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00ee9412 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00ee9415u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee9415 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00ee9418u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00ee9418 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00ee941bu, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ee941b MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00ee941eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee941e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9421u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9421 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee9422u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9422 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9423u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee9423 LEAVE */
    s3_instruction(c, 0x00ee9424u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9424 RET */
}
void fn_00ee9430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee9430u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ee9430 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee9434u, 6u, 0x3c1f7ull, 0x0ull);
    {   /* 00ee9434 TEST ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee943au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9450; }  /* 00ee943a JE 0xee9450 */
L_00ee943c: ;
    s3_instruction(c, 0x00ee943cu, 2u, 0x18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 00ee943c MOV AL,byte ptr [ECX] */
    s3_instruction(c, 0x00ee943eu, 1u, 0x41ull, 0x0ull);
    {   /* 00ee943e INC ECX */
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
    s3_instruction(c, 0x00ee943fu, 2u, 0xc084ull, 0x0ull);
    {   /* 00ee943f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9441u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9483; }  /* 00ee9441 JE 0xee9483 */
    s3_instruction(c, 0x00ee9443u, 6u, 0x3c1f7ull, 0x0ull);
    {   /* 00ee9443 TEST ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9449u, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee943c; }  /* 00ee9449 JNE 0xee943c */
    s3_instruction(c, 0x00ee944bu, 5u, 0x5ull, 0x0ull);
    {   /* 00ee944b ADD EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
L_00ee9450: ;
    s3_instruction(c, 0x00ee9450u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00ee9450 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00ee9452u, 5u, 0x7efefeffbaull, 0x0ull);
    c->r[2] = 0x7efefeffu;  /* 00ee9452 MOV EDX,0x7efefeff */
    s3_instruction(c, 0x00ee9457u, 2u, 0xd003ull, 0x0ull);
    {   /* 00ee9457 ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00ee9459u, 3u, 0xfff083ull, 0x0ull);
    {   /* 00ee9459 XOR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] ^ 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee945cu, 2u, 0xc233ull, 0x0ull);
    {   /* 00ee945c XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee945eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ee945e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ee9461u, 5u, 0x81010100a9ull, 0x0ull);
    {   /* 00ee9461 TEST EAX,0x81010100 */
        uint32_t r_ = (c->r[0] & 0x81010100u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9466u, 2u, 0xe874ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee9450; }  /* 00ee9466 JE 0xee9450 */
    s3_instruction(c, 0x00ee9468u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00ee9468 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00ee946bu, 2u, 0xc084ull, 0x0ull);
    {   /* 00ee946b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee946du, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee94a1; }  /* 00ee946d JE 0xee94a1 */
    s3_instruction(c, 0x00ee946fu, 2u, 0xe484ull, 0x0ull);
    {   /* 00ee946f TEST AH,AH */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & (uint8_t)(c->r[0] >> 8)) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9471u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9497; }  /* 00ee9471 JE 0xee9497 */
    s3_instruction(c, 0x00ee9473u, 5u, 0xff0000a9ull, 0x0ull);
    {   /* 00ee9473 TEST EAX,0xff0000 */
        uint32_t r_ = (c->r[0] & 0xff0000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9478u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee948d; }  /* 00ee9478 JE 0xee948d */
    s3_instruction(c, 0x00ee947au, 5u, 0xff000000a9ull, 0x0ull);
    {   /* 00ee947a TEST EAX,0xff000000 */
        uint32_t r_ = (c->r[0] & 0xff000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee947fu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9483; }  /* 00ee947f JE 0xee9483 */
    s3_instruction(c, 0x00ee9481u, 2u, 0xcdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee9450;  /* 00ee9481 JMP 0xee9450 */
L_00ee9483: ;
    s3_instruction(c, 0x00ee9483u, 3u, 0xff418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xffffffffu);  /* 00ee9483 LEA EAX,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00ee9486u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ee9486 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee948au, 2u, 0xc12bull, 0x0ull);
    {   /* 00ee948a SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00ee948cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee948c RET */
L_00ee948d: ;
    s3_instruction(c, 0x00ee948du, 3u, 0xfe418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffeu);  /* 00ee948d LEA EAX,dword ptr [ECX + -0x2] */
    s3_instruction(c, 0x00ee9490u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ee9490 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee9494u, 2u, 0xc12bull, 0x0ull);
    {   /* 00ee9494 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00ee9496u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9496 RET */
L_00ee9497: ;
    s3_instruction(c, 0x00ee9497u, 3u, 0xfd418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffdu);  /* 00ee9497 LEA EAX,dword ptr [ECX + -0x3] */
    s3_instruction(c, 0x00ee949au, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ee949a MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee949eu, 2u, 0xc12bull, 0x0ull);
    {   /* 00ee949e SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00ee94a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee94a0 RET */
L_00ee94a1: ;
    s3_instruction(c, 0x00ee94a1u, 3u, 0xfc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffcu);  /* 00ee94a1 LEA EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00ee94a4u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ee94a4 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee94a8u, 2u, 0xc12bull, 0x0ull);
    {   /* 00ee94a8 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00ee94aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee94aa RET */
}
void fn_00ee94b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee94b4u, 5u, 0xef00d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef00d0u);  /* 00ee94b4 MOV EAX,dword ptr [0xef00d0] */
    s3_instruction(c, 0x00ee94b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee94b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee94bbu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee94cc; }  /* 00ee94bb JE 0xee94cc */
    s3_instruction(c, 0x00ee94bdu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00ee94bd PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee94c1u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00ee94c1 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xee94c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee94c3u);
    s3_instruction(c, 0x00ee94c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee94c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee94c5u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee94c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee94c6u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee94cc; }  /* 00ee94c6 JE 0xee94cc */
    s3_instruction(c, 0x00ee94c8u, 2u, 0x16aull, 0x0ull);
    {   /* 00ee94c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee94cau, 1u, 0x58ull, 0x0ull);
    {   /* 00ee94ca POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00ee94cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee94cb RET */
L_00ee94cc: ;
    s3_instruction(c, 0x00ee94ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee94cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee94ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee94ce RET */
}
void fn_00ee94cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee94cfu, 5u, 0x14068ull, 0x0ull);
    {   /* 00ee94cf PUSH 0x140 */
        uint32_t v_ = 0x140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee94d4u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee94d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee94d6u, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee94d6 PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee94dcu, 6u, 0xeed04c15ffull, 0x0ull);
    {   /* 00ee94dc CALL dword ptr [0xeed04c] */
        uint32_t t_ = rd32(0xeed04cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee94e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee94e2u);
    s3_instruction(c, 0x00ee94e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee94e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee94e4u, 5u, 0xef14d8a3ull, 0x0ull);
    wr32(0xef14d8u, (uint32_t)(c->r[0]));  /* 00ee94e4 MOV dword ptr [0xef14d8],EAX */
    s3_instruction(c, 0x00ee94e9u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee94ec; }  /* 00ee94e9 JNE 0xee94ec */
    s3_instruction(c, 0x00ee94ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee94eb RET */
L_00ee94ec: ;
    s3_instruction(c, 0x00ee94ecu, 7u, 0xef14d02583ull, 0x0ull);
    {   /* 00ee94ec AND dword ptr [0xef14d0],0x0 */
        uint32_t ad_ = 0xef14d0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee94f3u, 7u, 0xef14d42583ull, 0x0ull);
    {   /* 00ee94f3 AND dword ptr [0xef14d4],0x0 */
        uint32_t ad_ = 0xef14d4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee94fau, 2u, 0x16aull, 0x0ull);
    {   /* 00ee94fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee94fcu, 5u, 0xef14cca3ull, 0x0ull);
    wr32(0xef14ccu, (uint32_t)(c->r[0]));  /* 00ee94fc MOV dword ptr [0xef14cc],EAX */
    s3_instruction(c, 0x00ee9501u, 10u, 0x1000ef14c405c7ull, 0x0ull);
    wr32(0xef14c4u, (uint32_t)(0x10u));  /* 00ee9501 MOV dword ptr [0xef14c4],0x10 */
    s3_instruction(c, 0x00ee950bu, 1u, 0x58ull, 0x0ull);
    {   /* 00ee950b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00ee950cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee950c RET */
}
void fn_00ee950d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee950du, 5u, 0xef14d4a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d4u);  /* 00ee950d MOV EAX,dword ptr [0xef14d4] */
    s3_instruction(c, 0x00ee9512u, 3u, 0x800c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0] * 4u);  /* 00ee9512 LEA ECX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00ee9515u, 5u, 0xef14d8a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d8u);  /* 00ee9515 MOV EAX,dword ptr [0xef14d8] */
    s3_instruction(c, 0x00ee951au, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00ee951a LEA ECX,dword ptr [EAX + ECX*0x4] */
L_00ee951d: ;
    s3_instruction(c, 0x00ee951du, 2u, 0xc13bull, 0x0ull);
    {   /* 00ee951d CMP EAX,ECX */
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
    s3_instruction(c, 0x00ee951fu, 2u, 0x1473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee9535; }  /* 00ee951f JAE 0xee9535 */
    s3_instruction(c, 0x00ee9521u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00ee9521 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ee9525u, 3u, 0xc502bull, 0x0ull);
    {   /* 00ee9525 SUB EDX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xcu));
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
    s3_instruction(c, 0x00ee9528u, 6u, 0x100000fa81ull, 0x0ull);
    {   /* 00ee9528 CMP EDX,0x100000 */
        uint32_t a_ = c->r[2], b_ = 0x100000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee952eu, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00ee9537; }  /* 00ee952e JB 0xee9537 */
    s3_instruction(c, 0x00ee9530u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00ee9530 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00ee9533u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee951d;  /* 00ee9533 JMP 0xee951d */
L_00ee9535: ;
    s3_instruction(c, 0x00ee9535u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee9535 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9537: ;
    s3_instruction(c, 0x00ee9537u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9537 RET */
}
void fn_00ee9538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee9538u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee9538 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9539u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee9539 MOV EBP,ESP */
    s3_instruction(c, 0x00ee953bu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00ee953b SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00ee953eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00ee953e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee9541u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ee9541 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9544u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee9544 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9545u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee9545 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9546u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 00ee9546 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00ee9549u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00ee9549 MOV ESI,EDX */
    s3_instruction(c, 0x00ee954bu, 3u, 0xc712bull, 0x0ull);
    {   /* 00ee954b SUB ESI,dword ptr [ECX + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0xcu));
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
    s3_instruction(c, 0x00ee954eu, 3u, 0xfc5a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0xfffffffcu));  /* 00ee954e MOV EBX,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x00ee9551u, 3u, 0xfcc283ull, 0x0ull);
    {   /* 00ee9551 ADD EDX,-0x4 */
        uint32_t a_ = c->r[2], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00ee9554u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee9554 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9555u, 3u, 0xfeec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0xfu);  /* 00ee9555 SHR ESI,0xf */
    s3_instruction(c, 0x00ee9558u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00ee9558 MOV ECX,ESI */
    s3_instruction(c, 0x00ee955au, 3u, 0xfc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xfffffffcu));  /* 00ee955a MOV EDI,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x00ee955du, 6u, 0x204c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x204u);  /* 00ee955d IMUL ECX,ECX,0x204 */
    s3_instruction(c, 0x00ee9563u, 1u, 0x4bull, 0x0ull);
    {   /* 00ee9563 DEC EBX */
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
    s3_instruction(c, 0x00ee9564u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00ee9564 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00ee9567u, 7u, 0x144018c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] + 0x144u);  /* 00ee9567 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x144] */
    s3_instruction(c, 0x00ee956eu, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 00ee956e MOV dword ptr [EBP + -0xc],EBX */
    s3_instruction(c, 0x00ee9571u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00ee9571 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00ee9574u, 3u, 0x130c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[2]));  /* 00ee9574 MOV ECX,dword ptr [EBX + EDX*0x1] */
    s3_instruction(c, 0x00ee9577u, 3u, 0x1c1f6ull, 0x0ull);
    {   /* 00ee9577 TEST CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee957au, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00ee957a MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00ee957du, 2u, 0x7f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee95fe; }  /* 00ee957d JNE 0xee95fe */
    s3_instruction(c, 0x00ee957fu, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 00ee957f SAR ECX,0x4 */
    s3_instruction(c, 0x00ee9582u, 2u, 0x3f6aull, 0x0ull);
    {   /* 00ee9582 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9584u, 1u, 0x49ull, 0x0ull);
    {   /* 00ee9584 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9585u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9585 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9586u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00ee9586 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00ee9589u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00ee9589 CMP ECX,EDI */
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
    s3_instruction(c, 0x00ee958bu, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00ee9590; }  /* 00ee958b JBE 0xee9590 */
    s3_instruction(c, 0x00ee958du, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00ee958d MOV dword ptr [EBP + 0xc],EDI */
L_00ee9590: ;
    s3_instruction(c, 0x00ee9590u, 4u, 0x4134c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[2] + 0x4u));  /* 00ee9590 MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee9594u, 4u, 0x8134c3bull, 0x0ull);
    {   /* 00ee9594 CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + c->r[2] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9598u, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee95e2; }  /* 00ee9598 JNE 0xee95e2 */
    s3_instruction(c, 0x00ee959au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ee959a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee959du, 3u, 0x20f983ull, 0x0ull);
    {   /* 00ee959d CMP ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee95a0u, 2u, 0x1c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee95be; }  /* 00ee95a0 JAE 0xee95be */
    s3_instruction(c, 0x00ee95a2u, 5u, 0x80000000bfull, 0x0ull);
    c->r[7] = 0x80000000u;  /* 00ee95a2 MOV EDI,0x80000000 */
    s3_instruction(c, 0x00ee95a7u, 2u, 0xefd3ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 00ee95a7 SHR EDI,CL */
    s3_instruction(c, 0x00ee95a9u, 4u, 0x4014c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] + 0x4u);  /* 00ee95a9 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee95adu, 2u, 0xd7f7ull, 0x0ull);
    c->r[7] = ~c->r[7];  /* 00ee95ad NOT EDI */
    s3_instruction(c, 0x00ee95afu, 4u, 0x44b07c21ull, 0x0ull);
    {   /* 00ee95af AND dword ptr [EAX + ESI*0x4 + 0x44],EDI */
        uint32_t ad_ = (c->r[0] + c->r[6] * 4u + 0x44u);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee95b3u, 2u, 0x9feull, 0x0ull);
    {   /* 00ee95b3 DEC byte ptr [ECX] */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee95b5u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee95e2; }  /* 00ee95b5 JNE 0xee95e2 */
    s3_instruction(c, 0x00ee95b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ee95b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee95bau, 2u, 0x3921ull, 0x0ull);
    {   /* 00ee95ba AND dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee95bcu, 2u, 0x24ebull, 0x0ull);
    goto L_00ee95e2;  /* 00ee95bc JMP 0xee95e2 */
L_00ee95be: ;
    s3_instruction(c, 0x00ee95beu, 3u, 0xe0c183ull, 0x0ull);
    {   /* 00ee95be ADD ECX,-0x20 */
        uint32_t a_ = c->r[1], b_ = 0xffffffe0u;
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
    s3_instruction(c, 0x00ee95c1u, 5u, 0x80000000bfull, 0x0ull);
    c->r[7] = 0x80000000u;  /* 00ee95c1 MOV EDI,0x80000000 */
    s3_instruction(c, 0x00ee95c6u, 2u, 0xefd3ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 00ee95c6 SHR EDI,CL */
    s3_instruction(c, 0x00ee95c8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ee95c8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee95cbu, 4u, 0x4014c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] + 0x4u);  /* 00ee95cb LEA ECX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee95cfu, 2u, 0xd7f7ull, 0x0ull);
    c->r[7] = ~c->r[7];  /* 00ee95cf NOT EDI */
    s3_instruction(c, 0x00ee95d1u, 7u, 0xc4b0bc21ull, 0x0ull);
    {   /* 00ee95d1 AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI */
        uint32_t ad_ = (c->r[0] + c->r[6] * 4u + 0xc4u);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee95d8u, 2u, 0x9feull, 0x0ull);
    {   /* 00ee95d8 DEC byte ptr [ECX] */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee95dau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee95e2; }  /* 00ee95da JNE 0xee95e2 */
    s3_instruction(c, 0x00ee95dcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ee95dc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee95dfu, 3u, 0x47921ull, 0x0ull);
    {   /* 00ee95df AND dword ptr [ECX + 0x4],EDI */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee95e2: ;
    s3_instruction(c, 0x00ee95e2u, 4u, 0x8134c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[2] + 0x8u));  /* 00ee95e2 MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8] */
    s3_instruction(c, 0x00ee95e6u, 4u, 0x4137c8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + c->r[2] + 0x4u));  /* 00ee95e6 MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee95eau, 3u, 0x47989ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[7]));  /* 00ee95ea MOV dword ptr [ECX + 0x4],EDI */
    s3_instruction(c, 0x00ee95edu, 4u, 0x4134c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[2] + 0x4u));  /* 00ee95ed MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee95f1u, 4u, 0x8137c8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + c->r[2] + 0x8u));  /* 00ee95f1 MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8] */
    s3_instruction(c, 0x00ee95f5u, 3u, 0xf85d03ull, 0x0ull);
    {   /* 00ee95f5 ADD EBX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x00ee95f8u, 3u, 0x87989ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[7]));  /* 00ee95f8 MOV dword ptr [ECX + 0x8],EDI */
    s3_instruction(c, 0x00ee95fbu, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 00ee95fb MOV dword ptr [EBP + -0xc],EBX */
L_00ee95fe: ;
    s3_instruction(c, 0x00ee95feu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00ee95fe MOV EDI,EBX */
    s3_instruction(c, 0x00ee9600u, 3u, 0x4ffc1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x4u);  /* 00ee9600 SAR EDI,0x4 */
    s3_instruction(c, 0x00ee9603u, 1u, 0x4full, 0x0ull);
    {   /* 00ee9603 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9604u, 3u, 0x3fff83ull, 0x0ull);
    {   /* 00ee9604 CMP EDI,0x3f */
        uint32_t a_ = c->r[7], b_ = 0x3fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9607u, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00ee960c; }  /* 00ee9607 JBE 0xee960c */
    s3_instruction(c, 0x00ee9609u, 2u, 0x3f6aull, 0x0ull);
    {   /* 00ee9609 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee960bu, 1u, 0x5full, 0x0ull);
    {   /* 00ee960b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00ee960c: ;
    s3_instruction(c, 0x00ee960cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee960c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee960fu, 3u, 0x1e183ull, 0x0ull);
    {   /* 00ee960f AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9612u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00ee9612 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00ee9615u, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee96bb; }  /* 00ee9615 JNE 0xee96bb */
    s3_instruction(c, 0x00ee961bu, 3u, 0xfc552bull, 0x0ull);
    {   /* 00ee961b SUB EDX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00ee961eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee961e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee9621u, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 00ee9621 SAR ECX,0x4 */
    s3_instruction(c, 0x00ee9624u, 2u, 0x3f6aull, 0x0ull);
    {   /* 00ee9624 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9626u, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 00ee9626 MOV dword ptr [EBP + -0x8],EDX */
    s3_instruction(c, 0x00ee9629u, 1u, 0x49ull, 0x0ull);
    {   /* 00ee9629 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee962au, 1u, 0x5aull, 0x0ull);
    {   /* 00ee962a POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00ee962bu, 2u, 0xca3bull, 0x0ull);
    {   /* 00ee962b CMP ECX,EDX */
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
    s3_instruction(c, 0x00ee962du, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00ee962d MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00ee9630u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00ee9637; }  /* 00ee9630 JBE 0xee9637 */
    s3_instruction(c, 0x00ee9632u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 00ee9632 MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x00ee9635u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00ee9635 MOV ECX,EDX */
L_00ee9637: ;
    s3_instruction(c, 0x00ee9637u, 3u, 0xfc5d03ull, 0x0ull);
    {   /* 00ee9637 ADD EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00ee963au, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00ee963a MOV EDI,EBX */
    s3_instruction(c, 0x00ee963cu, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 00ee963c MOV dword ptr [EBP + -0xc],EBX */
    s3_instruction(c, 0x00ee963fu, 3u, 0x4ffc1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x4u);  /* 00ee963f SAR EDI,0x4 */
    s3_instruction(c, 0x00ee9642u, 1u, 0x4full, 0x0ull);
    {   /* 00ee9642 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9643u, 2u, 0xfa3bull, 0x0ull);
    {   /* 00ee9643 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9645u, 2u, 0x276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00ee9649; }  /* 00ee9645 JBE 0xee9649 */
    s3_instruction(c, 0x00ee9647u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00ee9647 MOV EDI,EDX */
L_00ee9649: ;
    s3_instruction(c, 0x00ee9649u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00ee9649 CMP ECX,EDI */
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
    s3_instruction(c, 0x00ee964bu, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee96b8; }  /* 00ee964b JE 0xee96b8 */
    s3_instruction(c, 0x00ee964du, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00ee964d MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00ee9650u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00ee9650 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00ee9653u, 3u, 0x8513bull, 0x0ull);
    {   /* 00ee9653 CMP EDX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9656u, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee96a0; }  /* 00ee9656 JNE 0xee96a0 */
    s3_instruction(c, 0x00ee9658u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ee9658 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee965bu, 3u, 0x20f983ull, 0x0ull);
    {   /* 00ee965b CMP ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee965eu, 2u, 0x1c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee967c; }  /* 00ee965e JAE 0xee967c */
    s3_instruction(c, 0x00ee9660u, 5u, 0x80000000baull, 0x0ull);
    c->r[2] = 0x80000000u;  /* 00ee9660 MOV EDX,0x80000000 */
    s3_instruction(c, 0x00ee9665u, 2u, 0xead3ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9665 SHR EDX,CL */
    s3_instruction(c, 0x00ee9667u, 4u, 0x4014c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] + 0x4u);  /* 00ee9667 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee966bu, 2u, 0xd2f7ull, 0x0ull);
    c->r[2] = ~c->r[2];  /* 00ee966b NOT EDX */
    s3_instruction(c, 0x00ee966du, 4u, 0x44b05421ull, 0x0ull);
    {   /* 00ee966d AND dword ptr [EAX + ESI*0x4 + 0x44],EDX */
        uint32_t ad_ = (c->r[0] + c->r[6] * 4u + 0x44u);
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9671u, 2u, 0x9feull, 0x0ull);
    {   /* 00ee9671 DEC byte ptr [ECX] */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9673u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee96a0; }  /* 00ee9673 JNE 0xee96a0 */
    s3_instruction(c, 0x00ee9675u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ee9675 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9678u, 2u, 0x1121ull, 0x0ull);
    {   /* 00ee9678 AND dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee967au, 2u, 0x24ebull, 0x0ull);
    goto L_00ee96a0;  /* 00ee967a JMP 0xee96a0 */
L_00ee967c: ;
    s3_instruction(c, 0x00ee967cu, 3u, 0xe0c183ull, 0x0ull);
    {   /* 00ee967c ADD ECX,-0x20 */
        uint32_t a_ = c->r[1], b_ = 0xffffffe0u;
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
    s3_instruction(c, 0x00ee967fu, 5u, 0x80000000baull, 0x0ull);
    c->r[2] = 0x80000000u;  /* 00ee967f MOV EDX,0x80000000 */
    s3_instruction(c, 0x00ee9684u, 2u, 0xead3ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9684 SHR EDX,CL */
    s3_instruction(c, 0x00ee9686u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ee9686 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ee9689u, 4u, 0x4014c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] + 0x4u);  /* 00ee9689 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee968du, 2u, 0xd2f7ull, 0x0ull);
    c->r[2] = ~c->r[2];  /* 00ee968d NOT EDX */
    s3_instruction(c, 0x00ee968fu, 7u, 0xc4b09421ull, 0x0ull);
    {   /* 00ee968f AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX */
        uint32_t ad_ = (c->r[0] + c->r[6] * 4u + 0xc4u);
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9696u, 2u, 0x9feull, 0x0ull);
    {   /* 00ee9696 DEC byte ptr [ECX] */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9698u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee96a0; }  /* 00ee9698 JNE 0xee96a0 */
    s3_instruction(c, 0x00ee969au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ee969a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee969du, 3u, 0x45121ull, 0x0ull);
    {   /* 00ee969d AND dword ptr [ECX + 0x4],EDX */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee96a0: ;
    s3_instruction(c, 0x00ee96a0u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00ee96a0 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00ee96a3u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 00ee96a3 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00ee96a6u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00ee96a6 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00ee96a9u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 00ee96a9 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x00ee96acu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00ee96ac MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00ee96afu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00ee96af MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00ee96b2u, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 00ee96b2 MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00ee96b5u, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 00ee96b5 MOV dword ptr [EDX + 0x8],ECX */
L_00ee96b8: ;
    s3_instruction(c, 0x00ee96b8u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 00ee96b8 MOV EDX,dword ptr [EBP + -0x8] */
L_00ee96bb: ;
    s3_instruction(c, 0x00ee96bbu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00ee96bb CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00ee96bfu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee96ca; }  /* 00ee96bf JNE 0xee96ca */
    s3_instruction(c, 0x00ee96c1u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00ee96c1 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00ee96c4u, 6u, 0x89840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9753; }  /* 00ee96c4 JE 0xee9753 */
L_00ee96ca: ;
    s3_instruction(c, 0x00ee96cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ee96ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ee96cdu, 3u, 0xf90c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[7] * 8u);  /* 00ee96cd LEA ECX,dword ptr [ECX + EDI*0x8] */
    s3_instruction(c, 0x00ee96d0u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00ee96d0 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00ee96d3u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 00ee96d3 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x00ee96d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ee96d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ee96d9u, 3u, 0xf90c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[7] * 8u);  /* 00ee96d9 LEA ECX,dword ptr [ECX + EDI*0x8] */
    s3_instruction(c, 0x00ee96dcu, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 00ee96dc MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x00ee96dfu, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 00ee96df MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x00ee96e2u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 00ee96e2 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ee96e5u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 00ee96e5 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x00ee96e8u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 00ee96e8 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ee96ebu, 3u, 0x84a3bull, 0x0ull);
    {   /* 00ee96eb CMP ECX,dword ptr [EDX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee96eeu, 2u, 0x6375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9753; }  /* 00ee96ee JNE 0xee9753 */
    s3_instruction(c, 0x00ee96f0u, 4u, 0x4074c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] + 0x4u))) & 0xffu);  /* 00ee96f0 MOV CL,byte ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee96f4u, 3u, 0x20ff83ull, 0x0ull);
    {   /* 00ee96f4 CMP EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee96f7u, 3u, 0xf4d88ull, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)((uint8_t)c->r[1]));  /* 00ee96f7 MOV byte ptr [EBP + 0xf],CL */
    s3_instruction(c, 0x00ee96fau, 2u, 0xc1feull, 0x0ull);
    {   /* 00ee96fa INC CL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee96fcu, 4u, 0x4074c88ull, 0x0ull);
    wr8((c->r[7] + c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 00ee96fc MOV byte ptr [EDI + EAX*0x1 + 0x4],CL */
    s3_instruction(c, 0x00ee9700u, 2u, 0x2573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee9727; }  /* 00ee9700 JAE 0xee9727 */
    s3_instruction(c, 0x00ee9702u, 4u, 0xf7d80ull, 0x0ull);
    {   /* 00ee9702 CMP byte ptr [EBP + 0xf],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfu);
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
    s3_instruction(c, 0x00ee9706u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9716; }  /* 00ee9706 JNE 0xee9716 */
    s3_instruction(c, 0x00ee9708u, 5u, 0x80000000bbull, 0x0ull);
    c->r[3] = 0x80000000u;  /* 00ee9708 MOV EBX,0x80000000 */
    s3_instruction(c, 0x00ee970du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00ee970d MOV ECX,EDI */
    s3_instruction(c, 0x00ee970fu, 2u, 0xebd3ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00ee970f SHR EBX,CL */
    s3_instruction(c, 0x00ee9711u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ee9711 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9714u, 2u, 0x1909ull, 0x0ull);
    {   /* 00ee9714 OR dword ptr [ECX],EBX */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) | c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9716: ;
    s3_instruction(c, 0x00ee9716u, 5u, 0x80000000bbull, 0x0ull);
    c->r[3] = 0x80000000u;  /* 00ee9716 MOV EBX,0x80000000 */
    s3_instruction(c, 0x00ee971bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00ee971b MOV ECX,EDI */
    s3_instruction(c, 0x00ee971du, 2u, 0xebd3ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00ee971d SHR EBX,CL */
    s3_instruction(c, 0x00ee971fu, 4u, 0x44b0448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u + 0x44u);  /* 00ee971f LEA EAX,dword ptr [EAX + ESI*0x4 + 0x44] */
    s3_instruction(c, 0x00ee9723u, 2u, 0x1809ull, 0x0ull);
    {   /* 00ee9723 OR dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9725u, 2u, 0x29ebull, 0x0ull);
    goto L_00ee9750;  /* 00ee9725 JMP 0xee9750 */
L_00ee9727: ;
    s3_instruction(c, 0x00ee9727u, 4u, 0xf7d80ull, 0x0ull);
    {   /* 00ee9727 CMP byte ptr [EBP + 0xf],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfu);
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
    s3_instruction(c, 0x00ee972bu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee973d; }  /* 00ee972b JNE 0xee973d */
    s3_instruction(c, 0x00ee972du, 3u, 0xe04f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xffffffe0u);  /* 00ee972d LEA ECX,dword ptr [EDI + -0x20] */
    s3_instruction(c, 0x00ee9730u, 5u, 0x80000000bbull, 0x0ull);
    c->r[3] = 0x80000000u;  /* 00ee9730 MOV EBX,0x80000000 */
    s3_instruction(c, 0x00ee9735u, 2u, 0xebd3ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9735 SHR EBX,CL */
    s3_instruction(c, 0x00ee9737u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ee9737 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee973au, 3u, 0x45909ull, 0x0ull);
    {   /* 00ee973a OR dword ptr [ECX + 0x4],EBX */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t r_ = (rd32(ad_) | c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee973d: ;
    s3_instruction(c, 0x00ee973du, 3u, 0xe04f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xffffffe0u);  /* 00ee973d LEA ECX,dword ptr [EDI + -0x20] */
    s3_instruction(c, 0x00ee9740u, 5u, 0x80000000bfull, 0x0ull);
    c->r[7] = 0x80000000u;  /* 00ee9740 MOV EDI,0x80000000 */
    s3_instruction(c, 0x00ee9745u, 2u, 0xefd3ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9745 SHR EDI,CL */
    s3_instruction(c, 0x00ee9747u, 7u, 0xc4b0848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u + 0xc4u);  /* 00ee9747 LEA EAX,dword ptr [EAX + ESI*0x4 + 0xc4] */
    s3_instruction(c, 0x00ee974eu, 2u, 0x3809ull, 0x0ull);
    {   /* 00ee974e OR dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9750: ;
    s3_instruction(c, 0x00ee9750u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 00ee9750 MOV EBX,dword ptr [EBP + -0xc] */
L_00ee9753: ;
    s3_instruction(c, 0x00ee9753u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ee9753 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ee9756u, 2u, 0x1a89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 00ee9756 MOV dword ptr [EDX],EBX */
    s3_instruction(c, 0x00ee9758u, 4u, 0xfc135c89ull, 0x0ull);
    wr32((c->r[3] + c->r[2] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00ee9758 MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX */
    s3_instruction(c, 0x00ee975cu, 2u, 0x8ffull, 0x0ull);
    {   /* 00ee975c DEC dword ptr [EAX] */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00ee975eu, 6u, 0xfa850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee985e; }  /* 00ee975e JNE 0xee985e */
    s3_instruction(c, 0x00ee9764u, 5u, 0xef14d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d0u);  /* 00ee9764 MOV EAX,dword ptr [0xef14d0] */
    s3_instruction(c, 0x00ee9769u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee9769 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee976bu, 6u, 0xdf840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9850; }  /* 00ee976b JE 0xee9850 */
    s3_instruction(c, 0x00ee9771u, 6u, 0xef14c80d8bull, 0x0ull);
    c->r[1] = rd32(0xef14c8u);  /* 00ee9771 MOV ECX,dword ptr [0xef14c8] */
    s3_instruction(c, 0x00ee9777u, 6u, 0xeed0a83d8bull, 0x0ull);
    c->r[7] = rd32(0xeed0a8u);  /* 00ee9777 MOV EDI,dword ptr [0xeed0a8] */
    s3_instruction(c, 0x00ee977du, 3u, 0xfe1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0xfu);  /* 00ee977d SHL ECX,0xf */
    s3_instruction(c, 0x00ee9780u, 3u, 0xc4803ull, 0x0ull);
    {   /* 00ee9780 ADD ECX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xcu));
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
    s3_instruction(c, 0x00ee9783u, 5u, 0x8000bbull, 0x0ull);
    c->r[3] = 0x8000u;  /* 00ee9783 MOV EBX,0x8000 */
    s3_instruction(c, 0x00ee9788u, 5u, 0x400068ull, 0x0ull);
    {   /* 00ee9788 PUSH 0x4000 */
        uint32_t v_ = 0x4000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee978du, 1u, 0x53ull, 0x0ull);
    {   /* 00ee978d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee978eu, 1u, 0x51ull, 0x0ull);
    {   /* 00ee978e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee978fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee978f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee9791u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee9791u);
    s3_instruction(c, 0x00ee9791u, 6u, 0xef14c80d8bull, 0x0ull);
    c->r[1] = rd32(0xef14c8u);  /* 00ee9791 MOV ECX,dword ptr [0xef14c8] */
    s3_instruction(c, 0x00ee9797u, 5u, 0xef14d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d0u);  /* 00ee9797 MOV EAX,dword ptr [0xef14d0] */
    s3_instruction(c, 0x00ee979cu, 5u, 0x80000000baull, 0x0ull);
    c->r[2] = 0x80000000u;  /* 00ee979c MOV EDX,0x80000000 */
    s3_instruction(c, 0x00ee97a1u, 2u, 0xead3ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 00ee97a1 SHR EDX,CL */
    s3_instruction(c, 0x00ee97a3u, 3u, 0x85009ull, 0x0ull);
    {   /* 00ee97a3 OR dword ptr [EAX + 0x8],EDX */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) | c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee97a6u, 5u, 0xef14d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d0u);  /* 00ee97a6 MOV EAX,dword ptr [0xef14d0] */
    s3_instruction(c, 0x00ee97abu, 6u, 0xef14c80d8bull, 0x0ull);
    c->r[1] = rd32(0xef14c8u);  /* 00ee97ab MOV ECX,dword ptr [0xef14c8] */
    s3_instruction(c, 0x00ee97b1u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00ee97b1 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00ee97b4u, 8u, 0xc488a483ull, 0x0ull);
    {   /* 00ee97b4 AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1] * 4u + 0xc4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee97bcu, 5u, 0xef14d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d0u);  /* 00ee97bc MOV EAX,dword ptr [0xef14d0] */
    s3_instruction(c, 0x00ee97c1u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00ee97c1 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00ee97c4u, 3u, 0x4348feull, 0x0ull);
    {   /* 00ee97c4 DEC byte ptr [EAX + 0x43] */
        uint32_t ad_ = (c->r[0] + 0x43u);
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee97c7u, 5u, 0xef14d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d0u);  /* 00ee97c7 MOV EAX,dword ptr [0xef14d0] */
    s3_instruction(c, 0x00ee97ccu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00ee97cc MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00ee97cfu, 4u, 0x437980ull, 0x0ull);
    {   /* 00ee97cf CMP byte ptr [ECX + 0x43],0x0 */
        uint32_t ad_ = (c->r[1] + 0x43u);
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
    s3_instruction(c, 0x00ee97d3u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee97de; }  /* 00ee97d3 JNE 0xee97de */
    s3_instruction(c, 0x00ee97d5u, 4u, 0xfe046083ull, 0x0ull);
    {   /* 00ee97d5 AND dword ptr [EAX + 0x4],0xfffffffe */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee97d9u, 5u, 0xef14d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d0u);  /* 00ee97d9 MOV EAX,dword ptr [0xef14d0] */
L_00ee97de: ;
    s3_instruction(c, 0x00ee97deu, 4u, 0xff087883ull, 0x0ull);
    {   /* 00ee97de CMP dword ptr [EAX + 0x8],-0x1 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee97e2u, 2u, 0x6c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9850; }  /* 00ee97e2 JNE 0xee9850 */
    s3_instruction(c, 0x00ee97e4u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee97e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee97e5u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee97e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee97e7u, 3u, 0xc70ffull, 0x0ull);
    {   /* 00ee97e7 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee97eau, 2u, 0xd7ffull, 0x0ull);
    {   /* 00ee97ea CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xee97ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee97ecu);
    s3_instruction(c, 0x00ee97ecu, 5u, 0xef14d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d0u);  /* 00ee97ec MOV EAX,dword ptr [0xef14d0] */
    s3_instruction(c, 0x00ee97f1u, 3u, 0x1070ffull, 0x0ull);
    {   /* 00ee97f1 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee97f4u, 2u, 0x6aull, 0x0ull);
    {   /* 00ee97f4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee97f6u, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee97f6 PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee97fcu, 6u, 0xeed05015ffull, 0x0ull);
    {   /* 00ee97fc CALL dword ptr [0xeed050] */
        uint32_t t_ = rd32(0xeed050u);
        c->r[4] -= 4; wr32(c->r[4], 0xee9802u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee9802u);
    s3_instruction(c, 0x00ee9802u, 5u, 0xef14d4a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d4u);  /* 00ee9802 MOV EAX,dword ptr [0xef14d4] */
    s3_instruction(c, 0x00ee9807u, 6u, 0xef14d8158bull, 0x0ull);
    c->r[2] = rd32(0xef14d8u);  /* 00ee9807 MOV EDX,dword ptr [0xef14d8] */
    s3_instruction(c, 0x00ee980du, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00ee980d LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00ee9810u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00ee9810 SHL EAX,0x2 */
    s3_instruction(c, 0x00ee9813u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ee9813 MOV ECX,EAX */
    s3_instruction(c, 0x00ee9815u, 5u, 0xef14d0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d0u);  /* 00ee9815 MOV EAX,dword ptr [0xef14d0] */
    s3_instruction(c, 0x00ee981au, 2u, 0xc82bull, 0x0ull);
    {   /* 00ee981a SUB ECX,EAX */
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
    s3_instruction(c, 0x00ee981cu, 4u, 0xec114c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[2] + 0xffffffecu);  /* 00ee981c LEA ECX,dword ptr [ECX + EDX*0x1 + -0x14] */
    s3_instruction(c, 0x00ee9820u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee9820 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9821u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 00ee9821 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00ee9824u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee9824 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9825u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee9825 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9826u, 5u, 0xfffff8c5e8ull, 0x0ull);
    {   /* 00ee9826 CALL 0xee90f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xee982bu);
        CALL_FN(00ee90f0);
    }
    s3_verify_return(c, 0x00ee982bu);
    s3_instruction(c, 0x00ee982bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee982b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee982eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00ee982e ADD ESP,0xc */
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
    s3_instruction(c, 0x00ee9831u, 6u, 0xef14d40dffull, 0x0ull);
    {   /* 00ee9831 DEC dword ptr [0xef14d4] */
        uint32_t ad_ = 0xef14d4u;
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
    s3_instruction(c, 0x00ee9837u, 6u, 0xef14d0053bull, 0x0ull);
    {   /* 00ee9837 CMP EAX,dword ptr [0xef14d0] */
        uint32_t a_ = c->r[0], b_ = rd32(0xef14d0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee983du, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00ee9842; }  /* 00ee983d JBE 0xee9842 */
    s3_instruction(c, 0x00ee983fu, 3u, 0x14e883ull, 0x0ull);
    {   /* 00ee983f SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
L_00ee9842: ;
    s3_instruction(c, 0x00ee9842u, 6u, 0xef14d80d8bull, 0x0ull);
    c->r[1] = rd32(0xef14d8u);  /* 00ee9842 MOV ECX,dword ptr [0xef14d8] */
    s3_instruction(c, 0x00ee9848u, 6u, 0xef14cc0d89ull, 0x0ull);
    wr32(0xef14ccu, (uint32_t)(c->r[1]));  /* 00ee9848 MOV dword ptr [0xef14cc],ECX */
    s3_instruction(c, 0x00ee984eu, 2u, 0x3ebull, 0x0ull);
    goto L_00ee9853;  /* 00ee984e JMP 0xee9853 */
L_00ee9850: ;
    s3_instruction(c, 0x00ee9850u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee9850 MOV EAX,dword ptr [EBP + 0x8] */
L_00ee9853: ;
    s3_instruction(c, 0x00ee9853u, 5u, 0xef14d0a3ull, 0x0ull);
    wr32(0xef14d0u, (uint32_t)(c->r[0]));  /* 00ee9853 MOV dword ptr [0xef14d0],EAX */
    s3_instruction(c, 0x00ee9858u, 6u, 0xef14c83589ull, 0x0ull);
    wr32(0xef14c8u, (uint32_t)(c->r[6]));  /* 00ee9858 MOV dword ptr [0xef14c8],ESI */
L_00ee985e: ;
    s3_instruction(c, 0x00ee985eu, 1u, 0x5full, 0x0ull);
    {   /* 00ee985e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee985fu, 1u, 0x5eull, 0x0ull);
    {   /* 00ee985f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee9860u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee9860 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee9861u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee9861 LEAVE */
    s3_instruction(c, 0x00ee9862u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9862 RET */
}
void fn_00ee9863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee9863u, 1u, 0x55ull, 0x0ull);
    {   /* 00ee9863 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9864u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee9864 MOV EBP,ESP */
    s3_instruction(c, 0x00ee9866u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00ee9866 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00ee9869u, 5u, 0xef14d4a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d4u);  /* 00ee9869 MOV EAX,dword ptr [0xef14d4] */
    s3_instruction(c, 0x00ee986eu, 6u, 0xef14d8158bull, 0x0ull);
    c->r[2] = rd32(0xef14d8u);  /* 00ee986e MOV EDX,dword ptr [0xef14d8] */
    s3_instruction(c, 0x00ee9874u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee9874 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9875u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee9875 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9876u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00ee9876 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00ee9879u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee9879 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee987au, 3u, 0x823c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[0] * 4u);  /* 00ee987a LEA EDI,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x00ee987du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee987d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9880u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00ee9880 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00ee9883u, 3u, 0x17488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x17u);  /* 00ee9883 LEA ECX,dword ptr [EAX + 0x17] */
    s3_instruction(c, 0x00ee9886u, 3u, 0xf0e183ull, 0x0ull);
    {   /* 00ee9886 AND ECX,0xfffffff0 */
        uint32_t r_ = (c->r[1] & 0xfffffff0u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9889u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00ee9889 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00ee988cu, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 00ee988c SAR ECX,0x4 */
    s3_instruction(c, 0x00ee988fu, 1u, 0x49ull, 0x0ull);
    {   /* 00ee988f DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9890u, 3u, 0x20f983ull, 0x0ull);
    {   /* 00ee9890 CMP ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9893u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ee98a3; }  /* 00ee9893 JGE 0xee98a3 */
    s3_instruction(c, 0x00ee9895u, 3u, 0xffce83ull, 0x0ull);
    {   /* 00ee9895 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9898u, 2u, 0xeed3ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9898 SHR ESI,CL */
    s3_instruction(c, 0x00ee989au, 4u, 0xfff84d83ull, 0x0ull);
    {   /* 00ee989a OR dword ptr [EBP + -0x8],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee989eu, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 00ee989e MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x00ee98a1u, 2u, 0x10ebull, 0x0ull);
    goto L_00ee98b3;  /* 00ee98a1 JMP 0xee98b3 */
L_00ee98a3: ;
    s3_instruction(c, 0x00ee98a3u, 3u, 0xe0c183ull, 0x0ull);
    {   /* 00ee98a3 ADD ECX,-0x20 */
        uint32_t a_ = c->r[1], b_ = 0xffffffe0u;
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
    s3_instruction(c, 0x00ee98a6u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00ee98a6 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98a9u, 2u, 0xf633ull, 0x0ull);
    {   /* 00ee98a9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98abu, 2u, 0xe8d3ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 00ee98ab SHR EAX,CL */
    s3_instruction(c, 0x00ee98adu, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 00ee98ad MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x00ee98b0u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00ee98b0 MOV dword ptr [EBP + -0x8],EAX */
L_00ee98b3: ;
    s3_instruction(c, 0x00ee98b3u, 5u, 0xef14cca1ull, 0x0ull);
    c->r[0] = rd32(0xef14ccu);  /* 00ee98b3 MOV EAX,dword ptr [0xef14cc] */
    s3_instruction(c, 0x00ee98b8u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00ee98b8 MOV EBX,EAX */
    s3_instruction(c, 0x00ee98bau, 2u, 0xdf3bull, 0x0ull);
    {   /* 00ee98ba CMP EBX,EDI */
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
    s3_instruction(c, 0x00ee98bcu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00ee98bc MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00ee98bfu, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee98da; }  /* 00ee98bf JAE 0xee98da */
L_00ee98c1: ;
    s3_instruction(c, 0x00ee98c1u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00ee98c1 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00ee98c4u, 2u, 0x3b8bull, 0x0ull);
    c->r[7] = rd32(c->r[3]);  /* 00ee98c4 MOV EDI,dword ptr [EBX] */
    s3_instruction(c, 0x00ee98c6u, 3u, 0xf84d23ull, 0x0ull);
    {   /* 00ee98c6 AND ECX,dword ptr [EBP + -0x8] */
        uint32_t r_ = (c->r[1] & rd32((c->r[5] + 0xfffffff8u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98c9u, 2u, 0xfe23ull, 0x0ull);
    {   /* 00ee98c9 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98cbu, 2u, 0xcf0bull, 0x0ull);
    {   /* 00ee98cb OR ECX,EDI */
        uint32_t r_ = (c->r[1] | c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98cdu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee98da; }  /* 00ee98cd JNE 0xee98da */
    s3_instruction(c, 0x00ee98cfu, 3u, 0x14c383ull, 0x0ull);
    {   /* 00ee98cf ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    s3_instruction(c, 0x00ee98d2u, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 00ee98d2 CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98d5u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00ee98d5 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00ee98d8u, 2u, 0xe772ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00ee98c1; }  /* 00ee98d8 JB 0xee98c1 */
L_00ee98da: ;
    s3_instruction(c, 0x00ee98dau, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 00ee98da CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98ddu, 2u, 0x7975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9958; }  /* 00ee98dd JNE 0xee9958 */
    s3_instruction(c, 0x00ee98dfu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ee98df MOV EBX,EDX */
L_00ee98e1: ;
    s3_instruction(c, 0x00ee98e1u, 2u, 0xd83bull, 0x0ull);
    {   /* 00ee98e1 CMP EBX,EAX */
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
    s3_instruction(c, 0x00ee98e3u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00ee98e3 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00ee98e6u, 2u, 0x1573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee98fd; }  /* 00ee98e6 JAE 0xee98fd */
    s3_instruction(c, 0x00ee98e8u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00ee98e8 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00ee98ebu, 2u, 0x3b8bull, 0x0ull);
    c->r[7] = rd32(c->r[3]);  /* 00ee98eb MOV EDI,dword ptr [EBX] */
    s3_instruction(c, 0x00ee98edu, 3u, 0xf84d23ull, 0x0ull);
    {   /* 00ee98ed AND ECX,dword ptr [EBP + -0x8] */
        uint32_t r_ = (c->r[1] & rd32((c->r[5] + 0xfffffff8u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98f0u, 2u, 0xfe23ull, 0x0ull);
    {   /* 00ee98f0 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98f2u, 2u, 0xcf0bull, 0x0ull);
    {   /* 00ee98f2 OR ECX,EDI */
        uint32_t r_ = (c->r[1] | c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee98f4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee98fb; }  /* 00ee98f4 JNE 0xee98fb */
    s3_instruction(c, 0x00ee98f6u, 3u, 0x14c383ull, 0x0ull);
    {   /* 00ee98f6 ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    s3_instruction(c, 0x00ee98f9u, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee98e1;  /* 00ee98f9 JMP 0xee98e1 */
L_00ee98fb: ;
    s3_instruction(c, 0x00ee98fbu, 2u, 0xd83bull, 0x0ull);
    {   /* 00ee98fb CMP EBX,EAX */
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
L_00ee98fd: ;
    s3_instruction(c, 0x00ee98fdu, 2u, 0x5975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9958; }  /* 00ee98fd JNE 0xee9958 */
L_00ee98ff: ;
    s3_instruction(c, 0x00ee98ffu, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 00ee98ff CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9902u, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee9915; }  /* 00ee9902 JAE 0xee9915 */
    s3_instruction(c, 0x00ee9904u, 4u, 0x87b83ull, 0x0ull);
    {   /* 00ee9904 CMP dword ptr [EBX + 0x8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    s3_instruction(c, 0x00ee9908u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9912; }  /* 00ee9908 JNE 0xee9912 */
    s3_instruction(c, 0x00ee990au, 3u, 0x14c383ull, 0x0ull);
    {   /* 00ee990a ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    s3_instruction(c, 0x00ee990du, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00ee990d MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00ee9910u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee98ff;  /* 00ee9910 JMP 0xee98ff */
L_00ee9912: ;
    s3_instruction(c, 0x00ee9912u, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 00ee9912 CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9915: ;
    s3_instruction(c, 0x00ee9915u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee993d; }  /* 00ee9915 JNE 0xee993d */
    s3_instruction(c, 0x00ee9917u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ee9917 MOV EBX,EDX */
L_00ee9919: ;
    s3_instruction(c, 0x00ee9919u, 2u, 0xd83bull, 0x0ull);
    {   /* 00ee9919 CMP EBX,EAX */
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
    s3_instruction(c, 0x00ee991bu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00ee991b MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00ee991eu, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00ee992d; }  /* 00ee991e JAE 0xee992d */
    s3_instruction(c, 0x00ee9920u, 4u, 0x87b83ull, 0x0ull);
    {   /* 00ee9920 CMP dword ptr [EBX + 0x8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    s3_instruction(c, 0x00ee9924u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee992b; }  /* 00ee9924 JNE 0xee992b */
    s3_instruction(c, 0x00ee9926u, 3u, 0x14c383ull, 0x0ull);
    {   /* 00ee9926 ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    s3_instruction(c, 0x00ee9929u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee9919;  /* 00ee9929 JMP 0xee9919 */
L_00ee992b: ;
    s3_instruction(c, 0x00ee992bu, 2u, 0xd83bull, 0x0ull);
    {   /* 00ee992b CMP EBX,EAX */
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
L_00ee992d: ;
    s3_instruction(c, 0x00ee992du, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee993d; }  /* 00ee992d JNE 0xee993d */
    s3_instruction(c, 0x00ee992fu, 5u, 0x238e8ull, 0x0ull);
    {   /* 00ee992f CALL 0xee9b6c */
        c->r[4] -= 4; wr32(c->r[4], 0xee9934u);
        CALL_FN(00ee9b6c);
    }
    s3_verify_return(c, 0x00ee9934u);
    s3_instruction(c, 0x00ee9934u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00ee9934 MOV EBX,EAX */
    s3_instruction(c, 0x00ee9936u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ee9936 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9938u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00ee9938 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00ee993bu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9951; }  /* 00ee993b JE 0xee9951 */
L_00ee993d: ;
    s3_instruction(c, 0x00ee993du, 1u, 0x53ull, 0x0ull);
    {   /* 00ee993d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee993eu, 5u, 0x2dae8ull, 0x0ull);
    {   /* 00ee993e CALL 0xee9c1d */
        c->r[4] -= 4; wr32(c->r[4], 0xee9943u);
        CALL_FN(00ee9c1d);
    }
    s3_verify_return(c, 0x00ee9943u);
    s3_instruction(c, 0x00ee9943u, 1u, 0x59ull, 0x0ull);
    {   /* 00ee9943 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ee9944u, 3u, 0x104b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 00ee9944 MOV ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00ee9947u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00ee9947 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00ee9949u, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 00ee9949 MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00ee994cu, 3u, 0xff3883ull, 0x0ull);
    {   /* 00ee994c CMP dword ptr [EAX],-0x1 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee994fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9958; }  /* 00ee994f JNE 0xee9958 */
L_00ee9951: ;
    s3_instruction(c, 0x00ee9951u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee9951 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9953u, 5u, 0x20fe9ull, 0x0ull);
    goto L_00ee9b67;  /* 00ee9953 JMP 0xee9b67 */
L_00ee9958: ;
    s3_instruction(c, 0x00ee9958u, 6u, 0xef14cc1d89ull, 0x0ull);
    wr32(0xef14ccu, (uint32_t)(c->r[3]));  /* 00ee9958 MOV dword ptr [0xef14cc],EBX */
    s3_instruction(c, 0x00ee995eu, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 00ee995e MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00ee9961u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00ee9961 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00ee9963u, 3u, 0xfffa83ull, 0x0ull);
    {   /* 00ee9963 CMP EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9966u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00ee9966 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x00ee9969u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee997f; }  /* 00ee9969 JE 0xee997f */
    s3_instruction(c, 0x00ee996bu, 7u, 0xc4908c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u + 0xc4u));  /* 00ee996b MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4] */
    s3_instruction(c, 0x00ee9972u, 4u, 0x44907c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u + 0x44u));  /* 00ee9972 MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44] */
    s3_instruction(c, 0x00ee9976u, 3u, 0xf84d23ull, 0x0ull);
    {   /* 00ee9976 AND ECX,dword ptr [EBP + -0x8] */
        uint32_t r_ = (c->r[1] & rd32((c->r[5] + 0xfffffff8u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9979u, 2u, 0xfe23ull, 0x0ull);
    {   /* 00ee9979 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee997bu, 2u, 0xcf0bull, 0x0ull);
    {   /* 00ee997b OR ECX,EDI */
        uint32_t r_ = (c->r[1] | c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee997du, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee99b6; }  /* 00ee997d JNE 0xee99b6 */
L_00ee997f: ;
    s3_instruction(c, 0x00ee997fu, 6u, 0xc4908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xc4u));  /* 00ee997f MOV EDX,dword ptr [EAX + 0xc4] */
    s3_instruction(c, 0x00ee9985u, 3u, 0x44708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x44u));  /* 00ee9985 MOV ESI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00ee9988u, 3u, 0xf85523ull, 0x0ull);
    {   /* 00ee9988 AND EDX,dword ptr [EBP + -0x8] */
        uint32_t r_ = (c->r[2] & rd32((c->r[5] + 0xfffffff8u))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee998bu, 3u, 0xf47523ull, 0x0ull);
    {   /* 00ee998b AND ESI,dword ptr [EBP + -0xc] */
        uint32_t r_ = (c->r[6] & rd32((c->r[5] + 0xfffffff4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee998eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00ee998e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9992u, 3u, 0x44488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x44u);  /* 00ee9992 LEA ECX,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00ee9995u, 2u, 0xd60bull, 0x0ull);
    {   /* 00ee9995 OR EDX,ESI */
        uint32_t r_ = (c->r[2] | c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9997u, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 00ee9997 MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00ee999au, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee99b3; }  /* 00ee999a JNE 0xee99b3 */
L_00ee999c: ;
    s3_instruction(c, 0x00ee999cu, 6u, 0x84918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x84u));  /* 00ee999c MOV EDX,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x00ee99a2u, 3u, 0xfc45ffull, 0x0ull);
    {   /* 00ee99a2 INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00ee99a5u, 3u, 0xf85523ull, 0x0ull);
    {   /* 00ee99a5 AND EDX,dword ptr [EBP + -0x8] */
        uint32_t r_ = (c->r[2] & rd32((c->r[5] + 0xfffffff8u))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee99a8u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ee99a8 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ee99abu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00ee99ab MOV EDI,ESI */
    s3_instruction(c, 0x00ee99adu, 2u, 0x3923ull, 0x0ull);
    {   /* 00ee99ad AND EDI,dword ptr [ECX] */
        uint32_t r_ = (c->r[7] & rd32(c->r[1])) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee99afu, 2u, 0xd70bull, 0x0ull);
    {   /* 00ee99af OR EDX,EDI */
        uint32_t r_ = (c->r[2] | c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee99b1u, 2u, 0xe974ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee999c; }  /* 00ee99b1 JE 0xee999c */
L_00ee99b3: ;
    s3_instruction(c, 0x00ee99b3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee99b3 MOV EDX,dword ptr [EBP + -0x4] */
L_00ee99b6: ;
    s3_instruction(c, 0x00ee99b6u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00ee99b6 MOV ECX,EDX */
    s3_instruction(c, 0x00ee99b8u, 2u, 0xff33ull, 0x0ull);
    {   /* 00ee99b8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee99bau, 6u, 0x204c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x204u);  /* 00ee99ba IMUL ECX,ECX,0x204 */
    s3_instruction(c, 0x00ee99c0u, 7u, 0x144018c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] + 0x144u);  /* 00ee99c0 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x144] */
    s3_instruction(c, 0x00ee99c7u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 00ee99c7 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x00ee99cau, 4u, 0x44904c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u + 0x44u));  /* 00ee99ca MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44] */
    s3_instruction(c, 0x00ee99ceu, 2u, 0xce23ull, 0x0ull);
    {   /* 00ee99ce AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee99d0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee99df; }  /* 00ee99d0 JNE 0xee99df */
    s3_instruction(c, 0x00ee99d2u, 7u, 0xc4908c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u + 0xc4u));  /* 00ee99d2 MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4] */
    s3_instruction(c, 0x00ee99d9u, 2u, 0x206aull, 0x0ull);
    {   /* 00ee99d9 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee99dbu, 3u, 0xf84d23ull, 0x0ull);
    {   /* 00ee99db AND ECX,dword ptr [EBP + -0x8] */
        uint32_t r_ = (c->r[1] & rd32((c->r[5] + 0xfffffff8u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee99deu, 1u, 0x5full, 0x0ull);
    {   /* 00ee99de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00ee99df: ;
    s3_instruction(c, 0x00ee99dfu, 2u, 0xc985ull, 0x0ull);
    {   /* 00ee99df TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee99e1u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ee99e8; }  /* 00ee99e1 JL 0xee99e8 */
    s3_instruction(c, 0x00ee99e3u, 2u, 0xe1d1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x1u);  /* 00ee99e3 SHL ECX,0x1 */
    s3_instruction(c, 0x00ee99e5u, 1u, 0x47ull, 0x0ull);
    {   /* 00ee99e5 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee99e6u, 2u, 0xf7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee99df;  /* 00ee99e6 JMP 0xee99df */
L_00ee99e8: ;
    s3_instruction(c, 0x00ee99e8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00ee99e8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00ee99ebu, 4u, 0x4f9548bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[7] * 8u + 0x4u));  /* 00ee99eb MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00ee99efu, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 00ee99ef MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x00ee99f1u, 3u, 0xf04d2bull, 0x0ull);
    {   /* 00ee99f1 SUB ECX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00ee99f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00ee99f4 MOV ESI,ECX */
    s3_instruction(c, 0x00ee99f6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00ee99f6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00ee99f9u, 3u, 0x4fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x4u);  /* 00ee99f9 SAR ESI,0x4 */
    s3_instruction(c, 0x00ee99fcu, 1u, 0x4eull, 0x0ull);
    {   /* 00ee99fc DEC ESI */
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
    s3_instruction(c, 0x00ee99fdu, 3u, 0x3ffe83ull, 0x0ull);
    {   /* 00ee99fd CMP ESI,0x3f */
        uint32_t a_ = c->r[6], b_ = 0x3fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a00u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ee9a05; }  /* 00ee9a00 JLE 0xee9a05 */
    s3_instruction(c, 0x00ee9a02u, 2u, 0x3f6aull, 0x0ull);
    {   /* 00ee9a02 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9a04u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9a04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00ee9a05: ;
    s3_instruction(c, 0x00ee9a05u, 2u, 0xf73bull, 0x0ull);
    {   /* 00ee9a05 CMP ESI,EDI */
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
    s3_instruction(c, 0x00ee9a07u, 6u, 0x10d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9b1a; }  /* 00ee9a07 JE 0xee9b1a */
    s3_instruction(c, 0x00ee9a0du, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 00ee9a0d MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ee9a10u, 3u, 0x84a3bull, 0x0ull);
    {   /* 00ee9a10 CMP ECX,dword ptr [EDX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a13u, 2u, 0x6175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9a76; }  /* 00ee9a13 JNE 0xee9a76 */
    s3_instruction(c, 0x00ee9a15u, 3u, 0x20ff83ull, 0x0ull);
    {   /* 00ee9a15 CMP EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a18u, 2u, 0x2b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ee9a45; }  /* 00ee9a18 JGE 0xee9a45 */
    s3_instruction(c, 0x00ee9a1au, 5u, 0x80000000bbull, 0x0ull);
    c->r[3] = 0x80000000u;  /* 00ee9a1a MOV EBX,0x80000000 */
    s3_instruction(c, 0x00ee9a1fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00ee9a1f MOV ECX,EDI */
    s3_instruction(c, 0x00ee9a21u, 2u, 0xebd3ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9a21 SHR EBX,CL */
    s3_instruction(c, 0x00ee9a23u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee9a23 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee9a26u, 4u, 0x4387c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[7] + 0x4u);  /* 00ee9a26 LEA EDI,dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x00ee9a2au, 2u, 0xd3f7ull, 0x0ull);
    c->r[3] = ~c->r[3];  /* 00ee9a2a NOT EBX */
    s3_instruction(c, 0x00ee9a2cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00ee9a2c MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00ee9a2fu, 4u, 0x44885c23ull, 0x0ull);
    {   /* 00ee9a2f AND EBX,dword ptr [EAX + ECX*0x4 + 0x44] */
        uint32_t r_ = (c->r[3] & rd32((c->r[0] + c->r[1] * 4u + 0x44u))) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a33u, 4u, 0x44885c89ull, 0x0ull);
    wr32((c->r[0] + c->r[1] * 4u + 0x44u), (uint32_t)(c->r[3]));  /* 00ee9a33 MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX */
    s3_instruction(c, 0x00ee9a37u, 2u, 0xffeull, 0x0ull);
    {   /* 00ee9a37 DEC byte ptr [EDI] */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a39u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9a73; }  /* 00ee9a39 JNE 0xee9a73 */
    s3_instruction(c, 0x00ee9a3bu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00ee9a3b MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9a3eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ee9a3e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ee9a41u, 2u, 0xb21ull, 0x0ull);
    {   /* 00ee9a41 AND dword ptr [EBX],ECX */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & c->r[1]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a43u, 2u, 0x31ebull, 0x0ull);
    goto L_00ee9a76;  /* 00ee9a43 JMP 0xee9a76 */
L_00ee9a45: ;
    s3_instruction(c, 0x00ee9a45u, 3u, 0xe04f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xffffffe0u);  /* 00ee9a45 LEA ECX,dword ptr [EDI + -0x20] */
    s3_instruction(c, 0x00ee9a48u, 5u, 0x80000000bbull, 0x0ull);
    c->r[3] = 0x80000000u;  /* 00ee9a48 MOV EBX,0x80000000 */
    s3_instruction(c, 0x00ee9a4du, 2u, 0xebd3ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9a4d SHR EBX,CL */
    s3_instruction(c, 0x00ee9a4fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee9a4f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee9a52u, 4u, 0x4387c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[7] + 0x4u);  /* 00ee9a52 LEA EDI,dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x00ee9a56u, 7u, 0xc4888c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u + 0xc4u);  /* 00ee9a56 LEA ECX,dword ptr [EAX + ECX*0x4 + 0xc4] */
    s3_instruction(c, 0x00ee9a5du, 2u, 0xd3f7ull, 0x0ull);
    c->r[3] = ~c->r[3];  /* 00ee9a5d NOT EBX */
    s3_instruction(c, 0x00ee9a5fu, 2u, 0x1921ull, 0x0ull);
    {   /* 00ee9a5f AND dword ptr [ECX],EBX */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a61u, 2u, 0xffeull, 0x0ull);
    {   /* 00ee9a61 DEC byte ptr [EDI] */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a63u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00ee9a63 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00ee9a66u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9a73; }  /* 00ee9a66 JNE 0xee9a73 */
    s3_instruction(c, 0x00ee9a68u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00ee9a68 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9a6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ee9a6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ee9a6eu, 3u, 0x44b21ull, 0x0ull);
    {   /* 00ee9a6e AND dword ptr [EBX + 0x4],ECX */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) & c->r[1]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9a71u, 2u, 0x3ebull, 0x0ull);
    goto L_00ee9a76;  /* 00ee9a71 JMP 0xee9a76 */
L_00ee9a73: ;
    s3_instruction(c, 0x00ee9a73u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00ee9a73 MOV EBX,dword ptr [EBP + 0x8] */
L_00ee9a76: ;
    s3_instruction(c, 0x00ee9a76u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 00ee9a76 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ee9a79u, 3u, 0x47a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0x4u));  /* 00ee9a79 MOV EDI,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ee9a7cu, 4u, 0xf87d83ull, 0x0ull);
    {   /* 00ee9a7c CMP dword ptr [EBP + -0x8],0x0 */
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
    s3_instruction(c, 0x00ee9a80u, 3u, 0x47989ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[7]));  /* 00ee9a80 MOV dword ptr [ECX + 0x4],EDI */
    s3_instruction(c, 0x00ee9a83u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 00ee9a83 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ee9a86u, 3u, 0x87a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0x8u));  /* 00ee9a86 MOV EDI,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ee9a89u, 3u, 0x87989ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[7]));  /* 00ee9a89 MOV dword ptr [ECX + 0x8],EDI */
    s3_instruction(c, 0x00ee9a8cu, 6u, 0x94840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9b26; }  /* 00ee9a8c JE 0xee9b26 */
    s3_instruction(c, 0x00ee9a92u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00ee9a92 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00ee9a95u, 4u, 0x4f17c8bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + c->r[6] * 8u + 0x4u));  /* 00ee9a95 MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4] */
    s3_instruction(c, 0x00ee9a99u, 3u, 0xf10c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[6] * 8u);  /* 00ee9a99 LEA ECX,dword ptr [ECX + ESI*0x8] */
    s3_instruction(c, 0x00ee9a9cu, 3u, 0x47a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[7]));  /* 00ee9a9c MOV dword ptr [EDX + 0x4],EDI */
    s3_instruction(c, 0x00ee9a9fu, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 00ee9a9f MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x00ee9aa2u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 00ee9aa2 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x00ee9aa5u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 00ee9aa5 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ee9aa8u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 00ee9aa8 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x00ee9aabu, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 00ee9aab MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ee9aaeu, 3u, 0x84a3bull, 0x0ull);
    {   /* 00ee9aae CMP ECX,dword ptr [EDX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9ab1u, 2u, 0x6475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9b17; }  /* 00ee9ab1 JNE 0xee9b17 */
    s3_instruction(c, 0x00ee9ab3u, 4u, 0x4064c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0] + 0x4u))) & 0xffu);  /* 00ee9ab3 MOV CL,byte ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00ee9ab7u, 3u, 0x20fe83ull, 0x0ull);
    {   /* 00ee9ab7 CMP ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9abau, 3u, 0xb4d88ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[1]));  /* 00ee9aba MOV byte ptr [EBP + 0xb],CL */
    s3_instruction(c, 0x00ee9abdu, 2u, 0x297dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ee9ae8; }  /* 00ee9abd JGE 0xee9ae8 */
    s3_instruction(c, 0x00ee9abfu, 2u, 0xc1feull, 0x0ull);
    {   /* 00ee9abf INC CL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9ac1u, 4u, 0xb7d80ull, 0x0ull);
    {   /* 00ee9ac1 CMP byte ptr [EBP + 0xb],0x0 */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x00ee9ac5u, 4u, 0x4064c88ull, 0x0ull);
    wr8((c->r[6] + c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 00ee9ac5 MOV byte ptr [ESI + EAX*0x1 + 0x4],CL */
    s3_instruction(c, 0x00ee9ac9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9ad6; }  /* 00ee9ac9 JNE 0xee9ad6 */
    s3_instruction(c, 0x00ee9acbu, 5u, 0x80000000bfull, 0x0ull);
    c->r[7] = 0x80000000u;  /* 00ee9acb MOV EDI,0x80000000 */
    s3_instruction(c, 0x00ee9ad0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00ee9ad0 MOV ECX,ESI */
    s3_instruction(c, 0x00ee9ad2u, 2u, 0xefd3ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9ad2 SHR EDI,CL */
    s3_instruction(c, 0x00ee9ad4u, 2u, 0x3b09ull, 0x0ull);
    {   /* 00ee9ad4 OR dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9ad6: ;
    s3_instruction(c, 0x00ee9ad6u, 5u, 0x80000000bfull, 0x0ull);
    c->r[7] = 0x80000000u;  /* 00ee9ad6 MOV EDI,0x80000000 */
    s3_instruction(c, 0x00ee9adbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00ee9adb MOV ECX,ESI */
    s3_instruction(c, 0x00ee9addu, 2u, 0xefd3ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9add SHR EDI,CL */
    s3_instruction(c, 0x00ee9adfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee9adf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee9ae2u, 4u, 0x44887c09ull, 0x0ull);
    {   /* 00ee9ae2 OR dword ptr [EAX + ECX*0x4 + 0x44],EDI */
        uint32_t ad_ = (c->r[0] + c->r[1] * 4u + 0x44u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9ae6u, 2u, 0x2febull, 0x0ull);
    goto L_00ee9b17;  /* 00ee9ae6 JMP 0xee9b17 */
L_00ee9ae8: ;
    s3_instruction(c, 0x00ee9ae8u, 2u, 0xc1feull, 0x0ull);
    {   /* 00ee9ae8 INC CL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9aeau, 4u, 0xb7d80ull, 0x0ull);
    {   /* 00ee9aea CMP byte ptr [EBP + 0xb],0x0 */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x00ee9aeeu, 4u, 0x4064c88ull, 0x0ull);
    wr8((c->r[6] + c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 00ee9aee MOV byte ptr [ESI + EAX*0x1 + 0x4],CL */
    s3_instruction(c, 0x00ee9af2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9b01; }  /* 00ee9af2 JNE 0xee9b01 */
    s3_instruction(c, 0x00ee9af4u, 3u, 0xe04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffe0u);  /* 00ee9af4 LEA ECX,dword ptr [ESI + -0x20] */
    s3_instruction(c, 0x00ee9af7u, 5u, 0x80000000bfull, 0x0ull);
    c->r[7] = 0x80000000u;  /* 00ee9af7 MOV EDI,0x80000000 */
    s3_instruction(c, 0x00ee9afcu, 2u, 0xefd3ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9afc SHR EDI,CL */
    s3_instruction(c, 0x00ee9afeu, 3u, 0x47b09ull, 0x0ull);
    {   /* 00ee9afe OR dword ptr [EBX + 0x4],EDI */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9b01: ;
    s3_instruction(c, 0x00ee9b01u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee9b01 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee9b04u, 7u, 0xc488bc8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u + 0xc4u);  /* 00ee9b04 LEA EDI,dword ptr [EAX + ECX*0x4 + 0xc4] */
    s3_instruction(c, 0x00ee9b0bu, 3u, 0xe04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffe0u);  /* 00ee9b0b LEA ECX,dword ptr [ESI + -0x20] */
    s3_instruction(c, 0x00ee9b0eu, 5u, 0x80000000beull, 0x0ull);
    c->r[6] = 0x80000000u;  /* 00ee9b0e MOV ESI,0x80000000 */
    s3_instruction(c, 0x00ee9b13u, 2u, 0xeed3ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9b13 SHR ESI,CL */
    s3_instruction(c, 0x00ee9b15u, 2u, 0x3709ull, 0x0ull);
    {   /* 00ee9b15 OR dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) | c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9b17: ;
    s3_instruction(c, 0x00ee9b17u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00ee9b17 MOV ECX,dword ptr [EBP + -0x8] */
L_00ee9b1a: ;
    s3_instruction(c, 0x00ee9b1au, 2u, 0xc985ull, 0x0ull);
    {   /* 00ee9b1a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9b1cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9b29; }  /* 00ee9b1c JE 0xee9b29 */
    s3_instruction(c, 0x00ee9b1eu, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 00ee9b1e MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x00ee9b20u, 4u, 0xfc114c89ull, 0x0ull);
    wr32((c->r[1] + c->r[2] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00ee9b20 MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX */
    s3_instruction(c, 0x00ee9b24u, 2u, 0x3ebull, 0x0ull);
    goto L_00ee9b29;  /* 00ee9b24 JMP 0xee9b29 */
L_00ee9b26: ;
    s3_instruction(c, 0x00ee9b26u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00ee9b26 MOV ECX,dword ptr [EBP + -0x8] */
L_00ee9b29: ;
    s3_instruction(c, 0x00ee9b29u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00ee9b29 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ee9b2cu, 2u, 0xd103ull, 0x0ull);
    {   /* 00ee9b2c ADD EDX,ECX */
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
    s3_instruction(c, 0x00ee9b2eu, 3u, 0x14e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1u);  /* 00ee9b2e LEA ECX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x00ee9b31u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 00ee9b31 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x00ee9b33u, 4u, 0xfc324c89ull, 0x0ull);
    wr32((c->r[2] + c->r[6] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00ee9b33 MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX */
    s3_instruction(c, 0x00ee9b37u, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 00ee9b37 MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00ee9b3au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00ee9b3a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00ee9b3cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00ee9b3c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9b3eu, 3u, 0x1798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x1u);  /* 00ee9b3e LEA EDI,dword ptr [ECX + 0x1] */
    s3_instruction(c, 0x00ee9b41u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00ee9b41 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00ee9b43u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9b5f; }  /* 00ee9b43 JNE 0xee9b5f */
    s3_instruction(c, 0x00ee9b45u, 6u, 0xef14d01d3bull, 0x0ull);
    {   /* 00ee9b45 CMP EBX,dword ptr [0xef14d0] */
        uint32_t a_ = c->r[3], b_ = rd32(0xef14d0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9b4bu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9b5f; }  /* 00ee9b4b JNE 0xee9b5f */
    s3_instruction(c, 0x00ee9b4du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee9b4d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee9b50u, 6u, 0xef14c80d3bull, 0x0ull);
    {   /* 00ee9b50 CMP ECX,dword ptr [0xef14c8] */
        uint32_t a_ = c->r[1], b_ = rd32(0xef14c8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9b56u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9b5f; }  /* 00ee9b56 JNE 0xee9b5f */
    s3_instruction(c, 0x00ee9b58u, 7u, 0xef14d02583ull, 0x0ull);
    {   /* 00ee9b58 AND dword ptr [0xef14d0],0x0 */
        uint32_t ad_ = 0xef14d0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9b5f: ;
    s3_instruction(c, 0x00ee9b5fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee9b5f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee9b62u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00ee9b62 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00ee9b64u, 3u, 0x4428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0x4u);  /* 00ee9b64 LEA EAX,dword ptr [EDX + 0x4] */
L_00ee9b67: ;
    s3_instruction(c, 0x00ee9b67u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9b67 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9b68u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9b68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee9b69u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee9b69 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee9b6au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee9b6a LEAVE */
    s3_instruction(c, 0x00ee9b6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9b6b RET */
}
void fn_00ee9b6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee9b6cu, 5u, 0xef14d4a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d4u);  /* 00ee9b6c MOV EAX,dword ptr [0xef14d4] */
    s3_instruction(c, 0x00ee9b71u, 6u, 0xef14c40d8bull, 0x0ull);
    c->r[1] = rd32(0xef14c4u);  /* 00ee9b71 MOV ECX,dword ptr [0xef14c4] */
    s3_instruction(c, 0x00ee9b77u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee9b77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9b78u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee9b78 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9b79u, 2u, 0xff33ull, 0x0ull);
    {   /* 00ee9b79 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9b7bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00ee9b7b CMP EAX,ECX */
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
    s3_instruction(c, 0x00ee9b7du, 2u, 0x3075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9baf; }  /* 00ee9b7d JNE 0xee9baf */
    s3_instruction(c, 0x00ee9b7fu, 4u, 0x5089448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[1] * 4u + 0x50u);  /* 00ee9b7f LEA EAX,dword ptr [ECX + ECX*0x4 + 0x50] */
    s3_instruction(c, 0x00ee9b83u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00ee9b83 SHL EAX,0x2 */
    s3_instruction(c, 0x00ee9b86u, 1u, 0x50ull, 0x0ull);
    {   /* 00ee9b86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9b87u, 6u, 0xef14d835ffull, 0x0ull);
    {   /* 00ee9b87 PUSH dword ptr [0xef14d8] */
        uint32_t v_ = rd32(0xef14d8u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9b8du, 1u, 0x57ull, 0x0ull);
    {   /* 00ee9b8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9b8eu, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee9b8e PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9b94u, 6u, 0xeed0b815ffull, 0x0ull);
    {   /* 00ee9b94 CALL dword ptr [0xeed0b8] */
        uint32_t t_ = rd32(0xeed0b8u);
        c->r[4] -= 4; wr32(c->r[4], 0xee9b9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee9b9au);
    s3_instruction(c, 0x00ee9b9au, 2u, 0xc73bull, 0x0ull);
    {   /* 00ee9b9a CMP EAX,EDI */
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
    s3_instruction(c, 0x00ee9b9cu, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9bff; }  /* 00ee9b9c JE 0xee9bff */
    s3_instruction(c, 0x00ee9b9eu, 7u, 0x1000ef14c40583ull, 0x0ull);
    {   /* 00ee9b9e ADD dword ptr [0xef14c4],0x10 */
        uint32_t ad_ = 0xef14c4u;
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
    s3_instruction(c, 0x00ee9ba5u, 5u, 0xef14d8a3ull, 0x0ull);
    wr32(0xef14d8u, (uint32_t)(c->r[0]));  /* 00ee9ba5 MOV dword ptr [0xef14d8],EAX */
    s3_instruction(c, 0x00ee9baau, 5u, 0xef14d4a1ull, 0x0ull);
    c->r[0] = rd32(0xef14d4u);  /* 00ee9baa MOV EAX,dword ptr [0xef14d4] */
L_00ee9baf: ;
    s3_instruction(c, 0x00ee9bafu, 6u, 0xef14d80d8bull, 0x0ull);
    c->r[1] = rd32(0xef14d8u);  /* 00ee9baf MOV ECX,dword ptr [0xef14d8] */
    s3_instruction(c, 0x00ee9bb5u, 5u, 0x41c468ull, 0x0ull);
    {   /* 00ee9bb5 PUSH 0x41c4 */
        uint32_t v_ = 0x41c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9bbau, 2u, 0x86aull, 0x0ull);
    {   /* 00ee9bba PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9bbcu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00ee9bbc LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00ee9bbfu, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee9bbf PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9bc5u, 3u, 0x81348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 4u);  /* 00ee9bc5 LEA ESI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00ee9bc8u, 6u, 0xeed04c15ffull, 0x0ull);
    {   /* 00ee9bc8 CALL dword ptr [0xeed04c] */
        uint32_t t_ = rd32(0xeed04cu);
        c->r[4] -= 4; wr32(c->r[4], 0xee9bceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee9bceu);
    s3_instruction(c, 0x00ee9bceu, 2u, 0xc73bull, 0x0ull);
    {   /* 00ee9bce CMP EAX,EDI */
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
    s3_instruction(c, 0x00ee9bd0u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00ee9bd0 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00ee9bd3u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ee9bff; }  /* 00ee9bd3 JE 0xee9bff */
    s3_instruction(c, 0x00ee9bd5u, 2u, 0x46aull, 0x0ull);
    {   /* 00ee9bd5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9bd7u, 5u, 0x200068ull, 0x0ull);
    {   /* 00ee9bd7 PUSH 0x2000 */
        uint32_t v_ = 0x2000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9bdcu, 5u, 0x10000068ull, 0x0ull);
    {   /* 00ee9bdc PUSH 0x100000 */
        uint32_t v_ = 0x100000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9be1u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee9be1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9be2u, 6u, 0xeed0b415ffull, 0x0ull);
    {   /* 00ee9be2 CALL dword ptr [0xeed0b4] */
        uint32_t t_ = rd32(0xeed0b4u);
        c->r[4] -= 4; wr32(c->r[4], 0xee9be8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee9be8u);
    s3_instruction(c, 0x00ee9be8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00ee9be8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00ee9beau, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00ee9bea MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00ee9bedu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9c03; }  /* 00ee9bed JNE 0xee9c03 */
    s3_instruction(c, 0x00ee9befu, 3u, 0x1076ffull, 0x0ull);
    {   /* 00ee9bef PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9bf2u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee9bf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9bf3u, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00ee9bf3 PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9bf9u, 6u, 0xeed05015ffull, 0x0ull);
    {   /* 00ee9bf9 CALL dword ptr [0xeed050] */
        uint32_t t_ = rd32(0xeed050u);
        c->r[4] -= 4; wr32(c->r[4], 0xee9bffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee9bffu);
L_00ee9bff: ;
    s3_instruction(c, 0x00ee9bffu, 2u, 0xc033ull, 0x0ull);
    {   /* 00ee9bff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c01u, 2u, 0x17ebull, 0x0ull);
    goto L_00ee9c1a;  /* 00ee9c01 JMP 0xee9c1a */
L_00ee9c03: ;
    s3_instruction(c, 0x00ee9c03u, 4u, 0xff084e83ull, 0x0ull);
    {   /* 00ee9c03 OR dword ptr [ESI + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c07u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00ee9c07 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00ee9c09u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 00ee9c09 MOV dword ptr [ESI + 0x4],EDI */
    s3_instruction(c, 0x00ee9c0cu, 6u, 0xef14d405ffull, 0x0ull);
    {   /* 00ee9c0c INC dword ptr [0xef14d4] */
        uint32_t ad_ = 0xef14d4u;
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
    s3_instruction(c, 0x00ee9c12u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00ee9c12 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00ee9c15u, 3u, 0xff0883ull, 0x0ull);
    {   /* 00ee9c15 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c18u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ee9c18 MOV EAX,ESI */
L_00ee9c1a: ;
    s3_instruction(c, 0x00ee9c1au, 1u, 0x5full, 0x0ull);
    {   /* 00ee9c1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9c1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9c1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee9c1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9c1c RET */
}
void fn_00ee9c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ee9c1du, 1u, 0x55ull, 0x0ull);
    {   /* 00ee9c1d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c1eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00ee9c1e MOV EBP,ESP */
    s3_instruction(c, 0x00ee9c20u, 1u, 0x51ull, 0x0ull);
    {   /* 00ee9c20 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c21u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ee9c21 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9c24u, 1u, 0x53ull, 0x0ull);
    {   /* 00ee9c24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c25u, 1u, 0x56ull, 0x0ull);
    {   /* 00ee9c25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c26u, 1u, 0x57ull, 0x0ull);
    {   /* 00ee9c26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c27u, 3u, 0x10718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x10u));  /* 00ee9c27 MOV ESI,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00ee9c2au, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00ee9c2a MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00ee9c2du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ee9c2d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9c2f: ;
    s3_instruction(c, 0x00ee9c2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee9c2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c31u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ee9c38; }  /* 00ee9c31 JL 0xee9c38 */
    s3_instruction(c, 0x00ee9c33u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00ee9c33 SHL EAX,0x1 */
    s3_instruction(c, 0x00ee9c35u, 1u, 0x43ull, 0x0ull);
    {   /* 00ee9c35 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c36u, 2u, 0xf7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ee9c2f;  /* 00ee9c36 JMP 0xee9c2f */
L_00ee9c38: ;
    s3_instruction(c, 0x00ee9c38u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00ee9c38 MOV EAX,EBX */
    s3_instruction(c, 0x00ee9c3au, 2u, 0x3f6aull, 0x0ull);
    {   /* 00ee9c3a PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c3cu, 6u, 0x204c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x204u);  /* 00ee9c3c IMUL EAX,EAX,0x204 */
    s3_instruction(c, 0x00ee9c42u, 1u, 0x5aull, 0x0ull);
    {   /* 00ee9c42 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00ee9c43u, 7u, 0x14430848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0x144u);  /* 00ee9c43 LEA EAX,dword ptr [EAX + ESI*0x1 + 0x144] */
    s3_instruction(c, 0x00ee9c4au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00ee9c4a MOV dword ptr [EBP + -0x4],EAX */
L_00ee9c4d: ;
    s3_instruction(c, 0x00ee9c4du, 3u, 0x84089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00ee9c4d MOV dword ptr [EAX + 0x8],EAX */
    s3_instruction(c, 0x00ee9c50u, 3u, 0x44089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00ee9c50 MOV dword ptr [EAX + 0x4],EAX */
    s3_instruction(c, 0x00ee9c53u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00ee9c53 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00ee9c56u, 1u, 0x4aull, 0x0ull);
    {   /* 00ee9c56 DEC EDX */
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
    s3_instruction(c, 0x00ee9c57u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ee9c4d; }  /* 00ee9c57 JNE 0xee9c4d */
    s3_instruction(c, 0x00ee9c59u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00ee9c59 MOV EDI,EBX */
    s3_instruction(c, 0x00ee9c5bu, 2u, 0x46aull, 0x0ull);
    {   /* 00ee9c5b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c5du, 3u, 0xfe7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0xfu);  /* 00ee9c5d SHL EDI,0xf */
    s3_instruction(c, 0x00ee9c60u, 3u, 0xc7903ull, 0x0ull);
    {   /* 00ee9c60 ADD EDI,dword ptr [ECX + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + 0xcu));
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
    s3_instruction(c, 0x00ee9c63u, 5u, 0x100068ull, 0x0ull);
    {   /* 00ee9c63 PUSH 0x1000 */
        uint32_t v_ = 0x1000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c68u, 5u, 0x800068ull, 0x0ull);
    {   /* 00ee9c68 PUSH 0x8000 */
        uint32_t v_ = 0x8000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c6du, 1u, 0x57ull, 0x0ull);
    {   /* 00ee9c6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9c6eu, 6u, 0xeed0b415ffull, 0x0ull);
    {   /* 00ee9c6e CALL dword ptr [0xeed0b4] */
        uint32_t t_ = rd32(0xeed0b4u);
        c->r[4] -= 4; wr32(c->r[4], 0xee9c74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00ee9c74u);
    s3_instruction(c, 0x00ee9c74u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ee9c74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c76u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9c80; }  /* 00ee9c76 JNE 0xee9c80 */
    s3_instruction(c, 0x00ee9c78u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00ee9c78 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c7bu, 5u, 0x93e9ull, 0x0ull);
    goto L_00ee9d13;  /* 00ee9c7b JMP 0xee9d13 */
L_00ee9c80: ;
    s3_instruction(c, 0x00ee9c80u, 6u, 0x7000978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x7000u);  /* 00ee9c80 LEA EDX,dword ptr [EDI + 0x7000] */
    s3_instruction(c, 0x00ee9c86u, 2u, 0xfa3bull, 0x0ull);
    {   /* 00ee9c86 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c88u, 2u, 0x3c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00ee9cc6; }  /* 00ee9c88 JA 0xee9cc6 */
    s3_instruction(c, 0x00ee9c8au, 3u, 0x10478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10u);  /* 00ee9c8a LEA EAX,dword ptr [EDI + 0x10] */
L_00ee9c8d: ;
    s3_instruction(c, 0x00ee9c8du, 4u, 0xfff84883ull, 0x0ull);
    {   /* 00ee9c8d OR dword ptr [EAX + -0x8],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c91u, 7u, 0xff00000fec8883ull, 0x0ull);
    {   /* 00ee9c91 OR dword ptr [EAX + 0xfec],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0xfecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9c98u, 6u, 0xffc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffcu);  /* 00ee9c98 LEA ECX,dword ptr [EAX + 0xffc] */
    s3_instruction(c, 0x00ee9c9eu, 7u, 0xff0fc40c7ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(0xff0u));  /* 00ee9c9e MOV dword ptr [EAX + -0x4],0xff0 */
    s3_instruction(c, 0x00ee9ca5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00ee9ca5 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00ee9ca7u, 6u, 0xffffeffc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffeffcu);  /* 00ee9ca7 LEA ECX,dword ptr [EAX + -0x1004] */
    s3_instruction(c, 0x00ee9cadu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00ee9cad MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00ee9cb0u, 10u, 0xff000000fe880c7ull, 0x0ull);
    wr32((c->r[0] + 0xfe8u), (uint32_t)(0xff0u));  /* 00ee9cb0 MOV dword ptr [EAX + 0xfe8],0xff0 */
    s3_instruction(c, 0x00ee9cbau, 5u, 0x100005ull, 0x0ull);
    {   /* 00ee9cba ADD EAX,0x1000 */
        uint32_t a_ = c->r[0], b_ = 0x1000u;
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
    s3_instruction(c, 0x00ee9cbfu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00ee9cbf LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00ee9cc2u, 2u, 0xca3bull, 0x0ull);
    {   /* 00ee9cc2 CMP ECX,EDX */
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
    s3_instruction(c, 0x00ee9cc4u, 2u, 0xc776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_00ee9c8d; }  /* 00ee9cc4 JBE 0xee9c8d */
L_00ee9cc6: ;
    s3_instruction(c, 0x00ee9cc6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00ee9cc6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ee9cc9u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00ee9cc9 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00ee9cccu, 5u, 0x1f805ull, 0x0ull);
    {   /* 00ee9ccc ADD EAX,0x1f8 */
        uint32_t a_ = c->r[0], b_ = 0x1f8u;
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
    s3_instruction(c, 0x00ee9cd1u, 2u, 0x16aull, 0x0ull);
    {   /* 00ee9cd1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ee9cd3u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9cd3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9cd4u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00ee9cd4 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00ee9cd7u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 00ee9cd7 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x00ee9cdau, 3u, 0xc4a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xcu);  /* 00ee9cda LEA ECX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x00ee9cddu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00ee9cdd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00ee9ce0u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00ee9ce0 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00ee9ce3u, 5u, 0x449e6483ull, 0x0ull);
    {   /* 00ee9ce3 AND dword ptr [ESI + EBX*0x4 + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + c->r[3] * 4u + 0x44u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9ce8u, 7u, 0xc49ebc89ull, 0x0ull);
    wr32((c->r[6] + c->r[3] * 4u + 0xc4u), (uint32_t)(c->r[7]));  /* 00ee9ce8 MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI */
    s3_instruction(c, 0x00ee9cefu, 3u, 0x43468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x43u))) & 0xffu);  /* 00ee9cef MOV AL,byte ptr [ESI + 0x43] */
    s3_instruction(c, 0x00ee9cf2u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00ee9cf2 MOV CL,AL */
    s3_instruction(c, 0x00ee9cf4u, 2u, 0xc1feull, 0x0ull);
    {   /* 00ee9cf4 INC CL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9cf6u, 2u, 0xc084ull, 0x0ull);
    {   /* 00ee9cf6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9cf8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00ee9cf8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ee9cfbu, 3u, 0x434e88ull, 0x0ull);
    wr8((c->r[6] + 0x43u), (uint8_t)((uint8_t)c->r[1]));  /* 00ee9cfb MOV byte ptr [ESI + 0x43],CL */
    s3_instruction(c, 0x00ee9cfeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ee9d03; }  /* 00ee9cfe JNE 0xee9d03 */
    s3_instruction(c, 0x00ee9d00u, 3u, 0x47809ull, 0x0ull);
    {   /* 00ee9d00 OR dword ptr [EAX + 0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ee9d03: ;
    s3_instruction(c, 0x00ee9d03u, 5u, 0x80000000baull, 0x0ull);
    c->r[2] = 0x80000000u;  /* 00ee9d03 MOV EDX,0x80000000 */
    s3_instruction(c, 0x00ee9d08u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00ee9d08 MOV ECX,EBX */
    s3_instruction(c, 0x00ee9d0au, 2u, 0xead3ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 00ee9d0a SHR EDX,CL */
    s3_instruction(c, 0x00ee9d0cu, 2u, 0xd2f7ull, 0x0ull);
    c->r[2] = ~c->r[2];  /* 00ee9d0c NOT EDX */
    s3_instruction(c, 0x00ee9d0eu, 3u, 0x85021ull, 0x0ull);
    {   /* 00ee9d0e AND dword ptr [EAX + 0x8],EDX */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ee9d11u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00ee9d11 MOV EAX,EBX */
L_00ee9d13: ;
    s3_instruction(c, 0x00ee9d13u, 1u, 0x5full, 0x0ull);
    {   /* 00ee9d13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ee9d14u, 1u, 0x5eull, 0x0ull);
    {   /* 00ee9d14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ee9d15u, 1u, 0x5bull, 0x0ull);
    {   /* 00ee9d15 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ee9d16u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00ee9d16 LEAVE */
    s3_instruction(c, 0x00ee9d17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ee9d17 RET */
}
void fn_00eea04d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eea04du, 5u, 0xef14c0a1ull, 0x0ull);
    c->r[0] = rd32(0xef14c0u);  /* 00eea04d MOV EAX,dword ptr [0xef14c0] */
    s3_instruction(c, 0x00eea052u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea052 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea053u, 2u, 0x146aull, 0x0ull);
    {   /* 00eea053 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea055u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eea055 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea057u, 1u, 0x5eull, 0x0ull);
    {   /* 00eea057 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea058u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea061; }  /* 00eea058 JNE 0xeea061 */
    s3_instruction(c, 0x00eea05au, 5u, 0x200b8ull, 0x0ull);
    c->r[0] = 0x200u;  /* 00eea05a MOV EAX,0x200 */
    s3_instruction(c, 0x00eea05fu, 2u, 0x6ebull, 0x0ull);
    goto L_00eea067;  /* 00eea05f JMP 0xeea067 */
L_00eea061: ;
    s3_instruction(c, 0x00eea061u, 2u, 0xc63bull, 0x0ull);
    {   /* 00eea061 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea063u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00eea06c; }  /* 00eea063 JGE 0xeea06c */
    s3_instruction(c, 0x00eea065u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00eea065 MOV EAX,ESI */
L_00eea067: ;
    s3_instruction(c, 0x00eea067u, 5u, 0xef14c0a3ull, 0x0ull);
    wr32(0xef14c0u, (uint32_t)(c->r[0]));  /* 00eea067 MOV dword ptr [0xef14c0],EAX */
L_00eea06c: ;
    s3_instruction(c, 0x00eea06cu, 2u, 0x46aull, 0x0ull);
    {   /* 00eea06c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea06eu, 1u, 0x50ull, 0x0ull);
    {   /* 00eea06e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea06fu, 5u, 0x2e1e8ull, 0x0ull);
    {   /* 00eea06f CALL 0xeea355 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea074u);
        CALL_FN(00eea355);
    }
    s3_verify_return(c, 0x00eea074u);
    s3_instruction(c, 0x00eea074u, 1u, 0x59ull, 0x0ull);
    {   /* 00eea074 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea075u, 5u, 0xef04a8a3ull, 0x0ull);
    wr32(0xef04a8u, (uint32_t)(c->r[0]));  /* 00eea075 MOV dword ptr [0xef04a8],EAX */
    s3_instruction(c, 0x00eea07au, 2u, 0xc085ull, 0x0ull);
    {   /* 00eea07a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea07cu, 1u, 0x59ull, 0x0ull);
    {   /* 00eea07c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea07du, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea0a0; }  /* 00eea07d JNE 0xeea0a0 */
    s3_instruction(c, 0x00eea07fu, 2u, 0x46aull, 0x0ull);
    {   /* 00eea07f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea081u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea082u, 6u, 0xef14c03589ull, 0x0ull);
    wr32(0xef14c0u, (uint32_t)(c->r[6]));  /* 00eea082 MOV dword ptr [0xef14c0],ESI */
    s3_instruction(c, 0x00eea088u, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 00eea088 CALL 0xeea355 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea08du);
        CALL_FN(00eea355);
    }
    s3_verify_return(c, 0x00eea08du);
    s3_instruction(c, 0x00eea08du, 1u, 0x59ull, 0x0ull);
    {   /* 00eea08d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea08eu, 5u, 0xef04a8a3ull, 0x0ull);
    wr32(0xef04a8u, (uint32_t)(c->r[0]));  /* 00eea08e MOV dword ptr [0xef04a8],EAX */
    s3_instruction(c, 0x00eea093u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eea093 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea095u, 1u, 0x59ull, 0x0ull);
    {   /* 00eea095 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea096u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea0a0; }  /* 00eea096 JNE 0xeea0a0 */
    s3_instruction(c, 0x00eea098u, 2u, 0x1a6aull, 0x0ull);
    {   /* 00eea098 PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea09au, 5u, 0xffffcc8de8ull, 0x0ull);
    {   /* 00eea09a CALL 0xee6d2c */
        c->r[4] -= 4; wr32(c->r[4], 0xeea09fu);
        CALL_FN(00ee6d2c);
    }
    s3_verify_return(c, 0x00eea09fu);
    s3_instruction(c, 0x00eea09fu, 1u, 0x59ull, 0x0ull);
    {   /* 00eea09f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00eea0a0: ;
    s3_instruction(c, 0x00eea0a0u, 2u, 0xc933ull, 0x0ull);
    {   /* 00eea0a0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea0a2u, 5u, 0xeef308b8ull, 0x0ull);
    c->r[0] = 0xeef308u;  /* 00eea0a2 MOV EAX,0xeef308 */
L_00eea0a7: ;
    s3_instruction(c, 0x00eea0a7u, 6u, 0xef04a8158bull, 0x0ull);
    c->r[2] = rd32(0xef04a8u);  /* 00eea0a7 MOV EDX,dword ptr [0xef04a8] */
    s3_instruction(c, 0x00eea0adu, 3u, 0x110489ull, 0x0ull);
    wr32((c->r[1] + c->r[2]), (uint32_t)(c->r[0]));  /* 00eea0ad MOV dword ptr [ECX + EDX*0x1],EAX */
    s3_instruction(c, 0x00eea0b0u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00eea0b0 ADD EAX,0x20 */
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
    s3_instruction(c, 0x00eea0b3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00eea0b3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00eea0b6u, 5u, 0xeef5883dull, 0x0ull);
    {   /* 00eea0b6 CMP EAX,0xeef588 */
        uint32_t a_ = c->r[0], b_ = 0xeef588u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea0bbu, 2u, 0xea7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00eea0a7; }  /* 00eea0bb JL 0xeea0a7 */
    s3_instruction(c, 0x00eea0bdu, 2u, 0xc933ull, 0x0ull);
    {   /* 00eea0bd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea0bfu, 5u, 0xeef318baull, 0x0ull);
    c->r[2] = 0xeef318u;  /* 00eea0bf MOV EDX,0xeef318 */
L_00eea0c4: ;
    s3_instruction(c, 0x00eea0c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00eea0c4 MOV ESI,ECX */
    s3_instruction(c, 0x00eea0c6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00eea0c6 MOV EAX,ECX */
    s3_instruction(c, 0x00eea0c8u, 3u, 0x5fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x5u);  /* 00eea0c8 SAR ESI,0x5 */
    s3_instruction(c, 0x00eea0cbu, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00eea0cb AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea0ceu, 7u, 0xef14e0b5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xef14e0u));  /* 00eea0ce MOV ESI,dword ptr [ESI*0x4 + 0xef14e0] */
    s3_instruction(c, 0x00eea0d5u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00eea0d5 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00eea0d8u, 3u, 0x86048bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u));  /* 00eea0d8 MOV EAX,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00eea0dbu, 3u, 0xfff883ull, 0x0ull);
    {   /* 00eea0db CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea0deu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea0e4; }  /* 00eea0de JE 0xeea0e4 */
    s3_instruction(c, 0x00eea0e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eea0e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea0e2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea0e7; }  /* 00eea0e2 JNE 0xeea0e7 */
L_00eea0e4: ;
    s3_instruction(c, 0x00eea0e4u, 3u, 0xff0a83ull, 0x0ull);
    {   /* 00eea0e4 OR dword ptr [EDX],0xffffffff */
        uint32_t ad_ = c->r[2];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea0e7: ;
    s3_instruction(c, 0x00eea0e7u, 3u, 0x20c283ull, 0x0ull);
    {   /* 00eea0e7 ADD EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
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
    s3_instruction(c, 0x00eea0eau, 1u, 0x41ull, 0x0ull);
    {   /* 00eea0ea INC ECX */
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
    s3_instruction(c, 0x00eea0ebu, 6u, 0xeef378fa81ull, 0x0ull);
    {   /* 00eea0eb CMP EDX,0xeef378 */
        uint32_t a_ = c->r[2], b_ = 0xeef378u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea0f1u, 2u, 0xd17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00eea0c4; }  /* 00eea0f1 JL 0xeea0c4 */
    s3_instruction(c, 0x00eea0f3u, 1u, 0x5eull, 0x0ull);
    {   /* 00eea0f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea0f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea0f4 RET */
}
void fn_00eea355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eea355u, 1u, 0x53ull, 0x0ull);
    {   /* 00eea355 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea356u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea356 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea357u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00eea357 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00eea35bu, 1u, 0x57ull, 0x0ull);
    {   /* 00eea35b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea35cu, 5u, 0x142474af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], rd32((c->r[4] + 0x14u)));  /* 00eea35c IMUL ESI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00eea361u, 3u, 0xe0fe83ull, 0x0ull);
    {   /* 00eea361 CMP ESI,-0x20 */
        uint32_t a_ = c->r[6], b_ = 0xffffffe0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea364u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00eea364 MOV EBX,ESI */
    s3_instruction(c, 0x00eea366u, 2u, 0xd77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00eea375; }  /* 00eea366 JA 0xeea375 */
    s3_instruction(c, 0x00eea368u, 2u, 0xf685ull, 0x0ull);
    {   /* 00eea368 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea36au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea36f; }  /* 00eea36a JNE 0xeea36f */
    s3_instruction(c, 0x00eea36cu, 2u, 0x16aull, 0x0ull);
    {   /* 00eea36c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea36eu, 1u, 0x5eull, 0x0ull);
    {   /* 00eea36e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00eea36f: ;
    s3_instruction(c, 0x00eea36fu, 3u, 0xfc683ull, 0x0ull);
    {   /* 00eea36f ADD ESI,0xf */
        uint32_t a_ = c->r[6], b_ = 0xfu;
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
    s3_instruction(c, 0x00eea372u, 3u, 0xf0e683ull, 0x0ull);
    {   /* 00eea372 AND ESI,0xfffffff0 */
        uint32_t r_ = (c->r[6] & 0xfffffff0u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea375: ;
    s3_instruction(c, 0x00eea375u, 2u, 0xff33ull, 0x0ull);
    {   /* 00eea375 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea377u, 3u, 0xe0fe83ull, 0x0ull);
    {   /* 00eea377 CMP ESI,-0x20 */
        uint32_t a_ = c->r[6], b_ = 0xffffffe0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea37au, 2u, 0x3a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00eea3b6; }  /* 00eea37a JA 0xeea3b6 */
    s3_instruction(c, 0x00eea37cu, 6u, 0xeef3001d3bull, 0x0ull);
    {   /* 00eea37c CMP EBX,dword ptr [0xeef300] */
        uint32_t a_ = c->r[3], b_ = rd32(0xeef300u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea382u, 2u, 0x1d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00eea3a1; }  /* 00eea382 JA 0xeea3a1 */
    s3_instruction(c, 0x00eea384u, 2u, 0x96aull, 0x0ull);
    {   /* 00eea384 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea386u, 5u, 0xffffd8fee8ull, 0x0ull);
    {   /* 00eea386 CALL 0xee7c89 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea38bu);
        CALL_FN(00ee7c89);
    }
    s3_verify_return(c, 0x00eea38bu);
    s3_instruction(c, 0x00eea38bu, 1u, 0x53ull, 0x0ull);
    {   /* 00eea38b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea38cu, 5u, 0xfffff4d2e8ull, 0x0ull);
    {   /* 00eea38c CALL 0xee9863 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea391u);
        CALL_FN(00ee9863);
    }
    s3_verify_return(c, 0x00eea391u);
    s3_instruction(c, 0x00eea391u, 2u, 0x96aull, 0x0ull);
    {   /* 00eea391 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea393u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00eea393 MOV EDI,EAX */
    s3_instruction(c, 0x00eea395u, 5u, 0xffffd950e8ull, 0x0ull);
    {   /* 00eea395 CALL 0xee7cea */
        c->r[4] -= 4; wr32(c->r[4], 0xeea39au);
        CALL_FN(00ee7cea);
    }
    s3_verify_return(c, 0x00eea39au);
    s3_instruction(c, 0x00eea39au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00eea39a ADD ESP,0xc */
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
    s3_instruction(c, 0x00eea39du, 2u, 0xff85ull, 0x0ull);
    {   /* 00eea39d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea39fu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea3cc; }  /* 00eea39f JNE 0xeea3cc */
L_00eea3a1: ;
    s3_instruction(c, 0x00eea3a1u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea3a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3a2u, 2u, 0x86aull, 0x0ull);
    {   /* 00eea3a2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3a4u, 6u, 0xef14dc35ffull, 0x0ull);
    {   /* 00eea3a4 PUSH dword ptr [0xef14dc] */
        uint32_t v_ = rd32(0xef14dcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3aau, 6u, 0xeed04c15ffull, 0x0ull);
    {   /* 00eea3aa CALL dword ptr [0xeed04c] */
        uint32_t t_ = rd32(0xeed04cu);
        c->r[4] -= 4; wr32(c->r[4], 0xeea3b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eea3b0u);
    s3_instruction(c, 0x00eea3b0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00eea3b0 MOV EDI,EAX */
    s3_instruction(c, 0x00eea3b2u, 2u, 0xff85ull, 0x0ull);
    {   /* 00eea3b2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea3b4u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea3d8; }  /* 00eea3b4 JNE 0xeea3d8 */
L_00eea3b6: ;
    s3_instruction(c, 0x00eea3b6u, 7u, 0xef00cc3d83ull, 0x0ull);
    {   /* 00eea3b6 CMP dword ptr [0xef00cc],0x0 */
        uint32_t ad_ = 0xef00ccu;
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
    s3_instruction(c, 0x00eea3bdu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea3d8; }  /* 00eea3bd JE 0xeea3d8 */
    s3_instruction(c, 0x00eea3bfu, 1u, 0x56ull, 0x0ull);
    {   /* 00eea3bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3c0u, 5u, 0xfffff0efe8ull, 0x0ull);
    {   /* 00eea3c0 CALL 0xee94b4 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea3c5u);
        CALL_FN(00ee94b4);
    }
    s3_verify_return(c, 0x00eea3c5u);
    s3_instruction(c, 0x00eea3c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eea3c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea3c7u, 1u, 0x59ull, 0x0ull);
    {   /* 00eea3c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea3c8u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea3de; }  /* 00eea3c8 JE 0xeea3de */
    s3_instruction(c, 0x00eea3cau, 2u, 0xa9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00eea375;  /* 00eea3ca JMP 0xeea375 */
L_00eea3cc: ;
    s3_instruction(c, 0x00eea3ccu, 1u, 0x53ull, 0x0ull);
    {   /* 00eea3cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3cdu, 2u, 0x6aull, 0x0ull);
    {   /* 00eea3cd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3cfu, 1u, 0x57ull, 0x0ull);
    {   /* 00eea3cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3d0u, 5u, 0xffffecbbe8ull, 0x0ull);
    {   /* 00eea3d0 CALL 0xee9090 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea3d5u);
        CALL_FN(00ee9090);
    }
    s3_verify_return(c, 0x00eea3d5u);
    s3_instruction(c, 0x00eea3d5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00eea3d5 ADD ESP,0xc */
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
L_00eea3d8: ;
    s3_instruction(c, 0x00eea3d8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00eea3d8 MOV EAX,EDI */
L_00eea3da: ;
    s3_instruction(c, 0x00eea3dau, 1u, 0x5full, 0x0ull);
    {   /* 00eea3da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eea3dbu, 1u, 0x5eull, 0x0ull);
    {   /* 00eea3db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea3dcu, 1u, 0x5bull, 0x0ull);
    {   /* 00eea3dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eea3ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea3dd RET */
L_00eea3de: ;
    s3_instruction(c, 0x00eea3deu, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea3de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea3e0u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00eea3da;  /* 00eea3e0 JMP 0xeea3da */
}
void fn_00eea3e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eea3e2u, 1u, 0x55ull, 0x0ull);
    {   /* 00eea3e2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3e3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00eea3e3 MOV EBP,ESP */
    s3_instruction(c, 0x00eea3e5u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00eea3e5 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00eea3e8u, 1u, 0x53ull, 0x0ull);
    {   /* 00eea3e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3e9u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea3e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3eau, 1u, 0x57ull, 0x0ull);
    {   /* 00eea3ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3ebu, 2u, 0x196aull, 0x0ull);
    {   /* 00eea3eb PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3edu, 5u, 0xffffd897e8ull, 0x0ull);
    {   /* 00eea3ed CALL 0xee7c89 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea3f2u);
        CALL_FN(00ee7c89);
    }
    s3_verify_return(c, 0x00eea3f2u);
    s3_instruction(c, 0x00eea3f2u, 3u, 0x875ffull, 0x0ull);
    {   /* 00eea3f2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea3f5u, 5u, 0x195e8ull, 0x0ull);
    {   /* 00eea3f5 CALL 0xeea58f */
        c->r[4] -= 4; wr32(c->r[4], 0xeea3fau);
        CALL_FN(00eea58f);
    }
    s3_verify_return(c, 0x00eea3fau);
    s3_instruction(c, 0x00eea3fau, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00eea3fa MOV EBX,EAX */
    s3_instruction(c, 0x00eea3fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00eea3fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea3fdu, 6u, 0xef02781d3bull, 0x0ull);
    {   /* 00eea3fd CMP EBX,dword ptr [0xef0278] */
        uint32_t a_ = c->r[3], b_ = rd32(0xef0278u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea403u, 1u, 0x59ull, 0x0ull);
    {   /* 00eea403 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea404u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00eea404 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00eea407u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea410; }  /* 00eea407 JNE 0xeea410 */
L_00eea409: ;
    s3_instruction(c, 0x00eea409u, 2u, 0xf633ull, 0x0ull);
    {   /* 00eea409 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea40bu, 5u, 0x170e9ull, 0x0ull);
    goto L_00eea580;  /* 00eea40b JMP 0xeea580 */
L_00eea410: ;
    s3_instruction(c, 0x00eea410u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00eea410 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea412u, 6u, 0x156840full, 0x0ull);
    if (c->eflags_zf) { goto L_00eea56e; }  /* 00eea412 JE 0xeea56e */
    s3_instruction(c, 0x00eea418u, 2u, 0xd233ull, 0x0ull);
    {   /* 00eea418 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea41au, 5u, 0xeef620b8ull, 0x0ull);
    c->r[0] = 0xeef620u;  /* 00eea41a MOV EAX,0xeef620 */
L_00eea41f: ;
    s3_instruction(c, 0x00eea41fu, 2u, 0x1839ull, 0x0ull);
    {   /* 00eea41f CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00eea421u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea497; }  /* 00eea421 JE 0xeea497 */
    s3_instruction(c, 0x00eea423u, 3u, 0x30c083ull, 0x0ull);
    {   /* 00eea423 ADD EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    s3_instruction(c, 0x00eea426u, 1u, 0x42ull, 0x0ull);
    {   /* 00eea426 INC EDX */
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
    s3_instruction(c, 0x00eea427u, 5u, 0xeef7103dull, 0x0ull);
    {   /* 00eea427 CMP EAX,0xeef710 */
        uint32_t a_ = c->r[0], b_ = 0xeef710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea42cu, 2u, 0xf17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00eea41f; }  /* 00eea42c JL 0xeea41f */
    s3_instruction(c, 0x00eea42eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00eea42e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00eea431u, 1u, 0x50ull, 0x0ull);
    {   /* 00eea431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea432u, 1u, 0x53ull, 0x0ull);
    {   /* 00eea432 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea433u, 6u, 0xeed0bc15ffull, 0x0ull);
    {   /* 00eea433 CALL dword ptr [0xeed0bc] */
        uint32_t t_ = rd32(0xeed0bcu);
        c->r[4] -= 4; wr32(c->r[4], 0xeea439u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eea439u);
    s3_instruction(c, 0x00eea439u, 2u, 0x16aull, 0x0ull);
    {   /* 00eea439 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea43bu, 1u, 0x5eull, 0x0ull);
    {   /* 00eea43b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea43cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00eea43c CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea43eu, 6u, 0x121850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea565; }  /* 00eea43e JNE 0xeea565 */
    s3_instruction(c, 0x00eea444u, 2u, 0x406aull, 0x0ull);
    {   /* 00eea444 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea446u, 7u, 0xef04a42583ull, 0x0ull);
    {   /* 00eea446 AND dword ptr [0xef04a4],0x0 */
        uint32_t ad_ = 0xef04a4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea44du, 1u, 0x59ull, 0x0ull);
    {   /* 00eea44d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea44eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea44e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea450u, 5u, 0xef03a0bfull, 0x0ull);
    c->r[7] = 0xef03a0u;  /* 00eea450 MOV EDI,0xef03a0 */
    s3_instruction(c, 0x00eea455u, 3u, 0xe87539ull, 0x0ull);
    {   /* 00eea455 CMP dword ptr [EBP + -0x18],ESI */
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
    s3_instruction(c, 0x00eea458u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00eea458 STOSD.REP */
    s3_instruction(c, 0x00eea45au, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 00eea45a STOSB */
    s3_instruction(c, 0x00eea45bu, 6u, 0xef02781d89ull, 0x0ull);
    wr32(0xef0278u, (uint32_t)(c->r[3]));  /* 00eea45b MOV dword ptr [0xef0278],EBX */
    s3_instruction(c, 0x00eea461u, 6u, 0xeb860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00eea552; }  /* 00eea461 JBE 0xeea552 */
    s3_instruction(c, 0x00eea467u, 4u, 0xee7d80ull, 0x0ull);
    {   /* 00eea467 CMP byte ptr [EBP + -0x12],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffeeu);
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
    s3_instruction(c, 0x00eea46bu, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00eea52d; }  /* 00eea46b JE 0xeea52d */
    s3_instruction(c, 0x00eea471u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 00eea471 LEA ECX,dword ptr [EBP + -0x11] */
L_00eea474: ;
    s3_instruction(c, 0x00eea474u, 2u, 0x118aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 00eea474 MOV DL,byte ptr [ECX] */
    s3_instruction(c, 0x00eea476u, 2u, 0xd284ull, 0x0ull);
    {   /* 00eea476 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea478u, 6u, 0xaf840full, 0x0ull);
    if (c->eflags_zf) { goto L_00eea52d; }  /* 00eea478 JE 0xeea52d */
    s3_instruction(c, 0x00eea47eu, 4u, 0xff41b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[1] + 0xffffffffu)));  /* 00eea47e MOVZX EAX,byte ptr [ECX + -0x1] */
    s3_instruction(c, 0x00eea482u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 00eea482 MOVZX EDX,DL */
L_00eea485: ;
    s3_instruction(c, 0x00eea485u, 2u, 0xc23bull, 0x0ull);
    {   /* 00eea485 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea487u, 6u, 0x94870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00eea521; }  /* 00eea487 JA 0xeea521 */
    s3_instruction(c, 0x00eea48du, 7u, 0x400ef03a18880ull, 0x0ull);
    {   /* 00eea48d OR byte ptr [EAX + 0xef03a1],0x4 */
        uint32_t ad_ = (c->r[0] + 0xef03a1u);
        uint32_t r_ = (rd8(ad_) | 0x4u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea494u, 1u, 0x40ull, 0x0ull);
    {   /* 00eea494 INC EAX */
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
    s3_instruction(c, 0x00eea495u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00eea485;  /* 00eea495 JMP 0xeea485 */
L_00eea497: ;
    s3_instruction(c, 0x00eea497u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00eea497 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea49bu, 2u, 0x406aull, 0x0ull);
    {   /* 00eea49b PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea49du, 1u, 0x59ull, 0x0ull);
    {   /* 00eea49d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea49eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea49e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea4a0u, 5u, 0xef03a0bfull, 0x0ull);
    c->r[7] = 0xef03a0u;  /* 00eea4a0 MOV EDI,0xef03a0 */
    s3_instruction(c, 0x00eea4a5u, 3u, 0x52348dull, 0x0ull);
    c->r[6] = (c->r[2] + c->r[2] * 2u);  /* 00eea4a5 LEA ESI,dword ptr [EDX + EDX*0x2] */
    s3_instruction(c, 0x00eea4a8u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00eea4a8 STOSD.REP */
    s3_instruction(c, 0x00eea4aau, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 00eea4aa SHL ESI,0x4 */
    s3_instruction(c, 0x00eea4adu, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 00eea4ad STOSB */
    s3_instruction(c, 0x00eea4aeu, 6u, 0xeef6309e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xeef630u);  /* 00eea4ae LEA EBX,dword ptr [ESI + 0xeef630] */
L_00eea4b4: ;
    s3_instruction(c, 0x00eea4b4u, 3u, 0x3b80ull, 0x0ull);
    {   /* 00eea4b4 CMP byte ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00eea4b7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00eea4b7 MOV ECX,EBX */
    s3_instruction(c, 0x00eea4b9u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea4e7; }  /* 00eea4b9 JE 0xeea4e7 */
L_00eea4bb: ;
    s3_instruction(c, 0x00eea4bbu, 3u, 0x1518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x1u))) & 0xffu);  /* 00eea4bb MOV DL,byte ptr [ECX + 0x1] */
    s3_instruction(c, 0x00eea4beu, 2u, 0xd284ull, 0x0ull);
    {   /* 00eea4be TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea4c0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea4e7; }  /* 00eea4c0 JE 0xeea4e7 */
    s3_instruction(c, 0x00eea4c2u, 3u, 0x1b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8(c->r[1]));  /* 00eea4c2 MOVZX EAX,byte ptr [ECX] */
    s3_instruction(c, 0x00eea4c5u, 3u, 0xfab60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[2]);  /* 00eea4c5 MOVZX EDI,DL */
    s3_instruction(c, 0x00eea4c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00eea4c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00eea4cau, 2u, 0x1477ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00eea4e0; }  /* 00eea4ca JA 0xeea4e0 */
    s3_instruction(c, 0x00eea4ccu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00eea4cc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00eea4cfu, 6u, 0xeef618928aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[2] + 0xeef618u))) & 0xffu);  /* 00eea4cf MOV DL,byte ptr [EDX + 0xeef618] */
L_00eea4d5: ;
    s3_instruction(c, 0x00eea4d5u, 6u, 0xef03a19008ull, 0x0ull);
    {   /* 00eea4d5 OR byte ptr [EAX + 0xef03a1],DL */
        uint32_t ad_ = (c->r[0] + 0xef03a1u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea4dbu, 1u, 0x40ull, 0x0ull);
    {   /* 00eea4db INC EAX */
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
    s3_instruction(c, 0x00eea4dcu, 2u, 0xc73bull, 0x0ull);
    {   /* 00eea4dc CMP EAX,EDI */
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
    s3_instruction(c, 0x00eea4deu, 2u, 0xf576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_00eea4d5; }  /* 00eea4de JBE 0xeea4d5 */
L_00eea4e0: ;
    s3_instruction(c, 0x00eea4e0u, 1u, 0x41ull, 0x0ull);
    {   /* 00eea4e0 INC ECX */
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
    s3_instruction(c, 0x00eea4e1u, 1u, 0x41ull, 0x0ull);
    {   /* 00eea4e1 INC ECX */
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
    s3_instruction(c, 0x00eea4e2u, 3u, 0x3980ull, 0x0ull);
    {   /* 00eea4e2 CMP byte ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00eea4e5u, 2u, 0xd475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eea4bb; }  /* 00eea4e5 JNE 0xeea4bb */
L_00eea4e7: ;
    s3_instruction(c, 0x00eea4e7u, 3u, 0xfc45ffull, 0x0ull);
    {   /* 00eea4e7 INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00eea4eau, 3u, 0x8c383ull, 0x0ull);
    {   /* 00eea4ea ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x00eea4edu, 4u, 0x4fc7d83ull, 0x0ull);
    {   /* 00eea4ed CMP dword ptr [EBP + -0x4],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00eea4f1u, 2u, 0xc172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea4b4; }  /* 00eea4f1 JB 0xeea4b4 */
    s3_instruction(c, 0x00eea4f3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eea4f3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eea4f6u, 10u, 0x100ef028c05c7ull, 0x0ull);
    wr32(0xef028cu, (uint32_t)(0x1u));  /* 00eea4f6 MOV dword ptr [0xef028c],0x1 */
    s3_instruction(c, 0x00eea500u, 1u, 0x50ull, 0x0ull);
    {   /* 00eea500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea501u, 5u, 0xef0278a3ull, 0x0ull);
    wr32(0xef0278u, (uint32_t)(c->r[0]));  /* 00eea501 MOV dword ptr [0xef0278],EAX */
    s3_instruction(c, 0x00eea506u, 5u, 0xcee8ull, 0x0ull);
    {   /* 00eea506 CALL 0xeea5d9 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea50bu);
        CALL_FN(00eea5d9);
    }
    s3_verify_return(c, 0x00eea50bu);
    s3_instruction(c, 0x00eea50bu, 6u, 0xeef624b68dull, 0x0ull);
    c->r[6] = (c->r[6] + 0xeef624u);  /* 00eea50b LEA ESI,dword ptr [ESI + 0xeef624] */
    s3_instruction(c, 0x00eea511u, 5u, 0xef0280bfull, 0x0ull);
    c->r[7] = 0xef0280u;  /* 00eea511 MOV EDI,0xef0280 */
    s3_instruction(c, 0x00eea516u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00eea516 MOVSD */
    s3_instruction(c, 0x00eea517u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00eea517 MOVSD */
    s3_instruction(c, 0x00eea518u, 1u, 0x59ull, 0x0ull);
    {   /* 00eea518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea519u, 5u, 0xef04a4a3ull, 0x0ull);
    wr32(0xef04a4u, (uint32_t)(c->r[0]));  /* 00eea519 MOV dword ptr [0xef04a4],EAX */
    s3_instruction(c, 0x00eea51eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00eea51e MOVSD */
    s3_instruction(c, 0x00eea51fu, 2u, 0x52ebull, 0x0ull);
    goto L_00eea573;  /* 00eea51f JMP 0xeea573 */
L_00eea521: ;
    s3_instruction(c, 0x00eea521u, 1u, 0x41ull, 0x0ull);
    {   /* 00eea521 INC ECX */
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
    s3_instruction(c, 0x00eea522u, 1u, 0x41ull, 0x0ull);
    {   /* 00eea522 INC ECX */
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
    s3_instruction(c, 0x00eea523u, 4u, 0xff7980ull, 0x0ull);
    {   /* 00eea523 CMP byte ptr [ECX + -0x1],0x0 */
        uint32_t ad_ = (c->r[1] + 0xffffffffu);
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
    s3_instruction(c, 0x00eea527u, 6u, 0xffffff47850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eea474; }  /* 00eea527 JNE 0xeea474 */
L_00eea52d: ;
    s3_instruction(c, 0x00eea52du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00eea52d MOV EAX,ESI */
L_00eea52f: ;
    s3_instruction(c, 0x00eea52fu, 7u, 0x800ef03a18880ull, 0x0ull);
    {   /* 00eea52f OR byte ptr [EAX + 0xef03a1],0x8 */
        uint32_t ad_ = (c->r[0] + 0xef03a1u);
        uint32_t r_ = (rd8(ad_) | 0x8u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea536u, 1u, 0x40ull, 0x0ull);
    {   /* 00eea536 INC EAX */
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
    s3_instruction(c, 0x00eea537u, 5u, 0xff3dull, 0x0ull);
    {   /* 00eea537 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea53cu, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea52f; }  /* 00eea53c JB 0xeea52f */
    s3_instruction(c, 0x00eea53eu, 1u, 0x53ull, 0x0ull);
    {   /* 00eea53e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea53fu, 5u, 0x95e8ull, 0x0ull);
    {   /* 00eea53f CALL 0xeea5d9 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea544u);
        CALL_FN(00eea5d9);
    }
    s3_verify_return(c, 0x00eea544u);
    s3_instruction(c, 0x00eea544u, 1u, 0x59ull, 0x0ull);
    {   /* 00eea544 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea545u, 5u, 0xef04a4a3ull, 0x0ull);
    wr32(0xef04a4u, (uint32_t)(c->r[0]));  /* 00eea545 MOV dword ptr [0xef04a4],EAX */
    s3_instruction(c, 0x00eea54au, 6u, 0xef028c3589ull, 0x0ull);
    wr32(0xef028cu, (uint32_t)(c->r[6]));  /* 00eea54a MOV dword ptr [0xef028c],ESI */
    s3_instruction(c, 0x00eea550u, 2u, 0x7ebull, 0x0ull);
    goto L_00eea559;  /* 00eea550 JMP 0xeea559 */
L_00eea552: ;
    s3_instruction(c, 0x00eea552u, 7u, 0xef028c2583ull, 0x0ull);
    {   /* 00eea552 AND dword ptr [0xef028c],0x0 */
        uint32_t ad_ = 0xef028cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea559: ;
    s3_instruction(c, 0x00eea559u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea559 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea55bu, 5u, 0xef0280bfull, 0x0ull);
    c->r[7] = 0xef0280u;  /* 00eea55b MOV EDI,0xef0280 */
    s3_instruction(c, 0x00eea560u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 00eea560 STOSD */
    s3_instruction(c, 0x00eea561u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 00eea561 STOSD */
    s3_instruction(c, 0x00eea562u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 00eea562 STOSD */
    s3_instruction(c, 0x00eea563u, 2u, 0xeebull, 0x0ull);
    goto L_00eea573;  /* 00eea563 JMP 0xeea573 */
L_00eea565: ;
    s3_instruction(c, 0x00eea565u, 7u, 0xef00d83d83ull, 0x0ull);
    {   /* 00eea565 CMP dword ptr [0xef00d8],0x0 */
        uint32_t ad_ = 0xef00d8u;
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
    s3_instruction(c, 0x00eea56cu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea57d; }  /* 00eea56c JE 0xeea57d */
L_00eea56e: ;
    s3_instruction(c, 0x00eea56eu, 5u, 0x99e8ull, 0x0ull);
    {   /* 00eea56e CALL 0xeea60c */
        c->r[4] -= 4; wr32(c->r[4], 0xeea573u);
        CALL_FN(00eea60c);
    }
    s3_verify_return(c, 0x00eea573u);
L_00eea573: ;
    s3_instruction(c, 0x00eea573u, 5u, 0xbde8ull, 0x0ull);
    {   /* 00eea573 CALL 0xeea635 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea578u);
        CALL_FN(00eea635);
    }
    s3_verify_return(c, 0x00eea578u);
    s3_instruction(c, 0x00eea578u, 5u, 0xfffffe8ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00eea409;  /* 00eea578 JMP 0xeea409 */
L_00eea57d: ;
    s3_instruction(c, 0x00eea57du, 3u, 0xffce83ull, 0x0ull);
    {   /* 00eea57d OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea580: ;
    s3_instruction(c, 0x00eea580u, 2u, 0x196aull, 0x0ull);
    {   /* 00eea580 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea582u, 5u, 0xffffd763e8ull, 0x0ull);
    {   /* 00eea582 CALL 0xee7cea */
        c->r[4] -= 4; wr32(c->r[4], 0xeea587u);
        CALL_FN(00ee7cea);
    }
    s3_verify_return(c, 0x00eea587u);
    s3_instruction(c, 0x00eea587u, 1u, 0x59ull, 0x0ull);
    {   /* 00eea587 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea588u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00eea588 MOV EAX,ESI */
    s3_instruction(c, 0x00eea58au, 1u, 0x5full, 0x0ull);
    {   /* 00eea58a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eea58bu, 1u, 0x5eull, 0x0ull);
    {   /* 00eea58b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea58cu, 1u, 0x5bull, 0x0ull);
    {   /* 00eea58c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eea58du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eea58d LEAVE */
    s3_instruction(c, 0x00eea58eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea58e RET */
}
void fn_00eea58f(X86 *RECOMP_CTX c) {
L_00eea58f: ;
    s3_instruction(c, 0x00eea58fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00eea58f MOV EAX,dword ptr [ESP + 0x4] */
L_00eea593: ;
    s3_instruction(c, 0x00eea593u, 7u, 0xef00d82583ull, 0x0ull);
    {   /* 00eea593 AND dword ptr [0xef00d8],0x0 */
        uint32_t ad_ = 0xef00d8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea59a: ;
    s3_instruction(c, 0x00eea59au, 3u, 0xfef883ull, 0x0ull);
    {   /* 00eea59a CMP EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea59d: ;
    s3_instruction(c, 0x00eea59du, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea5af; }  /* 00eea59d JNE 0xeea5af */
L_00eea59f: ;
    s3_instruction(c, 0x00eea59fu, 10u, 0x100ef00d805c7ull, 0x0ull);
    wr32(0xef00d8u, (uint32_t)(0x1u));  /* 00eea59f MOV dword ptr [0xef00d8],0x1 */
L_00eea5a9: ;
    s3_instruction(c, 0x00eea5a9u, 6u, 0xeed0c425ffull, 0x0ull);
    {   /* 00eea5a9 JMP dword ptr [0xeed0c4] */
        uint32_t t_ = rd32(0xeed0c4u);
        if (t_ >= 0xeea58fu && t_ < 0xeea5d9u) {
        switch (t_) {
        case 0xeea58fu: RECOMP_BACKEDGE(c); goto L_00eea58f;
        case 0xeea593u: RECOMP_BACKEDGE(c); goto L_00eea593;
        case 0xeea59au: RECOMP_BACKEDGE(c); goto L_00eea59a;
        case 0xeea59du: RECOMP_BACKEDGE(c); goto L_00eea59d;
        case 0xeea59fu: RECOMP_BACKEDGE(c); goto L_00eea59f;
        case 0xeea5a9u: RECOMP_BACKEDGE(c); goto L_00eea5a9;
        case 0xeea5afu: goto L_00eea5af;
        case 0xeea5b2u: goto L_00eea5b2;
        case 0xeea5b4u: goto L_00eea5b4;
        case 0xeea5beu: goto L_00eea5be;
        case 0xeea5c4u: goto L_00eea5c4;
        case 0xeea5c7u: goto L_00eea5c7;
        case 0xeea5c9u: goto L_00eea5c9;
        case 0xeea5ceu: goto L_00eea5ce;
        case 0xeea5d8u: goto L_00eea5d8;
        default: break;
        }
        }
        c->eip = 0xeea5a9u; recomp_jump(c, t_); return;
    }
L_00eea5af: ;
    s3_instruction(c, 0x00eea5afu, 3u, 0xfdf883ull, 0x0ull);
    {   /* 00eea5af CMP EAX,-0x3 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea5b2: ;
    s3_instruction(c, 0x00eea5b2u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea5c4; }  /* 00eea5b2 JNE 0xeea5c4 */
L_00eea5b4: ;
    s3_instruction(c, 0x00eea5b4u, 10u, 0x100ef00d805c7ull, 0x0ull);
    wr32(0xef00d8u, (uint32_t)(0x1u));  /* 00eea5b4 MOV dword ptr [0xef00d8],0x1 */
L_00eea5be: ;
    s3_instruction(c, 0x00eea5beu, 6u, 0xeed0c025ffull, 0x0ull);
    {   /* 00eea5be JMP dword ptr [0xeed0c0] */
        uint32_t t_ = rd32(0xeed0c0u);
        if (t_ >= 0xeea58fu && t_ < 0xeea5d9u) {
        switch (t_) {
        case 0xeea58fu: RECOMP_BACKEDGE(c); goto L_00eea58f;
        case 0xeea593u: RECOMP_BACKEDGE(c); goto L_00eea593;
        case 0xeea59au: RECOMP_BACKEDGE(c); goto L_00eea59a;
        case 0xeea59du: RECOMP_BACKEDGE(c); goto L_00eea59d;
        case 0xeea59fu: RECOMP_BACKEDGE(c); goto L_00eea59f;
        case 0xeea5a9u: RECOMP_BACKEDGE(c); goto L_00eea5a9;
        case 0xeea5afu: RECOMP_BACKEDGE(c); goto L_00eea5af;
        case 0xeea5b2u: RECOMP_BACKEDGE(c); goto L_00eea5b2;
        case 0xeea5b4u: RECOMP_BACKEDGE(c); goto L_00eea5b4;
        case 0xeea5beu: RECOMP_BACKEDGE(c); goto L_00eea5be;
        case 0xeea5c4u: goto L_00eea5c4;
        case 0xeea5c7u: goto L_00eea5c7;
        case 0xeea5c9u: goto L_00eea5c9;
        case 0xeea5ceu: goto L_00eea5ce;
        case 0xeea5d8u: goto L_00eea5d8;
        default: break;
        }
        }
        c->eip = 0xeea5beu; recomp_jump(c, t_); return;
    }
L_00eea5c4: ;
    s3_instruction(c, 0x00eea5c4u, 3u, 0xfcf883ull, 0x0ull);
    {   /* 00eea5c4 CMP EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea5c7: ;
    s3_instruction(c, 0x00eea5c7u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea5d8; }  /* 00eea5c7 JNE 0xeea5d8 */
L_00eea5c9: ;
    s3_instruction(c, 0x00eea5c9u, 5u, 0xef0124a1ull, 0x0ull);
    c->r[0] = rd32(0xef0124u);  /* 00eea5c9 MOV EAX,dword ptr [0xef0124] */
L_00eea5ce: ;
    s3_instruction(c, 0x00eea5ceu, 10u, 0x100ef00d805c7ull, 0x0ull);
    wr32(0xef00d8u, (uint32_t)(0x1u));  /* 00eea5ce MOV dword ptr [0xef00d8],0x1 */
L_00eea5d8: ;
    s3_instruction(c, 0x00eea5d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea5d8 RET */
}
void fn_00eea5d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eea5d9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00eea5d9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00eea5ddu, 5u, 0x3a42dull, 0x0ull);
    {   /* 00eea5dd SUB EAX,0x3a4 */
        uint32_t a_ = c->r[0], b_ = 0x3a4u;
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
    s3_instruction(c, 0x00eea5e2u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea606; }  /* 00eea5e2 JE 0xeea606 */
    s3_instruction(c, 0x00eea5e4u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00eea5e4 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00eea5e7u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea600; }  /* 00eea5e7 JE 0xeea600 */
    s3_instruction(c, 0x00eea5e9u, 3u, 0xde883ull, 0x0ull);
    {   /* 00eea5e9 SUB EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x00eea5ecu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea5fa; }  /* 00eea5ec JE 0xeea5fa */
    s3_instruction(c, 0x00eea5eeu, 1u, 0x48ull, 0x0ull);
    {   /* 00eea5ee DEC EAX */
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
    s3_instruction(c, 0x00eea5efu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea5f4; }  /* 00eea5ef JE 0xeea5f4 */
    s3_instruction(c, 0x00eea5f1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea5f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea5f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea5f3 RET */
L_00eea5f4: ;
    s3_instruction(c, 0x00eea5f4u, 5u, 0x404b8ull, 0x0ull);
    c->r[0] = 0x404u;  /* 00eea5f4 MOV EAX,0x404 */
    s3_instruction(c, 0x00eea5f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea5f9 RET */
L_00eea5fa: ;
    s3_instruction(c, 0x00eea5fau, 5u, 0x412b8ull, 0x0ull);
    c->r[0] = 0x412u;  /* 00eea5fa MOV EAX,0x412 */
    s3_instruction(c, 0x00eea5ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea5ff RET */
L_00eea600: ;
    s3_instruction(c, 0x00eea600u, 5u, 0x804b8ull, 0x0ull);
    c->r[0] = 0x804u;  /* 00eea600 MOV EAX,0x804 */
    s3_instruction(c, 0x00eea605u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea605 RET */
L_00eea606: ;
    s3_instruction(c, 0x00eea606u, 5u, 0x411b8ull, 0x0ull);
    c->r[0] = 0x411u;  /* 00eea606 MOV EAX,0x411 */
    s3_instruction(c, 0x00eea60bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea60b RET */
}
void fn_00eea60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eea60cu, 1u, 0x57ull, 0x0ull);
    {   /* 00eea60c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea60du, 2u, 0x406aull, 0x0ull);
    {   /* 00eea60d PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea60fu, 1u, 0x59ull, 0x0ull);
    {   /* 00eea60f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea610u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea610 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea612u, 5u, 0xef03a0bfull, 0x0ull);
    c->r[7] = 0xef03a0u;  /* 00eea612 MOV EDI,0xef03a0 */
    s3_instruction(c, 0x00eea617u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00eea617 STOSD.REP */
    s3_instruction(c, 0x00eea619u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 00eea619 STOSB */
    s3_instruction(c, 0x00eea61au, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea61a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea61cu, 5u, 0xef0280bfull, 0x0ull);
    c->r[7] = 0xef0280u;  /* 00eea61c MOV EDI,0xef0280 */
    s3_instruction(c, 0x00eea621u, 5u, 0xef0278a3ull, 0x0ull);
    wr32(0xef0278u, (uint32_t)(c->r[0]));  /* 00eea621 MOV dword ptr [0xef0278],EAX */
    s3_instruction(c, 0x00eea626u, 5u, 0xef028ca3ull, 0x0ull);
    wr32(0xef028cu, (uint32_t)(c->r[0]));  /* 00eea626 MOV dword ptr [0xef028c],EAX */
    s3_instruction(c, 0x00eea62bu, 5u, 0xef04a4a3ull, 0x0ull);
    wr32(0xef04a4u, (uint32_t)(c->r[0]));  /* 00eea62b MOV dword ptr [0xef04a4],EAX */
    s3_instruction(c, 0x00eea630u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 00eea630 STOSD */
    s3_instruction(c, 0x00eea631u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 00eea631 STOSD */
    s3_instruction(c, 0x00eea632u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 00eea632 STOSD */
    s3_instruction(c, 0x00eea633u, 1u, 0x5full, 0x0ull);
    {   /* 00eea633 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eea634u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea634 RET */
}
void fn_00eea635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eea635u, 1u, 0x55ull, 0x0ull);
    {   /* 00eea635 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea636u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00eea636 MOV EBP,ESP */
    s3_instruction(c, 0x00eea638u, 6u, 0x514ec81ull, 0x0ull);
    {   /* 00eea638 SUB ESP,0x514 */
        uint32_t a_ = c->r[4], b_ = 0x514u;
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
    s3_instruction(c, 0x00eea63eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00eea63e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00eea641u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea641 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea642u, 1u, 0x50ull, 0x0ull);
    {   /* 00eea642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea643u, 6u, 0xef027835ffull, 0x0ull);
    {   /* 00eea643 PUSH dword ptr [0xef0278] */
        uint32_t v_ = rd32(0xef0278u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea649u, 6u, 0xeed0bc15ffull, 0x0ull);
    {   /* 00eea649 CALL dword ptr [0xeed0bc] */
        uint32_t t_ = rd32(0xeed0bcu);
        c->r[4] -= 4; wr32(c->r[4], 0xeea64fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eea64fu);
    s3_instruction(c, 0x00eea64fu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00eea64f CMP EAX,0x1 */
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
    s3_instruction(c, 0x00eea652u, 6u, 0x116850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea76e; }  /* 00eea652 JNE 0xeea76e */
    s3_instruction(c, 0x00eea658u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea658 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea65au, 5u, 0x100beull, 0x0ull);
    c->r[6] = 0x100u;  /* 00eea65a MOV ESI,0x100 */
L_00eea65f: ;
    s3_instruction(c, 0x00eea65fu, 7u, 0xfffffeec058488ull, 0x0ull);
    wr8((c->r[5] + c->r[0] + 0xfffffeecu), (uint8_t)((uint8_t)c->r[0]));  /* 00eea65f MOV byte ptr [EBP + EAX*0x1 + -0x114],AL */
    s3_instruction(c, 0x00eea666u, 1u, 0x40ull, 0x0ull);
    {   /* 00eea666 INC EAX */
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
    s3_instruction(c, 0x00eea667u, 2u, 0xc63bull, 0x0ull);
    {   /* 00eea667 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea669u, 2u, 0xf472ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea65f; }  /* 00eea669 JB 0xeea65f */
    s3_instruction(c, 0x00eea66bu, 3u, 0xf2458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff2u))) & 0xffu);  /* 00eea66b MOV AL,byte ptr [EBP + -0xe] */
    s3_instruction(c, 0x00eea66eu, 7u, 0x20fffffeec85c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffeecu), (uint8_t)(0x20u));  /* 00eea66e MOV byte ptr [EBP + -0x114],0x20 */
    s3_instruction(c, 0x00eea675u, 2u, 0xc084ull, 0x0ull);
    {   /* 00eea675 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea677u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea6b0; }  /* 00eea677 JE 0xeea6b0 */
    s3_instruction(c, 0x00eea679u, 1u, 0x53ull, 0x0ull);
    {   /* 00eea679 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea67au, 1u, 0x57ull, 0x0ull);
    {   /* 00eea67a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea67bu, 3u, 0xf3558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff3u);  /* 00eea67b LEA EDX,dword ptr [EBP + -0xd] */
L_00eea67e: ;
    s3_instruction(c, 0x00eea67eu, 3u, 0xab60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8(c->r[2]));  /* 00eea67e MOVZX ECX,byte ptr [EDX] */
    s3_instruction(c, 0x00eea681u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00eea681 MOVZX EAX,AL */
    s3_instruction(c, 0x00eea684u, 2u, 0xc13bull, 0x0ull);
    {   /* 00eea684 CMP EAX,ECX */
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
    s3_instruction(c, 0x00eea686u, 2u, 0x1d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00eea6a5; }  /* 00eea686 JA 0xeea6a5 */
    s3_instruction(c, 0x00eea688u, 2u, 0xc82bull, 0x0ull);
    {   /* 00eea688 SUB ECX,EAX */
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
    s3_instruction(c, 0x00eea68au, 7u, 0xfffffeec05bc8dull, 0x0ull);
    c->r[7] = (c->r[5] + c->r[0] + 0xfffffeecu);  /* 00eea68a LEA EDI,dword ptr [EBP + EAX*0x1 + -0x114] */
    s3_instruction(c, 0x00eea691u, 1u, 0x41ull, 0x0ull);
    {   /* 00eea691 INC ECX */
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
    s3_instruction(c, 0x00eea692u, 5u, 0x20202020b8ull, 0x0ull);
    c->r[0] = 0x20202020u;  /* 00eea692 MOV EAX,0x20202020 */
    s3_instruction(c, 0x00eea697u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00eea697 MOV EBX,ECX */
    s3_instruction(c, 0x00eea699u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eea699 SHR ECX,0x2 */
    s3_instruction(c, 0x00eea69cu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00eea69c STOSD.REP */
    s3_instruction(c, 0x00eea69eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00eea69e MOV ECX,EBX */
    s3_instruction(c, 0x00eea6a0u, 3u, 0x3e183ull, 0x0ull);
    {   /* 00eea6a0 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea6a3u, 2u, 0xaaf3ull, 0x0ull);
    rep_stosb(c);  /* 00eea6a3 STOSB.REP */
L_00eea6a5: ;
    s3_instruction(c, 0x00eea6a5u, 1u, 0x42ull, 0x0ull);
    {   /* 00eea6a5 INC EDX */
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
    s3_instruction(c, 0x00eea6a6u, 1u, 0x42ull, 0x0ull);
    {   /* 00eea6a6 INC EDX */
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
    s3_instruction(c, 0x00eea6a7u, 3u, 0xff428aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[2] + 0xffffffffu))) & 0xffu);  /* 00eea6a7 MOV AL,byte ptr [EDX + -0x1] */
    s3_instruction(c, 0x00eea6aau, 2u, 0xc084ull, 0x0ull);
    {   /* 00eea6aa TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea6acu, 2u, 0xd075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eea67e; }  /* 00eea6ac JNE 0xeea67e */
    s3_instruction(c, 0x00eea6aeu, 1u, 0x5full, 0x0ull);
    {   /* 00eea6ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eea6afu, 1u, 0x5bull, 0x0ull);
    {   /* 00eea6af POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00eea6b0: ;
    s3_instruction(c, 0x00eea6b0u, 2u, 0x6aull, 0x0ull);
    {   /* 00eea6b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6b2u, 6u, 0xfffffaec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffaecu);  /* 00eea6b2 LEA EAX,dword ptr [EBP + -0x514] */
    s3_instruction(c, 0x00eea6b8u, 6u, 0xef04a435ffull, 0x0ull);
    {   /* 00eea6b8 PUSH dword ptr [0xef04a4] */
        uint32_t v_ = rd32(0xef04a4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6beu, 6u, 0xef027835ffull, 0x0ull);
    {   /* 00eea6be PUSH dword ptr [0xef0278] */
        uint32_t v_ = rd32(0xef0278u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6c4u, 1u, 0x50ull, 0x0ull);
    {   /* 00eea6c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6c5u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00eea6c5 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00eea6cbu, 1u, 0x56ull, 0x0ull);
    {   /* 00eea6cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6ccu, 1u, 0x50ull, 0x0ull);
    {   /* 00eea6cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6cdu, 2u, 0x16aull, 0x0ull);
    {   /* 00eea6cd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6cfu, 5u, 0x5cae8ull, 0x0ull);
    {   /* 00eea6cf CALL 0xeeac9e */
        c->r[4] -= 4; wr32(c->r[4], 0xeea6d4u);
        CALL_FN(00eeac9e);
    }
    s3_verify_return(c, 0x00eea6d4u);
    s3_instruction(c, 0x00eea6d4u, 2u, 0x6aull, 0x0ull);
    {   /* 00eea6d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6d6u, 6u, 0xfffffdec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdecu);  /* 00eea6d6 LEA EAX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x00eea6dcu, 6u, 0xef027835ffull, 0x0ull);
    {   /* 00eea6dc PUSH dword ptr [0xef0278] */
        uint32_t v_ = rd32(0xef0278u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6e2u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea6e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00eea6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6e4u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00eea6e4 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00eea6eau, 1u, 0x56ull, 0x0ull);
    {   /* 00eea6ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6ebu, 1u, 0x50ull, 0x0ull);
    {   /* 00eea6eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6ecu, 1u, 0x56ull, 0x0ull);
    {   /* 00eea6ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6edu, 6u, 0xef04a435ffull, 0x0ull);
    {   /* 00eea6ed PUSH dword ptr [0xef04a4] */
        uint32_t v_ = rd32(0xef04a4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6f3u, 5u, 0x6efe8ull, 0x0ull);
    {   /* 00eea6f3 CALL 0xeeade7 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea6f8u);
        CALL_FN(00eeade7);
    }
    s3_verify_return(c, 0x00eea6f8u);
    s3_instruction(c, 0x00eea6f8u, 2u, 0x6aull, 0x0ull);
    {   /* 00eea6f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea6fau, 6u, 0xfffffcec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcecu);  /* 00eea6fa LEA EAX,dword ptr [EBP + -0x314] */
    s3_instruction(c, 0x00eea700u, 6u, 0xef027835ffull, 0x0ull);
    {   /* 00eea700 PUSH dword ptr [0xef0278] */
        uint32_t v_ = rd32(0xef0278u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea706u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea707u, 1u, 0x50ull, 0x0ull);
    {   /* 00eea707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea708u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00eea708 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00eea70eu, 1u, 0x56ull, 0x0ull);
    {   /* 00eea70e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea70fu, 1u, 0x50ull, 0x0ull);
    {   /* 00eea70f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea710u, 5u, 0x20068ull, 0x0ull);
    {   /* 00eea710 PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea715u, 6u, 0xef04a435ffull, 0x0ull);
    {   /* 00eea715 PUSH dword ptr [0xef04a4] */
        uint32_t v_ = rd32(0xef04a4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea71bu, 5u, 0x6c7e8ull, 0x0ull);
    {   /* 00eea71b CALL 0xeeade7 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea720u);
        CALL_FN(00eeade7);
    }
    s3_verify_return(c, 0x00eea720u);
    s3_instruction(c, 0x00eea720u, 3u, 0x5cc483ull, 0x0ull);
    {   /* 00eea720 ADD ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x00eea723u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea723 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea725u, 6u, 0xfffffaec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaecu);  /* 00eea725 LEA ECX,dword ptr [EBP + -0x514] */
L_00eea72b: ;
    s3_instruction(c, 0x00eea72bu, 3u, 0x118b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 00eea72b MOV DX,word ptr [ECX] */
    s3_instruction(c, 0x00eea72eu, 3u, 0x1c2f6ull, 0x0ull);
    {   /* 00eea72e TEST DL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea731u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea749; }  /* 00eea731 JE 0xeea749 */
    s3_instruction(c, 0x00eea733u, 7u, 0x1000ef03a18880ull, 0x0ull);
    {   /* 00eea733 OR byte ptr [EAX + 0xef03a1],0x10 */
        uint32_t ad_ = (c->r[0] + 0xef03a1u);
        uint32_t r_ = (rd8(ad_) | 0x10u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea73au, 7u, 0xfffffdec05948aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + c->r[0] + 0xfffffdecu))) & 0xffu);  /* 00eea73a MOV DL,byte ptr [EBP + EAX*0x1 + -0x214] */
L_00eea741: ;
    s3_instruction(c, 0x00eea741u, 6u, 0xef02a09088ull, 0x0ull);
    wr8((c->r[0] + 0xef02a0u), (uint8_t)((uint8_t)c->r[2]));  /* 00eea741 MOV byte ptr [EAX + 0xef02a0],DL */
    s3_instruction(c, 0x00eea747u, 2u, 0x1cebull, 0x0ull);
    goto L_00eea765;  /* 00eea747 JMP 0xeea765 */
L_00eea749: ;
    s3_instruction(c, 0x00eea749u, 3u, 0x2c2f6ull, 0x0ull);
    {   /* 00eea749 TEST DL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea74cu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eea75e; }  /* 00eea74c JE 0xeea75e */
    s3_instruction(c, 0x00eea74eu, 7u, 0x2000ef03a18880ull, 0x0ull);
    {   /* 00eea74e OR byte ptr [EAX + 0xef03a1],0x20 */
        uint32_t ad_ = (c->r[0] + 0xef03a1u);
        uint32_t r_ = (rd8(ad_) | 0x20u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea755u, 7u, 0xfffffcec05948aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + c->r[0] + 0xfffffcecu))) & 0xffu);  /* 00eea755 MOV DL,byte ptr [EBP + EAX*0x1 + -0x314] */
    s3_instruction(c, 0x00eea75cu, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00eea741;  /* 00eea75c JMP 0xeea741 */
L_00eea75e: ;
    s3_instruction(c, 0x00eea75eu, 7u, 0xef02a0a080ull, 0x0ull);
    {   /* 00eea75e AND byte ptr [EAX + 0xef02a0],0x0 */
        uint32_t ad_ = (c->r[0] + 0xef02a0u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea765: ;
    s3_instruction(c, 0x00eea765u, 1u, 0x40ull, 0x0ull);
    {   /* 00eea765 INC EAX */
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
    s3_instruction(c, 0x00eea766u, 1u, 0x41ull, 0x0ull);
    {   /* 00eea766 INC ECX */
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
    s3_instruction(c, 0x00eea767u, 1u, 0x41ull, 0x0ull);
    {   /* 00eea767 INC ECX */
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
    s3_instruction(c, 0x00eea768u, 2u, 0xc63bull, 0x0ull);
    {   /* 00eea768 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea76au, 2u, 0xbf72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea72b; }  /* 00eea76a JB 0xeea72b */
    s3_instruction(c, 0x00eea76cu, 2u, 0x49ebull, 0x0ull);
    goto L_00eea7b7;  /* 00eea76c JMP 0xeea7b7 */
L_00eea76e: ;
    s3_instruction(c, 0x00eea76eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00eea76e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea770u, 5u, 0x100beull, 0x0ull);
    c->r[6] = 0x100u;  /* 00eea770 MOV ESI,0x100 */
L_00eea775: ;
    s3_instruction(c, 0x00eea775u, 3u, 0x41f883ull, 0x0ull);
    {   /* 00eea775 CMP EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea778u, 2u, 0x1972ull, 0x0ull);
    if (c->eflags_cf) { goto L_00eea793; }  /* 00eea778 JB 0xeea793 */
    s3_instruction(c, 0x00eea77au, 3u, 0x5af883ull, 0x0ull);
    {   /* 00eea77a CMP EAX,0x5a */
        uint32_t a_ = c->r[0], b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea77du, 2u, 0x1477ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00eea793; }  /* 00eea77d JA 0xeea793 */
    s3_instruction(c, 0x00eea77fu, 7u, 0x1000ef03a18880ull, 0x0ull);
    {   /* 00eea77f OR byte ptr [EAX + 0xef03a1],0x10 */
        uint32_t ad_ = (c->r[0] + 0xef03a1u);
        uint32_t r_ = (rd8(ad_) | 0x10u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea786u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00eea786 MOV CL,AL */
    s3_instruction(c, 0x00eea788u, 3u, 0x20c180ull, 0x0ull);
    {   /* 00eea788 ADD CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea78b: ;
    s3_instruction(c, 0x00eea78bu, 6u, 0xef02a08888ull, 0x0ull);
    wr8((c->r[0] + 0xef02a0u), (uint8_t)((uint8_t)c->r[1]));  /* 00eea78b MOV byte ptr [EAX + 0xef02a0],CL */
    s3_instruction(c, 0x00eea791u, 2u, 0x1febull, 0x0ull);
    goto L_00eea7b2;  /* 00eea791 JMP 0xeea7b2 */
L_00eea793: ;
    s3_instruction(c, 0x00eea793u, 3u, 0x61f883ull, 0x0ull);
    {   /* 00eea793 CMP EAX,0x61 */
        uint32_t a_ = c->r[0], b_ = 0x61u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea796u, 2u, 0x1372ull, 0x0ull);
    if (c->eflags_cf) { goto L_00eea7ab; }  /* 00eea796 JB 0xeea7ab */
    s3_instruction(c, 0x00eea798u, 3u, 0x7af883ull, 0x0ull);
    {   /* 00eea798 CMP EAX,0x7a */
        uint32_t a_ = c->r[0], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea79bu, 2u, 0xe77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00eea7ab; }  /* 00eea79b JA 0xeea7ab */
    s3_instruction(c, 0x00eea79du, 7u, 0x2000ef03a18880ull, 0x0ull);
    {   /* 00eea79d OR byte ptr [EAX + 0xef03a1],0x20 */
        uint32_t ad_ = (c->r[0] + 0xef03a1u);
        uint32_t r_ = (rd8(ad_) | 0x20u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea7a4u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00eea7a4 MOV CL,AL */
    s3_instruction(c, 0x00eea7a6u, 3u, 0x20e980ull, 0x0ull);
    {   /* 00eea7a6 SUB CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea7a9u, 2u, 0xe0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00eea78b;  /* 00eea7a9 JMP 0xeea78b */
L_00eea7ab: ;
    s3_instruction(c, 0x00eea7abu, 7u, 0xef02a0a080ull, 0x0ull);
    {   /* 00eea7ab AND byte ptr [EAX + 0xef02a0],0x0 */
        uint32_t ad_ = (c->r[0] + 0xef02a0u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eea7b2: ;
    s3_instruction(c, 0x00eea7b2u, 1u, 0x40ull, 0x0ull);
    {   /* 00eea7b2 INC EAX */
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
    s3_instruction(c, 0x00eea7b3u, 2u, 0xc63bull, 0x0ull);
    {   /* 00eea7b3 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea7b5u, 2u, 0xbe72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea775; }  /* 00eea7b5 JB 0xeea775 */
L_00eea7b7: ;
    s3_instruction(c, 0x00eea7b7u, 1u, 0x5eull, 0x0ull);
    {   /* 00eea7b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea7b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eea7b8 LEAVE */
    s3_instruction(c, 0x00eea7b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea7b9 RET */
}
void fn_00eea7ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eea7bau, 7u, 0xef15f03d83ull, 0x0ull);
    {   /* 00eea7ba CMP dword ptr [0xef15f0],0x0 */
        uint32_t ad_ = 0xef15f0u;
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
    s3_instruction(c, 0x00eea7c1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea7d5; }  /* 00eea7c1 JNE 0xeea7d5 */
    s3_instruction(c, 0x00eea7c3u, 2u, 0xfd6aull, 0x0ull);
    {   /* 00eea7c3 PUSH -0x3 */
        uint32_t v_ = 0xfffffffdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea7c5u, 5u, 0xfffffc18e8ull, 0x0ull);
    {   /* 00eea7c5 CALL 0xeea3e2 */
        c->r[4] -= 4; wr32(c->r[4], 0xeea7cau);
        CALL_FN(00eea3e2);
    }
    s3_verify_return(c, 0x00eea7cau);
    s3_instruction(c, 0x00eea7cau, 1u, 0x59ull, 0x0ull);
    {   /* 00eea7ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eea7cbu, 10u, 0x100ef15f005c7ull, 0x0ull);
    wr32(0xef15f0u, (uint32_t)(0x1u));  /* 00eea7cb MOV dword ptr [0xef15f0],0x1 */
L_00eea7d5: ;
    s3_instruction(c, 0x00eea7d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea7d5 RET */
}
void fn_00eea7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eea7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 00eea7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00eea7e1 MOV EBP,ESP */
    s3_instruction(c, 0x00eea7e3u, 1u, 0x57ull, 0x0ull);
    {   /* 00eea7e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea7e4u, 1u, 0x56ull, 0x0ull);
    {   /* 00eea7e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eea7e5u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00eea7e5 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00eea7e8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00eea7e8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00eea7ebu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00eea7eb MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eea7eeu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00eea7ee MOV EAX,ECX */
    s3_instruction(c, 0x00eea7f0u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00eea7f0 MOV EDX,ECX */
    s3_instruction(c, 0x00eea7f2u, 2u, 0xc603ull, 0x0ull);
    {   /* 00eea7f2 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00eea7f4u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00eea7f4 CMP EDI,ESI */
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
    s3_instruction(c, 0x00eea7f6u, 2u, 0x876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00eea800; }  /* 00eea7f6 JBE 0xeea800 */
    s3_instruction(c, 0x00eea7f8u, 2u, 0xf83bull, 0x0ull);
    {   /* 00eea7f8 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea7fau, 6u, 0x178820full, 0x0ull);
    if (c->eflags_cf) { goto L_00eea978; }  /* 00eea7fa JB 0xeea978 */
L_00eea800: ;
    s3_instruction(c, 0x00eea800u, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00eea800 TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea806u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea81c; }  /* 00eea806 JNE 0xeea81c */
    s3_instruction(c, 0x00eea808u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eea808 SHR ECX,0x2 */
    s3_instruction(c, 0x00eea80bu, 3u, 0x3e283ull, 0x0ull);
    {   /* 00eea80b AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea80eu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00eea80e CMP ECX,0x8 */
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
    s3_instruction(c, 0x00eea811u, 2u, 0x2972ull, 0x0ull);
    if (c->eflags_cf) { goto L_00eea83c; }  /* 00eea811 JB 0xeea83c */
    s3_instruction(c, 0x00eea813u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00eea813 MOVSD.REP */
    s3_instruction(c, 0x00eea815u, 7u, 0xeea9289524ffull, 0x0ull);
    {   /* 00eea815 JMP dword ptr [EDX*0x4 + 0xeea928] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeea928u));
        switch (t_) {
        case 0xeea938u: goto L_00eea938;
        case 0xeea940u: goto L_00eea940;
        case 0xeea94cu: goto L_00eea94c;
        case 0xeea960u: goto L_00eea960;
        default: c->eip = 0xeea815u; recomp_jump(c, t_); return;
        }
    }
L_00eea81c: ;
    s3_instruction(c, 0x00eea81cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00eea81c MOV EAX,EDI */
    s3_instruction(c, 0x00eea81eu, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00eea81e MOV EDX,0x3 */
    s3_instruction(c, 0x00eea823u, 3u, 0x4e983ull, 0x0ull);
    {   /* 00eea823 SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00eea826u, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00eea834; }  /* 00eea826 JB 0xeea834 */
    s3_instruction(c, 0x00eea828u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00eea828 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea82bu, 2u, 0xc803ull, 0x0ull);
    {   /* 00eea82b ADD ECX,EAX */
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
    s3_instruction(c, 0x00eea82du, 7u, 0xeea8408524ffull, 0x0ull);
    {   /* 00eea82d JMP dword ptr [EAX*0x4 + 0xeea840] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xeea840u));
        switch (t_) {
        case 0xeea850u: goto L_00eea850;
        case 0xeea87cu: goto L_00eea87c;
        case 0xeea8a0u: goto L_00eea8a0;
        default: c->eip = 0xeea82du; recomp_jump(c, t_); return;
        }
    }
L_00eea834: ;
    s3_instruction(c, 0x00eea834u, 7u, 0xeea9388d24ffull, 0x0ull);
    {   /* 00eea834 JMP dword ptr [ECX*0x4 + 0xeea938] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xeea938u));
        switch (t_) {
        case 0xeea938u: goto L_00eea938;
        case 0xeea940u: goto L_00eea940;
        case 0xeea94cu: goto L_00eea94c;
        case 0xeea960u: goto L_00eea960;
        default: c->eip = 0xeea834u; recomp_jump(c, t_); return;
        }
    }
L_00eea83c: ;
    s3_instruction(c, 0x00eea83cu, 7u, 0xeea8bc8d24ffull, 0x0ull);
    {   /* 00eea83c JMP dword ptr [ECX*0x4 + 0xeea8bc] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xeea8bcu));
        switch (t_) {
        case 0xeea8dcu: goto L_00eea8dc;
        case 0xeea8e4u: goto L_00eea8e4;
        case 0xeea8ecu: goto L_00eea8ec;
        case 0xeea8f4u: goto L_00eea8f4;
        case 0xeea8fcu: goto L_00eea8fc;
        case 0xeea904u: goto L_00eea904;
        case 0xeea90cu: goto L_00eea90c;
        case 0xeea91fu: goto L_00eea91f;
        default: c->eip = 0xeea83cu; recomp_jump(c, t_); return;
        }
    }
L_00eea850: ;
    s3_instruction(c, 0x00eea850u, 2u, 0xd123ull, 0x0ull);
    {   /* 00eea850 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea852u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00eea852 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00eea854u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eea854 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eea856u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00eea856 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00eea859u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00eea859 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00eea85cu, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00eea85c MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00eea85fu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eea85f SHR ECX,0x2 */
    s3_instruction(c, 0x00eea862u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00eea862 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00eea865u, 3u, 0x3c683ull, 0x0ull);
    {   /* 00eea865 ADD ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00eea868u, 3u, 0x3c783ull, 0x0ull);
    {   /* 00eea868 ADD EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00eea86bu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00eea86b CMP ECX,0x8 */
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
    s3_instruction(c, 0x00eea86eu, 2u, 0xcc72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea83c; }  /* 00eea86e JB 0xeea83c */
    s3_instruction(c, 0x00eea870u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00eea870 MOVSD.REP */
    s3_instruction(c, 0x00eea872u, 7u, 0xeea9289524ffull, 0x0ull);
    {   /* 00eea872 JMP dword ptr [EDX*0x4 + 0xeea928] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeea928u));
        switch (t_) {
        case 0xeea938u: goto L_00eea938;
        case 0xeea940u: goto L_00eea940;
        case 0xeea94cu: goto L_00eea94c;
        case 0xeea960u: goto L_00eea960;
        default: c->eip = 0xeea872u; recomp_jump(c, t_); return;
        }
    }
L_00eea87c: ;
    s3_instruction(c, 0x00eea87cu, 2u, 0xd123ull, 0x0ull);
    {   /* 00eea87c AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea87eu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00eea87e MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00eea880u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eea880 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eea882u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00eea882 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00eea885u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eea885 SHR ECX,0x2 */
    s3_instruction(c, 0x00eea888u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00eea888 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00eea88bu, 3u, 0x2c683ull, 0x0ull);
    {   /* 00eea88b ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00eea88eu, 3u, 0x2c783ull, 0x0ull);
    {   /* 00eea88e ADD EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00eea891u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00eea891 CMP ECX,0x8 */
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
    s3_instruction(c, 0x00eea894u, 2u, 0xa672ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea83c; }  /* 00eea894 JB 0xeea83c */
    s3_instruction(c, 0x00eea896u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00eea896 MOVSD.REP */
    s3_instruction(c, 0x00eea898u, 7u, 0xeea9289524ffull, 0x0ull);
    {   /* 00eea898 JMP dword ptr [EDX*0x4 + 0xeea928] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeea928u));
        switch (t_) {
        case 0xeea938u: goto L_00eea938;
        case 0xeea940u: goto L_00eea940;
        case 0xeea94cu: goto L_00eea94c;
        case 0xeea960u: goto L_00eea960;
        default: c->eip = 0xeea898u; recomp_jump(c, t_); return;
        }
    }
L_00eea8a0: ;
    s3_instruction(c, 0x00eea8a0u, 2u, 0xd123ull, 0x0ull);
    {   /* 00eea8a0 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea8a2u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00eea8a2 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00eea8a4u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eea8a4 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eea8a6u, 1u, 0x46ull, 0x0ull);
    {   /* 00eea8a6 INC ESI */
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
    s3_instruction(c, 0x00eea8a7u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eea8a7 SHR ECX,0x2 */
    s3_instruction(c, 0x00eea8aau, 1u, 0x47ull, 0x0ull);
    {   /* 00eea8aa INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea8abu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00eea8ab CMP ECX,0x8 */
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
    s3_instruction(c, 0x00eea8aeu, 2u, 0x8c72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea83c; }  /* 00eea8ae JB 0xeea83c */
    s3_instruction(c, 0x00eea8b0u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00eea8b0 MOVSD.REP */
    s3_instruction(c, 0x00eea8b2u, 7u, 0xeea9289524ffull, 0x0ull);
    {   /* 00eea8b2 JMP dword ptr [EDX*0x4 + 0xeea928] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeea928u));
        switch (t_) {
        case 0xeea938u: goto L_00eea938;
        case 0xeea940u: goto L_00eea940;
        case 0xeea94cu: goto L_00eea94c;
        case 0xeea960u: goto L_00eea960;
        default: c->eip = 0xeea8b2u; recomp_jump(c, t_); return;
        }
    }
L_00eea8dc: ;
    s3_instruction(c, 0x00eea8dcu, 4u, 0xe48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffe4u));  /* 00eea8dc MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c] */
    s3_instruction(c, 0x00eea8e0u, 4u, 0xe48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00eea8e0 MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX */
L_00eea8e4: ;
    s3_instruction(c, 0x00eea8e4u, 4u, 0xe88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffe8u));  /* 00eea8e4 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18] */
    s3_instruction(c, 0x00eea8e8u, 4u, 0xe88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00eea8e8 MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX */
L_00eea8ec: ;
    s3_instruction(c, 0x00eea8ecu, 4u, 0xec8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffecu));  /* 00eea8ec MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14] */
    s3_instruction(c, 0x00eea8f0u, 4u, 0xec8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00eea8f0 MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX */
L_00eea8f4: ;
    s3_instruction(c, 0x00eea8f4u, 4u, 0xf08e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff0u));  /* 00eea8f4 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10] */
    s3_instruction(c, 0x00eea8f8u, 4u, 0xf08f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00eea8f8 MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX */
L_00eea8fc: ;
    s3_instruction(c, 0x00eea8fcu, 4u, 0xf48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff4u));  /* 00eea8fc MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc] */
    s3_instruction(c, 0x00eea900u, 4u, 0xf48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00eea900 MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX */
L_00eea904: ;
    s3_instruction(c, 0x00eea904u, 4u, 0xf88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff8u));  /* 00eea904 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8] */
    s3_instruction(c, 0x00eea908u, 4u, 0xf88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00eea908 MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX */
L_00eea90c: ;
    s3_instruction(c, 0x00eea90cu, 4u, 0xfc8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffffcu));  /* 00eea90c MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4] */
    s3_instruction(c, 0x00eea910u, 4u, 0xfc8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00eea910 MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX */
    s3_instruction(c, 0x00eea914u, 7u, 0x8d048dull, 0x0ull);
    c->r[0] = c->r[1] * 4u;  /* 00eea914 LEA EAX,dword ptr [ECX*0x4] */
    s3_instruction(c, 0x00eea91bu, 2u, 0xf003ull, 0x0ull);
    {   /* 00eea91b ADD ESI,EAX */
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
    s3_instruction(c, 0x00eea91du, 2u, 0xf803ull, 0x0ull);
    {   /* 00eea91d ADD EDI,EAX */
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
L_00eea91f: ;
    s3_instruction(c, 0x00eea91fu, 7u, 0xeea9289524ffull, 0x0ull);
    {   /* 00eea91f JMP dword ptr [EDX*0x4 + 0xeea928] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeea928u));
        switch (t_) {
        case 0xeea938u: goto L_00eea938;
        case 0xeea940u: goto L_00eea940;
        case 0xeea94cu: goto L_00eea94c;
        case 0xeea960u: goto L_00eea960;
        default: c->eip = 0xeea91fu; recomp_jump(c, t_); return;
        }
    }
L_00eea938: ;
    s3_instruction(c, 0x00eea938u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eea938 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eea93bu, 1u, 0x5eull, 0x0ull);
    {   /* 00eea93b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea93cu, 1u, 0x5full, 0x0ull);
    {   /* 00eea93c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eea93du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eea93d LEAVE */
    s3_instruction(c, 0x00eea93eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea93e RET */
L_00eea940: ;
    s3_instruction(c, 0x00eea940u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00eea940 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00eea942u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eea942 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eea944u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eea944 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eea947u, 1u, 0x5eull, 0x0ull);
    {   /* 00eea947 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea948u, 1u, 0x5full, 0x0ull);
    {   /* 00eea948 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eea949u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eea949 LEAVE */
    s3_instruction(c, 0x00eea94au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea94a RET */
L_00eea94c: ;
    s3_instruction(c, 0x00eea94cu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00eea94c MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00eea94eu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eea94e MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eea950u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00eea950 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00eea953u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00eea953 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00eea956u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eea956 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eea959u, 1u, 0x5eull, 0x0ull);
    {   /* 00eea959 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea95au, 1u, 0x5full, 0x0ull);
    {   /* 00eea95a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eea95bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eea95b LEAVE */
    s3_instruction(c, 0x00eea95cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea95c RET */
L_00eea960: ;
    s3_instruction(c, 0x00eea960u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00eea960 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00eea962u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eea962 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eea964u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00eea964 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00eea967u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00eea967 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00eea96au, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00eea96a MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00eea96du, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00eea96d MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00eea970u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eea970 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eea973u, 1u, 0x5eull, 0x0ull);
    {   /* 00eea973 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eea974u, 1u, 0x5full, 0x0ull);
    {   /* 00eea974 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eea975u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eea975 LEAVE */
    s3_instruction(c, 0x00eea976u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eea976 RET */
L_00eea978: ;
    s3_instruction(c, 0x00eea978u, 4u, 0xfc31748dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[6] + 0xfffffffcu);  /* 00eea978 LEA ESI,dword ptr [ECX + ESI*0x1 + -0x4] */
    s3_instruction(c, 0x00eea97cu, 4u, 0xfc397c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[7] + 0xfffffffcu);  /* 00eea97c LEA EDI,dword ptr [ECX + EDI*0x1 + -0x4] */
    s3_instruction(c, 0x00eea980u, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00eea980 TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea986u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eea9ac; }  /* 00eea986 JNE 0xeea9ac */
    s3_instruction(c, 0x00eea988u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eea988 SHR ECX,0x2 */
    s3_instruction(c, 0x00eea98bu, 3u, 0x3e283ull, 0x0ull);
    {   /* 00eea98b AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea98eu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00eea98e CMP ECX,0x8 */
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
    s3_instruction(c, 0x00eea991u, 2u, 0xd72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00eea9a0; }  /* 00eea991 JB 0xeea9a0 */
    s3_instruction(c, 0x00eea993u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00eea993 STD */
    s3_instruction(c, 0x00eea994u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00eea994 MOVSD.REP */
    s3_instruction(c, 0x00eea996u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00eea996 CLD */
    s3_instruction(c, 0x00eea997u, 7u, 0xeeaac09524ffull, 0x0ull);
    {   /* 00eea997 JMP dword ptr [EDX*0x4 + 0xeeaac0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeeaac0u));
        switch (t_) {
        case 0xeeaad0u: goto L_00eeaad0;
        case 0xeeaad8u: goto L_00eeaad8;
        case 0xeeaae8u: goto L_00eeaae8;
        case 0xeeaafcu: goto L_00eeaafc;
        default: c->eip = 0xeea997u; recomp_jump(c, t_); return;
        }
    }
L_00eea9a0: ;
    s3_instruction(c, 0x00eea9a0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00eea9a0 NEG ECX */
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
    s3_instruction(c, 0x00eea9a2u, 7u, 0xeeaa708d24ffull, 0x0ull);
    {   /* 00eea9a2 JMP dword ptr [ECX*0x4 + 0xeeaa70] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xeeaa70u));
        switch (t_) {
        case 0xeeaa74u: goto L_00eeaa74;
        case 0xeeaa7cu: goto L_00eeaa7c;
        case 0xeeaa84u: goto L_00eeaa84;
        case 0xeeaa8cu: goto L_00eeaa8c;
        case 0xeeaa94u: goto L_00eeaa94;
        case 0xeeaa9cu: goto L_00eeaa9c;
        case 0xeeaaa4u: goto L_00eeaaa4;
        case 0xeeaab7u: goto L_00eeaab7;
        default: c->eip = 0xeea9a2u; recomp_jump(c, t_); return;
        }
    }
L_00eea9ac: ;
    s3_instruction(c, 0x00eea9acu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00eea9ac MOV EAX,EDI */
    s3_instruction(c, 0x00eea9aeu, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00eea9ae MOV EDX,0x3 */
    s3_instruction(c, 0x00eea9b3u, 3u, 0x4f983ull, 0x0ull);
    {   /* 00eea9b3 CMP ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea9b6u, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00eea9c4; }  /* 00eea9b6 JB 0xeea9c4 */
    s3_instruction(c, 0x00eea9b8u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00eea9b8 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea9bbu, 2u, 0xc82bull, 0x0ull);
    {   /* 00eea9bb SUB ECX,EAX */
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
    s3_instruction(c, 0x00eea9bdu, 7u, 0xeea9c88524ffull, 0x0ull);
    {   /* 00eea9bd JMP dword ptr [EAX*0x4 + 0xeea9c8] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xeea9c8u));
        switch (t_) {
        case 0xeea9d8u: goto L_00eea9d8;
        case 0xeea9f8u: goto L_00eea9f8;
        case 0xeeaa20u: goto L_00eeaa20;
        default: c->eip = 0xeea9bdu; recomp_jump(c, t_); return;
        }
    }
L_00eea9c4: ;
    s3_instruction(c, 0x00eea9c4u, 7u, 0xeeaac08d24ffull, 0x0ull);
    {   /* 00eea9c4 JMP dword ptr [ECX*0x4 + 0xeeaac0] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xeeaac0u));
        switch (t_) {
        case 0xeeaad0u: goto L_00eeaad0;
        case 0xeeaad8u: goto L_00eeaad8;
        case 0xeeaae8u: goto L_00eeaae8;
        case 0xeeaafcu: goto L_00eeaafc;
        default: c->eip = 0xeea9c4u; recomp_jump(c, t_); return;
        }
    }
L_00eea9d8: ;
    s3_instruction(c, 0x00eea9d8u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00eea9d8 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00eea9dbu, 2u, 0xd123ull, 0x0ull);
    {   /* 00eea9db AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea9ddu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00eea9dd MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00eea9e0u, 1u, 0x4eull, 0x0ull);
    {   /* 00eea9e0 DEC ESI */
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
    s3_instruction(c, 0x00eea9e1u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eea9e1 SHR ECX,0x2 */
    s3_instruction(c, 0x00eea9e4u, 1u, 0x4full, 0x0ull);
    {   /* 00eea9e4 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea9e5u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00eea9e5 CMP ECX,0x8 */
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
    s3_instruction(c, 0x00eea9e8u, 2u, 0xb672ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea9a0; }  /* 00eea9e8 JB 0xeea9a0 */
    s3_instruction(c, 0x00eea9eau, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00eea9ea STD */
    s3_instruction(c, 0x00eea9ebu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00eea9eb MOVSD.REP */
    s3_instruction(c, 0x00eea9edu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00eea9ed CLD */
    s3_instruction(c, 0x00eea9eeu, 7u, 0xeeaac09524ffull, 0x0ull);
    {   /* 00eea9ee JMP dword ptr [EDX*0x4 + 0xeeaac0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeeaac0u));
        switch (t_) {
        case 0xeeaad0u: goto L_00eeaad0;
        case 0xeeaad8u: goto L_00eeaad8;
        case 0xeeaae8u: goto L_00eeaae8;
        case 0xeeaafcu: goto L_00eeaafc;
        default: c->eip = 0xeea9eeu; recomp_jump(c, t_); return;
        }
    }
L_00eea9f8: ;
    s3_instruction(c, 0x00eea9f8u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00eea9f8 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00eea9fbu, 2u, 0xd123ull, 0x0ull);
    {   /* 00eea9fb AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eea9fdu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00eea9fd MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00eeaa00u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00eeaa00 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00eeaa03u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eeaa03 SHR ECX,0x2 */
    s3_instruction(c, 0x00eeaa06u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeaa06 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00eeaa09u, 3u, 0x2ee83ull, 0x0ull);
    {   /* 00eeaa09 SUB ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00eeaa0cu, 3u, 0x2ef83ull, 0x0ull);
    {   /* 00eeaa0c SUB EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00eeaa0fu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00eeaa0f CMP ECX,0x8 */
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
    s3_instruction(c, 0x00eeaa12u, 2u, 0x8c72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea9a0; }  /* 00eeaa12 JB 0xeea9a0 */
    s3_instruction(c, 0x00eeaa14u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00eeaa14 STD */
    s3_instruction(c, 0x00eeaa15u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00eeaa15 MOVSD.REP */
    s3_instruction(c, 0x00eeaa17u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00eeaa17 CLD */
    s3_instruction(c, 0x00eeaa18u, 7u, 0xeeaac09524ffull, 0x0ull);
    {   /* 00eeaa18 JMP dword ptr [EDX*0x4 + 0xeeaac0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeeaac0u));
        switch (t_) {
        case 0xeeaad0u: goto L_00eeaad0;
        case 0xeeaad8u: goto L_00eeaad8;
        case 0xeeaae8u: goto L_00eeaae8;
        case 0xeeaafcu: goto L_00eeaafc;
        default: c->eip = 0xeeaa18u; recomp_jump(c, t_); return;
        }
    }
L_00eeaa20: ;
    s3_instruction(c, 0x00eeaa20u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00eeaa20 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00eeaa23u, 2u, 0xd123ull, 0x0ull);
    {   /* 00eeaa23 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaa25u, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeaa25 MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00eeaa28u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00eeaa28 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00eeaa2bu, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeaa2b MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00eeaa2eu, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00eeaa2e MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00eeaa31u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eeaa31 SHR ECX,0x2 */
    s3_instruction(c, 0x00eeaa34u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeaa34 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00eeaa37u, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00eeaa37 SUB ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00eeaa3au, 3u, 0x3ef83ull, 0x0ull);
    {   /* 00eeaa3a SUB EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00eeaa3du, 3u, 0x8f983ull, 0x0ull);
    {   /* 00eeaa3d CMP ECX,0x8 */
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
    s3_instruction(c, 0x00eeaa40u, 6u, 0xffffff5a820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eea9a0; }  /* 00eeaa40 JB 0xeea9a0 */
    s3_instruction(c, 0x00eeaa46u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00eeaa46 STD */
    s3_instruction(c, 0x00eeaa47u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00eeaa47 MOVSD.REP */
    s3_instruction(c, 0x00eeaa49u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00eeaa49 CLD */
    s3_instruction(c, 0x00eeaa4au, 7u, 0xeeaac09524ffull, 0x0ull);
    {   /* 00eeaa4a JMP dword ptr [EDX*0x4 + 0xeeaac0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeeaac0u));
        switch (t_) {
        case 0xeeaad0u: goto L_00eeaad0;
        case 0xeeaad8u: goto L_00eeaad8;
        case 0xeeaae8u: goto L_00eeaae8;
        case 0xeeaafcu: goto L_00eeaafc;
        default: c->eip = 0xeeaa4au; recomp_jump(c, t_); return;
        }
    }
L_00eeaa74: ;
    s3_instruction(c, 0x00eeaa74u, 4u, 0x1c8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x1cu));  /* 00eeaa74 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c] */
    s3_instruction(c, 0x00eeaa78u, 4u, 0x1c8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x1cu), (uint32_t)(c->r[0]));  /* 00eeaa78 MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX */
L_00eeaa7c: ;
    s3_instruction(c, 0x00eeaa7cu, 4u, 0x188e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x18u));  /* 00eeaa7c MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18] */
    s3_instruction(c, 0x00eeaa80u, 4u, 0x188f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x18u), (uint32_t)(c->r[0]));  /* 00eeaa80 MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX */
L_00eeaa84: ;
    s3_instruction(c, 0x00eeaa84u, 4u, 0x148e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x14u));  /* 00eeaa84 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14] */
    s3_instruction(c, 0x00eeaa88u, 4u, 0x148f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x14u), (uint32_t)(c->r[0]));  /* 00eeaa88 MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX */
L_00eeaa8c: ;
    s3_instruction(c, 0x00eeaa8cu, 4u, 0x108e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x10u));  /* 00eeaa8c MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10] */
    s3_instruction(c, 0x00eeaa90u, 4u, 0x108f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x10u), (uint32_t)(c->r[0]));  /* 00eeaa90 MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX */
L_00eeaa94: ;
    s3_instruction(c, 0x00eeaa94u, 4u, 0xc8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xcu));  /* 00eeaa94 MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc] */
    s3_instruction(c, 0x00eeaa98u, 4u, 0xc8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xcu), (uint32_t)(c->r[0]));  /* 00eeaa98 MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX */
L_00eeaa9c: ;
    s3_instruction(c, 0x00eeaa9cu, 4u, 0x88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x8u));  /* 00eeaa9c MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8] */
    s3_instruction(c, 0x00eeaaa0u, 4u, 0x88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x8u), (uint32_t)(c->r[0]));  /* 00eeaaa0 MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX */
L_00eeaaa4: ;
    s3_instruction(c, 0x00eeaaa4u, 4u, 0x48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x4u));  /* 00eeaaa4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4] */
    s3_instruction(c, 0x00eeaaa8u, 4u, 0x48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x4u), (uint32_t)(c->r[0]));  /* 00eeaaa8 MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX */
    s3_instruction(c, 0x00eeaaacu, 7u, 0x8d048dull, 0x0ull);
    c->r[0] = c->r[1] * 4u;  /* 00eeaaac LEA EAX,dword ptr [ECX*0x4] */
    s3_instruction(c, 0x00eeaab3u, 2u, 0xf003ull, 0x0ull);
    {   /* 00eeaab3 ADD ESI,EAX */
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
    s3_instruction(c, 0x00eeaab5u, 2u, 0xf803ull, 0x0ull);
    {   /* 00eeaab5 ADD EDI,EAX */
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
L_00eeaab7: ;
    s3_instruction(c, 0x00eeaab7u, 7u, 0xeeaac09524ffull, 0x0ull);
    {   /* 00eeaab7 JMP dword ptr [EDX*0x4 + 0xeeaac0] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xeeaac0u));
        switch (t_) {
        case 0xeeaad0u: goto L_00eeaad0;
        case 0xeeaad8u: goto L_00eeaad8;
        case 0xeeaae8u: goto L_00eeaae8;
        case 0xeeaafcu: goto L_00eeaafc;
        default: c->eip = 0xeeaab7u; recomp_jump(c, t_); return;
        }
    }
L_00eeaad0: ;
    s3_instruction(c, 0x00eeaad0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eeaad0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eeaad3u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeaad3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeaad4u, 1u, 0x5full, 0x0ull);
    {   /* 00eeaad4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeaad5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eeaad5 LEAVE */
    s3_instruction(c, 0x00eeaad6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeaad6 RET */
L_00eeaad8: ;
    s3_instruction(c, 0x00eeaad8u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00eeaad8 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00eeaadbu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeaadb MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00eeaadeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eeaade MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eeaae1u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeaae1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeaae2u, 1u, 0x5full, 0x0ull);
    {   /* 00eeaae2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeaae3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eeaae3 LEAVE */
    s3_instruction(c, 0x00eeaae4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeaae4 RET */
L_00eeaae8: ;
    s3_instruction(c, 0x00eeaae8u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00eeaae8 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00eeaaebu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeaaeb MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00eeaaeeu, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00eeaaee MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00eeaaf1u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeaaf1 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00eeaaf4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eeaaf4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eeaaf7u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeaaf7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeaaf8u, 1u, 0x5full, 0x0ull);
    {   /* 00eeaaf8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeaaf9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eeaaf9 LEAVE */
    s3_instruction(c, 0x00eeaafau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeaafa RET */
L_00eeaafc: ;
    s3_instruction(c, 0x00eeaafcu, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00eeaafc MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00eeaaffu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeaaff MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00eeab02u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00eeab02 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00eeab05u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeab05 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00eeab08u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00eeab08 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00eeab0bu, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00eeab0b MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00eeab0eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00eeab0e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00eeab11u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeab11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeab12u, 1u, 0x5full, 0x0ull);
    {   /* 00eeab12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeab13u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eeab13 LEAVE */
    s3_instruction(c, 0x00eeab14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeab14 RET */
}
void fn_00eeab15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eeab15u, 1u, 0x53ull, 0x0ull);
    {   /* 00eeab15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab16u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00eeab16 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeab18u, 6u, 0xef00dc1d39ull, 0x0ull);
    {   /* 00eeab18 CMP dword ptr [0xef00dc],EBX */
        uint32_t ad_ = 0xef00dcu;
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
    s3_instruction(c, 0x00eeab1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00eeab1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab1fu, 1u, 0x57ull, 0x0ull);
    {   /* 00eeab1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab20u, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeab64; }  /* 00eeab20 JNE 0xeeab64 */
    s3_instruction(c, 0x00eeab22u, 5u, 0xeed4e468ull, 0x0ull);
    {   /* 00eeab22 PUSH 0xeed4e4 */
        uint32_t v_ = 0xeed4e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab27u, 6u, 0xeed01415ffull, 0x0ull);
    {   /* 00eeab27 CALL dword ptr [0xeed014] */
        uint32_t t_ = rd32(0xeed014u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeab2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeab2du);
    s3_instruction(c, 0x00eeab2du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00eeab2d MOV EDI,EAX */
    s3_instruction(c, 0x00eeab2fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00eeab2f CMP EDI,EBX */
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
    s3_instruction(c, 0x00eeab31u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeab9a; }  /* 00eeab31 JE 0xeeab9a */
    s3_instruction(c, 0x00eeab33u, 6u, 0xeed018358bull, 0x0ull);
    c->r[6] = rd32(0xeed018u);  /* 00eeab33 MOV ESI,dword ptr [0xeed018] */
    s3_instruction(c, 0x00eeab39u, 5u, 0xeed4d868ull, 0x0ull);
    {   /* 00eeab39 PUSH 0xeed4d8 */
        uint32_t v_ = 0xeed4d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab3eu, 1u, 0x57ull, 0x0ull);
    {   /* 00eeab3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab3fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00eeab3f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xeeab41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeab41u);
    s3_instruction(c, 0x00eeab41u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeab41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeab43u, 5u, 0xef00dca3ull, 0x0ull);
    wr32(0xef00dcu, (uint32_t)(c->r[0]));  /* 00eeab43 MOV dword ptr [0xef00dc],EAX */
    s3_instruction(c, 0x00eeab48u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeab9a; }  /* 00eeab48 JE 0xeeab9a */
    s3_instruction(c, 0x00eeab4au, 5u, 0xeed4c868ull, 0x0ull);
    {   /* 00eeab4a PUSH 0xeed4c8 */
        uint32_t v_ = 0xeed4c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab4fu, 1u, 0x57ull, 0x0ull);
    {   /* 00eeab4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab50u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00eeab50 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xeeab52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeab52u);
    s3_instruction(c, 0x00eeab52u, 5u, 0xeed4b468ull, 0x0ull);
    {   /* 00eeab52 PUSH 0xeed4b4 */
        uint32_t v_ = 0xeed4b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab57u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeab57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab58u, 5u, 0xef00e0a3ull, 0x0ull);
    wr32(0xef00e0u, (uint32_t)(c->r[0]));  /* 00eeab58 MOV dword ptr [0xef00e0],EAX */
    s3_instruction(c, 0x00eeab5du, 2u, 0xd6ffull, 0x0ull);
    {   /* 00eeab5d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xeeab5fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeab5fu);
    s3_instruction(c, 0x00eeab5fu, 5u, 0xef00e4a3ull, 0x0ull);
    wr32(0xef00e4u, (uint32_t)(c->r[0]));  /* 00eeab5f MOV dword ptr [0xef00e4],EAX */
L_00eeab64: ;
    s3_instruction(c, 0x00eeab64u, 5u, 0xef00e0a1ull, 0x0ull);
    c->r[0] = rd32(0xef00e0u);  /* 00eeab64 MOV EAX,dword ptr [0xef00e0] */
    s3_instruction(c, 0x00eeab69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeab69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeab6bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeab83; }  /* 00eeab6b JE 0xeeab83 */
    s3_instruction(c, 0x00eeab6du, 2u, 0xd0ffull, 0x0ull);
    {   /* 00eeab6d CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xeeab6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeab6fu);
    s3_instruction(c, 0x00eeab6fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00eeab6f MOV EBX,EAX */
    s3_instruction(c, 0x00eeab71u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00eeab71 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeab73u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeab83; }  /* 00eeab73 JE 0xeeab83 */
    s3_instruction(c, 0x00eeab75u, 5u, 0xef00e4a1ull, 0x0ull);
    c->r[0] = rd32(0xef00e4u);  /* 00eeab75 MOV EAX,dword ptr [0xef00e4] */
    s3_instruction(c, 0x00eeab7au, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeab7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeab7cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeab83; }  /* 00eeab7c JE 0xeeab83 */
    s3_instruction(c, 0x00eeab7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00eeab7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab7fu, 2u, 0xd0ffull, 0x0ull);
    {   /* 00eeab7f CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xeeab81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeab81u);
    s3_instruction(c, 0x00eeab81u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00eeab81 MOV EBX,EAX */
L_00eeab83: ;
    s3_instruction(c, 0x00eeab83u, 4u, 0x182474ffull, 0x0ull);
    {   /* 00eeab83 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab87u, 4u, 0x182474ffull, 0x0ull);
    {   /* 00eeab87 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab8bu, 4u, 0x182474ffull, 0x0ull);
    {   /* 00eeab8b PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab8fu, 1u, 0x53ull, 0x0ull);
    {   /* 00eeab8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeab90u, 6u, 0xef00dc15ffull, 0x0ull);
    {   /* 00eeab90 CALL dword ptr [0xef00dc] */
        uint32_t t_ = rd32(0xef00dcu);
        c->r[4] -= 4; wr32(c->r[4], 0xeeab96u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeab96u);
L_00eeab96: ;
    s3_instruction(c, 0x00eeab96u, 1u, 0x5full, 0x0ull);
    {   /* 00eeab96 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeab97u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeab97 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeab98u, 1u, 0x5bull, 0x0ull);
    {   /* 00eeab98 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eeab99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeab99 RET */
L_00eeab9a: ;
    s3_instruction(c, 0x00eeab9au, 2u, 0xc033ull, 0x0ull);
    {   /* 00eeab9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeab9cu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00eeab96;  /* 00eeab9c JMP 0xeeab96 */
}
void fn_00eeaba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eeaba0u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00eeaba0 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00eeaba4u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeaba4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaba5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00eeaba5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaba7u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeac23; }  /* 00eeaba7 JE 0xeeac23 */
    s3_instruction(c, 0x00eeaba9u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeaba9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeabaau, 1u, 0x53ull, 0x0ull);
    {   /* 00eeabaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeababu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00eeabab MOV EBX,ECX */
    s3_instruction(c, 0x00eeabadu, 4u, 0x1424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x14u));  /* 00eeabad MOV ESI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00eeabb1u, 6u, 0x3c6f7ull, 0x0ull);
    {   /* 00eeabb1 TEST ESI,0x3 */
        uint32_t r_ = (c->r[6] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeabb7u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00eeabb7 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00eeabbbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeabc4; }  /* 00eeabbb JNE 0xeeabc4 */
    s3_instruction(c, 0x00eeabbdu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eeabbd SHR ECX,0x2 */
    s3_instruction(c, 0x00eeabc0u, 2u, 0x6f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeac31; }  /* 00eeabc0 JNE 0xeeac31 */
    s3_instruction(c, 0x00eeabc2u, 2u, 0x21ebull, 0x0ull);
    goto L_00eeabe5;  /* 00eeabc2 JMP 0xeeabe5 */
L_00eeabc4: ;
    s3_instruction(c, 0x00eeabc4u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00eeabc4 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00eeabc6u, 1u, 0x46ull, 0x0ull);
    {   /* 00eeabc6 INC ESI */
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
    s3_instruction(c, 0x00eeabc7u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eeabc7 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eeabc9u, 1u, 0x47ull, 0x0ull);
    {   /* 00eeabc9 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeabcau, 1u, 0x49ull, 0x0ull);
    {   /* 00eeabca DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeabcbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeabf2; }  /* 00eeabcb JE 0xeeabf2 */
    s3_instruction(c, 0x00eeabcdu, 2u, 0xc084ull, 0x0ull);
    {   /* 00eeabcd TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeabcfu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeabfa; }  /* 00eeabcf JE 0xeeabfa */
    s3_instruction(c, 0x00eeabd1u, 6u, 0x3c6f7ull, 0x0ull);
    {   /* 00eeabd1 TEST ESI,0x3 */
        uint32_t r_ = (c->r[6] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeabd7u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeabc4; }  /* 00eeabd7 JNE 0xeeabc4 */
    s3_instruction(c, 0x00eeabd9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00eeabd9 MOV EBX,ECX */
    s3_instruction(c, 0x00eeabdbu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eeabdb SHR ECX,0x2 */
    s3_instruction(c, 0x00eeabdeu, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeac31; }  /* 00eeabde JNE 0xeeac31 */
L_00eeabe0: ;
    s3_instruction(c, 0x00eeabe0u, 3u, 0x3e383ull, 0x0ull);
    {   /* 00eeabe0 AND EBX,0x3 */
        uint32_t r_ = (c->r[3] & 0x3u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeabe3u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeabf2; }  /* 00eeabe3 JE 0xeeabf2 */
L_00eeabe5: ;
    s3_instruction(c, 0x00eeabe5u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00eeabe5 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00eeabe7u, 1u, 0x46ull, 0x0ull);
    {   /* 00eeabe7 INC ESI */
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
    s3_instruction(c, 0x00eeabe8u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eeabe8 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eeabeau, 1u, 0x47ull, 0x0ull);
    {   /* 00eeabea INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeabebu, 2u, 0xc084ull, 0x0ull);
    {   /* 00eeabeb TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeabedu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeac1e; }  /* 00eeabed JE 0xeeac1e */
    s3_instruction(c, 0x00eeabefu, 1u, 0x4bull, 0x0ull);
    {   /* 00eeabef DEC EBX */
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
    s3_instruction(c, 0x00eeabf0u, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeabe5; }  /* 00eeabf0 JNE 0xeeabe5 */
L_00eeabf2: ;
    s3_instruction(c, 0x00eeabf2u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00eeabf2 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00eeabf6u, 1u, 0x5bull, 0x0ull);
    {   /* 00eeabf6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eeabf7u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeabf7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeabf8u, 1u, 0x5full, 0x0ull);
    {   /* 00eeabf8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeabf9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeabf9 RET */
L_00eeabfa: ;
    s3_instruction(c, 0x00eeabfau, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00eeabfa TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac00u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeac14; }  /* 00eeac00 JE 0xeeac14 */
L_00eeac02: ;
    s3_instruction(c, 0x00eeac02u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eeac02 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eeac04u, 1u, 0x47ull, 0x0ull);
    {   /* 00eeac04 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac05u, 1u, 0x49ull, 0x0ull);
    {   /* 00eeac05 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac06u, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00eeac96; }  /* 00eeac06 JE 0xeeac96 */
    s3_instruction(c, 0x00eeac0cu, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00eeac0c TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac12u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeac02; }  /* 00eeac12 JNE 0xeeac02 */
L_00eeac14: ;
    s3_instruction(c, 0x00eeac14u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00eeac14 MOV EBX,ECX */
    s3_instruction(c, 0x00eeac16u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00eeac16 SHR ECX,0x2 */
    s3_instruction(c, 0x00eeac19u, 2u, 0x6c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeac87; }  /* 00eeac19 JNE 0xeeac87 */
L_00eeac1b: ;
    s3_instruction(c, 0x00eeac1bu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00eeac1b MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00eeac1du, 1u, 0x47ull, 0x0ull);
    {   /* 00eeac1d INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eeac1e: ;
    s3_instruction(c, 0x00eeac1eu, 1u, 0x4bull, 0x0ull);
    {   /* 00eeac1e DEC EBX */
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
    s3_instruction(c, 0x00eeac1fu, 2u, 0xfa75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeac1b; }  /* 00eeac1f JNE 0xeeac1b */
    s3_instruction(c, 0x00eeac21u, 1u, 0x5bull, 0x0ull);
    {   /* 00eeac21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eeac22u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeac22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00eeac23: ;
    s3_instruction(c, 0x00eeac23u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00eeac23 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00eeac27u, 1u, 0x5full, 0x0ull);
    {   /* 00eeac27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeac28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeac28 RET */
L_00eeac29: ;
    s3_instruction(c, 0x00eeac29u, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00eeac29 MOV dword ptr [EDI],EDX */
    s3_instruction(c, 0x00eeac2bu, 3u, 0x4c783ull, 0x0ull);
    {   /* 00eeac2b ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00eeac2eu, 1u, 0x49ull, 0x0ull);
    {   /* 00eeac2e DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac2fu, 2u, 0xaf74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeabe0; }  /* 00eeac2f JE 0xeeabe0 */
L_00eeac31: ;
    s3_instruction(c, 0x00eeac31u, 5u, 0x7efefeffbaull, 0x0ull);
    c->r[2] = 0x7efefeffu;  /* 00eeac31 MOV EDX,0x7efefeff */
    s3_instruction(c, 0x00eeac36u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00eeac36 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00eeac38u, 2u, 0xd003ull, 0x0ull);
    {   /* 00eeac38 ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00eeac3au, 3u, 0xfff083ull, 0x0ull);
    {   /* 00eeac3a XOR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] ^ 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac3du, 2u, 0xc233ull, 0x0ull);
    {   /* 00eeac3d XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac3fu, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00eeac3f MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00eeac41u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00eeac41 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00eeac44u, 5u, 0x81010100a9ull, 0x0ull);
    {   /* 00eeac44 TEST EAX,0x81010100 */
        uint32_t r_ = (c->r[0] & 0x81010100u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac49u, 2u, 0xde74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeac29; }  /* 00eeac49 JE 0xeeac29 */
    s3_instruction(c, 0x00eeac4bu, 2u, 0xd284ull, 0x0ull);
    {   /* 00eeac4b TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac4du, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeac7b; }  /* 00eeac4d JE 0xeeac7b */
    s3_instruction(c, 0x00eeac4fu, 2u, 0xf684ull, 0x0ull);
    {   /* 00eeac4f TEST DH,DH */
        uint32_t r_ = ((uint8_t)(c->r[2] >> 8) & (uint8_t)(c->r[2] >> 8)) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac51u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeac71; }  /* 00eeac51 JE 0xeeac71 */
    s3_instruction(c, 0x00eeac53u, 6u, 0xff0000c2f7ull, 0x0ull);
    {   /* 00eeac53 TEST EDX,0xff0000 */
        uint32_t r_ = (c->r[2] & 0xff0000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac59u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeac67; }  /* 00eeac59 JE 0xeeac67 */
    s3_instruction(c, 0x00eeac5bu, 6u, 0xff000000c2f7ull, 0x0ull);
    {   /* 00eeac5b TEST EDX,0xff000000 */
        uint32_t r_ = (c->r[2] & 0xff000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac61u, 2u, 0xc675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeac29; }  /* 00eeac61 JNE 0xeeac29 */
    s3_instruction(c, 0x00eeac63u, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00eeac63 MOV dword ptr [EDI],EDX */
    s3_instruction(c, 0x00eeac65u, 2u, 0x18ebull, 0x0ull);
    goto L_00eeac7f;  /* 00eeac65 JMP 0xeeac7f */
L_00eeac67: ;
    s3_instruction(c, 0x00eeac67u, 6u, 0xffffe281ull, 0x0ull);
    {   /* 00eeac67 AND EDX,0xffff */
        uint32_t r_ = (c->r[2] & 0xffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac6du, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00eeac6d MOV dword ptr [EDI],EDX */
    s3_instruction(c, 0x00eeac6fu, 2u, 0xeebull, 0x0ull);
    goto L_00eeac7f;  /* 00eeac6f JMP 0xeeac7f */
L_00eeac71: ;
    s3_instruction(c, 0x00eeac71u, 6u, 0xffe281ull, 0x0ull);
    {   /* 00eeac71 AND EDX,0xff */
        uint32_t r_ = (c->r[2] & 0xffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac77u, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00eeac77 MOV dword ptr [EDI],EDX */
    s3_instruction(c, 0x00eeac79u, 2u, 0x4ebull, 0x0ull);
    goto L_00eeac7f;  /* 00eeac79 JMP 0xeeac7f */
L_00eeac7b: ;
    s3_instruction(c, 0x00eeac7bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00eeac7b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac7du, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00eeac7d MOV dword ptr [EDI],EDX */
L_00eeac7f: ;
    s3_instruction(c, 0x00eeac7fu, 3u, 0x4c783ull, 0x0ull);
    {   /* 00eeac7f ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00eeac82u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eeac82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac84u, 1u, 0x49ull, 0x0ull);
    {   /* 00eeac84 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac85u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeac91; }  /* 00eeac85 JE 0xeeac91 */
L_00eeac87: ;
    s3_instruction(c, 0x00eeac87u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eeac87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eeac89: ;
    s3_instruction(c, 0x00eeac89u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00eeac89 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00eeac8bu, 3u, 0x4c783ull, 0x0ull);
    {   /* 00eeac8b ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00eeac8eu, 1u, 0x49ull, 0x0ull);
    {   /* 00eeac8e DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac8fu, 2u, 0xf875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeac89; }  /* 00eeac8f JNE 0xeeac89 */
L_00eeac91: ;
    s3_instruction(c, 0x00eeac91u, 3u, 0x3e383ull, 0x0ull);
    {   /* 00eeac91 AND EBX,0x3 */
        uint32_t r_ = (c->r[3] & 0x3u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeac94u, 2u, 0x8575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeac1b; }  /* 00eeac94 JNE 0xeeac1b */
L_00eeac96: ;
    s3_instruction(c, 0x00eeac96u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00eeac96 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00eeac9au, 1u, 0x5bull, 0x0ull);
    {   /* 00eeac9a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eeac9bu, 1u, 0x5eull, 0x0ull);
    {   /* 00eeac9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeac9cu, 1u, 0x5full, 0x0ull);
    {   /* 00eeac9c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeac9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeac9d RET */
}
void fn_00eeac9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eeac9eu, 1u, 0x55ull, 0x0ull);
    {   /* 00eeac9e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeac9fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00eeac9f MOV EBP,ESP */
    s3_instruction(c, 0x00eeaca1u, 2u, 0xff6aull, 0x0ull);
    {   /* 00eeaca1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaca3u, 5u, 0xeed4f868ull, 0x0ull);
    {   /* 00eeaca3 PUSH 0xeed4f8 */
        uint32_t v_ = 0xeed4f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaca8u, 5u, 0xee677068ull, 0x0ull);
    {   /* 00eeaca8 PUSH 0xee6770 */
        uint32_t v_ = 0xee6770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacadu, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00eeacad MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00eeacb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00eeacb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacb4u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00eeacb4 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00eeacbbu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00eeacbb SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00eeacbeu, 1u, 0x53ull, 0x0ull);
    {   /* 00eeacbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacbfu, 1u, 0x56ull, 0x0ull);
    {   /* 00eeacbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacc0u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeacc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacc1u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00eeacc1 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00eeacc4u, 5u, 0xef00fca1ull, 0x0ull);
    c->r[0] = rd32(0xef00fcu);  /* 00eeacc4 MOV EAX,dword ptr [0xef00fc] */
    s3_instruction(c, 0x00eeacc9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00eeacc9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaccbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00eeaccb CMP EAX,EBX */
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
    s3_instruction(c, 0x00eeaccdu, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eead0d; }  /* 00eeaccd JNE 0xeead0d */
    s3_instruction(c, 0x00eeaccfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00eeaccf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00eeacd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00eeacd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacd3u, 2u, 0x16aull, 0x0ull);
    {   /* 00eeacd3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacd5u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeacd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeacd6u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeacd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacd7u, 5u, 0xeed4f468ull, 0x0ull);
    {   /* 00eeacd7 PUSH 0xeed4f4 */
        uint32_t v_ = 0xeed4f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacdcu, 1u, 0x56ull, 0x0ull);
    {   /* 00eeacdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacddu, 6u, 0xeed0d015ffull, 0x0ull);
    {   /* 00eeacdd CALL dword ptr [0xeed0d0] */
        uint32_t t_ = rd32(0xeed0d0u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeace3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeace3u);
    s3_instruction(c, 0x00eeace3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeace3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeace5u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeaceb; }  /* 00eeace5 JE 0xeeaceb */
    s3_instruction(c, 0x00eeace7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00eeace7 MOV EAX,ESI */
    s3_instruction(c, 0x00eeace9u, 2u, 0x1debull, 0x0ull);
    goto L_00eead08;  /* 00eeace9 JMP 0xeead08 */
L_00eeaceb: ;
    s3_instruction(c, 0x00eeacebu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00eeaceb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00eeaceeu, 1u, 0x50ull, 0x0ull);
    {   /* 00eeacee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacefu, 1u, 0x56ull, 0x0ull);
    {   /* 00eeacef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacf0u, 5u, 0xeed4f068ull, 0x0ull);
    {   /* 00eeacf0 PUSH 0xeed4f0 */
        uint32_t v_ = 0xeed4f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacf5u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeacf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacf6u, 1u, 0x53ull, 0x0ull);
    {   /* 00eeacf6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeacf7u, 6u, 0xeed0cc15ffull, 0x0ull);
    {   /* 00eeacf7 CALL dword ptr [0xeed0cc] */
        uint32_t t_ = rd32(0xeed0ccu);
        c->r[4] -= 4; wr32(c->r[4], 0xeeacfdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeacfdu);
    s3_instruction(c, 0x00eeacfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeacfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeacffu, 6u, 0xce840full, 0x0ull);
    if (c->eflags_zf) { goto L_00eeadd3; }  /* 00eeacff JE 0xeeadd3 */
    s3_instruction(c, 0x00eead05u, 2u, 0x26aull, 0x0ull);
    {   /* 00eead05 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead07u, 1u, 0x58ull, 0x0ull);
    {   /* 00eead07 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00eead08: ;
    s3_instruction(c, 0x00eead08u, 5u, 0xef00fca3ull, 0x0ull);
    wr32(0xef00fcu, (uint32_t)(c->r[0]));  /* 00eead08 MOV dword ptr [0xef00fc],EAX */
L_00eead0d: ;
    s3_instruction(c, 0x00eead0du, 3u, 0x2f883ull, 0x0ull);
    {   /* 00eead0d CMP EAX,0x2 */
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
    s3_instruction(c, 0x00eead10u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eead36; }  /* 00eead10 JNE 0xeead36 */
    s3_instruction(c, 0x00eead12u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 00eead12 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00eead15u, 2u, 0xc33bull, 0x0ull);
    {   /* 00eead15 CMP EAX,EBX */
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
    s3_instruction(c, 0x00eead17u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eead1e; }  /* 00eead17 JNE 0xeead1e */
    s3_instruction(c, 0x00eead19u, 5u, 0xef0114a1ull, 0x0ull);
    c->r[0] = rd32(0xef0114u);  /* 00eead19 MOV EAX,dword ptr [0xef0114] */
L_00eead1e: ;
    s3_instruction(c, 0x00eead1eu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00eead1e PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead21u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00eead21 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead24u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00eead24 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead27u, 3u, 0x875ffull, 0x0ull);
    {   /* 00eead27 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead2au, 1u, 0x50ull, 0x0ull);
    {   /* 00eead2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead2bu, 6u, 0xeed0cc15ffull, 0x0ull);
    {   /* 00eead2b CALL dword ptr [0xeed0cc] */
        uint32_t t_ = rd32(0xeed0ccu);
        c->r[4] -= 4; wr32(c->r[4], 0xeead31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eead31u);
    s3_instruction(c, 0x00eead31u, 5u, 0x9fe9ull, 0x0ull);
    goto L_00eeadd5;  /* 00eead31 JMP 0xeeadd5 */
L_00eead36: ;
    s3_instruction(c, 0x00eead36u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00eead36 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00eead39u, 6u, 0x94850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeadd3; }  /* 00eead39 JNE 0xeeadd3 */
    s3_instruction(c, 0x00eead3fu, 3u, 0x185d39ull, 0x0ull);
    {   /* 00eead3f CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x00eead42u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eead4c; }  /* 00eead42 JNE 0xeead4c */
    s3_instruction(c, 0x00eead44u, 5u, 0xef0124a1ull, 0x0ull);
    c->r[0] = rd32(0xef0124u);  /* 00eead44 MOV EAX,dword ptr [0xef0124] */
    s3_instruction(c, 0x00eead49u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00eead49 MOV dword ptr [EBP + 0x18],EAX */
L_00eead4c: ;
    s3_instruction(c, 0x00eead4cu, 1u, 0x53ull, 0x0ull);
    {   /* 00eead4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead4du, 1u, 0x53ull, 0x0ull);
    {   /* 00eead4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead4eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00eead4e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead51u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00eead51 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead54u, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 00eead54 MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00eead57u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00eead57 NEG EAX */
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
    s3_instruction(c, 0x00eead59u, 2u, 0xc01bull, 0x0ull);
    {   /* 00eead59 SBB EAX,EAX */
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
    s3_instruction(c, 0x00eead5bu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00eead5b AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eead5eu, 1u, 0x40ull, 0x0ull);
    {   /* 00eead5e INC EAX */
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
    s3_instruction(c, 0x00eead5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00eead5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead60u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00eead60 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead63u, 6u, 0xeed0c815ffull, 0x0ull);
    {   /* 00eead63 CALL dword ptr [0xeed0c8] */
        uint32_t t_ = rd32(0xeed0c8u);
        c->r[4] -= 4; wr32(c->r[4], 0xeead69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eead69u);
    s3_instruction(c, 0x00eead69u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00eead69 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00eead6cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00eead6c CMP EAX,EBX */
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
    s3_instruction(c, 0x00eead6eu, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeadd3; }  /* 00eead6e JE 0xeeadd3 */
    s3_instruction(c, 0x00eead70u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00eead70 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00eead73u, 3u, 0x3c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0]);  /* 00eead73 LEA EDI,dword ptr [EAX + EAX*0x1] */
    s3_instruction(c, 0x00eead76u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00eead76 MOV EAX,EDI */
    s3_instruction(c, 0x00eead78u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00eead78 ADD EAX,0x3 */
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
    s3_instruction(c, 0x00eead7bu, 2u, 0xfc24ull, 0x0ull);
    {   /* 00eead7b AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eead7du, 5u, 0xf3ee8ull, 0x0ull);
    {   /* 00eead7d CALL 0xeebcc0 */
        c->r[4] -= 4; wr32(c->r[4], 0xeead82u);
        CALL_FN(00eebcc0);
    }
    s3_verify_return(c, 0x00eead82u);
    s3_instruction(c, 0x00eead82u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00eead82 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00eead85u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 00eead85 MOV ESI,ESP */
    s3_instruction(c, 0x00eead87u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00eead87 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00eead8au, 1u, 0x57ull, 0x0ull);
    {   /* 00eead8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00eead8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00eead8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eead8du, 5u, 0xffffe2fee8ull, 0x0ull);
    {   /* 00eead8d CALL 0xee9090 */
        c->r[4] -= 4; wr32(c->r[4], 0xeead92u);
        CALL_FN(00ee9090);
    }
    s3_verify_return(c, 0x00eead92u);
    s3_instruction(c, 0x00eead92u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00eead92 ADD ESP,0xc */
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
    s3_instruction(c, 0x00eead95u, 2u, 0xbebull, 0x0ull);
    goto L_00eeada2;  /* 00eead95 JMP 0xeeada2 */
L_00eeada2: ;
    s3_instruction(c, 0x00eeada2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00eeada2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeada6u, 2u, 0xf33bull, 0x0ull);
    {   /* 00eeada6 CMP ESI,EBX */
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
    s3_instruction(c, 0x00eeada8u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeadd3; }  /* 00eeada8 JE 0xeeadd3 */
    s3_instruction(c, 0x00eeadaau, 3u, 0xe075ffull, 0x0ull);
    {   /* 00eeadaa PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadadu, 1u, 0x56ull, 0x0ull);
    {   /* 00eeadad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadaeu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00eeadae PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadb1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00eeadb1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadb4u, 2u, 0x16aull, 0x0ull);
    {   /* 00eeadb4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadb6u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00eeadb6 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadb9u, 6u, 0xeed0c815ffull, 0x0ull);
    {   /* 00eeadb9 CALL dword ptr [0xeed0c8] */
        uint32_t t_ = rd32(0xeed0c8u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeadbfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeadbfu);
    s3_instruction(c, 0x00eeadbfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00eeadbf CMP EAX,EBX */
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
    s3_instruction(c, 0x00eeadc1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeadd3; }  /* 00eeadc1 JE 0xeeadd3 */
    s3_instruction(c, 0x00eeadc3u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00eeadc3 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00eeadc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeadc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadc8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00eeadc8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadcbu, 6u, 0xeed0d015ffull, 0x0ull);
    {   /* 00eeadcb CALL dword ptr [0xeed0d0] */
        uint32_t t_ = rd32(0xeed0d0u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeadd1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeadd1u);
    s3_instruction(c, 0x00eeadd1u, 2u, 0x2ebull, 0x0ull);
    goto L_00eeadd5;  /* 00eeadd1 JMP 0xeeadd5 */
L_00eeadd3: ;
    s3_instruction(c, 0x00eeadd3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eeadd3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eeadd5: ;
    s3_instruction(c, 0x00eeadd5u, 3u, 0xcc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffccu);  /* 00eeadd5 LEA ESP,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00eeadd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00eeadd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00eeaddbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00eeaddb MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00eeade2u, 1u, 0x5full, 0x0ull);
    {   /* 00eeade2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeade3u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeade3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeade4u, 1u, 0x5bull, 0x0ull);
    {   /* 00eeade4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eeade5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eeade5 LEAVE */
    s3_instruction(c, 0x00eeade6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeade6 RET */
}
void fn_00eeade7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eeade7u, 1u, 0x55ull, 0x0ull);
    {   /* 00eeade7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeade8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00eeade8 MOV EBP,ESP */
    s3_instruction(c, 0x00eeadeau, 2u, 0xff6aull, 0x0ull);
    {   /* 00eeadea PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadecu, 5u, 0xeed50868ull, 0x0ull);
    {   /* 00eeadec PUSH 0xeed508 */
        uint32_t v_ = 0xeed508u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadf1u, 5u, 0xee677068ull, 0x0ull);
    {   /* 00eeadf1 PUSH 0xee6770 */
        uint32_t v_ = 0xee6770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadf6u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00eeadf6 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00eeadfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00eeadfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeadfdu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00eeadfd MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00eeae04u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00eeae04 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00eeae07u, 1u, 0x53ull, 0x0ull);
    {   /* 00eeae07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae08u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeae08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae09u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeae09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae0au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00eeae0a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00eeae0du, 2u, 0xff33ull, 0x0ull);
    {   /* 00eeae0d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeae0fu, 6u, 0xef012c3d39ull, 0x0ull);
    {   /* 00eeae0f CMP dword ptr [0xef012c],EDI */
        uint32_t ad_ = 0xef012cu;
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
    s3_instruction(c, 0x00eeae15u, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeae5d; }  /* 00eeae15 JNE 0xeeae5d */
    s3_instruction(c, 0x00eeae17u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeae17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae18u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeae18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae19u, 2u, 0x16aull, 0x0ull);
    {   /* 00eeae19 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae1bu, 1u, 0x5bull, 0x0ull);
    {   /* 00eeae1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eeae1cu, 1u, 0x53ull, 0x0ull);
    {   /* 00eeae1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae1du, 5u, 0xeed4f468ull, 0x0ull);
    {   /* 00eeae1d PUSH 0xeed4f4 */
        uint32_t v_ = 0xeed4f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae22u, 5u, 0x100beull, 0x0ull);
    c->r[6] = 0x100u;  /* 00eeae22 MOV ESI,0x100 */
    s3_instruction(c, 0x00eeae27u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeae27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae28u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeae28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae29u, 6u, 0xeed0d815ffull, 0x0ull);
    {   /* 00eeae29 CALL dword ptr [0xeed0d8] */
        uint32_t t_ = rd32(0xeed0d8u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeae2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeae2fu);
    s3_instruction(c, 0x00eeae2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeae2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeae31u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeae3b; }  /* 00eeae31 JE 0xeeae3b */
    s3_instruction(c, 0x00eeae33u, 6u, 0xef012c1d89ull, 0x0ull);
    wr32(0xef012cu, (uint32_t)(c->r[3]));  /* 00eeae33 MOV dword ptr [0xef012c],EBX */
    s3_instruction(c, 0x00eeae39u, 2u, 0x22ebull, 0x0ull);
    goto L_00eeae5d;  /* 00eeae39 JMP 0xeeae5d */
L_00eeae3b: ;
    s3_instruction(c, 0x00eeae3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00eeae3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae3cu, 1u, 0x57ull, 0x0ull);
    {   /* 00eeae3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae3du, 1u, 0x53ull, 0x0ull);
    {   /* 00eeae3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae3eu, 5u, 0xeed4f068ull, 0x0ull);
    {   /* 00eeae3e PUSH 0xeed4f0 */
        uint32_t v_ = 0xeed4f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae43u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeae43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae44u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeae44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae45u, 6u, 0xeed0d415ffull, 0x0ull);
    {   /* 00eeae45 CALL dword ptr [0xeed0d4] */
        uint32_t t_ = rd32(0xeed0d4u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeae4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeae4bu);
    s3_instruction(c, 0x00eeae4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeae4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeae4du, 6u, 0x122840full, 0x0ull);
    if (c->eflags_zf) { goto L_00eeaf75; }  /* 00eeae4d JE 0xeeaf75 */
    s3_instruction(c, 0x00eeae53u, 10u, 0x200ef012c05c7ull, 0x0ull);
    wr32(0xef012cu, (uint32_t)(0x2u));  /* 00eeae53 MOV dword ptr [0xef012c],0x2 */
L_00eeae5d: ;
    s3_instruction(c, 0x00eeae5du, 3u, 0x147d39ull, 0x0ull);
    {   /* 00eeae5d CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00eeae60u, 2u, 0x107eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00eeae72; }  /* 00eeae60 JLE 0xeeae72 */
    s3_instruction(c, 0x00eeae62u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00eeae62 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae65u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00eeae65 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae68u, 5u, 0x19ee8ull, 0x0ull);
    {   /* 00eeae68 CALL 0xeeb00b */
        c->r[4] -= 4; wr32(c->r[4], 0xeeae6du);
        CALL_FN(00eeb00b);
    }
    s3_verify_return(c, 0x00eeae6du);
    s3_instruction(c, 0x00eeae6du, 1u, 0x59ull, 0x0ull);
    {   /* 00eeae6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eeae6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00eeae6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00eeae6fu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00eeae6f MOV dword ptr [EBP + 0x14],EAX */
L_00eeae72: ;
    s3_instruction(c, 0x00eeae72u, 5u, 0xef012ca1ull, 0x0ull);
    c->r[0] = rd32(0xef012cu);  /* 00eeae72 MOV EAX,dword ptr [0xef012c] */
    s3_instruction(c, 0x00eeae77u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00eeae77 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00eeae7au, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeae99; }  /* 00eeae7a JNE 0xeeae99 */
    s3_instruction(c, 0x00eeae7cu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00eeae7c PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae7fu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00eeae7f PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae82u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00eeae82 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae85u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00eeae85 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae88u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00eeae88 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae8bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00eeae8b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeae8eu, 6u, 0xeed0d415ffull, 0x0ull);
    {   /* 00eeae8e CALL dword ptr [0xeed0d4] */
        uint32_t t_ = rd32(0xeed0d4u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeae94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeae94u);
    s3_instruction(c, 0x00eeae94u, 5u, 0xdee9ull, 0x0ull);
    goto L_00eeaf77;  /* 00eeae94 JMP 0xeeaf77 */
L_00eeae99: ;
    s3_instruction(c, 0x00eeae99u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00eeae99 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00eeae9cu, 6u, 0xd3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeaf75; }  /* 00eeae9c JNE 0xeeaf75 */
    s3_instruction(c, 0x00eeaea2u, 3u, 0x207d39ull, 0x0ull);
    {   /* 00eeaea2 CMP dword ptr [EBP + 0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0x20u);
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
    s3_instruction(c, 0x00eeaea5u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeaeaf; }  /* 00eeaea5 JNE 0xeeaeaf */
    s3_instruction(c, 0x00eeaea7u, 5u, 0xef0124a1ull, 0x0ull);
    c->r[0] = rd32(0xef0124u);  /* 00eeaea7 MOV EAX,dword ptr [0xef0124] */
    s3_instruction(c, 0x00eeaeacu, 3u, 0x204589ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[0]));  /* 00eeaeac MOV dword ptr [EBP + 0x20],EAX */
L_00eeaeaf: ;
    s3_instruction(c, 0x00eeaeafu, 1u, 0x57ull, 0x0ull);
    {   /* 00eeaeaf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaeb0u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeaeb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaeb1u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00eeaeb1 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaeb4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00eeaeb4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaeb7u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 00eeaeb7 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00eeaebau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00eeaeba NEG EAX */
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
    s3_instruction(c, 0x00eeaebcu, 2u, 0xc01bull, 0x0ull);
    {   /* 00eeaebc SBB EAX,EAX */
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
    s3_instruction(c, 0x00eeaebeu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00eeaebe AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaec1u, 1u, 0x40ull, 0x0ull);
    {   /* 00eeaec1 INC EAX */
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
    s3_instruction(c, 0x00eeaec2u, 1u, 0x50ull, 0x0ull);
    {   /* 00eeaec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaec3u, 3u, 0x2075ffull, 0x0ull);
    {   /* 00eeaec3 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaec6u, 6u, 0xeed0c815ffull, 0x0ull);
    {   /* 00eeaec6 CALL dword ptr [0xeed0c8] */
        uint32_t t_ = rd32(0xeed0c8u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeaeccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeaeccu);
    s3_instruction(c, 0x00eeaeccu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00eeaecc MOV EBX,EAX */
    s3_instruction(c, 0x00eeaeceu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00eeaece MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00eeaed1u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00eeaed1 CMP EBX,EDI */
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
    s3_instruction(c, 0x00eeaed3u, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00eeaf75; }  /* 00eeaed3 JE 0xeeaf75 */
    s3_instruction(c, 0x00eeaed9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00eeaed9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00eeaedcu, 3u, 0x1b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3]);  /* 00eeaedc LEA EAX,dword ptr [EBX + EBX*0x1] */
    s3_instruction(c, 0x00eeaedfu, 3u, 0x3c083ull, 0x0ull);
    {   /* 00eeaedf ADD EAX,0x3 */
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
    s3_instruction(c, 0x00eeaee2u, 2u, 0xfc24ull, 0x0ull);
    {   /* 00eeaee2 AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaee4u, 5u, 0xdd7e8ull, 0x0ull);
    {   /* 00eeaee4 CALL 0xeebcc0 */
        c->r[4] -= 4; wr32(c->r[4], 0xeeaee9u);
        CALL_FN(00eebcc0);
    }
    s3_verify_return(c, 0x00eeaee9u);
    s3_instruction(c, 0x00eeaee9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00eeaee9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00eeaeecu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00eeaeec MOV EAX,ESP */
    s3_instruction(c, 0x00eeaeeeu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00eeaeee MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00eeaef1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00eeaef1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaef5u, 2u, 0x13ebull, 0x0ull);
    goto L_00eeaf0a;  /* 00eeaef5 JMP 0xeeaf0a */
L_00eeaf0a: ;
    s3_instruction(c, 0x00eeaf0au, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 00eeaf0a CMP dword ptr [EBP + -0x24],EDI */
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
    s3_instruction(c, 0x00eeaf0du, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeaf75; }  /* 00eeaf0d JE 0xeeaf75 */
    s3_instruction(c, 0x00eeaf0fu, 1u, 0x53ull, 0x0ull);
    {   /* 00eeaf0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf10u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00eeaf10 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf13u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00eeaf13 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf16u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00eeaf16 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf19u, 2u, 0x16aull, 0x0ull);
    {   /* 00eeaf19 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf1bu, 3u, 0x2075ffull, 0x0ull);
    {   /* 00eeaf1b PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf1eu, 6u, 0xeed0c815ffull, 0x0ull);
    {   /* 00eeaf1e CALL dword ptr [0xeed0c8] */
        uint32_t t_ = rd32(0xeed0c8u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeaf24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeaf24u);
    s3_instruction(c, 0x00eeaf24u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeaf24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaf26u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeaf75; }  /* 00eeaf26 JE 0xeeaf75 */
    s3_instruction(c, 0x00eeaf28u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeaf28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf29u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeaf29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf2au, 1u, 0x53ull, 0x0ull);
    {   /* 00eeaf2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf2bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00eeaf2b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf2eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00eeaf2e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf31u, 3u, 0x875ffull, 0x0ull);
    {   /* 00eeaf31 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf34u, 6u, 0xeed0d815ffull, 0x0ull);
    {   /* 00eeaf34 CALL dword ptr [0xeed0d8] */
        uint32_t t_ = rd32(0xeed0d8u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeaf3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeaf3au);
    s3_instruction(c, 0x00eeaf3au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00eeaf3a MOV ESI,EAX */
    s3_instruction(c, 0x00eeaf3cu, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00eeaf3c MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00eeaf3fu, 2u, 0xf73bull, 0x0ull);
    {   /* 00eeaf3f CMP ESI,EDI */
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
    s3_instruction(c, 0x00eeaf41u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeaf75; }  /* 00eeaf41 JE 0xeeaf75 */
    s3_instruction(c, 0x00eeaf43u, 4u, 0x40d45f6ull, 0x0ull);
    {   /* 00eeaf43 TEST byte ptr [EBP + 0xd],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xdu)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaf47u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeaf89; }  /* 00eeaf47 JE 0xeeaf89 */
    s3_instruction(c, 0x00eeaf49u, 3u, 0x1c7d39ull, 0x0ull);
    {   /* 00eeaf49 CMP dword ptr [EBP + 0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x00eeaf4cu, 6u, 0xb2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00eeb004; }  /* 00eeaf4c JE 0xeeb004 */
    s3_instruction(c, 0x00eeaf52u, 3u, 0x1c753bull, 0x0ull);
    {   /* 00eeaf52 CMP ESI,dword ptr [EBP + 0x1c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x1cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaf55u, 2u, 0x1e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00eeaf75; }  /* 00eeaf55 JG 0xeeaf75 */
    s3_instruction(c, 0x00eeaf57u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00eeaf57 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf5au, 3u, 0x1875ffull, 0x0ull);
    {   /* 00eeaf5a PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf5du, 1u, 0x53ull, 0x0ull);
    {   /* 00eeaf5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf5eu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00eeaf5e PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf61u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00eeaf61 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf64u, 3u, 0x875ffull, 0x0ull);
    {   /* 00eeaf64 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaf67u, 6u, 0xeed0d815ffull, 0x0ull);
    {   /* 00eeaf67 CALL dword ptr [0xeed0d8] */
        uint32_t t_ = rd32(0xeed0d8u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeaf6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeaf6du);
    s3_instruction(c, 0x00eeaf6du, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeaf6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaf6fu, 6u, 0x8f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeb004; }  /* 00eeaf6f JNE 0xeeb004 */
L_00eeaf75: ;
    s3_instruction(c, 0x00eeaf75u, 2u, 0xc033ull, 0x0ull);
    {   /* 00eeaf75 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00eeaf77: ;
    s3_instruction(c, 0x00eeaf77u, 3u, 0xc8658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffc8u);  /* 00eeaf77 LEA ESP,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00eeaf7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00eeaf7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00eeaf7du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00eeaf7d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00eeaf84u, 1u, 0x5full, 0x0ull);
    {   /* 00eeaf84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00eeaf85u, 1u, 0x5eull, 0x0ull);
    {   /* 00eeaf85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeaf86u, 1u, 0x5bull, 0x0ull);
    {   /* 00eeaf86 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00eeaf87u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00eeaf87 LEAVE */
    s3_instruction(c, 0x00eeaf88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeaf88 RET */
L_00eeaf89: ;
    s3_instruction(c, 0x00eeaf89u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00eeaf89 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00eeaf90u, 3u, 0x36048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6]);  /* 00eeaf90 LEA EAX,dword ptr [ESI + ESI*0x1] */
    s3_instruction(c, 0x00eeaf93u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00eeaf93 ADD EAX,0x3 */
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
    s3_instruction(c, 0x00eeaf96u, 2u, 0xfc24ull, 0x0ull);
    {   /* 00eeaf96 AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeaf98u, 5u, 0xd23e8ull, 0x0ull);
    {   /* 00eeaf98 CALL 0xeebcc0 */
        c->r[4] -= 4; wr32(c->r[4], 0xeeaf9du);
        CALL_FN(00eebcc0);
    }
    s3_verify_return(c, 0x00eeaf9du);
    s3_instruction(c, 0x00eeaf9du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00eeaf9d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00eeafa0u, 2u, 0xdc8bull, 0x0ull);
    c->r[3] = c->r[4];  /* 00eeafa0 MOV EBX,ESP */
    s3_instruction(c, 0x00eeafa2u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00eeafa2 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00eeafa5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00eeafa5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeafa9u, 2u, 0x12ebull, 0x0ull);
    goto L_00eeafbd;  /* 00eeafa9 JMP 0xeeafbd */
L_00eeafbd: ;
    s3_instruction(c, 0x00eeafbdu, 2u, 0xdf3bull, 0x0ull);
    {   /* 00eeafbd CMP EBX,EDI */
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
    s3_instruction(c, 0x00eeafbfu, 2u, 0xb474ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeaf75; }  /* 00eeafbf JE 0xeeaf75 */
    s3_instruction(c, 0x00eeafc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeafc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafc2u, 1u, 0x53ull, 0x0ull);
    {   /* 00eeafc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafc3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00eeafc3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafc6u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00eeafc6 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafc9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00eeafc9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafccu, 3u, 0x875ffull, 0x0ull);
    {   /* 00eeafcc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafcfu, 6u, 0xeed0d815ffull, 0x0ull);
    {   /* 00eeafcf CALL dword ptr [0xeed0d8] */
        uint32_t t_ = rd32(0xeed0d8u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeafd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeafd5u);
    s3_instruction(c, 0x00eeafd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00eeafd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeafd7u, 2u, 0x9c74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeaf75; }  /* 00eeafd7 JE 0xeeaf75 */
    s3_instruction(c, 0x00eeafd9u, 3u, 0x1c7d39ull, 0x0ull);
    {   /* 00eeafd9 CMP dword ptr [EBP + 0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x00eeafdcu, 1u, 0x57ull, 0x0ull);
    {   /* 00eeafdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafddu, 1u, 0x57ull, 0x0ull);
    {   /* 00eeafdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafdeu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeafe4; }  /* 00eeafde JNE 0xeeafe4 */
    s3_instruction(c, 0x00eeafe0u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeafe0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafe1u, 1u, 0x57ull, 0x0ull);
    {   /* 00eeafe1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafe2u, 2u, 0x6ebull, 0x0ull);
    goto L_00eeafea;  /* 00eeafe2 JMP 0xeeafea */
L_00eeafe4: ;
    s3_instruction(c, 0x00eeafe4u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00eeafe4 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafe7u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00eeafe7 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00eeafea: ;
    s3_instruction(c, 0x00eeafeau, 1u, 0x56ull, 0x0ull);
    {   /* 00eeafea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafebu, 1u, 0x53ull, 0x0ull);
    {   /* 00eeafeb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeafecu, 5u, 0x22068ull, 0x0ull);
    {   /* 00eeafec PUSH 0x220 */
        uint32_t v_ = 0x220u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaff1u, 3u, 0x2075ffull, 0x0ull);
    {   /* 00eeaff1 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeaff4u, 6u, 0xeed09415ffull, 0x0ull);
    {   /* 00eeaff4 CALL dword ptr [0xeed094] */
        uint32_t t_ = rd32(0xeed094u);
        c->r[4] -= 4; wr32(c->r[4], 0xeeaffau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00eeaffau);
    s3_instruction(c, 0x00eeaffau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00eeaffa MOV ESI,EAX */
    s3_instruction(c, 0x00eeaffcu, 2u, 0xf73bull, 0x0ull);
    {   /* 00eeaffc CMP ESI,EDI */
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
    s3_instruction(c, 0x00eeaffeu, 6u, 0xffffff71840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeaf75; }  /* 00eeaffe JE 0xeeaf75 */
L_00eeb004: ;
    s3_instruction(c, 0x00eeb004u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00eeb004 MOV EAX,ESI */
    s3_instruction(c, 0x00eeb006u, 5u, 0xffffff6ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00eeaf77;  /* 00eeb006 JMP 0xeeaf77 */
}
void fn_00eeb00b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eeb00bu, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00eeb00b MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00eeb00fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00eeb00f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00eeb013u, 2u, 0xd285ull, 0x0ull);
    {   /* 00eeb013 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeb015u, 1u, 0x56ull, 0x0ull);
    {   /* 00eeb015 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eeb016u, 3u, 0xff4a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xffffffffu);  /* 00eeb016 LEA ECX,dword ptr [EDX + -0x1] */
    s3_instruction(c, 0x00eeb019u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeb028; }  /* 00eeb019 JE 0xeeb028 */
L_00eeb01b: ;
    s3_instruction(c, 0x00eeb01bu, 3u, 0x3880ull, 0x0ull);
    {   /* 00eeb01b CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00eeb01eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00eeb028; }  /* 00eeb01e JE 0xeeb028 */
    s3_instruction(c, 0x00eeb020u, 1u, 0x40ull, 0x0ull);
    {   /* 00eeb020 INC EAX */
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
    s3_instruction(c, 0x00eeb021u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00eeb021 MOV ESI,ECX */
    s3_instruction(c, 0x00eeb023u, 1u, 0x49ull, 0x0ull);
    {   /* 00eeb023 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeb024u, 2u, 0xf685ull, 0x0ull);
    {   /* 00eeb024 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eeb026u, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00eeb01b; }  /* 00eeb026 JNE 0xeeb01b */
L_00eeb028: ;
    s3_instruction(c, 0x00eeb028u, 3u, 0x3880ull, 0x0ull);
    {   /* 00eeb028 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00eeb02bu, 1u, 0x5eull, 0x0ull);
    {   /* 00eeb02b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00eeb02cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00eeb033; }  /* 00eeb02c JNE 0xeeb033 */
    s3_instruction(c, 0x00eeb02eu, 4u, 0x424442bull, 0x0ull);
    {   /* 00eeb02e SUB EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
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
    s3_instruction(c, 0x00eeb032u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeb032 RET */
L_00eeb033: ;
    s3_instruction(c, 0x00eeb033u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00eeb033 MOV EAX,EDX */
    s3_instruction(c, 0x00eeb035u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eeb035 RET */
}
void fn_00eebcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00eebcc0u, 1u, 0x51ull, 0x0ull);
    {   /* 00eebcc0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eebcc1u, 5u, 0x10003dull, 0x0ull);
    {   /* 00eebcc1 CMP EAX,0x1000 */
        uint32_t a_ = c->r[0], b_ = 0x1000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eebcc6u, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 00eebcc6 LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00eebccau, 2u, 0x1472ull, 0x0ull);
    if (c->eflags_cf) { goto L_00eebce0; }  /* 00eebcca JB 0xeebce0 */
L_00eebccc: ;
    s3_instruction(c, 0x00eebcccu, 6u, 0x1000e981ull, 0x0ull);
    {   /* 00eebccc SUB ECX,0x1000 */
        uint32_t a_ = c->r[1], b_ = 0x1000u;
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
    s3_instruction(c, 0x00eebcd2u, 5u, 0x10002dull, 0x0ull);
    {   /* 00eebcd2 SUB EAX,0x1000 */
        uint32_t a_ = c->r[0], b_ = 0x1000u;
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
    s3_instruction(c, 0x00eebcd7u, 2u, 0x185ull, 0x0ull);
    {   /* 00eebcd7 TEST dword ptr [ECX],EAX */
        uint32_t r_ = (rd32(c->r[1]) & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eebcd9u, 5u, 0x10003dull, 0x0ull);
    {   /* 00eebcd9 CMP EAX,0x1000 */
        uint32_t a_ = c->r[0], b_ = 0x1000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eebcdeu, 2u, 0xec73ull, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00eebccc; }  /* 00eebcde JAE 0xeebccc */
L_00eebce0: ;
    s3_instruction(c, 0x00eebce0u, 2u, 0xc82bull, 0x0ull);
    {   /* 00eebce0 SUB ECX,EAX */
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
    s3_instruction(c, 0x00eebce2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00eebce2 MOV EAX,ESP */
    s3_instruction(c, 0x00eebce4u, 2u, 0x185ull, 0x0ull);
    {   /* 00eebce4 TEST dword ptr [ECX],EAX */
        uint32_t r_ = (rd32(c->r[1]) & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00eebce6u, 2u, 0xe18bull, 0x0ull);
    c->r[4] = c->r[1];  /* 00eebce6 MOV ESP,ECX */
    s3_instruction(c, 0x00eebce8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00eebce8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00eebceau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00eebcea MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00eebcedu, 1u, 0x50ull, 0x0ull);
    {   /* 00eebced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00eebceeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00eebcee RET */
}
