#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004e0049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e0049u, 2u, 0x0ull, 0x0ull);
    {   /* 004e0049 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x004e004bu, 2u, 0xc900ull, 0x0ull);
    {   /* 004e004b ADD CL,CL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[1];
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
    s3_instruction(c, 0x004e004du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e004d RET 0x4 */
}
void fn_004e006c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e006cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e006c NEG EAX */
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
    s3_instruction(c, 0x004e006eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004e006e SBB EAX,EAX */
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
    s3_instruction(c, 0x004e0070u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e0070 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0072u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e0072 MOV ECX,EAX */
    s3_instruction(c, 0x004e0074u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004e0074 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x004e0077u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004e0077 NEG ECX */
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
    s3_instruction(c, 0x004e0079u, 2u, 0xc91bull, 0x0ull);
    {   /* 004e0079 SBB ECX,ECX */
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
    s3_instruction(c, 0x004e007bu, 2u, 0xc823ull, 0x0ull);
    {   /* 004e007b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e007du, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 004e007d MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x004e0080u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004e0080 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e0083u, 5u, 0x21ee8ull, 0x0ull);
    {   /* 004e0083 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0088u);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004e0088u);
    s3_instruction(c, 0x004e0088u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e0088 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e008cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004e008c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e008fu, 1u, 0x50ull, 0x0ull);
    {   /* 004e008f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0090u, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 004e0090 LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004e0093u, 5u, 0x1e1e8ull, 0x0ull);
    {   /* 004e0093 CALL 0x4e0279 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0098u);
        recomp_call(c, 0x4e0279u);
    }
    s3_verify_return(c, 0x004e0098u);
    s3_instruction(c, 0x004e0098u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e0098 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e009cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004e009c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e009fu, 2u, 0x4cebull, 0x0ull);
    goto L_004e00ed;  /* 004e009f JMP 0x4e00ed */
    s3_instruction(c, 0x004e00a1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e00a1 NEG EAX */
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
    s3_instruction(c, 0x004e00a3u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e00a3 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e00a5u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e00a5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e00a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e00a7 MOV ECX,EAX */
    s3_instruction(c, 0x004e00a9u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004e00a9 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x004e00acu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004e00ac NEG ECX */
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
    s3_instruction(c, 0x004e00aeu, 2u, 0xc91bull, 0x0ull);
    {   /* 004e00ae SBB ECX,ECX */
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
    s3_instruction(c, 0x004e00b0u, 2u, 0xc823ull, 0x0ull);
    {   /* 004e00b0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e00b2u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004e00b2 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004e00b5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e00b5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e00b8u, 5u, 0x1e9e8ull, 0x0ull);
    {   /* 004e00b8 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00bdu);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004e00bdu);
    s3_instruction(c, 0x004e00bdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004e00bd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e00c0u, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 004e00c0 LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004e00c3u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004e00c3 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004e00cau, 5u, 0x38fe8ull, 0x0ull);
    {   /* 004e00ca CALL 0x4e045e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00cfu);
        recomp_call(c, 0x4e045eu);
    }
    s3_verify_return(c, 0x004e00cfu);
    s3_instruction(c, 0x004e00cfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e00cf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e00d2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e00d2 MOV ESI,EAX */
    s3_instruction(c, 0x004e00d4u, 5u, 0x1cde8ull, 0x0ull);
    {   /* 004e00d4 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00d9u);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004e00d9u);
    s3_instruction(c, 0x004e00d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e00d9 MOV ECX,ESI */
    s3_instruction(c, 0x004e00dbu, 5u, 0x1e3e8ull, 0x0ull);
    {   /* 004e00db CALL 0x4e02c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00e0u);
        recomp_call(c, 0x4e02c3u);
    }
    s3_verify_return(c, 0x004e00e0u);
    s3_instruction(c, 0x004e00e0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004e00e0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004e00e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e00e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e00e7u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004e00e7 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004e00eau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e00ea LEA ECX,dword ptr [EBP + -0x14] */
L_004e00ed: ;
    s3_instruction(c, 0x004e00edu, 5u, 0x1d1e8ull, 0x0ull);
    {   /* 004e00ed CALL 0x4e02c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00f2u);
        recomp_call(c, 0x4e02c3u);
    }
    s3_verify_return(c, 0x004e00f2u);
    s3_instruction(c, 0x004e00f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e00f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e00f5u, 1u, 0x5eull, 0x0ull);
    {   /* 004e00f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e00f6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e00f6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e00fdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e00fd LEAVE */
    s3_instruction(c, 0x004e00feu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e00fe RET 0x8 */
}
void fn_004e0074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e0074u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004e0074 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x004e0077u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004e0077 NEG ECX */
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
    s3_instruction(c, 0x004e0079u, 2u, 0xc91bull, 0x0ull);
    {   /* 004e0079 SBB ECX,ECX */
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
    s3_instruction(c, 0x004e007bu, 2u, 0xc823ull, 0x0ull);
    {   /* 004e007b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e007du, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 004e007d MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x004e0080u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004e0080 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e0083u, 5u, 0x21ee8ull, 0x0ull);
    {   /* 004e0083 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0088u);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004e0088u);
    s3_instruction(c, 0x004e0088u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e0088 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e008cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004e008c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e008fu, 1u, 0x50ull, 0x0ull);
    {   /* 004e008f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0090u, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 004e0090 LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004e0093u, 5u, 0x1e1e8ull, 0x0ull);
    {   /* 004e0093 CALL 0x4e0279 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0098u);
        recomp_call(c, 0x4e0279u);
    }
    s3_verify_return(c, 0x004e0098u);
    s3_instruction(c, 0x004e0098u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e0098 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e009cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004e009c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e009fu, 2u, 0x4cebull, 0x0ull);
    goto L_004e00ed;  /* 004e009f JMP 0x4e00ed */
    s3_instruction(c, 0x004e00a1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e00a1 NEG EAX */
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
    s3_instruction(c, 0x004e00a3u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e00a3 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e00a5u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e00a5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e00a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e00a7 MOV ECX,EAX */
    s3_instruction(c, 0x004e00a9u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004e00a9 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x004e00acu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004e00ac NEG ECX */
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
    s3_instruction(c, 0x004e00aeu, 2u, 0xc91bull, 0x0ull);
    {   /* 004e00ae SBB ECX,ECX */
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
    s3_instruction(c, 0x004e00b0u, 2u, 0xc823ull, 0x0ull);
    {   /* 004e00b0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e00b2u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004e00b2 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004e00b5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e00b5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e00b8u, 5u, 0x1e9e8ull, 0x0ull);
    {   /* 004e00b8 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00bdu);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004e00bdu);
    s3_instruction(c, 0x004e00bdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004e00bd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e00c0u, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 004e00c0 LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004e00c3u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004e00c3 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004e00cau, 5u, 0x38fe8ull, 0x0ull);
    {   /* 004e00ca CALL 0x4e045e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00cfu);
        recomp_call(c, 0x4e045eu);
    }
    s3_verify_return(c, 0x004e00cfu);
    s3_instruction(c, 0x004e00cfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e00cf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e00d2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e00d2 MOV ESI,EAX */
    s3_instruction(c, 0x004e00d4u, 5u, 0x1cde8ull, 0x0ull);
    {   /* 004e00d4 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00d9u);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004e00d9u);
    s3_instruction(c, 0x004e00d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e00d9 MOV ECX,ESI */
    s3_instruction(c, 0x004e00dbu, 5u, 0x1e3e8ull, 0x0ull);
    {   /* 004e00db CALL 0x4e02c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00e0u);
        recomp_call(c, 0x4e02c3u);
    }
    s3_verify_return(c, 0x004e00e0u);
    s3_instruction(c, 0x004e00e0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004e00e0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004e00e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e00e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e00e7u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004e00e7 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004e00eau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e00ea LEA ECX,dword ptr [EBP + -0x14] */
L_004e00ed: ;
    s3_instruction(c, 0x004e00edu, 5u, 0x1d1e8ull, 0x0ull);
    {   /* 004e00ed CALL 0x4e02c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e00f2u);
        recomp_call(c, 0x4e02c3u);
    }
    s3_verify_return(c, 0x004e00f2u);
    s3_instruction(c, 0x004e00f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e00f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e00f5u, 1u, 0x5eull, 0x0ull);
    {   /* 004e00f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e00f6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e00f6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e00fdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e00fd LEAVE */
    s3_instruction(c, 0x004e00feu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e00fe RET 0x8 */
}
void fn_004e36ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e36eeu, 1u, 0x56ull, 0x0ull);
    {   /* 004e36ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36efu, 1u, 0x57ull, 0x0ull);
    {   /* 004e36ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36f0u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004e36f0 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e36f4u, 3u, 0x2a77ffull, 0x0ull);
    {   /* 004e36f4 PUSH dword ptr [EDI + 0x2a] */
        uint32_t v_ = rd32((c->r[7] + 0x2au));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36f7u, 3u, 0x28478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x28u);  /* 004e36f7 LEA EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x004e36fau, 1u, 0x50ull, 0x0ull);
    {   /* 004e36fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e36fb MOV ESI,ECX */
    s3_instruction(c, 0x004e36fdu, 5u, 0xfff90f5be8ull, 0x0ull);
    {   /* 004e36fd CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3702u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e3702u);
    s3_instruction(c, 0x004e3702u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3702 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3703u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3703 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3704u, 3u, 0x28568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x28u);  /* 004e3704 LEA EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004e3707u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e3707 MOV CL,AL */
    s3_instruction(c, 0x004e3709u, 5u, 0x496ce8ull, 0x0ull);
    {   /* 004e3709 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e370eu);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e370eu);
    s3_instruction(c, 0x004e370eu, 3u, 0x2a4689ull, 0x0ull);
    wr32((c->r[6] + 0x2au), (uint32_t)(c->r[0]));  /* 004e370e MOV dword ptr [ESI + 0x2a],EAX */
    s3_instruction(c, 0x004e3711u, 3u, 0x3077ffull, 0x0ull);
    {   /* 004e3711 PUSH dword ptr [EDI + 0x30] */
        uint32_t v_ = rd32((c->r[7] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3714u, 3u, 0x2e478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x2eu);  /* 004e3714 LEA EAX,dword ptr [EDI + 0x2e] */
    s3_instruction(c, 0x004e3717u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3718u, 5u, 0xfff90f40e8ull, 0x0ull);
    {   /* 004e3718 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e371du);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e371du);
    s3_instruction(c, 0x004e371du, 1u, 0x59ull, 0x0ull);
    {   /* 004e371d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e371eu, 1u, 0x59ull, 0x0ull);
    {   /* 004e371e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e371fu, 3u, 0x2e568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2eu);  /* 004e371f LEA EDX,dword ptr [ESI + 0x2e] */
    s3_instruction(c, 0x004e3722u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e3722 MOV CL,AL */
    s3_instruction(c, 0x004e3724u, 5u, 0x4951e8ull, 0x0ull);
    {   /* 004e3724 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3729u);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e3729u);
    s3_instruction(c, 0x004e3729u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 004e3729 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x004e372cu, 3u, 0x3877ffull, 0x0ull);
    {   /* 004e372c PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e372fu, 3u, 0x34478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x34u);  /* 004e372f LEA EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x004e3732u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3733u, 5u, 0xfff90fa5e8ull, 0x0ull);
    {   /* 004e3733 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3738u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3738u);
    s3_instruction(c, 0x004e3738u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3739u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3739 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e373au, 3u, 0x34568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x34u);  /* 004e373a LEA EDX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004e373du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e373d MOV ECX,EAX */
    s3_instruction(c, 0x004e373fu, 5u, 0x49a7e8ull, 0x0ull);
    {   /* 004e373f CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3744u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3744u);
    s3_instruction(c, 0x004e3744u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004e3744 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004e3747u, 3u, 0x4077ffull, 0x0ull);
    {   /* 004e3747 PUSH dword ptr [EDI + 0x40] */
        uint32_t v_ = rd32((c->r[7] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e374au, 3u, 0x3c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x3cu);  /* 004e374a LEA EAX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x004e374du, 1u, 0x50ull, 0x0ull);
    {   /* 004e374d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e374eu, 5u, 0xfff90f8ae8ull, 0x0ull);
    {   /* 004e374e CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3753u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3753u);
    s3_instruction(c, 0x004e3753u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3753 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3754u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3754 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3755u, 3u, 0x3c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x3cu);  /* 004e3755 LEA EDX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004e3758u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3758 MOV ECX,EAX */
    s3_instruction(c, 0x004e375au, 5u, 0x498ce8ull, 0x0ull);
    {   /* 004e375a CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e375fu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e375fu);
    s3_instruction(c, 0x004e375fu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004e375f MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004e3762u, 3u, 0x4877ffull, 0x0ull);
    {   /* 004e3762 PUSH dword ptr [EDI + 0x48] */
        uint32_t v_ = rd32((c->r[7] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3765u, 3u, 0x44478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x44u);  /* 004e3765 LEA EAX,dword ptr [EDI + 0x44] */
    s3_instruction(c, 0x004e3768u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3769u, 5u, 0xfff90f6fe8ull, 0x0ull);
    {   /* 004e3769 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e376eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e376eu);
    s3_instruction(c, 0x004e376eu, 1u, 0x59ull, 0x0ull);
    {   /* 004e376e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e376fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e376f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3770u, 3u, 0x44568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x44u);  /* 004e3770 LEA EDX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004e3773u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3773 MOV ECX,EAX */
    s3_instruction(c, 0x004e3775u, 5u, 0x4971e8ull, 0x0ull);
    {   /* 004e3775 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e377au);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e377au);
    s3_instruction(c, 0x004e377au, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 004e377a MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x004e377du, 3u, 0x5077ffull, 0x0ull);
    {   /* 004e377d PUSH dword ptr [EDI + 0x50] */
        uint32_t v_ = rd32((c->r[7] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3780u, 3u, 0x4c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4cu);  /* 004e3780 LEA EAX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x004e3783u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3784u, 5u, 0xfff90f54e8ull, 0x0ull);
    {   /* 004e3784 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3789u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3789u);
    s3_instruction(c, 0x004e3789u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3789 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e378au, 1u, 0x59ull, 0x0ull);
    {   /* 004e378a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e378bu, 3u, 0x4c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4cu);  /* 004e378b LEA EDX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004e378eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e378e MOV ECX,EAX */
    s3_instruction(c, 0x004e3790u, 5u, 0x4956e8ull, 0x0ull);
    {   /* 004e3790 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3795u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3795u);
    s3_instruction(c, 0x004e3795u, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 004e3795 MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x004e3798u, 3u, 0x5877ffull, 0x0ull);
    {   /* 004e3798 PUSH dword ptr [EDI + 0x58] */
        uint32_t v_ = rd32((c->r[7] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e379bu, 3u, 0x54478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x54u);  /* 004e379b LEA EAX,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x004e379eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e379e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e379fu, 5u, 0xfff90f39e8ull, 0x0ull);
    {   /* 004e379f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e37a4u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e37a4u);
    s3_instruction(c, 0x004e37a4u, 1u, 0x59ull, 0x0ull);
    {   /* 004e37a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e37a5u, 1u, 0x59ull, 0x0ull);
    {   /* 004e37a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e37a6u, 3u, 0x54568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x54u);  /* 004e37a6 LEA EDX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004e37a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e37a9 MOV ECX,EAX */
    TAIL_FN(004e37ab); return;
}
void fn_004e37ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e37abu, 5u, 0x493be8ull, 0x0ull);
    {   /* 004e37ab CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e37b0u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e37b0u);
    s3_instruction(c, 0x004e37b0u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 004e37b0 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x004e37b3u, 3u, 0x6077ffull, 0x0ull);
    {   /* 004e37b3 PUSH dword ptr [EDI + 0x60] */
        uint32_t v_ = rd32((c->r[7] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e37b6u, 3u, 0x5c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x5cu);  /* 004e37b6 LEA EAX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x004e37b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004e37b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e37bau, 5u, 0xfff90f1ee8ull, 0x0ull);
    {   /* 004e37ba CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e37bfu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e37bfu);
    s3_instruction(c, 0x004e37bfu, 1u, 0x59ull, 0x0ull);
    {   /* 004e37bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e37c0u, 1u, 0x59ull, 0x0ull);
    {   /* 004e37c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e37c1u, 3u, 0x5c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x5cu);  /* 004e37c1 LEA EDX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004e37c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e37c4 MOV ECX,EAX */
    s3_instruction(c, 0x004e37c6u, 5u, 0x4920e8ull, 0x0ull);
    {   /* 004e37c6 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e37cbu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e37cbu);
    s3_instruction(c, 0x004e37cbu, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 004e37cb MOV dword ptr [ESI + 0x60],EAX */
    s3_instruction(c, 0x004e37ceu, 3u, 0x6877ffull, 0x0ull);
    {   /* 004e37ce PUSH dword ptr [EDI + 0x68] */
        uint32_t v_ = rd32((c->r[7] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e37d1u, 3u, 0x64478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x64u);  /* 004e37d1 LEA EAX,dword ptr [EDI + 0x64] */
    s3_instruction(c, 0x004e37d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004e37d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e37d5u, 5u, 0xfff90f03e8ull, 0x0ull);
    {   /* 004e37d5 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e37dau);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e37dau);
    s3_instruction(c, 0x004e37dau, 1u, 0x59ull, 0x0ull);
    {   /* 004e37da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e37dbu, 1u, 0x59ull, 0x0ull);
    {   /* 004e37db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e37dcu, 3u, 0x64568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x64u);  /* 004e37dc LEA EDX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x004e37dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e37df MOV ECX,EAX */
    s3_instruction(c, 0x004e37e1u, 5u, 0x4905e8ull, 0x0ull);
    {   /* 004e37e1 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e37e6u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e37e6u);
    s3_instruction(c, 0x004e37e6u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 004e37e6 MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x004e37e9u, 3u, 0x7077ffull, 0x0ull);
    {   /* 004e37e9 PUSH dword ptr [EDI + 0x70] */
        uint32_t v_ = rd32((c->r[7] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e37ecu, 3u, 0x6c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x6cu);  /* 004e37ec LEA EAX,dword ptr [EDI + 0x6c] */
    s3_instruction(c, 0x004e37efu, 1u, 0x50ull, 0x0ull);
    {   /* 004e37ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e37f0u, 5u, 0xfff90ee8e8ull, 0x0ull);
    {   /* 004e37f0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e37f5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e37f5u);
    s3_instruction(c, 0x004e37f5u, 1u, 0x59ull, 0x0ull);
    {   /* 004e37f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e37f6u, 1u, 0x59ull, 0x0ull);
    {   /* 004e37f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e37f7u, 3u, 0x6c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6cu);  /* 004e37f7 LEA EDX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004e37fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e37fa MOV ECX,EAX */
    s3_instruction(c, 0x004e37fcu, 5u, 0x48eae8ull, 0x0ull);
    {   /* 004e37fc CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3801u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3801u);
    s3_instruction(c, 0x004e3801u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 004e3801 MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x004e3804u, 3u, 0x7877ffull, 0x0ull);
    {   /* 004e3804 PUSH dword ptr [EDI + 0x78] */
        uint32_t v_ = rd32((c->r[7] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3807u, 3u, 0x74478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x74u);  /* 004e3807 LEA EAX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x004e380au, 1u, 0x50ull, 0x0ull);
    {   /* 004e380a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e380bu, 5u, 0xfff90ecde8ull, 0x0ull);
    {   /* 004e380b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3810u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3810u);
    s3_instruction(c, 0x004e3810u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3810 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3811u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3811 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3812u, 3u, 0x74568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x74u);  /* 004e3812 LEA EDX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004e3815u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3815 MOV ECX,EAX */
    s3_instruction(c, 0x004e3817u, 5u, 0x48cfe8ull, 0x0ull);
    {   /* 004e3817 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e381cu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e381cu);
    s3_instruction(c, 0x004e381cu, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 004e381c MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x004e381fu, 6u, 0x80b7ffull, 0x0ull);
    {   /* 004e381f PUSH dword ptr [EDI + 0x80] */
        uint32_t v_ = rd32((c->r[7] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3825u, 3u, 0x7c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x7cu);  /* 004e3825 LEA EAX,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x004e3828u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3829u, 5u, 0xfff90eafe8ull, 0x0ull);
    {   /* 004e3829 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e382eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e382eu);
    s3_instruction(c, 0x004e382eu, 1u, 0x59ull, 0x0ull);
    {   /* 004e382e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e382fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e382f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3830u, 3u, 0x7c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7cu);  /* 004e3830 LEA EDX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004e3833u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3833 MOV ECX,EAX */
    s3_instruction(c, 0x004e3835u, 5u, 0x48b1e8ull, 0x0ull);
    {   /* 004e3835 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e383au);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e383au);
    s3_instruction(c, 0x004e383au, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 004e383a MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x004e3840u, 6u, 0x88b7ffull, 0x0ull);
    {   /* 004e3840 PUSH dword ptr [EDI + 0x88] */
        uint32_t v_ = rd32((c->r[7] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3846u, 6u, 0x84878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x84u);  /* 004e3846 LEA EAX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x004e384cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e384c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e384du, 5u, 0xfff90e8be8ull, 0x0ull);
    {   /* 004e384d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3852u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3852u);
    s3_instruction(c, 0x004e3852u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3852 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3853u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3853 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3854u, 6u, 0x84968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x84u);  /* 004e3854 LEA EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x004e385au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e385a MOV ECX,EAX */
    s3_instruction(c, 0x004e385cu, 5u, 0x488ae8ull, 0x0ull);
    {   /* 004e385c CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3861u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3861u);
    s3_instruction(c, 0x004e3861u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 004e3861 MOV dword ptr [ESI + 0x88],EAX */
    TAIL_FN(004e3867); return;
}
void fn_004e3867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3867u, 6u, 0x90b7ffull, 0x0ull);
    {   /* 004e3867 PUSH dword ptr [EDI + 0x90] */
        uint32_t v_ = rd32((c->r[7] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e386du, 6u, 0x8c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x8cu);  /* 004e386d LEA EAX,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x004e3873u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3874u, 5u, 0xfff90e64e8ull, 0x0ull);
    {   /* 004e3874 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3879u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3879u);
    s3_instruction(c, 0x004e3879u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3879 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e387au, 1u, 0x59ull, 0x0ull);
    {   /* 004e387a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e387bu, 6u, 0x8c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x8cu);  /* 004e387b LEA EDX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004e3881u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3881 MOV ECX,EAX */
    s3_instruction(c, 0x004e3883u, 5u, 0x4863e8ull, 0x0ull);
    {   /* 004e3883 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3888u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3888u);
    s3_instruction(c, 0x004e3888u, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 004e3888 MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x004e388eu, 6u, 0x98b7ffull, 0x0ull);
    {   /* 004e388e PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3894u, 6u, 0x94878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x94u);  /* 004e3894 LEA EAX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x004e389au, 1u, 0x50ull, 0x0ull);
    {   /* 004e389a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e389bu, 5u, 0xfff90e3de8ull, 0x0ull);
    {   /* 004e389b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e38a0u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e38a0u);
    s3_instruction(c, 0x004e38a0u, 1u, 0x59ull, 0x0ull);
    {   /* 004e38a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e38a1u, 1u, 0x59ull, 0x0ull);
    {   /* 004e38a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e38a2u, 6u, 0x94968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x94u);  /* 004e38a2 LEA EDX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004e38a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e38a8 MOV ECX,EAX */
    s3_instruction(c, 0x004e38aau, 5u, 0x483ce8ull, 0x0ull);
    {   /* 004e38aa CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e38afu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e38afu);
    s3_instruction(c, 0x004e38afu, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 004e38af MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x004e38b5u, 6u, 0xa0b7ffull, 0x0ull);
    {   /* 004e38b5 PUSH dword ptr [EDI + 0xa0] */
        uint32_t v_ = rd32((c->r[7] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e38bbu, 6u, 0x9c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x9cu);  /* 004e38bb LEA EAX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x004e38c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e38c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e38c2u, 5u, 0xfff90e16e8ull, 0x0ull);
    {   /* 004e38c2 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e38c7u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e38c7u);
    s3_instruction(c, 0x004e38c7u, 1u, 0x59ull, 0x0ull);
    {   /* 004e38c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e38c8u, 1u, 0x59ull, 0x0ull);
    {   /* 004e38c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e38c9u, 6u, 0x9c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x9cu);  /* 004e38c9 LEA EDX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x004e38cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e38cf MOV ECX,EAX */
    s3_instruction(c, 0x004e38d1u, 5u, 0x4815e8ull, 0x0ull);
    {   /* 004e38d1 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e38d6u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e38d6u);
    s3_instruction(c, 0x004e38d6u, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 004e38d6 MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x004e38dcu, 6u, 0xa8b7ffull, 0x0ull);
    {   /* 004e38dc PUSH dword ptr [EDI + 0xa8] */
        uint32_t v_ = rd32((c->r[7] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e38e2u, 6u, 0xa4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xa4u);  /* 004e38e2 LEA EAX,dword ptr [EDI + 0xa4] */
    s3_instruction(c, 0x004e38e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004e38e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e38e9u, 5u, 0xfff90defe8ull, 0x0ull);
    {   /* 004e38e9 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e38eeu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e38eeu);
    s3_instruction(c, 0x004e38eeu, 1u, 0x59ull, 0x0ull);
    {   /* 004e38ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e38efu, 1u, 0x59ull, 0x0ull);
    {   /* 004e38ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e38f0u, 6u, 0xa4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xa4u);  /* 004e38f0 LEA EDX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x004e38f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e38f6 MOV ECX,EAX */
    s3_instruction(c, 0x004e38f8u, 5u, 0x47eee8ull, 0x0ull);
    {   /* 004e38f8 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e38fdu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e38fdu);
    s3_instruction(c, 0x004e38fdu, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 004e38fd MOV dword ptr [ESI + 0xa8],EAX */
    s3_instruction(c, 0x004e3903u, 6u, 0xe0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xe0u);  /* 004e3903 LEA EAX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x004e3909u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e390au, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 004e390a LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x004e3910u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3911u, 6u, 0xaf008015ffull, 0x0ull);
    {   /* 004e3911 CALL dword ptr [0xaf0080] */
        uint32_t t_ = rd32(0xaf0080u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e3917u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e3917u);
    s3_instruction(c, 0x004e3917u, 6u, 0xb0b7ffull, 0x0ull);
    {   /* 004e3917 PUSH dword ptr [EDI + 0xb0] */
        uint32_t v_ = rd32((c->r[7] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e391du, 6u, 0xac878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xacu);  /* 004e391d LEA EAX,dword ptr [EDI + 0xac] */
    s3_instruction(c, 0x004e3923u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(004e3924); return;
}
void fn_004e3924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3924u, 5u, 0xfff90db4e8ull, 0x0ull);
    {   /* 004e3924 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3929u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3929u);
    s3_instruction(c, 0x004e3929u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3929 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e392au, 1u, 0x59ull, 0x0ull);
    {   /* 004e392a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e392bu, 6u, 0xac968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xacu);  /* 004e392b LEA EDX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e3931u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3931 MOV ECX,EAX */
    s3_instruction(c, 0x004e3933u, 5u, 0x47b3e8ull, 0x0ull);
    {   /* 004e3933 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3938u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3938u);
    s3_instruction(c, 0x004e3938u, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e3938 MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e393eu, 6u, 0xed878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xedu));  /* 004e393e MOV EAX,dword ptr [EDI + 0xed] */
    s3_instruction(c, 0x004e3944u, 6u, 0xed8689ull, 0x0ull);
    wr32((c->r[6] + 0xedu), (uint32_t)(c->r[0]));  /* 004e3944 MOV dword ptr [ESI + 0xed],EAX */
    s3_instruction(c, 0x004e394au, 6u, 0xf1878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xf1u));  /* 004e394a MOV EAX,dword ptr [EDI + 0xf1] */
    s3_instruction(c, 0x004e3950u, 6u, 0xf18689ull, 0x0ull);
    wr32((c->r[6] + 0xf1u), (uint32_t)(c->r[0]));  /* 004e3950 MOV dword ptr [ESI + 0xf1],EAX */
    s3_instruction(c, 0x004e3956u, 6u, 0xf5878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xf5u));  /* 004e3956 MOV EAX,dword ptr [EDI + 0xf5] */
    s3_instruction(c, 0x004e395cu, 6u, 0xf58689ull, 0x0ull);
    wr32((c->r[6] + 0xf5u), (uint32_t)(c->r[0]));  /* 004e395c MOV dword ptr [ESI + 0xf5],EAX */
    s3_instruction(c, 0x004e3962u, 6u, 0xd4b7ffull, 0x0ull);
    {   /* 004e3962 PUSH dword ptr [EDI + 0xd4] */
        uint32_t v_ = rd32((c->r[7] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3968u, 6u, 0xccc781ull, 0x0ull);
    {   /* 004e3968 ADD EDI,0xcc */
        uint32_t a_ = c->r[7], b_ = 0xccu;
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
    s3_instruction(c, 0x004e396eu, 1u, 0x57ull, 0x0ull);
    {   /* 004e396e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e396fu, 5u, 0xfff32befe8ull, 0x0ull);
    {   /* 004e396f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3974u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004e3974u);
    s3_instruction(c, 0x004e3974u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3975u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3975 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3976u, 6u, 0xcc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xccu);  /* 004e3976 LEA EDX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x004e397cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e397c MOV ECX,EAX */
    s3_instruction(c, 0x004e397eu, 5u, 0xfff32c2ee8ull, 0x0ull);
    {   /* 004e397e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3983u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e3983u);
    s3_instruction(c, 0x004e3983u, 1u, 0x5full, 0x0ull);
    {   /* 004e3983 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e3984u, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 004e3984 MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x004e398au, 1u, 0x5eull, 0x0ull);
    {   /* 004e398a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e398bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e398b RET 0x4 */
}
void fn_004e3eb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3eb1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004e3eb1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004e3eb5u, 1u, 0x56ull, 0x0ull);
    {   /* 004e3eb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3eb6u, 3u, 0x3470ffull, 0x0ull);
    {   /* 004e3eb6 PUSH dword ptr [EAX + 0x34] */
        uint32_t v_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3eb9u, 3u, 0x30c083ull, 0x0ull);
    {   /* 004e3eb9 ADD EAX,0x30 */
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
    s3_instruction(c, 0x004e3ebcu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3ebc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ebdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e3ebd MOV ESI,ECX */
    s3_instruction(c, 0x004e3ebfu, 5u, 0xfff90819e8ull, 0x0ull);
    {   /* 004e3ebf CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ec4u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3ec4u);
    s3_instruction(c, 0x004e3ec4u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3ec4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3ec5u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3ec5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3ec6u, 3u, 0x30568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30u);  /* 004e3ec6 LEA EDX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004e3ec9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3ec9 MOV ECX,EAX */
    s3_instruction(c, 0x004e3ecbu, 5u, 0x421be8ull, 0x0ull);
    {   /* 004e3ecb CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ed0u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3ed0u);
    s3_instruction(c, 0x004e3ed0u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004e3ed0 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004e3ed3u, 1u, 0x5eull, 0x0ull);
    {   /* 004e3ed3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e3ed4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e3ed4 RET 0x4 */
}
void fn_004e405d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e405du, 1u, 0x56ull, 0x0ull);
    {   /* 004e405d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e405eu, 1u, 0x57ull, 0x0ull);
    {   /* 004e405e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e405fu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004e405f MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e4063u, 3u, 0x3777ffull, 0x0ull);
    {   /* 004e4063 PUSH dword ptr [EDI + 0x37] */
        uint32_t v_ = rd32((c->r[7] + 0x37u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4066u, 3u, 0x35478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x35u);  /* 004e4066 LEA EAX,dword ptr [EDI + 0x35] */
    s3_instruction(c, 0x004e4069u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e406au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e406a MOV ESI,ECX */
    s3_instruction(c, 0x004e406cu, 5u, 0xfff905ece8ull, 0x0ull);
    {   /* 004e406c CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4071u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e4071u);
    s3_instruction(c, 0x004e4071u, 1u, 0x59ull, 0x0ull);
    {   /* 004e4071 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e4072u, 1u, 0x59ull, 0x0ull);
    {   /* 004e4072 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e4073u, 3u, 0x35568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x35u);  /* 004e4073 LEA EDX,dword ptr [ESI + 0x35] */
    s3_instruction(c, 0x004e4076u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e4076 MOV CL,AL */
    s3_instruction(c, 0x004e4078u, 5u, 0x3ffde8ull, 0x0ull);
    {   /* 004e4078 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e407du);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e407du);
    s3_instruction(c, 0x004e407du, 3u, 0x374689ull, 0x0ull);
    wr32((c->r[6] + 0x37u), (uint32_t)(c->r[0]));  /* 004e407d MOV dword ptr [ESI + 0x37],EAX */
    s3_instruction(c, 0x004e4080u, 3u, 0x3f77ffull, 0x0ull);
    {   /* 004e4080 PUSH dword ptr [EDI + 0x3f] */
        uint32_t v_ = rd32((c->r[7] + 0x3fu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4083u, 3u, 0x3b478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x3bu);  /* 004e4083 LEA EAX,dword ptr [EDI + 0x3b] */
    s3_instruction(c, 0x004e4086u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4087u, 5u, 0xfff90651e8ull, 0x0ull);
    {   /* 004e4087 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e408cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e408cu);
    s3_instruction(c, 0x004e408cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e408c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e408du, 1u, 0x59ull, 0x0ull);
    {   /* 004e408d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e408eu, 3u, 0x3b568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x3bu);  /* 004e408e LEA EDX,dword ptr [ESI + 0x3b] */
    s3_instruction(c, 0x004e4091u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e4091 MOV ECX,EAX */
    s3_instruction(c, 0x004e4093u, 5u, 0x4053e8ull, 0x0ull);
    {   /* 004e4093 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4098u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e4098u);
    s3_instruction(c, 0x004e4098u, 3u, 0x3f4689ull, 0x0ull);
    wr32((c->r[6] + 0x3fu), (uint32_t)(c->r[0]));  /* 004e4098 MOV dword ptr [ESI + 0x3f],EAX */
    s3_instruction(c, 0x004e409bu, 3u, 0x4577ffull, 0x0ull);
    {   /* 004e409b PUSH dword ptr [EDI + 0x45] */
        uint32_t v_ = rd32((c->r[7] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e409eu, 3u, 0x43478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x43u);  /* 004e409e LEA EAX,dword ptr [EDI + 0x43] */
    s3_instruction(c, 0x004e40a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e40a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e40a2u, 5u, 0xfff905b6e8ull, 0x0ull);
    {   /* 004e40a2 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e40a7u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e40a7u);
    s3_instruction(c, 0x004e40a7u, 1u, 0x59ull, 0x0ull);
    {   /* 004e40a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e40a8u, 1u, 0x59ull, 0x0ull);
    {   /* 004e40a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e40a9u, 3u, 0x43568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x43u);  /* 004e40a9 LEA EDX,dword ptr [ESI + 0x43] */
    s3_instruction(c, 0x004e40acu, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e40ac MOV CL,AL */
    s3_instruction(c, 0x004e40aeu, 5u, 0x3fc7e8ull, 0x0ull);
    {   /* 004e40ae CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e40b3u);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e40b3u);
    s3_instruction(c, 0x004e40b3u, 3u, 0x454689ull, 0x0ull);
    wr32((c->r[6] + 0x45u), (uint32_t)(c->r[0]));  /* 004e40b3 MOV dword ptr [ESI + 0x45],EAX */
    s3_instruction(c, 0x004e40b6u, 3u, 0x4d77ffull, 0x0ull);
    {   /* 004e40b6 PUSH dword ptr [EDI + 0x4d] */
        uint32_t v_ = rd32((c->r[7] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e40b9u, 3u, 0x49478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x49u);  /* 004e40b9 LEA EAX,dword ptr [EDI + 0x49] */
    s3_instruction(c, 0x004e40bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004e40bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e40bdu, 5u, 0xfff9061be8ull, 0x0ull);
    {   /* 004e40bd CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e40c2u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e40c2u);
    s3_instruction(c, 0x004e40c2u, 1u, 0x59ull, 0x0ull);
    {   /* 004e40c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e40c3u, 1u, 0x59ull, 0x0ull);
    {   /* 004e40c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e40c4u, 3u, 0x49568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x49u);  /* 004e40c4 LEA EDX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x004e40c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e40c7 MOV ECX,EAX */
    s3_instruction(c, 0x004e40c9u, 5u, 0x401de8ull, 0x0ull);
    {   /* 004e40c9 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e40ceu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e40ceu);
    s3_instruction(c, 0x004e40ceu, 3u, 0x4d4689ull, 0x0ull);
    wr32((c->r[6] + 0x4du), (uint32_t)(c->r[0]));  /* 004e40ce MOV dword ptr [ESI + 0x4d],EAX */
    s3_instruction(c, 0x004e40d1u, 3u, 0x5577ffull, 0x0ull);
    {   /* 004e40d1 PUSH dword ptr [EDI + 0x55] */
        uint32_t v_ = rd32((c->r[7] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e40d4u, 3u, 0x51478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x51u);  /* 004e40d4 LEA EAX,dword ptr [EDI + 0x51] */
    s3_instruction(c, 0x004e40d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004e40d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e40d8u, 5u, 0x40fee8ull, 0x0ull);
    {   /* 004e40d8 CALL 0x4e81db */
        c->r[4] -= 4; wr32(c->r[4], 0x4e40ddu);
        recomp_call(c, 0x4e81dbu);
    }
    s3_verify_return(c, 0x004e40ddu);
    s3_instruction(c, 0x004e40ddu, 1u, 0x59ull, 0x0ull);
    {   /* 004e40dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e40deu, 1u, 0x59ull, 0x0ull);
    {   /* 004e40de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e40dfu, 3u, 0x51568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x51u);  /* 004e40df LEA EDX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x004e40e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e40e2 MOV ECX,EAX */
    s3_instruction(c, 0x004e40e4u, 5u, 0x4161e8ull, 0x0ull);
    {   /* 004e40e4 CALL 0x4e824a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e40e9u);
        recomp_call(c, 0x4e824au);
    }
    s3_verify_return(c, 0x004e40e9u);
    s3_instruction(c, 0x004e40e9u, 3u, 0x554689ull, 0x0ull);
    wr32((c->r[6] + 0x55u), (uint32_t)(c->r[0]));  /* 004e40e9 MOV dword ptr [ESI + 0x55],EAX */
    s3_instruction(c, 0x004e40ecu, 3u, 0x6977ffull, 0x0ull);
    {   /* 004e40ec PUSH dword ptr [EDI + 0x69] */
        uint32_t v_ = rd32((c->r[7] + 0x69u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e40efu, 3u, 0x61478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x61u);  /* 004e40ef LEA EAX,dword ptr [EDI + 0x61] */
    s3_instruction(c, 0x004e40f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004e40f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e40f3u, 5u, 0xfff3246be8ull, 0x0ull);
    {   /* 004e40f3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e40f8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004e40f8u);
    s3_instruction(c, 0x004e40f8u, 1u, 0x59ull, 0x0ull);
    {   /* 004e40f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e40f9u, 1u, 0x59ull, 0x0ull);
    {   /* 004e40f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e40fau, 3u, 0x61568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x61u);  /* 004e40fa LEA EDX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x004e40fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e40fd MOV ECX,EAX */
    s3_instruction(c, 0x004e40ffu, 5u, 0xfff324ade8ull, 0x0ull);
    {   /* 004e40ff CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4104u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e4104u);
    s3_instruction(c, 0x004e4104u, 3u, 0x694689ull, 0x0ull);
    wr32((c->r[6] + 0x69u), (uint32_t)(c->r[0]));  /* 004e4104 MOV dword ptr [ESI + 0x69],EAX */
    s3_instruction(c, 0x004e4107u, 3u, 0x7177ffull, 0x0ull);
    {   /* 004e4107 PUSH dword ptr [EDI + 0x71] */
        uint32_t v_ = rd32((c->r[7] + 0x71u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e410au, 3u, 0x6d478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x6du);  /* 004e410a LEA EAX,dword ptr [EDI + 0x6d] */
    s3_instruction(c, 0x004e410du, 1u, 0x50ull, 0x0ull);
    {   /* 004e410d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e410eu, 5u, 0xfff905cae8ull, 0x0ull);
    {   /* 004e410e CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4113u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e4113u);
    s3_instruction(c, 0x004e4113u, 1u, 0x59ull, 0x0ull);
    {   /* 004e4113 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e4114u, 1u, 0x59ull, 0x0ull);
    {   /* 004e4114 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e4115u, 3u, 0x6d568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6du);  /* 004e4115 LEA EDX,dword ptr [ESI + 0x6d] */
    s3_instruction(c, 0x004e4118u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e4118 MOV ECX,EAX */
    TAIL_FN(004e411a); return;
}
void fn_004e411a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e411au, 5u, 0x3fcce8ull, 0x0ull);
    {   /* 004e411a CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e411fu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e411fu);
    s3_instruction(c, 0x004e411fu, 3u, 0x714689ull, 0x0ull);
    wr32((c->r[6] + 0x71u), (uint32_t)(c->r[0]));  /* 004e411f MOV dword ptr [ESI + 0x71],EAX */
    s3_instruction(c, 0x004e4122u, 3u, 0x59478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x59u));  /* 004e4122 MOV EAX,dword ptr [EDI + 0x59] */
    s3_instruction(c, 0x004e4125u, 3u, 0x594689ull, 0x0ull);
    wr32((c->r[6] + 0x59u), (uint32_t)(c->r[0]));  /* 004e4125 MOV dword ptr [ESI + 0x59],EAX */
    s3_instruction(c, 0x004e4128u, 3u, 0x5d478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5du));  /* 004e4128 MOV EAX,dword ptr [EDI + 0x5d] */
    s3_instruction(c, 0x004e412bu, 1u, 0x5full, 0x0ull);
    {   /* 004e412b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e412cu, 3u, 0x5d4689ull, 0x0ull);
    wr32((c->r[6] + 0x5du), (uint32_t)(c->r[0]));  /* 004e412c MOV dword ptr [ESI + 0x5d],EAX */
    s3_instruction(c, 0x004e412fu, 1u, 0x5eull, 0x0ull);
    {   /* 004e412f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e4130u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e4130 RET 0x4 */
}
void fn_004e4219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e4219u, 1u, 0x56ull, 0x0ull);
    {   /* 004e4219 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e421au, 1u, 0x57ull, 0x0ull);
    {   /* 004e421a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e421bu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004e421b MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e421fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e421f MOV ESI,ECX */
    s3_instruction(c, 0x004e4221u, 1u, 0x57ull, 0x0ull);
    {   /* 004e4221 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4222u, 5u, 0xfffff47be8ull, 0x0ull);
    {   /* 004e4222 CALL 0x4e36a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4227u);
        recomp_call(c, 0x4e36a2u);
    }
    s3_verify_return(c, 0x004e4227u);
    s3_instruction(c, 0x004e4227u, 2u, 0xd6aull, 0x0ull);
    {   /* 004e4227 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4229u, 3u, 0x28468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28u);  /* 004e4229 LEA EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004e422cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e422c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e422du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e422d MOV ECX,EDI */
    s3_instruction(c, 0x004e422fu, 5u, 0xfff4e023e8ull, 0x0ull);
    {   /* 004e422f CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4234u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e4234u);
    s3_instruction(c, 0x004e4234u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e4234 MOV ECX,EDI */
    s3_instruction(c, 0x004e4236u, 5u, 0xfff223b8e8ull, 0x0ull);
    {   /* 004e4236 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e423bu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e423bu);
    s3_instruction(c, 0x004e423bu, 3u, 0x35568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x35u);  /* 004e423b LEA EDX,dword ptr [ESI + 0x35] */
    s3_instruction(c, 0x004e423eu, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e423e MOV CL,AL */
    s3_instruction(c, 0x004e4240u, 5u, 0x3e35e8ull, 0x0ull);
    {   /* 004e4240 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4245u);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e4245u);
    s3_instruction(c, 0x004e4245u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e4245 MOV ECX,EDI */
    s3_instruction(c, 0x004e4247u, 3u, 0x374689ull, 0x0ull);
    wr32((c->r[6] + 0x37u), (uint32_t)(c->r[0]));  /* 004e4247 MOV dword ptr [ESI + 0x37],EAX */
    s3_instruction(c, 0x004e424au, 5u, 0xfff404bde8ull, 0x0ull);
    {   /* 004e424a CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e424fu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e424fu);
    s3_instruction(c, 0x004e424fu, 3u, 0x3b568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x3bu);  /* 004e424f LEA EDX,dword ptr [ESI + 0x3b] */
    s3_instruction(c, 0x004e4252u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e4252 MOV ECX,EAX */
    s3_instruction(c, 0x004e4254u, 5u, 0x3e92e8ull, 0x0ull);
    {   /* 004e4254 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4259u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e4259u);
    s3_instruction(c, 0x004e4259u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e4259 MOV ECX,EDI */
    s3_instruction(c, 0x004e425bu, 3u, 0x3f4689ull, 0x0ull);
    wr32((c->r[6] + 0x3fu), (uint32_t)(c->r[0]));  /* 004e425b MOV dword ptr [ESI + 0x3f],EAX */
    s3_instruction(c, 0x004e425eu, 5u, 0xfff22390e8ull, 0x0ull);
    {   /* 004e425e CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4263u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e4263u);
    s3_instruction(c, 0x004e4263u, 3u, 0x43568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x43u);  /* 004e4263 LEA EDX,dword ptr [ESI + 0x43] */
    s3_instruction(c, 0x004e4266u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e4266 MOV CL,AL */
    s3_instruction(c, 0x004e4268u, 5u, 0x3e0de8ull, 0x0ull);
    {   /* 004e4268 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e426du);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e426du);
    s3_instruction(c, 0x004e426du, 3u, 0x454689ull, 0x0ull);
    wr32((c->r[6] + 0x45u), (uint32_t)(c->r[0]));  /* 004e426d MOV dword ptr [ESI + 0x45],EAX */
    s3_instruction(c, 0x004e4270u, 2u, 0x86aull, 0x0ull);
    {   /* 004e4270 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4272u, 3u, 0x59468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x59u);  /* 004e4272 LEA EAX,dword ptr [ESI + 0x59] */
    s3_instruction(c, 0x004e4275u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4276u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e4276 MOV ECX,EDI */
    s3_instruction(c, 0x004e4278u, 5u, 0xfff4dfdae8ull, 0x0ull);
    {   /* 004e4278 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e427du);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e427du);
    s3_instruction(c, 0x004e427du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e427d MOV ECX,EDI */
    s3_instruction(c, 0x004e427fu, 5u, 0xfff40488e8ull, 0x0ull);
    {   /* 004e427f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4284u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e4284u);
    s3_instruction(c, 0x004e4284u, 3u, 0x49568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x49u);  /* 004e4284 LEA EDX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x004e4287u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e4287 MOV ECX,EAX */
    s3_instruction(c, 0x004e4289u, 5u, 0x3e5de8ull, 0x0ull);
    {   /* 004e4289 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e428eu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e428eu);
    s3_instruction(c, 0x004e428eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e428e MOV ECX,EDI */
    s3_instruction(c, 0x004e4290u, 3u, 0x4d4689ull, 0x0ull);
    wr32((c->r[6] + 0x4du), (uint32_t)(c->r[0]));  /* 004e4290 MOV dword ptr [ESI + 0x4d],EAX */
    s3_instruction(c, 0x004e4293u, 5u, 0xfff40474e8ull, 0x0ull);
    {   /* 004e4293 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4298u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e4298u);
    s3_instruction(c, 0x004e4298u, 3u, 0x51568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x51u);  /* 004e4298 LEA EDX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x004e429bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e429b MOV ECX,EAX */
    s3_instruction(c, 0x004e429du, 5u, 0x3fa8e8ull, 0x0ull);
    {   /* 004e429d CALL 0x4e824a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e42a2u);
        recomp_call(c, 0x4e824au);
    }
    s3_verify_return(c, 0x004e42a2u);
    s3_instruction(c, 0x004e42a2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e42a2 MOV ECX,EDI */
    s3_instruction(c, 0x004e42a4u, 3u, 0x554689ull, 0x0ull);
    wr32((c->r[6] + 0x55u), (uint32_t)(c->r[0]));  /* 004e42a4 MOV dword ptr [ESI + 0x55],EAX */
    s3_instruction(c, 0x004e42a7u, 5u, 0xfff2237de8ull, 0x0ull);
    {   /* 004e42a7 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e42acu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e42acu);
    s3_instruction(c, 0x004e42acu, 3u, 0x61568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x61u);  /* 004e42ac LEA EDX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x004e42afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e42af MOV ECX,EAX */
    s3_instruction(c, 0x004e42b1u, 5u, 0xfff322fbe8ull, 0x0ull);
    {   /* 004e42b1 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e42b6u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e42b6u);
    s3_instruction(c, 0x004e42b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e42b6 MOV ECX,EDI */
    s3_instruction(c, 0x004e42b8u, 3u, 0x694689ull, 0x0ull);
    wr32((c->r[6] + 0x69u), (uint32_t)(c->r[0]));  /* 004e42b8 MOV dword ptr [ESI + 0x69],EAX */
    s3_instruction(c, 0x004e42bbu, 5u, 0xfff4044ce8ull, 0x0ull);
    {   /* 004e42bb CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e42c0u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e42c0u);
    s3_instruction(c, 0x004e42c0u, 3u, 0x6d568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6du);  /* 004e42c0 LEA EDX,dword ptr [ESI + 0x6d] */
    s3_instruction(c, 0x004e42c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e42c3 MOV ECX,EAX */
    s3_instruction(c, 0x004e42c5u, 5u, 0x3e21e8ull, 0x0ull);
    {   /* 004e42c5 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e42cau);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e42cau);
    s3_instruction(c, 0x004e42cau, 1u, 0x5full, 0x0ull);
    {   /* 004e42ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e42cbu, 3u, 0x714689ull, 0x0ull);
    wr32((c->r[6] + 0x71u), (uint32_t)(c->r[0]));  /* 004e42cb MOV dword ptr [ESI + 0x71],EAX */
    s3_instruction(c, 0x004e42ceu, 1u, 0x5eull, 0x0ull);
    {   /* 004e42ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e42cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e42cf RET 0x4 */
}
void fn_004e84aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e84aau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e84aa TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e84afu, 1u, 0x56ull, 0x0ull);
    {   /* 004e84af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e84b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e84b0 MOV ESI,ECX */
    s3_instruction(c, 0x004e84b2u, 6u, 0xaf331006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3310u));  /* 004e84b2 MOV dword ptr [ESI],0xaf3310 */
    s3_instruction(c, 0x004e84b8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e84c6; }  /* 004e84b8 JE 0x4e84c6 */
    s3_instruction(c, 0x004e84bau, 6u, 0xbf6c5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c5cu);  /* 004e84ba MOV ECX,dword ptr [0xbf6c5c] */
    s3_instruction(c, 0x004e84c0u, 1u, 0x56ull, 0x0ull);
    {   /* 004e84c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e84c1u, 5u, 0x1c3be8ull, 0x0ull);
    {   /* 004e84c1 CALL 0x4ea101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e84c6u);
        recomp_call(c, 0x4ea101u);
    }
    s3_verify_return(c, 0x004e84c6u);
L_004e84c6: ;
    s3_instruction(c, 0x004e84c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e84c6 MOV EAX,ESI */
    s3_instruction(c, 0x004e84c8u, 1u, 0x5eull, 0x0ull);
    {   /* 004e84c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e84c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e84c9 RET 0x4 */
}
void fn_004e879c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e879cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e879c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e87a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004e87a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e87a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e87a2 MOV ESI,ECX */
    s3_instruction(c, 0x004e87a4u, 6u, 0xaf331806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3318u));  /* 004e87a4 MOV dword ptr [ESI],0xaf3318 */
    s3_instruction(c, 0x004e87aau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e87b8; }  /* 004e87aa JE 0x4e87b8 */
    s3_instruction(c, 0x004e87acu, 6u, 0xbf6c580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c58u);  /* 004e87ac MOV ECX,dword ptr [0xbf6c58] */
    s3_instruction(c, 0x004e87b2u, 1u, 0x56ull, 0x0ull);
    {   /* 004e87b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e87b3u, 5u, 0x1970e8ull, 0x0ull);
    {   /* 004e87b3 CALL 0x4ea128 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e87b8u);
        recomp_call(c, 0x4ea128u);
    }
    s3_verify_return(c, 0x004e87b8u);
L_004e87b8: ;
    s3_instruction(c, 0x004e87b8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e87b8 MOV EAX,ESI */
    s3_instruction(c, 0x004e87bau, 1u, 0x5eull, 0x0ull);
    {   /* 004e87ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e87bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e87bb RET 0x4 */
}
void fn_004e892f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e892fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e892f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8934u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8934 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8935u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8935 MOV ESI,ECX */
    s3_instruction(c, 0x004e8937u, 6u, 0xaf332006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3320u));  /* 004e8937 MOV dword ptr [ESI],0xaf3320 */
    s3_instruction(c, 0x004e893du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e894b; }  /* 004e893d JE 0x4e894b */
    s3_instruction(c, 0x004e893fu, 6u, 0xbf6c540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c54u);  /* 004e893f MOV ECX,dword ptr [0xbf6c54] */
    s3_instruction(c, 0x004e8945u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8945 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8946u, 5u, 0x1804e8ull, 0x0ull);
    {   /* 004e8946 CALL 0x4ea14f */
        c->r[4] -= 4; wr32(c->r[4], 0x4e894bu);
        recomp_call(c, 0x4ea14fu);
    }
    s3_verify_return(c, 0x004e894bu);
L_004e894b: ;
    s3_instruction(c, 0x004e894bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e894b MOV EAX,ESI */
    s3_instruction(c, 0x004e894du, 1u, 0x5eull, 0x0ull);
    {   /* 004e894d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e894eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e894e RET 0x4 */
}
void fn_004e8a01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8a01u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e8a01 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8a06u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8a06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8a07u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8a07 MOV ESI,ECX */
    s3_instruction(c, 0x004e8a09u, 6u, 0xaf332806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3328u));  /* 004e8a09 MOV dword ptr [ESI],0xaf3328 */
    s3_instruction(c, 0x004e8a0fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8a1d; }  /* 004e8a0f JE 0x4e8a1d */
    s3_instruction(c, 0x004e8a11u, 6u, 0xbf6c500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c50u);  /* 004e8a11 MOV ECX,dword ptr [0xbf6c50] */
    s3_instruction(c, 0x004e8a17u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8a17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8a18u, 5u, 0x1759e8ull, 0x0ull);
    {   /* 004e8a18 CALL 0x4ea176 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8a1du);
        recomp_call(c, 0x4ea176u);
    }
    s3_verify_return(c, 0x004e8a1du);
L_004e8a1d: ;
    s3_instruction(c, 0x004e8a1du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e8a1d MOV EAX,ESI */
    s3_instruction(c, 0x004e8a1fu, 1u, 0x5eull, 0x0ull);
    {   /* 004e8a1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e8a20u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e8a20 RET 0x4 */
}
void fn_004e8b45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8b45u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e8b45 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8b4au, 1u, 0x56ull, 0x0ull);
    {   /* 004e8b4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8b4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8b4b MOV ESI,ECX */
    s3_instruction(c, 0x004e8b4du, 6u, 0xaf333006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3330u));  /* 004e8b4d MOV dword ptr [ESI],0xaf3330 */
    s3_instruction(c, 0x004e8b53u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8b61; }  /* 004e8b53 JE 0x4e8b61 */
    s3_instruction(c, 0x004e8b55u, 6u, 0xbf6c4c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c4cu);  /* 004e8b55 MOV ECX,dword ptr [0xbf6c4c] */
    s3_instruction(c, 0x004e8b5bu, 1u, 0x56ull, 0x0ull);
    {   /* 004e8b5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8b5cu, 5u, 0x163ce8ull, 0x0ull);
    {   /* 004e8b5c CALL 0x4ea19d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8b61u);
        recomp_call(c, 0x4ea19du);
    }
    s3_verify_return(c, 0x004e8b61u);
L_004e8b61: ;
    s3_instruction(c, 0x004e8b61u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e8b61 MOV EAX,ESI */
    s3_instruction(c, 0x004e8b63u, 1u, 0x5eull, 0x0ull);
    {   /* 004e8b63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e8b64u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e8b64 RET 0x4 */
}
void fn_004e8c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8c99u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e8c99 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8c9eu, 1u, 0x56ull, 0x0ull);
    {   /* 004e8c9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8c9fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8c9f MOV ESI,ECX */
    s3_instruction(c, 0x004e8ca1u, 6u, 0xaf333806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3338u));  /* 004e8ca1 MOV dword ptr [ESI],0xaf3338 */
    s3_instruction(c, 0x004e8ca7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8cb5; }  /* 004e8ca7 JE 0x4e8cb5 */
    s3_instruction(c, 0x004e8ca9u, 6u, 0xbf6c480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c48u);  /* 004e8ca9 MOV ECX,dword ptr [0xbf6c48] */
    s3_instruction(c, 0x004e8cafu, 1u, 0x56ull, 0x0ull);
    {   /* 004e8caf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8cb0u, 5u, 0x150fe8ull, 0x0ull);
    {   /* 004e8cb0 CALL 0x4ea1c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8cb5u);
        recomp_call(c, 0x4ea1c4u);
    }
    s3_verify_return(c, 0x004e8cb5u);
L_004e8cb5: ;
    s3_instruction(c, 0x004e8cb5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e8cb5 MOV EAX,ESI */
    s3_instruction(c, 0x004e8cb7u, 1u, 0x5eull, 0x0ull);
    {   /* 004e8cb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e8cb8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e8cb8 RET 0x4 */
}
void fn_004e8ee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8ee2u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e8ee2 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8ee7u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8ee7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8ee8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8ee8 MOV ESI,ECX */
    s3_instruction(c, 0x004e8eeau, 6u, 0xaf334006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3340u));  /* 004e8eea MOV dword ptr [ESI],0xaf3340 */
    s3_instruction(c, 0x004e8ef0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8efe; }  /* 004e8ef0 JE 0x4e8efe */
    s3_instruction(c, 0x004e8ef2u, 6u, 0xbf6c440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c44u);  /* 004e8ef2 MOV ECX,dword ptr [0xbf6c44] */
    s3_instruction(c, 0x004e8ef8u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8ef8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8ef9u, 5u, 0x12ede8ull, 0x0ull);
    {   /* 004e8ef9 CALL 0x4ea1eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8efeu);
        recomp_call(c, 0x4ea1ebu);
    }
    s3_verify_return(c, 0x004e8efeu);
L_004e8efe: ;
    s3_instruction(c, 0x004e8efeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e8efe MOV EAX,ESI */
    s3_instruction(c, 0x004e8f00u, 1u, 0x5eull, 0x0ull);
    {   /* 004e8f00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e8f01u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e8f01 RET 0x4 */
}
void fn_004e913f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e913fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e913f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9144u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9144 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9145u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9145 MOV ESI,ECX */
    s3_instruction(c, 0x004e9147u, 6u, 0xaf334806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3348u));  /* 004e9147 MOV dword ptr [ESI],0xaf3348 */
    s3_instruction(c, 0x004e914du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e915b; }  /* 004e914d JE 0x4e915b */
    s3_instruction(c, 0x004e914fu, 6u, 0xbf6c400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c40u);  /* 004e914f MOV ECX,dword ptr [0xbf6c40] */
    s3_instruction(c, 0x004e9155u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9155 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9156u, 5u, 0x10d7e8ull, 0x0ull);
    {   /* 004e9156 CALL 0x4ea232 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e915bu);
        recomp_call(c, 0x4ea232u);
    }
    s3_verify_return(c, 0x004e915bu);
L_004e915b: ;
    s3_instruction(c, 0x004e915bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e915b MOV EAX,ESI */
    s3_instruction(c, 0x004e915du, 1u, 0x5eull, 0x0ull);
    {   /* 004e915d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e915eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e915e RET 0x4 */
}
void fn_004e9363(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9363u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e9363 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9368u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9368 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9369u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9369 MOV ESI,ECX */
    s3_instruction(c, 0x004e936bu, 6u, 0xaf335006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3350u));  /* 004e936b MOV dword ptr [ESI],0xaf3350 */
    s3_instruction(c, 0x004e9371u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e937f; }  /* 004e9371 JE 0x4e937f */
    s3_instruction(c, 0x004e9373u, 6u, 0xbf6c3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c3cu);  /* 004e9373 MOV ECX,dword ptr [0xbf6c3c] */
    s3_instruction(c, 0x004e9379u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9379 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e937au, 5u, 0xedae8ull, 0x0ull);
    {   /* 004e937a CALL 0x4ea259 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e937fu);
        recomp_call(c, 0x4ea259u);
    }
    s3_verify_return(c, 0x004e937fu);
L_004e937f: ;
    s3_instruction(c, 0x004e937fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e937f MOV EAX,ESI */
    s3_instruction(c, 0x004e9381u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9381 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9382u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9382 RET 0x4 */
}
void fn_004e9506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9506u, 6u, 0xb0b1ffull, 0x0ull);
    {   /* 004e9506 PUSH dword ptr [ECX + 0xb0] */
        uint32_t v_ = rd32((c->r[1] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e950cu, 6u, 0xacc181ull, 0x0ull);
    {   /* 004e950c ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x004e9512u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9512 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9513u, 5u, 0xfff8b1c5e8ull, 0x0ull);
    {   /* 004e9513 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9518u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9518u);
    s3_instruction(c, 0x004e9518u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9519u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9519 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e951au, 3u, 0x1e083ull, 0x0ull);
    {   /* 004e951a AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e951du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e951d RET */
}
void fn_004e951e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e951eu, 6u, 0xb0b1ffull, 0x0ull);
    {   /* 004e951e PUSH dword ptr [ECX + 0xb0] */
        uint32_t v_ = rd32((c->r[1] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9524u, 6u, 0xacc181ull, 0x0ull);
    {   /* 004e9524 ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x004e952au, 1u, 0x51ull, 0x0ull);
    {   /* 004e952a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e952bu, 5u, 0xfff8b1ade8ull, 0x0ull);
    {   /* 004e952b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9530u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9530u);
    s3_instruction(c, 0x004e9530u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9530 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9531u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9531 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9532u, 3u, 0x2e083ull, 0x0ull);
    {   /* 004e9532 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9535u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004e9535 SHR EAX,0x1 */
    s3_instruction(c, 0x004e9537u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9537 RET */
}
void fn_004e9538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9538u, 6u, 0xb0b1ffull, 0x0ull);
    {   /* 004e9538 PUSH dword ptr [ECX + 0xb0] */
        uint32_t v_ = rd32((c->r[1] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e953eu, 6u, 0xacc181ull, 0x0ull);
    {   /* 004e953e ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x004e9544u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9544 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9545u, 5u, 0xfff8b193e8ull, 0x0ull);
    {   /* 004e9545 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e954au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e954au);
    s3_instruction(c, 0x004e954au, 1u, 0x59ull, 0x0ull);
    {   /* 004e954a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e954bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e954b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e954cu, 3u, 0x4e083ull, 0x0ull);
    {   /* 004e954c AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e954fu, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 004e954f SHR EAX,0x2 */
    s3_instruction(c, 0x004e9552u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9552 RET */
}
void fn_004e9553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9553u, 6u, 0xb0b1ffull, 0x0ull);
    {   /* 004e9553 PUSH dword ptr [ECX + 0xb0] */
        uint32_t v_ = rd32((c->r[1] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9559u, 6u, 0xacc181ull, 0x0ull);
    {   /* 004e9559 ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x004e955fu, 1u, 0x51ull, 0x0ull);
    {   /* 004e955f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9560u, 5u, 0xfff8b178e8ull, 0x0ull);
    {   /* 004e9560 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9565u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9565u);
    s3_instruction(c, 0x004e9565u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9565 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9566u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9566 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9567u, 3u, 0x8e083ull, 0x0ull);
    {   /* 004e9567 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e956au, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 004e956a SHR EAX,0x3 */
    s3_instruction(c, 0x004e956du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e956d RET */
}
void fn_004e956e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e956eu, 6u, 0xb0b1ffull, 0x0ull);
    {   /* 004e956e PUSH dword ptr [ECX + 0xb0] */
        uint32_t v_ = rd32((c->r[1] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9574u, 6u, 0xacc181ull, 0x0ull);
    {   /* 004e9574 ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x004e957au, 1u, 0x51ull, 0x0ull);
    {   /* 004e957a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e957bu, 5u, 0xfff8b15de8ull, 0x0ull);
    {   /* 004e957b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9580u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9580u);
    s3_instruction(c, 0x004e9580u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9580 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9581u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9581 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9582u, 3u, 0x10e083ull, 0x0ull);
    {   /* 004e9582 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9585u, 3u, 0x4e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 004e9585 SHR EAX,0x4 */
    s3_instruction(c, 0x004e9588u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9588 RET */
}
void fn_004e9589(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9589u, 2u, 0x16aull, 0x0ull);
    {   /* 004e9589 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e958bu, 1u, 0x58ull, 0x0ull);
    {   /* 004e958b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004e958cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e958c RET */
}
void fn_004e958d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e958du, 5u, 0xedb8ull, 0x0ull);
    c->r[0] = 0xedu;  /* 004e958d MOV EAX,0xed */
    s3_instruction(c, 0x004e9592u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9592 RET */
}
void fn_004e9593(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9593u, 2u, 0x16aull, 0x0ull);
    {   /* 004e9593 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9595u, 1u, 0x58ull, 0x0ull);
    {   /* 004e9595 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004e9596u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9596 RET */
}
void fn_004e9597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9597u, 6u, 0xb6b1ffull, 0x0ull);
    {   /* 004e9597 PUSH dword ptr [ECX + 0xb6] */
        uint32_t v_ = rd32((c->r[1] + 0xb6u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e959du, 6u, 0xb4c181ull, 0x0ull);
    {   /* 004e959d ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x004e95a3u, 1u, 0x51ull, 0x0ull);
    {   /* 004e95a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95a4u, 5u, 0xfff8b0b4e8ull, 0x0ull);
    {   /* 004e95a4 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e95a9u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e95a9u);
    s3_instruction(c, 0x004e95a9u, 1u, 0x59ull, 0x0ull);
    {   /* 004e95a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e95aau, 1u, 0x59ull, 0x0ull);
    {   /* 004e95aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e95abu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 004e95ab MOVZX EAX,AL */
    s3_instruction(c, 0x004e95aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e95ae RET */
}
void fn_004e95af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e95afu, 6u, 0xbcb1ffull, 0x0ull);
    {   /* 004e95af PUSH dword ptr [ECX + 0xbc] */
        uint32_t v_ = rd32((c->r[1] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95b5u, 6u, 0xbac181ull, 0x0ull);
    {   /* 004e95b5 ADD ECX,0xba */
        uint32_t a_ = c->r[1], b_ = 0xbau;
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
    s3_instruction(c, 0x004e95bbu, 1u, 0x51ull, 0x0ull);
    {   /* 004e95bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95bcu, 5u, 0xfff8b09ce8ull, 0x0ull);
    {   /* 004e95bc CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e95c1u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e95c1u);
    s3_instruction(c, 0x004e95c1u, 1u, 0x59ull, 0x0ull);
    {   /* 004e95c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e95c2u, 1u, 0x59ull, 0x0ull);
    {   /* 004e95c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e95c3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 004e95c3 MOVZX EAX,AL */
    s3_instruction(c, 0x004e95c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e95c6 RET */
}
void fn_004e95c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e95c7u, 6u, 0xc8b1ffull, 0x0ull);
    {   /* 004e95c7 PUSH dword ptr [ECX + 0xc8] */
        uint32_t v_ = rd32((c->r[1] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95cdu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 004e95cd ADD ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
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
    s3_instruction(c, 0x004e95d3u, 1u, 0x51ull, 0x0ull);
    {   /* 004e95d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95d4u, 5u, 0xfff2cf8ae8ull, 0x0ull);
    {   /* 004e95d4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e95d9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004e95d9u);
    s3_instruction(c, 0x004e95d9u, 1u, 0x59ull, 0x0ull);
    {   /* 004e95d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e95dau, 1u, 0x59ull, 0x0ull);
    {   /* 004e95da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e95dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e95db RET */
}
void fn_004e95dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e95dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e95dc RET 0x4 */
}
void fn_004e9605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9605u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004e9605 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9609u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 004e9609 ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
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
    s3_instruction(c, 0x004e960fu, 1u, 0x51ull, 0x0ull);
    {   /* 004e960f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9610u, 6u, 0xaf008015ffull, 0x0ull);
    {   /* 004e9610 CALL dword ptr [0xaf0080] */
        uint32_t t_ = rd32(0xaf0080u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e9616u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e9616u);
    s3_instruction(c, 0x004e9616u, 4u, 0x4244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x4u);  /* 004e9616 LEA ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004e961au, 5u, 0xfff1ccc0e8ull, 0x0ull);
    {   /* 004e961a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e961fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e961fu);
    s3_instruction(c, 0x004e961fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e961f RET 0x4 */
}
void fn_004e9779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9779u, 6u, 0xb0b1ffull, 0x0ull);
    {   /* 004e9779 PUSH dword ptr [ECX + 0xb0] */
        uint32_t v_ = rd32((c->r[1] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e977fu, 6u, 0xacc181ull, 0x0ull);
    {   /* 004e977f ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x004e9785u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9785 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9786u, 5u, 0xfff8af52e8ull, 0x0ull);
    {   /* 004e9786 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e978bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e978bu);
    s3_instruction(c, 0x004e978bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e978b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e978cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e978c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e978du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e978d RET */
}
void fn_004e97c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e97c6u, 6u, 0xd4b1ffull, 0x0ull);
    {   /* 004e97c6 PUSH dword ptr [ECX + 0xd4] */
        uint32_t v_ = rd32((c->r[1] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e97ccu, 6u, 0xccc181ull, 0x0ull);
    {   /* 004e97cc ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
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
    s3_instruction(c, 0x004e97d2u, 1u, 0x51ull, 0x0ull);
    {   /* 004e97d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e97d3u, 5u, 0xfff2cd8be8ull, 0x0ull);
    {   /* 004e97d3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e97d8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004e97d8u);
    s3_instruction(c, 0x004e97d8u, 1u, 0x59ull, 0x0ull);
    {   /* 004e97d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e97d9u, 1u, 0x59ull, 0x0ull);
    {   /* 004e97d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e97dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e97da RET */
}
void fn_004e9b4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b4fu, 3u, 0x3471ffull, 0x0ull);
    {   /* 004e9b4f PUSH dword ptr [ECX + 0x34] */
        uint32_t v_ = rd32((c->r[1] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b52u, 3u, 0x30c183ull, 0x0ull);
    {   /* 004e9b52 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x004e9b55u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9b55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b56u, 5u, 0xfff8ab82e8ull, 0x0ull);
    {   /* 004e9b56 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9b5bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9b5bu);
    s3_instruction(c, 0x004e9b5bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e9b5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9b5cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e9b5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9b5du, 3u, 0x1e083ull, 0x0ull);
    {   /* 004e9b5d AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9b60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b60 RET */
}
void fn_004e9b61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b61u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e9b61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9b63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b63 RET */
}
void fn_004e9b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b64u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e9b64 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9b66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b66 RET */
}
void fn_004e9b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b67u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e9b67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9b69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b69 RET */
}
void fn_004e9b6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b6au, 3u, 0x3471ffull, 0x0ull);
    {   /* 004e9b6a PUSH dword ptr [ECX + 0x34] */
        uint32_t v_ = rd32((c->r[1] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b6du, 3u, 0x30c183ull, 0x0ull);
    {   /* 004e9b6d ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x004e9b70u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9b70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b71u, 5u, 0xfff8ab67e8ull, 0x0ull);
    {   /* 004e9b71 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9b76u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9b76u);
    s3_instruction(c, 0x004e9b76u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9b76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9b77u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9b77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9b78u, 3u, 0x2e083ull, 0x0ull);
    {   /* 004e9b78 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9b7bu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004e9b7b SHR EAX,0x1 */
    s3_instruction(c, 0x004e9b7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b7d RET */
}
void fn_004e9b7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b7eu, 2u, 0x26aull, 0x0ull);
    {   /* 004e9b7e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b80u, 1u, 0x58ull, 0x0ull);
    {   /* 004e9b80 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004e9b81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b81 RET */
}
void fn_004e9b82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b82u, 2u, 0x416aull, 0x0ull);
    {   /* 004e9b82 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b84u, 1u, 0x58ull, 0x0ull);
    {   /* 004e9b84 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004e9b85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b85 RET */
}
void fn_004e9b86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b86u, 3u, 0x2c71ffull, 0x0ull);
    {   /* 004e9b86 PUSH dword ptr [ECX + 0x2c] */
        uint32_t v_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b89u, 3u, 0x28c183ull, 0x0ull);
    {   /* 004e9b89 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x004e9b8cu, 1u, 0x51ull, 0x0ull);
    {   /* 004e9b8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b8du, 5u, 0xffffe649e8ull, 0x0ull);
    {   /* 004e9b8d CALL 0x4e81db */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9b92u);
        recomp_call(c, 0x4e81dbu);
    }
    s3_verify_return(c, 0x004e9b92u);
    s3_instruction(c, 0x004e9b92u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9b92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9b93u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9b93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9b94u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e9b94 MOVZX EAX,AX */
    s3_instruction(c, 0x004e9b97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b97 RET */
}
void fn_004e9b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b98u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e9b98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9b9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b9a RET */
}
void fn_004e9b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b9bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e9b9b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9b9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9b9d RET */
}
void fn_004e9b9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e9b9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9ba0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9ba0 RET */
}
void fn_004e9ca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9ca6u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004e9ca6 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9caau, 3u, 0x40c183ull, 0x0ull);
    {   /* 004e9caa ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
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
    s3_instruction(c, 0x004e9cadu, 1u, 0x51ull, 0x0ull);
    {   /* 004e9cad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9caeu, 6u, 0xaf008015ffull, 0x0ull);
    {   /* 004e9cae CALL dword ptr [0xaf0080] */
        uint32_t t_ = rd32(0xaf0080u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e9cb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e9cb4u);
    s3_instruction(c, 0x004e9cb4u, 4u, 0x4244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x4u);  /* 004e9cb4 LEA ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004e9cb8u, 5u, 0xfff1c622e8ull, 0x0ull);
    {   /* 004e9cb8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9cbdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e9cbdu);
    s3_instruction(c, 0x004e9cbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9cbd RET 0x4 */
}
void fn_004e9d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9d08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9d08 RET */
}
void fn_004e9d09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9d09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9d09 RET */
}
void fn_004e9d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9d0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9d0a RET */
}
void fn_004e9dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9dfbu, 3u, 0x3471ffull, 0x0ull);
    {   /* 004e9dfb PUSH dword ptr [ECX + 0x34] */
        uint32_t v_ = rd32((c->r[1] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9dfeu, 3u, 0x30c183ull, 0x0ull);
    {   /* 004e9dfe ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x004e9e01u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9e01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e02u, 5u, 0xfff8a8d6e8ull, 0x0ull);
    {   /* 004e9e02 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9e07u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9e07u);
    s3_instruction(c, 0x004e9e07u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9e07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9e08u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9e08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9e09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9e09 RET */
}
void fn_004e9e0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9e0au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9e0a RET 0x4 */
}
void fn_004e9e0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9e0du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9e0d RET 0x4 */
}
void fn_004ea012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea012u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ea012 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea014u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea014 RET */
}
void fn_004ea015(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea015u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ea015 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea017u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea017 RET */
}
void fn_004ea018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea018u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ea018 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea01au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea01a RET */
}
void fn_004ea01b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea01bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ea01b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea01du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea01d RET */
}
void fn_004ea01e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea01eu, 3u, 0x7171ffull, 0x0ull);
    {   /* 004ea01e PUSH dword ptr [ECX + 0x71] */
        uint32_t v_ = rd32((c->r[1] + 0x71u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea021u, 3u, 0x6dc183ull, 0x0ull);
    {   /* 004ea021 ADD ECX,0x6d */
        uint32_t a_ = c->r[1], b_ = 0x6du;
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
    s3_instruction(c, 0x004ea024u, 1u, 0x51ull, 0x0ull);
    {   /* 004ea024 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea025u, 5u, 0xfff8a6b3e8ull, 0x0ull);
    {   /* 004ea025 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea02au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004ea02au);
    s3_instruction(c, 0x004ea02au, 1u, 0x59ull, 0x0ull);
    {   /* 004ea02a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ea02bu, 1u, 0x59ull, 0x0ull);
    {   /* 004ea02b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ea02cu, 3u, 0x1e083ull, 0x0ull);
    {   /* 004ea02c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea02fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea02f RET */
}
void fn_004ea030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea030u, 2u, 0x36aull, 0x0ull);
    {   /* 004ea030 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea032u, 1u, 0x58ull, 0x0ull);
    {   /* 004ea032 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004ea033u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea033 RET */
}
void fn_004ea034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea034u, 2u, 0x696aull, 0x0ull);
    {   /* 004ea034 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea036u, 1u, 0x58ull, 0x0ull);
    {   /* 004ea036 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004ea037u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea037 RET */
}
void fn_004ea038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea038u, 2u, 0x16aull, 0x0ull);
    {   /* 004ea038 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea03au, 1u, 0x58ull, 0x0ull);
    {   /* 004ea03a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004ea03bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea03b RET */
}
void fn_004ea03c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea03cu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ea03c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea03eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea03e RET */
}
void fn_004ea03f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea03fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ea03f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea041u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea041 RET */
}
void fn_004ea042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea042u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ea042 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea044u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea044 RET */
}
void fn_004ea045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea045u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea045 RET 0x4 */
}
void fn_004ea06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea06cu, 4u, 0x4244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x4u);  /* 004ea06c LEA ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004ea070u, 5u, 0xfff1c26ae8ull, 0x0ull);
    {   /* 004ea070 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea075u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004ea075u);
    s3_instruction(c, 0x004ea075u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea075 RET 0x4 */
}
void fn_004ea078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea078u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea078 RET */
}
void fn_004ea079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea079u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea079 RET */
}
void fn_004ea07a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea07au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea07a RET */
}
void fn_004ea07b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea07bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea07b RET */
}
void fn_004ea07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea07cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea07c RET */
}
void fn_004ea0db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea0dbu, 3u, 0x7171ffull, 0x0ull);
    {   /* 004ea0db PUSH dword ptr [ECX + 0x71] */
        uint32_t v_ = rd32((c->r[1] + 0x71u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea0deu, 3u, 0x6dc183ull, 0x0ull);
    {   /* 004ea0de ADD ECX,0x6d */
        uint32_t a_ = c->r[1], b_ = 0x6du;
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
    s3_instruction(c, 0x004ea0e1u, 1u, 0x51ull, 0x0ull);
    {   /* 004ea0e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea0e2u, 5u, 0xfff8a5f6e8ull, 0x0ull);
    {   /* 004ea0e2 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea0e7u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004ea0e7u);
    s3_instruction(c, 0x004ea0e7u, 1u, 0x59ull, 0x0ull);
    {   /* 004ea0e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ea0e8u, 1u, 0x59ull, 0x0ull);
    {   /* 004ea0e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ea0e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea0e9 RET */
}
void fn_004ea0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea0eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea0ea RET 0x4 */
}
void fn_004ea0ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea0edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea0ed RET 0x4 */
}
void fn_004ea0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea0f0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004ea0f0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004ea0f4u, 2u, 0xc933ull, 0x0ull);
    {   /* 004ea0f4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea0f6u, 2u, 0xd233ull, 0x0ull);
    {   /* 004ea0f6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea0f8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea0f8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea0fau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 004ea0fa MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x004ea0fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea0fd RET 0x4 */
}
void fn_004ea100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea100u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea100 RET */
}
void fn_004eb30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb30eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004eb30e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb313u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb313 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb314u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb314 MOV ESI,ECX */
    s3_instruction(c, 0x004eb316u, 6u, 0xaf33e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf33e0u));  /* 004eb316 MOV dword ptr [ESI],0xaf33e0 */
    s3_instruction(c, 0x004eb31cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb32a; }  /* 004eb31c JE 0x4eb32a */
    s3_instruction(c, 0x004eb31eu, 6u, 0xbf6be80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be8u);  /* 004eb31e MOV ECX,dword ptr [0xbf6be8] */
    s3_instruction(c, 0x004eb324u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb324 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb325u, 5u, 0xfffff000e8ull, 0x0ull);
    {   /* 004eb325 CALL 0x4ea32a */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb32au);
        recomp_call(c, 0x4ea32au);
    }
    s3_verify_return(c, 0x004eb32au);
L_004eb32a: ;
    s3_instruction(c, 0x004eb32au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb32a MOV EAX,ESI */
    s3_instruction(c, 0x004eb32cu, 1u, 0x5eull, 0x0ull);
    {   /* 004eb32c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb32du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb32d RET 0x4 */
}
void fn_004eb35e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb35eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004eb35e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb363u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb363 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb364u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb364 MOV ESI,ECX */
    s3_instruction(c, 0x004eb366u, 6u, 0xaf33ec06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf33ecu));  /* 004eb366 MOV dword ptr [ESI],0xaf33ec */
    s3_instruction(c, 0x004eb36cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb37a; }  /* 004eb36c JE 0x4eb37a */
    s3_instruction(c, 0x004eb36eu, 6u, 0xbf68c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c8u);  /* 004eb36e MOV ECX,dword ptr [0xbf68c8] */
    s3_instruction(c, 0x004eb374u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb374 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb375u, 5u, 0xffffefd7e8ull, 0x0ull);
    {   /* 004eb375 CALL 0x4ea351 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb37au);
        recomp_call(c, 0x4ea351u);
    }
    s3_verify_return(c, 0x004eb37au);
L_004eb37a: ;
    s3_instruction(c, 0x004eb37au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb37a MOV EAX,ESI */
    s3_instruction(c, 0x004eb37cu, 1u, 0x5eull, 0x0ull);
    {   /* 004eb37c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb37du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb37d RET 0x4 */
}
void fn_004ed21f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed21fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004ed21f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed224u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed224 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed225u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed225 MOV ESI,ECX */
    s3_instruction(c, 0x004ed227u, 6u, 0xaf33fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf33fcu));  /* 004ed227 MOV dword ptr [ESI],0xaf33fc */
    s3_instruction(c, 0x004ed22du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed23b; }  /* 004ed22d JE 0x4ed23b */
    s3_instruction(c, 0x004ed22fu, 6u, 0xbf6bac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bacu);  /* 004ed22f MOV ECX,dword ptr [0xbf6bac] */
    s3_instruction(c, 0x004ed235u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed235 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed236u, 5u, 0xfffffbaee8ull, 0x0ull);
    {   /* 004ed236 CALL 0x4ecde9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed23bu);
        recomp_call(c, 0x4ecde9u);
    }
    s3_verify_return(c, 0x004ed23bu);
L_004ed23b: ;
    s3_instruction(c, 0x004ed23bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed23b MOV EAX,ESI */
    s3_instruction(c, 0x004ed23du, 1u, 0x5eull, 0x0ull);
    {   /* 004ed23d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed23eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed23e RET 0x4 */
}
void fn_004ed26f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed26fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004ed26f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed274u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed274 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed275u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed275 MOV ESI,ECX */
    s3_instruction(c, 0x004ed277u, 6u, 0xaf340806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3408u));  /* 004ed277 MOV dword ptr [ESI],0xaf3408 */
    s3_instruction(c, 0x004ed27du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed28b; }  /* 004ed27d JE 0x4ed28b */
    s3_instruction(c, 0x004ed27fu, 6u, 0xbf6ba80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba8u);  /* 004ed27f MOV ECX,dword ptr [0xbf6ba8] */
    s3_instruction(c, 0x004ed285u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed285 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed286u, 5u, 0xfffffbcae8ull, 0x0ull);
    {   /* 004ed286 CALL 0x4ece55 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed28bu);
        recomp_call(c, 0x4ece55u);
    }
    s3_verify_return(c, 0x004ed28bu);
L_004ed28b: ;
    s3_instruction(c, 0x004ed28bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed28b MOV EAX,ESI */
    s3_instruction(c, 0x004ed28du, 1u, 0x5eull, 0x0ull);
    {   /* 004ed28d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed28eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed28e RET 0x4 */
}
void fn_004ed2bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed2bfu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004ed2bf TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed2c4u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed2c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed2c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed2c5 MOV ESI,ECX */
    s3_instruction(c, 0x004ed2c7u, 6u, 0xaf341406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3414u));  /* 004ed2c7 MOV dword ptr [ESI],0xaf3414 */
    s3_instruction(c, 0x004ed2cdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed2db; }  /* 004ed2cd JE 0x4ed2db */
    s3_instruction(c, 0x004ed2cfu, 6u, 0xbf6ba40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba4u);  /* 004ed2cf MOV ECX,dword ptr [0xbf6ba4] */
    s3_instruction(c, 0x004ed2d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed2d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed2d6u, 5u, 0xfffffbe6e8ull, 0x0ull);
    {   /* 004ed2d6 CALL 0x4ecec1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed2dbu);
        recomp_call(c, 0x4ecec1u);
    }
    s3_verify_return(c, 0x004ed2dbu);
L_004ed2db: ;
    s3_instruction(c, 0x004ed2dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed2db MOV EAX,ESI */
    s3_instruction(c, 0x004ed2ddu, 1u, 0x5eull, 0x0ull);
    {   /* 004ed2dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed2deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed2de RET 0x4 */
}
void fn_004ed30f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed30fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004ed30f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed314u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed314 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed315u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed315 MOV ESI,ECX */
    s3_instruction(c, 0x004ed317u, 6u, 0xaf342006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3420u));  /* 004ed317 MOV dword ptr [ESI],0xaf3420 */
    s3_instruction(c, 0x004ed31du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed32b; }  /* 004ed31d JE 0x4ed32b */
    s3_instruction(c, 0x004ed31fu, 6u, 0xbf6ba00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba0u);  /* 004ed31f MOV ECX,dword ptr [0xbf6ba0] */
    s3_instruction(c, 0x004ed325u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed325 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed326u, 5u, 0xfffffc02e8ull, 0x0ull);
    {   /* 004ed326 CALL 0x4ecf2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed32bu);
        recomp_call(c, 0x4ecf2du);
    }
    s3_verify_return(c, 0x004ed32bu);
L_004ed32b: ;
    s3_instruction(c, 0x004ed32bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed32b MOV EAX,ESI */
    s3_instruction(c, 0x004ed32du, 1u, 0x5eull, 0x0ull);
    {   /* 004ed32d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed32eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed32e RET 0x4 */
}
void fn_004ed35f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed35fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004ed35f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed364u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed364 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed365u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed365 MOV ESI,ECX */
    s3_instruction(c, 0x004ed367u, 6u, 0xaf342c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf342cu));  /* 004ed367 MOV dword ptr [ESI],0xaf342c */
    s3_instruction(c, 0x004ed36du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed37b; }  /* 004ed36d JE 0x4ed37b */
    s3_instruction(c, 0x004ed36fu, 6u, 0xbf6b9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b9cu);  /* 004ed36f MOV ECX,dword ptr [0xbf6b9c] */
    s3_instruction(c, 0x004ed375u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed375 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed376u, 5u, 0xfffffc1ee8ull, 0x0ull);
    {   /* 004ed376 CALL 0x4ecf99 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed37bu);
        recomp_call(c, 0x4ecf99u);
    }
    s3_verify_return(c, 0x004ed37bu);
L_004ed37b: ;
    s3_instruction(c, 0x004ed37bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed37b MOV EAX,ESI */
    s3_instruction(c, 0x004ed37du, 1u, 0x5eull, 0x0ull);
    {   /* 004ed37d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed37eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed37e RET 0x4 */
}
void fn_004ed9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed9b4u, 3u, 0xce983ull, 0x0ull);
    {   /* 004ed9b4 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004ed9b7u, 5u, 0xffffd9e5e9ull, 0x0ull);
    c->eip = 0x4ed9b7u; recomp_jump(c, 0x4eb3a1u); return;  /* 004ed9b7 JMP 0x4eb3a1 */
}
void fn_004ed9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed9bcu, 3u, 0xce983ull, 0x0ull);
    {   /* 004ed9bc SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004ed9bfu, 5u, 0xfffffa41e9ull, 0x0ull);
    c->eip = 0x4ed9bfu; recomp_jump(c, 0x4ed405u); return;  /* 004ed9bf JMP 0x4ed405 */
}
void fn_004ed9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed9c4u, 3u, 0xce983ull, 0x0ull);
    {   /* 004ed9c4 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004ed9c7u, 5u, 0xfffff9b5e9ull, 0x0ull);
    c->eip = 0x4ed9c7u; recomp_jump(c, 0x4ed381u); return;  /* 004ed9c7 JMP 0x4ed381 */
}
void fn_004ed9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed9ccu, 3u, 0xce983ull, 0x0ull);
    {   /* 004ed9cc SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004ed9cfu, 5u, 0xfffff9cee9ull, 0x0ull);
    c->eip = 0x4ed9cfu; recomp_jump(c, 0x4ed3a2u); return;  /* 004ed9cf JMP 0x4ed3a2 */
}
void fn_004ed9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed9d4u, 3u, 0xce983ull, 0x0ull);
    {   /* 004ed9d4 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004ed9d7u, 5u, 0xfffffa08e9ull, 0x0ull);
    c->eip = 0x4ed9d7u; recomp_jump(c, 0x4ed3e4u); return;  /* 004ed9d7 JMP 0x4ed3e4 */
}
void fn_004ed9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed9dcu, 3u, 0xce983ull, 0x0ull);
    {   /* 004ed9dc SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004ed9dfu, 5u, 0xffffd99ce9ull, 0x0ull);
    c->eip = 0x4ed9dfu; recomp_jump(c, 0x4eb380u); return;  /* 004ed9df JMP 0x4eb380 */
}
void fn_004ed9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed9e4u, 3u, 0xce983ull, 0x0ull);
    {   /* 004ed9e4 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004ed9e7u, 5u, 0xfffff9d7e9ull, 0x0ull);
    c->eip = 0x4ed9e7u; recomp_jump(c, 0x4ed3c3u); return;  /* 004ed9e7 JMP 0x4ed3c3 */
}
