#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a1a034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a034u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a034 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a035u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a1a035 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a037u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a037 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a039u, 2u, 0x6aull, 0x0ull);
    {   /* 00a1a039 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a03bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a03b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a03cu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a03c MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a042u, 5u, 0x46ff9e8ull, 0x0ull);
    {   /* 00a1a042 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a047u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00a1a047u);
    s3_instruction(c, 0x00a1a047u, 7u, 0xb3fec80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3fec8u));  /* 00a1a047 MOV dword ptr [ESI + 0xc],0xb3fec8 */
    s3_instruction(c, 0x00a1a04eu, 4u, 0x186683ull, 0x0ull);
    {   /* 00a1a04e AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a052u, 4u, 0x1c6683ull, 0x0ull);
    {   /* 00a1a052 AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a056u, 4u, 0x206683ull, 0x0ull);
    {   /* 00a1a056 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a05au, 7u, 0xb3fec41046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0xb3fec4u));  /* 00a1a05a MOV dword ptr [ESI + 0x10],0xb3fec4 */
    s3_instruction(c, 0x00a1a061u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a1a061 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a1a064u, 6u, 0xb3fec006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fec0u));  /* 00a1a064 MOV dword ptr [ESI],0xb3fec0 */
    s3_instruction(c, 0x00a1a06au, 7u, 0xb3febc0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3febcu));  /* 00a1a06a MOV dword ptr [ESI + 0xc],0xb3febc */
    s3_instruction(c, 0x00a1a071u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a071 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a073u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a073 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a074u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a074 RET */
}
void fn_00a1a92e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a92eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a1a92e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a1a931u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1a931 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a933u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a94a; }  /* 00a1a933 JE 0xa1a94a */
    s3_instruction(c, 0x00a1a935u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1a935 MOV ECX,EAX */
    s3_instruction(c, 0x00a1a937u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00a1a937 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a1a93au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1a93a NEG ECX */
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
    s3_instruction(c, 0x00a1a93cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1a93c SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1a93eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1a93e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a940u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1a940 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a1a943u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a943 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a944u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a1a944 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa1a94au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1a94au);
L_00a1a94a: ;
    s3_instruction(c, 0x00a1a94au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a94a RET */
}
void fn_00a1a9f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a9f6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a1a9f6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a1a9fau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1a9fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a9fcu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1aa01; }  /* 00a1a9fc JE 0xa1aa01 */
    s3_instruction(c, 0x00a1a9feu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00a1a9fe MOV dword ptr [ECX + 0x10],EAX */
L_00a1aa01: ;
    s3_instruction(c, 0x00a1aa01u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 00a1aa01 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00a1aa04u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a1aa04 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa07u, 2u, 0xd03bull, 0x0ull);
    {   /* 00a1aa07 CMP EDX,EAX */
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
    s3_instruction(c, 0x00a1aa09u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1aa14; }  /* 00a1aa09 JE 0xa1aa14 */
    s3_instruction(c, 0x00a1aa0bu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00a1aa0b MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00a1aa0eu, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 00a1aa0e IMUL EAX,EDX */
    s3_instruction(c, 0x00a1aa11u, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 00a1aa11 SHR EAX,0x7 */
L_00a1aa14: ;
    s3_instruction(c, 0x00a1aa14u, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 00a1aa14 MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x00a1aa17u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1aa17 RET 0x4 */
}
void fn_00a1ae4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1ae4du, 5u, 0xaeba04b8ull, 0x0ull);
    c->r[0] = 0xaeba04u;  /* 00a1ae4d MOV EAX,0xaeba04 */
    s3_instruction(c, 0x00a1ae52u, 5u, 0x45d41e8ull, 0x0ull);
    {   /* 00a1ae52 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1ae57u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1ae57u);
    s3_instruction(c, 0x00a1ae57u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1ae57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1ae58u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1ae58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1ae59u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1ae59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1ae5au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a1ae5a MOV EDI,ECX */
    s3_instruction(c, 0x00a1ae5cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a1ae5c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a1ae5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1ae5f MOV ECX,ESI */
    s3_instruction(c, 0x00a1ae61u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1ae61 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1ae64u, 5u, 0xff9e82fde8ull, 0x0ull);
    {   /* 00a1ae64 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1ae69u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a1ae69u);
    s3_instruction(c, 0x00a1ae69u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1ae69 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1ae6du, 3u, 0x14c783ull, 0x0ull);
    {   /* 00a1ae6d ADD EDI,0x14 */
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
    s3_instruction(c, 0x00a1ae70u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00a1ae70 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00a1ae73u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1ae82; }  /* 00a1ae73 JNE 0xa1ae82 */
    s3_instruction(c, 0x00a1ae75u, 2u, 0x106aull, 0x0ull);
    {   /* 00a1ae75 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1ae77u, 2u, 0x246aull, 0x0ull);
    {   /* 00a1ae77 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1ae79u, 5u, 0xff9e8318e8ull, 0x0ull);
    {   /* 00a1ae79 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1ae7eu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00a1ae7eu);
    s3_instruction(c, 0x00a1ae7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1ae7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1ae7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1ae7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1ae80u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00a1ae80 MOV dword ptr [EDI],EAX */
L_00a1ae82: ;
    s3_instruction(c, 0x00a1ae82u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a1ae82 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a1ae84u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a1ae84 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1ae86u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00a1ae86 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00a1ae88u, 3u, 0x44effull, 0x0ull);
    {   /* 00a1ae88 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a1ae8bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1ae90; }  /* 00a1ae8b JNE 0xa1ae90 */
    s3_instruction(c, 0x00a1ae8du, 3u, 0x2683ull, 0x0ull);
    {   /* 00a1ae8d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1ae90: ;
    s3_instruction(c, 0x00a1ae90u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1ae90 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1ae93u, 1u, 0x5full, 0x0ull);
    {   /* 00a1ae93 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1ae94u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1ae94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1ae95u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1ae95 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1ae9cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1ae9c LEAVE */
    s3_instruction(c, 0x00a1ae9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1ae9d RET */
}
void fn_00a1d0a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d0a9u, 5u, 0xaeba1ab8ull, 0x0ull);
    c->r[0] = 0xaeba1au;  /* 00a1d0a9 MOV EAX,0xaeba1a */
    s3_instruction(c, 0x00a1d0aeu, 5u, 0x43ae5e8ull, 0x0ull);
    {   /* 00a1d0ae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d0b3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1d0b3u);
    s3_instruction(c, 0x00a1d0b3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d0b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d0b4u, 6u, 0xbf66940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6694u);  /* 00a1d0b4 MOV ECX,dword ptr [0xbf6694] */
    s3_instruction(c, 0x00a1d0bau, 5u, 0x12ae8ull, 0x0ull);
    {   /* 00a1d0ba CALL 0xa1d1e9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d0bfu);
        CALL_FN(00a1d1e9);
    }
    s3_verify_return(c, 0x00a1d0bfu);
    s3_instruction(c, 0x00a1d0bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d0bf MOV ECX,EAX */
    s3_instruction(c, 0x00a1d0c1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a1d0c1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a1d0c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a1d0c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d0c6u, 2u, 0xc83bull, 0x0ull);
    {   /* 00a1d0c6 CMP ECX,EAX */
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
    s3_instruction(c, 0x00a1d0c8u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a1d0c8 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a1d0cbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d0d2; }  /* 00a1d0cb JE 0xa1d0d2 */
    s3_instruction(c, 0x00a1d0cdu, 5u, 0x8ee8ull, 0x0ull);
    {   /* 00a1d0cd CALL 0xa1d160 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d0d2u);
        CALL_FN(00a1d160);
    }
    s3_verify_return(c, 0x00a1d0d2u);
L_00a1d0d2: ;
    s3_instruction(c, 0x00a1d0d2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1d0d2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1d0d5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1d0d5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1d0dcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1d0dc LEAVE */
    s3_instruction(c, 0x00a1d0ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1d0dd RET */
}
void fn_00a1d160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d160u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d160 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d161u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a1d161 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d163u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1d163 MOV ESI,ECX */
    s3_instruction(c, 0x00a1d165u, 2u, 0x6aull, 0x0ull);
    {   /* 00a1d165 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d167u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d168u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1d168 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1d16eu, 5u, 0x43ecde8ull, 0x0ull);
    {   /* 00a1d16e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d173u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00a1d173u);
    s3_instruction(c, 0x00a1d173u, 7u, 0xb3fed80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3fed8u));  /* 00a1d173 MOV dword ptr [ESI + 0xc],0xb3fed8 */
    s3_instruction(c, 0x00a1d17au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a1d17a ADD ESP,0xc */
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
    s3_instruction(c, 0x00a1d17du, 6u, 0xb3fed406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fed4u));  /* 00a1d17d MOV dword ptr [ESI],0xb3fed4 */
    s3_instruction(c, 0x00a1d183u, 7u, 0xb3fed00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3fed0u));  /* 00a1d183 MOV dword ptr [ESI + 0xc],0xb3fed0 */
    s3_instruction(c, 0x00a1d18au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1d18a MOV EAX,ESI */
    s3_instruction(c, 0x00a1d18cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d18c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d18du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1d18d RET */
}
void fn_00a1d1e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d1e9u, 5u, 0xaeba2cb8ull, 0x0ull);
    c->r[0] = 0xaeba2cu;  /* 00a1d1e9 MOV EAX,0xaeba2c */
    s3_instruction(c, 0x00a1d1eeu, 5u, 0x439a5e8ull, 0x0ull);
    {   /* 00a1d1ee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d1f3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1d1f3u);
    s3_instruction(c, 0x00a1d1f3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d1f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d1f4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d1f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d1f5u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d1f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d1f6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a1d1f6 MOV EDI,ECX */
    s3_instruction(c, 0x00a1d1f8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a1d1f8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a1d1fbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1d1fb MOV ECX,ESI */
    s3_instruction(c, 0x00a1d1fdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1d1fd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1d200u, 5u, 0xff9e5f61e8ull, 0x0ull);
    {   /* 00a1d200 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d205u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a1d205u);
    s3_instruction(c, 0x00a1d205u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1d205 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d209u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00a1d209 ADD EDI,0x14 */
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
    s3_instruction(c, 0x00a1d20cu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00a1d20c CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00a1d20fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1d21e; }  /* 00a1d20f JNE 0xa1d21e */
    s3_instruction(c, 0x00a1d211u, 2u, 0x106aull, 0x0ull);
    {   /* 00a1d211 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d213u, 2u, 0x186aull, 0x0ull);
    {   /* 00a1d213 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d215u, 5u, 0xff9e5f7ce8ull, 0x0ull);
    {   /* 00a1d215 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d21au);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00a1d21au);
    s3_instruction(c, 0x00a1d21au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d21a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1d21bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d21b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1d21cu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00a1d21c MOV dword ptr [EDI],EAX */
L_00a1d21e: ;
    s3_instruction(c, 0x00a1d21eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a1d21e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a1d220u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a1d220 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1d222u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00a1d222 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00a1d224u, 3u, 0x44effull, 0x0ull);
    {   /* 00a1d224 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a1d227u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1d22c; }  /* 00a1d227 JNE 0xa1d22c */
    s3_instruction(c, 0x00a1d229u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a1d229 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1d22c: ;
    s3_instruction(c, 0x00a1d22cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1d22c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1d22fu, 1u, 0x5full, 0x0ull);
    {   /* 00a1d22f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1d230u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d230 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d231u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1d231 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1d238u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1d238 LEAVE */
    s3_instruction(c, 0x00a1d239u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1d239 RET */
}
