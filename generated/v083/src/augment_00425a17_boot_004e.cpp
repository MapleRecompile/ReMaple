#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004e0050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e0050u, 5u, 0xa86904b8ull, 0x0ull);
    c->r[0] = 0xa86904u;  /* 004e0050 MOV EAX,0xa86904 */
    s3_instruction(c, 0x004e0055u, 5u, 0x580b3ee8ull, 0x0ull);
    {   /* 004e0055 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e005au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004e005au);
    s3_instruction(c, 0x004e005au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004e005a SUB ESP,0x10 */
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
    s3_instruction(c, 0x004e005du, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004e005d CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x004e0061u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e0061 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e0064u, 1u, 0x56ull, 0x0ull);
    {   /* 004e0064 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0065u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e0065 MOV ESI,ECX */
    s3_instruction(c, 0x004e0067u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 004e0067 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x004e006au, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e00a1; }  /* 004e006a JNE 0x4e00a1 */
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
        CALL_FN(004e0279);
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
L_004e00a1: ;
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
        CALL_FN(004e045e);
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
void fn_004e0279(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e0279u, 1u, 0x56ull, 0x0ull);
    {   /* 004e0279 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e027au, 1u, 0x57ull, 0x0ull);
    {   /* 004e027a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e027bu, 5u, 0xe7e8ull, 0x0ull);
    {   /* 004e027b CALL 0x4e0367 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0280u);
        CALL_FN(004e0367);
    }
    s3_verify_return(c, 0x004e0280u);
    s3_instruction(c, 0x004e0280u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004e0280 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e0284u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e0284 MOV ECX,EDI */
    s3_instruction(c, 0x004e0286u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e0286 MOV ESI,EAX */
    s3_instruction(c, 0x004e0288u, 5u, 0x19e8ull, 0x0ull);
    {   /* 004e0288 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e028du);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004e028du);
    s3_instruction(c, 0x004e028du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e028d MOV ECX,ESI */
    s3_instruction(c, 0x004e028fu, 5u, 0x2fe8ull, 0x0ull);
    {   /* 004e028f CALL 0x4e02c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0294u);
        recomp_call(c, 0x4e02c3u);
    }
    s3_verify_return(c, 0x004e0294u);
    s3_instruction(c, 0x004e0294u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e0294 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004e0297u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004e0297 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004e029au, 1u, 0x5full, 0x0ull);
    {   /* 004e029a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e029bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e029b MOV EAX,ESI */
    s3_instruction(c, 0x004e029du, 1u, 0x5eull, 0x0ull);
    {   /* 004e029d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e029eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e029e RET 0x4 */
}
void fn_004e0367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e0367u, 1u, 0x56ull, 0x0ull);
    {   /* 004e0367 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0368u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e0368 MOV ESI,ECX */
    s3_instruction(c, 0x004e036au, 3u, 0xc76ffull, 0x0ull);
    {   /* 004e036a PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e036du, 2u, 0x6aull, 0x0ull);
    {   /* 004e036d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e036fu, 5u, 0xd11e8ull, 0x0ull);
    {   /* 004e036f CALL 0x4e1085 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0374u);
        recomp_call(c, 0x4e1085u);
    }
    s3_verify_return(c, 0x004e0374u);
    s3_instruction(c, 0x004e0374u, 4u, 0x107e83ull, 0x0ull);
    {   /* 004e0374 CMP dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x004e0378u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e0382; }  /* 004e0378 JNE 0x4e0382 */
    s3_instruction(c, 0x004e037au, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004e037a MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004e037du, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004e037d MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x004e0380u, 1u, 0x5eull, 0x0ull);
    {   /* 004e0380 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e0381u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e0381 RET */
L_004e0382: ;
    s3_instruction(c, 0x004e0382u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 004e0382 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e0385u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004e0385 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004e0388u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e0388 NEG EAX */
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
    s3_instruction(c, 0x004e038au, 2u, 0xc01bull, 0x0ull);
    {   /* 004e038a SBB EAX,EAX */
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
    s3_instruction(c, 0x004e038cu, 2u, 0xc223ull, 0x0ull);
    {   /* 004e038c AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e038eu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004e038e MOV EDX,ECX */
    s3_instruction(c, 0x004e0390u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004e0390 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x004e0393u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004e0393 NEG EDX */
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
    s3_instruction(c, 0x004e0395u, 2u, 0xd21bull, 0x0ull);
    {   /* 004e0395 SBB EDX,EDX */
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
    s3_instruction(c, 0x004e0397u, 2u, 0xd123ull, 0x0ull);
    {   /* 004e0397 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0399u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 004e0399 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x004e039cu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004e039c LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004e039fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e039f NEG EAX */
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
    s3_instruction(c, 0x004e03a1u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e03a1 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e03a3u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e03a3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e03a5u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004e03a5 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004e03a8u, 1u, 0x5eull, 0x0ull);
    {   /* 004e03a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e03a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e03a9 RET */
}
void fn_004e045e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e045eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004e045e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004e0462u, 1u, 0x53ull, 0x0ull);
    {   /* 004e0462 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0463u, 1u, 0x56ull, 0x0ull);
    {   /* 004e0463 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0464u, 1u, 0x57ull, 0x0ull);
    {   /* 004e0464 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0465u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004e0465 MOV EDI,ECX */
    s3_instruction(c, 0x004e0467u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e0467 MOV ECX,EAX */
    s3_instruction(c, 0x004e0469u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004e0469 NEG ECX */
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
    s3_instruction(c, 0x004e046bu, 2u, 0xc91bull, 0x0ull);
    {   /* 004e046b SBB ECX,ECX */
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
    s3_instruction(c, 0x004e046du, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004e046d LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004e0470u, 2u, 0xca23ull, 0x0ull);
    {   /* 004e0470 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0472u, 3u, 0x8718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x8u));  /* 004e0472 MOV ESI,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x004e0475u, 3u, 0x8598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x8u);  /* 004e0475 LEA EBX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x004e0478u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e0478 MOV ECX,ESI */
    s3_instruction(c, 0x004e047au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004e047a NEG ECX */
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
    s3_instruction(c, 0x004e047cu, 3u, 0x10568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10u);  /* 004e047c LEA EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004e047fu, 2u, 0xc91bull, 0x0ull);
    {   /* 004e047f SBB ECX,ECX */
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
    s3_instruction(c, 0x004e0481u, 2u, 0xca85ull, 0x0ull);
    {   /* 004e0481 TEST EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0483u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e04b9; }  /* 004e0483 JNE 0x4e04b9 */
    s3_instruction(c, 0x004e0485u, 3u, 0xc77ffull, 0x0ull);
    {   /* 004e0485 PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0488u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e0488 MOV ECX,EDI */
    s3_instruction(c, 0x004e048au, 2u, 0x6aull, 0x0ull);
    {   /* 004e048a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e048cu, 5u, 0xbf4e8ull, 0x0ull);
    {   /* 004e048c CALL 0x4e1085 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0491u);
        recomp_call(c, 0x4e1085u);
    }
    s3_verify_return(c, 0x004e0491u);
    s3_instruction(c, 0x004e0491u, 3u, 0xc4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 004e0491 MOV ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004e0494u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004e0494 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004e0497u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e0497 NEG EAX */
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
    s3_instruction(c, 0x004e0499u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e0499 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e049bu, 2u, 0xc223ull, 0x0ull);
    {   /* 004e049b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e049du, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004e049d MOV EDX,ECX */
    s3_instruction(c, 0x004e049fu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004e049f ADD ECX,-0x10 */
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
    s3_instruction(c, 0x004e04a2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004e04a2 NEG EDX */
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
    s3_instruction(c, 0x004e04a4u, 2u, 0xd21bull, 0x0ull);
    {   /* 004e04a4 SBB EDX,EDX */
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
    s3_instruction(c, 0x004e04a6u, 2u, 0xd123ull, 0x0ull);
    {   /* 004e04a6 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e04a8u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 004e04a8 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x004e04abu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004e04ab LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004e04aeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e04ae NEG EAX */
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
    s3_instruction(c, 0x004e04b0u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e04b0 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e04b2u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e04b2 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e04b4u, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 004e04b4 MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x004e04b7u, 2u, 0x53ebull, 0x0ull);
    goto L_004e050c;  /* 004e04b7 JMP 0x4e050c */
L_004e04b9: ;
    s3_instruction(c, 0x004e04b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004e04b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e04bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e04ba MOV EAX,ESI */
    s3_instruction(c, 0x004e04bcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e04bc NEG EAX */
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
    s3_instruction(c, 0x004e04beu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 004e04be LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004e04c1u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e04c1 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e04c3u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e04c3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e04c5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e04c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e04c6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e04c6 MOV ECX,EDI */
    s3_instruction(c, 0x004e04c8u, 5u, 0xbb8e8ull, 0x0ull);
    {   /* 004e04c8 CALL 0x4e1085 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e04cdu);
        recomp_call(c, 0x4e1085u);
    }
    s3_verify_return(c, 0x004e04cdu);
    s3_instruction(c, 0x004e04cdu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004e04cd LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004e04d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e04d0 MOV ECX,ESI */
    s3_instruction(c, 0x004e04d2u, 3u, 0x10c683ull, 0x0ull);
    {   /* 004e04d2 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x004e04d5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004e04d5 NEG ECX */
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
    s3_instruction(c, 0x004e04d7u, 2u, 0xc91bull, 0x0ull);
    {   /* 004e04d7 SBB ECX,ECX */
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
    s3_instruction(c, 0x004e04d9u, 2u, 0xce23ull, 0x0ull);
    {   /* 004e04d9 AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e04dbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e04db NEG EAX */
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
    s3_instruction(c, 0x004e04ddu, 2u, 0xc01bull, 0x0ull);
    {   /* 004e04dd SBB EAX,EAX */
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
    s3_instruction(c, 0x004e04dfu, 2u, 0xc223ull, 0x0ull);
    {   /* 004e04df AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e04e1u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004e04e1 MOV EDX,ECX */
    s3_instruction(c, 0x004e04e3u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004e04e3 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x004e04e6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004e04e6 NEG EDX */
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
    s3_instruction(c, 0x004e04e8u, 2u, 0xd21bull, 0x0ull);
    {   /* 004e04e8 SBB EDX,EDX */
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
    s3_instruction(c, 0x004e04eau, 2u, 0xd123ull, 0x0ull);
    {   /* 004e04ea AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e04ecu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 004e04ec MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x004e04efu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004e04ef LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004e04f2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e04f2 NEG EAX */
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
    s3_instruction(c, 0x004e04f4u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e04f4 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e04f6u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e04f6 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e04f8u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 004e04f8 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004e04fbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e04fb NEG EAX */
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
    s3_instruction(c, 0x004e04fdu, 2u, 0xc01bull, 0x0ull);
    {   /* 004e04fd SBB EAX,EAX */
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
    s3_instruction(c, 0x004e04ffu, 2u, 0xc123ull, 0x0ull);
    {   /* 004e04ff AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0501u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 004e0501 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x004e0503u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004e0503 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004e0506u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e0506 NEG EAX */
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
    s3_instruction(c, 0x004e0508u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e0508 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e050au, 2u, 0xc123ull, 0x0ull);
    {   /* 004e050a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e050c: ;
    s3_instruction(c, 0x004e050cu, 1u, 0x5full, 0x0ull);
    {   /* 004e050c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e050du, 1u, 0x5eull, 0x0ull);
    {   /* 004e050d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e050eu, 1u, 0x5bull, 0x0ull);
    {   /* 004e050e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e050fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e050f RET 0x4 */
}
void fn_004ee9e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ee9e1u, 1u, 0x56ull, 0x0ull);
    {   /* 004ee9e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ee9e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ee9e2 MOV ESI,ECX */
    s3_instruction(c, 0x004ee9e4u, 5u, 0x18e8ull, 0x0ull);
    {   /* 004ee9e4 CALL 0x4eea01 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ee9e9u);
        CALL_FN(004eea01);
    }
    s3_verify_return(c, 0x004ee9e9u);
    s3_instruction(c, 0x004ee9e9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004ee9e9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ee9eeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ee9fb; }  /* 004ee9ee JE 0x4ee9fb */
    s3_instruction(c, 0x004ee9f0u, 1u, 0x56ull, 0x0ull);
    {   /* 004ee9f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ee9f1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ee9f1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ee9f6u, 5u, 0xfff147f2e8ull, 0x0ull);
    {   /* 004ee9f6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4ee9fbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004ee9fbu);
L_004ee9fb: ;
    s3_instruction(c, 0x004ee9fbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ee9fb MOV EAX,ESI */
    s3_instruction(c, 0x004ee9fdu, 1u, 0x5eull, 0x0ull);
    {   /* 004ee9fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ee9feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ee9fe RET 0x4 */
}
void fn_004eea01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eea01u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004eea01 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004eea07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eea07 RET */
}
void fn_004eef9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eef9cu, 1u, 0x56ull, 0x0ull);
    {   /* 004eef9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eef9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eef9d MOV ESI,ECX */
    s3_instruction(c, 0x004eef9fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 004eef9f CALL 0x4eefbc */
        c->r[4] -= 4; wr32(c->r[4], 0x4eefa4u);
        CALL_FN(004eefbc);
    }
    s3_verify_return(c, 0x004eefa4u);
    s3_instruction(c, 0x004eefa4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eefa4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eefa9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eefb6; }  /* 004eefa9 JE 0x4eefb6 */
    s3_instruction(c, 0x004eefabu, 1u, 0x56ull, 0x0ull);
    {   /* 004eefab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eefacu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004eefac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004eefb1u, 5u, 0xfff14237e8ull, 0x0ull);
    {   /* 004eefb1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4eefb6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004eefb6u);
L_004eefb6: ;
    s3_instruction(c, 0x004eefb6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eefb6 MOV EAX,ESI */
    s3_instruction(c, 0x004eefb8u, 1u, 0x5eull, 0x0ull);
    {   /* 004eefb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eefb9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eefb9 RET 0x4 */
}
void fn_004eefbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eefbcu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004eefbc MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004eefc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eefc2 RET */
}
void fn_004ef115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ef115u, 6u, 0xaf34d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf34d8u));  /* 004ef115 MOV dword ptr [ECX],0xaf34d8 */
    s3_instruction(c, 0x004ef11bu, 5u, 0x4d71e9ull, 0x0ull);
    TAIL_FN(004f3e91); return;  /* 004ef11b JMP 0x4f3e91 */
}
void fn_004ef120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ef120u, 1u, 0x56ull, 0x0ull);
    {   /* 004ef120 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef121u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ef121 MOV ESI,ECX */
    s3_instruction(c, 0x004ef123u, 5u, 0xffffffede8ull, 0x0ull);
    {   /* 004ef123 CALL 0x4ef115 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef128u);
        CALL_FN(004ef115);
    }
    s3_verify_return(c, 0x004ef128u);
    s3_instruction(c, 0x004ef128u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004ef128 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef12du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef13a; }  /* 004ef12d JE 0x4ef13a */
    s3_instruction(c, 0x004ef12fu, 1u, 0x56ull, 0x0ull);
    {   /* 004ef12f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef130u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ef130 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ef135u, 5u, 0xfff140b3e8ull, 0x0ull);
    {   /* 004ef135 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef13au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004ef13au);
L_004ef13a: ;
    s3_instruction(c, 0x004ef13au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ef13a MOV EAX,ESI */
    s3_instruction(c, 0x004ef13cu, 1u, 0x5eull, 0x0ull);
    {   /* 004ef13c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ef13du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ef13d RET 0x4 */
}
void fn_004ef140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ef140u, 5u, 0xa87224b8ull, 0x0ull);
    c->r[0] = 0xa87224u;  /* 004ef140 MOV EAX,0xa87224 */
    s3_instruction(c, 0x004ef145u, 5u, 0x571a4ee8ull, 0x0ull);
    {   /* 004ef145 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef14au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ef14au);
    s3_instruction(c, 0x004ef14au, 1u, 0x51ull, 0x0ull);
    {   /* 004ef14a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef14bu, 1u, 0x53ull, 0x0ull);
    {   /* 004ef14b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef14cu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004ef14c MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef14fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef14f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef151u, 1u, 0x56ull, 0x0ull);
    {   /* 004ef151 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef152u, 1u, 0x57ull, 0x0ull);
    {   /* 004ef152 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef153u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ef153 MOV EDI,ECX */
    s3_instruction(c, 0x004ef155u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004ef155 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004ef158u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef16f; }  /* 004ef158 JE 0x4ef16f */
    s3_instruction(c, 0x004ef15au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef15a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef15cu, 5u, 0xbf0da868ull, 0x0ull);
    {   /* 004ef15c PUSH 0xbf0da8 */
        uint32_t v_ = 0xbf0da8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef161u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef161 MOV ECX,EBX */
    s3_instruction(c, 0x004ef163u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef163 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef166u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef166u);
    s3_instruction(c, 0x004ef166u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef166 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef168u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef16f; }  /* 004ef168 JE 0x4ef16f */
    s3_instruction(c, 0x004ef16au, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef16a LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef16du, 2u, 0x2ebull, 0x0ull);
    goto L_004ef171;  /* 004ef16d JMP 0x4ef171 */
L_004ef16f: ;
    s3_instruction(c, 0x004ef16fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef16f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef171: ;
    s3_instruction(c, 0x004ef171u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004ef171 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ef174u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef174 MOV ECX,EAX */
    s3_instruction(c, 0x004ef176u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004ef176 NEG ECX */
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
    s3_instruction(c, 0x004ef178u, 2u, 0xc91bull, 0x0ull);
    {   /* 004ef178 SBB ECX,ECX */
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
    s3_instruction(c, 0x004ef17au, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 004ef17a LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004ef17du, 2u, 0xca23ull, 0x0ull);
    {   /* 004ef17d AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef17fu, 2u, 0xf13bull, 0x0ull);
    {   /* 004ef17f CMP ESI,ECX */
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
    s3_instruction(c, 0x004ef181u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef19a; }  /* 004ef181 JE 0x4ef19a */
    s3_instruction(c, 0x004ef183u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef183 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef185u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef19a; }  /* 004ef185 JE 0x4ef19a */
    s3_instruction(c, 0x004ef187u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef187 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef18au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ef18a MOV ECX,EDI */
    s3_instruction(c, 0x004ef18cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef18c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef18fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ef18f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef190u, 5u, 0x4d5fe8ull, 0x0ull);
    {   /* 004ef190 CALL 0x4f3ef4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef195u);
        CALL_FN(004f3ef4);
    }
    s3_verify_return(c, 0x004ef195u);
    s3_instruction(c, 0x004ef195u, 5u, 0xb7ae9ull, 0x0ull);
    goto L_004efd14;  /* 004ef195 JMP 0x4efd14 */
L_004ef19a: ;
    s3_instruction(c, 0x004ef19au, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef19a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef19cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef1b3; }  /* 004ef19c JE 0x4ef1b3 */
    s3_instruction(c, 0x004ef19eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef19e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef1a0u, 5u, 0xbec37068ull, 0x0ull);
    {   /* 004ef1a0 PUSH 0xbec370 */
        uint32_t v_ = 0xbec370u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef1a5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef1a5 MOV ECX,EBX */
    s3_instruction(c, 0x004ef1a7u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef1a7 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef1aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef1aau);
    s3_instruction(c, 0x004ef1aau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef1aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef1acu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef1b3; }  /* 004ef1ac JE 0x4ef1b3 */
    s3_instruction(c, 0x004ef1aeu, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef1ae LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef1b1u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef1b5;  /* 004ef1b1 JMP 0x4ef1b5 */
L_004ef1b3: ;
    s3_instruction(c, 0x004ef1b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef1b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef1b5: ;
    s3_instruction(c, 0x004ef1b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef1b5 MOV ECX,EAX */
    s3_instruction(c, 0x004ef1b7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004ef1b7 NEG ECX */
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
    s3_instruction(c, 0x004ef1b9u, 2u, 0xc91bull, 0x0ull);
    {   /* 004ef1b9 SBB ECX,ECX */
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
    s3_instruction(c, 0x004ef1bbu, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 004ef1bb LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004ef1beu, 2u, 0xca23ull, 0x0ull);
    {   /* 004ef1be AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef1c0u, 2u, 0xf13bull, 0x0ull);
    {   /* 004ef1c0 CMP ESI,ECX */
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
    s3_instruction(c, 0x004ef1c2u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef1db; }  /* 004ef1c2 JE 0x4ef1db */
    s3_instruction(c, 0x004ef1c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef1c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef1c6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef1db; }  /* 004ef1c6 JE 0x4ef1db */
    s3_instruction(c, 0x004ef1c8u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef1c8 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef1cbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ef1cb MOV ECX,EDI */
    s3_instruction(c, 0x004ef1cdu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef1cd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef1d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef1d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef1d1u, 5u, 0x4ea6e8ull, 0x0ull);
    {   /* 004ef1d1 CALL 0x4f407c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef1d6u);
        CALL_FN(004f407c);
    }
    s3_verify_return(c, 0x004ef1d6u);
    s3_instruction(c, 0x004ef1d6u, 5u, 0xb39e9ull, 0x0ull);
    goto L_004efd14;  /* 004ef1d6 JMP 0x4efd14 */
L_004ef1db: ;
    s3_instruction(c, 0x004ef1dbu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef1db TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef1ddu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef1f4; }  /* 004ef1dd JE 0x4ef1f4 */
    s3_instruction(c, 0x004ef1dfu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef1df MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef1e1u, 5u, 0xbedca068ull, 0x0ull);
    {   /* 004ef1e1 PUSH 0xbedca0 */
        uint32_t v_ = 0xbedca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef1e6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef1e6 MOV ECX,EBX */
    s3_instruction(c, 0x004ef1e8u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef1e8 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef1ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef1ebu);
    s3_instruction(c, 0x004ef1ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef1eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef1edu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef1f4; }  /* 004ef1ed JE 0x4ef1f4 */
    s3_instruction(c, 0x004ef1efu, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef1ef LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef1f2u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef1f6;  /* 004ef1f2 JMP 0x4ef1f6 */
L_004ef1f4: ;
    s3_instruction(c, 0x004ef1f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef1f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef1f6: ;
    s3_instruction(c, 0x004ef1f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef1f6 MOV ECX,EAX */
    s3_instruction(c, 0x004ef1f8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004ef1f8 NEG ECX */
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
    s3_instruction(c, 0x004ef1fau, 2u, 0xc91bull, 0x0ull);
    {   /* 004ef1fa SBB ECX,ECX */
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
    s3_instruction(c, 0x004ef1fcu, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 004ef1fc LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004ef1ffu, 2u, 0xca23ull, 0x0ull);
    {   /* 004ef1ff AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef201u, 2u, 0xf13bull, 0x0ull);
    {   /* 004ef201 CMP ESI,ECX */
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
    s3_instruction(c, 0x004ef203u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef21c; }  /* 004ef203 JE 0x4ef21c */
    s3_instruction(c, 0x004ef205u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef205 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef207u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef21c; }  /* 004ef207 JE 0x4ef21c */
    s3_instruction(c, 0x004ef209u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef209 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef20cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ef20c MOV ECX,EDI */
    s3_instruction(c, 0x004ef20eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef20e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef211u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef212u, 5u, 0x4fa2e8ull, 0x0ull);
    {   /* 004ef212 CALL 0x4f41b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef217u);
        CALL_FN(004f41b9);
    }
    s3_verify_return(c, 0x004ef217u);
    s3_instruction(c, 0x004ef217u, 5u, 0xaf8e9ull, 0x0ull);
    goto L_004efd14;  /* 004ef217 JMP 0x4efd14 */
L_004ef21c: ;
    s3_instruction(c, 0x004ef21cu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef21c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef21eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef235; }  /* 004ef21e JE 0x4ef235 */
    s3_instruction(c, 0x004ef220u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef220 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef222u, 5u, 0xbedc9468ull, 0x0ull);
    {   /* 004ef222 PUSH 0xbedc94 */
        uint32_t v_ = 0xbedc94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef227u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef227 MOV ECX,EBX */
    s3_instruction(c, 0x004ef229u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef229 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef22cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef22cu);
    s3_instruction(c, 0x004ef22cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef22c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef22eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef235; }  /* 004ef22e JE 0x4ef235 */
    s3_instruction(c, 0x004ef230u, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef230 LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef233u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef237;  /* 004ef233 JMP 0x4ef237 */
L_004ef235: ;
    s3_instruction(c, 0x004ef235u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef235 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef237: ;
    s3_instruction(c, 0x004ef237u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef237 MOV ECX,EAX */
    s3_instruction(c, 0x004ef239u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004ef239 NEG ECX */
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
    s3_instruction(c, 0x004ef23bu, 2u, 0xc91bull, 0x0ull);
    {   /* 004ef23b SBB ECX,ECX */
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
    s3_instruction(c, 0x004ef23du, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 004ef23d LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004ef240u, 2u, 0xca23ull, 0x0ull);
    {   /* 004ef240 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef242u, 2u, 0xf13bull, 0x0ull);
    {   /* 004ef242 CMP ESI,ECX */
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
    s3_instruction(c, 0x004ef244u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef257; }  /* 004ef244 JE 0x4ef257 */
    s3_instruction(c, 0x004ef246u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef246 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef248u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef257; }  /* 004ef248 JE 0x4ef257 */
    s3_instruction(c, 0x004ef24au, 1u, 0x50ull, 0x0ull);
    {   /* 004ef24a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef24bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ef24b MOV ECX,EDI */
    s3_instruction(c, 0x004ef24du, 5u, 0x55ece8ull, 0x0ull);
    {   /* 004ef24d CALL 0x4f483e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef252u);
        CALL_FN(004f483e);
    }
    s3_verify_return(c, 0x004ef252u);
    s3_instruction(c, 0x004ef252u, 5u, 0xabde9ull, 0x0ull);
    goto L_004efd14;  /* 004ef252 JMP 0x4efd14 */
L_004ef257: ;
    s3_instruction(c, 0x004ef257u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef257 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef259u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef270; }  /* 004ef259 JE 0x4ef270 */
    s3_instruction(c, 0x004ef25bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef25b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef25du, 5u, 0xbed9e068ull, 0x0ull);
    {   /* 004ef25d PUSH 0xbed9e0 */
        uint32_t v_ = 0xbed9e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef262u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef262 MOV ECX,EBX */
    s3_instruction(c, 0x004ef264u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef264 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef267u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef267u);
    s3_instruction(c, 0x004ef267u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef267 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef269u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef270; }  /* 004ef269 JE 0x4ef270 */
    s3_instruction(c, 0x004ef26bu, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef26b LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef26eu, 2u, 0x2ebull, 0x0ull);
    goto L_004ef272;  /* 004ef26e JMP 0x4ef272 */
L_004ef270: ;
    s3_instruction(c, 0x004ef270u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef270 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef272: ;
    s3_instruction(c, 0x004ef272u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef272 MOV ECX,EAX */
    s3_instruction(c, 0x004ef274u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004ef274 NEG ECX */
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
    s3_instruction(c, 0x004ef276u, 2u, 0xc91bull, 0x0ull);
    {   /* 004ef276 SBB ECX,ECX */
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
    s3_instruction(c, 0x004ef278u, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 004ef278 LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004ef27bu, 2u, 0xca23ull, 0x0ull);
    {   /* 004ef27b AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef27du, 2u, 0xf13bull, 0x0ull);
    {   /* 004ef27d CMP ESI,ECX */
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
    s3_instruction(c, 0x004ef27fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef292; }  /* 004ef27f JE 0x4ef292 */
    s3_instruction(c, 0x004ef281u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef281 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef283u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef292; }  /* 004ef283 JE 0x4ef292 */
    s3_instruction(c, 0x004ef285u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef286u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ef286 MOV ECX,EDI */
    s3_instruction(c, 0x004ef288u, 5u, 0x5726e8ull, 0x0ull);
    {   /* 004ef288 CALL 0x4f49b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef28du);
        CALL_FN(004f49b3);
    }
    s3_verify_return(c, 0x004ef28du);
    s3_instruction(c, 0x004ef28du, 5u, 0xa82e9ull, 0x0ull);
    goto L_004efd14;  /* 004ef28d JMP 0x4efd14 */
L_004ef292: ;
    s3_instruction(c, 0x004ef292u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef292 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef294u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef2ab; }  /* 004ef294 JE 0x4ef2ab */
    s3_instruction(c, 0x004ef296u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef296 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef298u, 5u, 0xbf0ed468ull, 0x0ull);
    {   /* 004ef298 PUSH 0xbf0ed4 */
        uint32_t v_ = 0xbf0ed4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef29du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef29d MOV ECX,EBX */
    s3_instruction(c, 0x004ef29fu, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef29f CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef2a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef2a2u);
    s3_instruction(c, 0x004ef2a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef2a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef2a4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef2ab; }  /* 004ef2a4 JE 0x4ef2ab */
    s3_instruction(c, 0x004ef2a6u, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef2a6 LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef2a9u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef2ad;  /* 004ef2a9 JMP 0x4ef2ad */
L_004ef2ab: ;
    s3_instruction(c, 0x004ef2abu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef2ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef2ad: ;
    s3_instruction(c, 0x004ef2adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef2ad MOV ECX,EAX */
    s3_instruction(c, 0x004ef2afu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004ef2af NEG ECX */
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
    s3_instruction(c, 0x004ef2b1u, 2u, 0xc91bull, 0x0ull);
    {   /* 004ef2b1 SBB ECX,ECX */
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
    s3_instruction(c, 0x004ef2b3u, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 004ef2b3 LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004ef2b6u, 2u, 0xca23ull, 0x0ull);
    {   /* 004ef2b6 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef2b8u, 2u, 0xf13bull, 0x0ull);
    {   /* 004ef2b8 CMP ESI,ECX */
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
    s3_instruction(c, 0x004ef2bau, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef2d3; }  /* 004ef2ba JE 0x4ef2d3 */
    s3_instruction(c, 0x004ef2bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef2bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef2beu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef2d3; }  /* 004ef2be JE 0x4ef2d3 */
    s3_instruction(c, 0x004ef2c0u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef2c0 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef2c3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ef2c3 MOV ECX,EDI */
    s3_instruction(c, 0x004ef2c5u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef2c5 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef2c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef2c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef2c9u, 5u, 0x4aefe8ull, 0x0ull);
    {   /* 004ef2c9 CALL 0x4f3dbd */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef2ceu);
        CALL_FN(004f3dbd);
    }
    s3_verify_return(c, 0x004ef2ceu);
    s3_instruction(c, 0x004ef2ceu, 5u, 0xa41e9ull, 0x0ull);
    goto L_004efd14;  /* 004ef2ce JMP 0x4efd14 */
L_004ef2d3: ;
    s3_instruction(c, 0x004ef2d3u, 4u, 0x1187f83ull, 0x0ull);
    {   /* 004ef2d3 CMP dword ptr [EDI + 0x18],0x1 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x004ef2d7u, 6u, 0x3d8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004ef6b5; }  /* 004ef2d7 JNE 0x4ef6b5 */
    s3_instruction(c, 0x004ef2ddu, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef2dd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef2dfu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef2f9; }  /* 004ef2df JE 0x4ef2f9 */
    s3_instruction(c, 0x004ef2e1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef2e1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef2e3u, 5u, 0xbf0e4868ull, 0x0ull);
    {   /* 004ef2e3 PUSH 0xbf0e48 */
        uint32_t v_ = 0xbf0e48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef2e8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef2e8 MOV ECX,ESI */
    s3_instruction(c, 0x004ef2eau, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef2ea CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef2edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef2edu);
    s3_instruction(c, 0x004ef2edu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef2ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef2efu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef2f9; }  /* 004ef2ef JE 0x4ef2f9 */
    s3_instruction(c, 0x004ef2f1u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef2f1 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef2f4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004ef2f4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004ef2f7u, 2u, 0x4ebull, 0x0ull);
    goto L_004ef2fd;  /* 004ef2f7 JMP 0x4ef2fd */
L_004ef2f9: ;
    s3_instruction(c, 0x004ef2f9u, 4u, 0x86583ull, 0x0ull);
    {   /* 004ef2f9 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef2fd: ;
    s3_instruction(c, 0x004ef2fdu, 4u, 0x87d83ull, 0x0ull);
    {   /* 004ef2fd CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004ef301u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef35e; }  /* 004ef301 JE 0x4ef35e */
    s3_instruction(c, 0x004ef303u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef303 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef305u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef31c; }  /* 004ef305 JE 0x4ef31c */
    s3_instruction(c, 0x004ef307u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef307 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef309u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef309 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef30eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef30e MOV ECX,EBX */
    s3_instruction(c, 0x004ef310u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef310 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef313u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef313u);
    s3_instruction(c, 0x004ef313u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef313 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef315u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef31c; }  /* 004ef315 JE 0x4ef31c */
    s3_instruction(c, 0x004ef317u, 3u, 0xfc7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xfffffffcu);  /* 004ef317 LEA EDI,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef31au, 2u, 0x2ebull, 0x0ull);
    goto L_004ef31e;  /* 004ef31a JMP 0x4ef31e */
L_004ef31c: ;
    s3_instruction(c, 0x004ef31cu, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef31c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef31e: ;
    s3_instruction(c, 0x004ef31eu, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef31e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef320u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef35e; }  /* 004ef320 JE 0x4ef35e */
    s3_instruction(c, 0x004ef322u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef322 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef325u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef325 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef32au, 1u, 0x50ull, 0x0ull);
    {   /* 004ef32a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef32bu, 5u, 0x2af4d5e8ull, 0x0ull);
    {   /* 004ef32b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef330u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef330u);
    s3_instruction(c, 0x004ef330u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef330 MOV ECX,EAX */
    s3_instruction(c, 0x004ef332u, 5u, 0xfff16f3fe8ull, 0x0ull);
    {   /* 004ef332 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef337u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef337u);
    s3_instruction(c, 0x004ef337u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef337 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef339u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ef339 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef33du, 5u, 0x49a246e8ull, 0x0ull);
    {   /* 004ef33d CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef342u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef342u);
    s3_instruction(c, 0x004ef342u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef342 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef346u, 1u, 0x59ull, 0x0ull);
    {   /* 004ef346 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef347u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef347 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef34au, 5u, 0xfff1330fe8ull, 0x0ull);
    {   /* 004ef34a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef34fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef34fu);
    s3_instruction(c, 0x004ef34fu, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef34f PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef352u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef352 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef355u, 1u, 0x57ull, 0x0ull);
    {   /* 004ef355 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef356u, 3u, 0x875ffull, 0x0ull);
    {   /* 004ef356 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef359u, 5u, 0x289e9ull, 0x0ull);
    goto L_004ef5e7;  /* 004ef359 JMP 0x4ef5e7 */
L_004ef35e: ;
    s3_instruction(c, 0x004ef35eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef35e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef360u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef37a; }  /* 004ef360 JE 0x4ef37a */
    s3_instruction(c, 0x004ef362u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef362 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef364u, 5u, 0xbf0e4868ull, 0x0ull);
    {   /* 004ef364 PUSH 0xbf0e48 */
        uint32_t v_ = 0xbf0e48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef369u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef369 MOV ECX,EBX */
    s3_instruction(c, 0x004ef36bu, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef36b CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef36eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef36eu);
    s3_instruction(c, 0x004ef36eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef36e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef370u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef37a; }  /* 004ef370 JE 0x4ef37a */
    s3_instruction(c, 0x004ef372u, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef372 LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef375u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004ef375 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004ef378u, 2u, 0x4ebull, 0x0ull);
    goto L_004ef37e;  /* 004ef378 JMP 0x4ef37e */
L_004ef37a: ;
    s3_instruction(c, 0x004ef37au, 4u, 0x86583ull, 0x0ull);
    {   /* 004ef37a AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef37e: ;
    s3_instruction(c, 0x004ef37eu, 4u, 0x87d83ull, 0x0ull);
    {   /* 004ef37e CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004ef382u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef3ea; }  /* 004ef382 JE 0x4ef3ea */
    s3_instruction(c, 0x004ef384u, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef384 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef386u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef39d; }  /* 004ef386 JE 0x4ef39d */
    s3_instruction(c, 0x004ef388u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef388 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef38au, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef38a PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef38fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef38f MOV ECX,ESI */
    s3_instruction(c, 0x004ef391u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef391 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef394u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef394u);
    s3_instruction(c, 0x004ef394u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef394 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef396u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef39d; }  /* 004ef396 JE 0x4ef39d */
    s3_instruction(c, 0x004ef398u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004ef398 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef39bu, 2u, 0x2ebull, 0x0ull);
    goto L_004ef39f;  /* 004ef39b JMP 0x4ef39f */
L_004ef39d: ;
    s3_instruction(c, 0x004ef39du, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef39d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef39f: ;
    s3_instruction(c, 0x004ef39fu, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef39f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef3a1u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef3ea; }  /* 004ef3a1 JE 0x4ef3ea */
    s3_instruction(c, 0x004ef3a3u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef3a3 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef3a6u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef3a6 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef3abu, 1u, 0x50ull, 0x0ull);
    {   /* 004ef3ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef3acu, 5u, 0x2af454e8ull, 0x0ull);
    {   /* 004ef3ac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef3b1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef3b1u);
    s3_instruction(c, 0x004ef3b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef3b1 MOV ECX,EAX */
    s3_instruction(c, 0x004ef3b3u, 5u, 0xfff16ebee8ull, 0x0ull);
    {   /* 004ef3b3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef3b8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef3b8u);
    s3_instruction(c, 0x004ef3b8u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef3b8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef3bau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004ef3ba MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004ef3c1u, 5u, 0x49a1c2e8ull, 0x0ull);
    {   /* 004ef3c1 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef3c6u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef3c6u);
    s3_instruction(c, 0x004ef3c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef3c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef3cau, 1u, 0x59ull, 0x0ull);
    {   /* 004ef3ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef3cbu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef3cb LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef3ceu, 5u, 0xfff1328be8ull, 0x0ull);
    {   /* 004ef3ce CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef3d3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef3d3u);
    s3_instruction(c, 0x004ef3d3u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef3d3 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef3d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef3d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef3d9u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef3d9 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef3dcu, 1u, 0x57ull, 0x0ull);
    {   /* 004ef3dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef3ddu, 3u, 0x875ffull, 0x0ull);
    {   /* 004ef3dd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef3e0u, 5u, 0x25e8e8ull, 0x0ull);
    {   /* 004ef3e0 CALL 0x4f19cd */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef3e5u);
        CALL_FN(004f19cd);
    }
    s3_verify_return(c, 0x004ef3e5u);
    s3_instruction(c, 0x004ef3e5u, 5u, 0x92ae9ull, 0x0ull);
    goto L_004efd14;  /* 004ef3e5 JMP 0x4efd14 */
L_004ef3ea: ;
    s3_instruction(c, 0x004ef3eau, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef3ea XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef3ecu, 2u, 0xf73bull, 0x0ull);
    {   /* 004ef3ec CMP ESI,EDI */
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
    s3_instruction(c, 0x004ef3eeu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef405; }  /* 004ef3ee JE 0x4ef405 */
    s3_instruction(c, 0x004ef3f0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef3f0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef3f2u, 5u, 0xbf0e4868ull, 0x0ull);
    {   /* 004ef3f2 PUSH 0xbf0e48 */
        uint32_t v_ = 0xbf0e48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef3f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef3f7 MOV ECX,ESI */
    s3_instruction(c, 0x004ef3f9u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef3f9 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef3fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef3fcu);
    s3_instruction(c, 0x004ef3fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef3fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef3feu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef405; }  /* 004ef3fe JE 0x4ef405 */
    s3_instruction(c, 0x004ef400u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef400 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef403u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef407;  /* 004ef403 JMP 0x4ef407 */
L_004ef405: ;
    s3_instruction(c, 0x004ef405u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef405 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef407: ;
    s3_instruction(c, 0x004ef407u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ef407 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ef409u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004ef409 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004ef40fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef427; }  /* 004ef40f JE 0x4ef427 */
    s3_instruction(c, 0x004ef411u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004ef411 MOV EDX,ECX */
    s3_instruction(c, 0x004ef413u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004ef413 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004ef416u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004ef416 NEG EDX */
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
    s3_instruction(c, 0x004ef418u, 2u, 0xd21bull, 0x0ull);
    {   /* 004ef418 SBB EDX,EDX */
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
    s3_instruction(c, 0x004ef41au, 2u, 0xd123ull, 0x0ull);
    {   /* 004ef41a AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef41cu, 2u, 0xda3bull, 0x0ull);
    {   /* 004ef41c CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef41eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ef427; }  /* 004ef41e JNE 0x4ef427 */
    s3_instruction(c, 0x004ef420u, 1u, 0x57ull, 0x0ull);
    {   /* 004ef420 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004ef421: ;
    s3_instruction(c, 0x004ef421u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef422u, 5u, 0x7ade9ull, 0x0ull);
    goto L_004efbd4;  /* 004ef422 JMP 0x4efbd4 */
L_004ef427: ;
    s3_instruction(c, 0x004ef427u, 2u, 0xf73bull, 0x0ull);
    {   /* 004ef427 CMP ESI,EDI */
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
    s3_instruction(c, 0x004ef429u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef443; }  /* 004ef429 JE 0x4ef443 */
    s3_instruction(c, 0x004ef42bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef42b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef42du, 5u, 0xbf0e4c68ull, 0x0ull);
    {   /* 004ef42d PUSH 0xbf0e4c */
        uint32_t v_ = 0xbf0e4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef432u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef432 MOV ECX,ESI */
    s3_instruction(c, 0x004ef434u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef434 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef437u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef437u);
    s3_instruction(c, 0x004ef437u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef437 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef439u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef443; }  /* 004ef439 JE 0x4ef443 */
    s3_instruction(c, 0x004ef43bu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef43b LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef43eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004ef43e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004ef441u, 2u, 0x3ebull, 0x0ull);
    goto L_004ef446;  /* 004ef441 JMP 0x4ef446 */
L_004ef443: ;
    s3_instruction(c, 0x004ef443u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 004ef443 MOV dword ptr [EBP + 0x8],EDI */
L_004ef446: ;
    s3_instruction(c, 0x004ef446u, 3u, 0x87d39ull, 0x0ull);
    {   /* 004ef446 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004ef449u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef4a9; }  /* 004ef449 JE 0x4ef4a9 */
    s3_instruction(c, 0x004ef44bu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef44b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef44du, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef464; }  /* 004ef44d JE 0x4ef464 */
    s3_instruction(c, 0x004ef44fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef44f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef451u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef451 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef456u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef456 MOV ECX,EBX */
    s3_instruction(c, 0x004ef458u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef458 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef45bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef45bu);
    s3_instruction(c, 0x004ef45bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef45b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef45du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef464; }  /* 004ef45d JE 0x4ef464 */
    s3_instruction(c, 0x004ef45fu, 3u, 0xfc7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xfffffffcu);  /* 004ef45f LEA EDI,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef462u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef466;  /* 004ef462 JMP 0x4ef466 */
L_004ef464: ;
    s3_instruction(c, 0x004ef464u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef464 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef466: ;
    s3_instruction(c, 0x004ef466u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef466 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef468u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef4a9; }  /* 004ef468 JE 0x4ef4a9 */
    s3_instruction(c, 0x004ef46au, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef46a LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef46du, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef46d PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef472u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef473u, 5u, 0x2af38de8ull, 0x0ull);
    {   /* 004ef473 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef478u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef478u);
    s3_instruction(c, 0x004ef478u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef478 MOV ECX,EAX */
    s3_instruction(c, 0x004ef47au, 5u, 0xfff16df7e8ull, 0x0ull);
    {   /* 004ef47a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef47fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef47fu);
    s3_instruction(c, 0x004ef47fu, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef47f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef481u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004ef481 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ef488u, 5u, 0x49a0fbe8ull, 0x0ull);
    {   /* 004ef488 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef48du);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef48du);
    s3_instruction(c, 0x004ef48du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef48d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef491u, 1u, 0x59ull, 0x0ull);
    {   /* 004ef491 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef492u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef492 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef495u, 5u, 0xfff131c4e8ull, 0x0ull);
    {   /* 004ef495 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef49au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef49au);
    s3_instruction(c, 0x004ef49au, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef49a PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef49du, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef49d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef4a0u, 1u, 0x57ull, 0x0ull);
    {   /* 004ef4a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef4a1u, 3u, 0x875ffull, 0x0ull);
    {   /* 004ef4a1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef4a4u, 5u, 0x13ee9ull, 0x0ull);
    goto L_004ef5e7;  /* 004ef4a4 JMP 0x4ef5e7 */
L_004ef4a9: ;
    s3_instruction(c, 0x004ef4a9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef4a9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef4abu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef4c5; }  /* 004ef4ab JE 0x4ef4c5 */
    s3_instruction(c, 0x004ef4adu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef4ad MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef4afu, 5u, 0xbf0e4c68ull, 0x0ull);
    {   /* 004ef4af PUSH 0xbf0e4c */
        uint32_t v_ = 0xbf0e4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef4b4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef4b4 MOV ECX,EBX */
    s3_instruction(c, 0x004ef4b6u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef4b6 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef4b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef4b9u);
    s3_instruction(c, 0x004ef4b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef4b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef4bbu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef4c5; }  /* 004ef4bb JE 0x4ef4c5 */
    s3_instruction(c, 0x004ef4bdu, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef4bd LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef4c0u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004ef4c0 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004ef4c3u, 2u, 0x4ebull, 0x0ull);
    goto L_004ef4c9;  /* 004ef4c3 JMP 0x4ef4c9 */
L_004ef4c5: ;
    s3_instruction(c, 0x004ef4c5u, 4u, 0x86583ull, 0x0ull);
    {   /* 004ef4c5 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef4c9: ;
    s3_instruction(c, 0x004ef4c9u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004ef4c9 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004ef4cdu, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef535; }  /* 004ef4cd JE 0x4ef535 */
    s3_instruction(c, 0x004ef4cfu, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef4cf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef4d1u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef4e8; }  /* 004ef4d1 JE 0x4ef4e8 */
    s3_instruction(c, 0x004ef4d3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef4d3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef4d5u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef4d5 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef4dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef4da MOV ECX,ESI */
    s3_instruction(c, 0x004ef4dcu, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef4dc CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef4dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef4dfu);
    s3_instruction(c, 0x004ef4dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef4df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef4e1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef4e8; }  /* 004ef4e1 JE 0x4ef4e8 */
    s3_instruction(c, 0x004ef4e3u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004ef4e3 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef4e6u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef4ea;  /* 004ef4e6 JMP 0x4ef4ea */
L_004ef4e8: ;
    s3_instruction(c, 0x004ef4e8u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef4e8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef4ea: ;
    s3_instruction(c, 0x004ef4eau, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef4ea TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef4ecu, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef535; }  /* 004ef4ec JE 0x4ef535 */
    s3_instruction(c, 0x004ef4eeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef4ee LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef4f1u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef4f1 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef4f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef4f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef4f7u, 5u, 0x2af309e8ull, 0x0ull);
    {   /* 004ef4f7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef4fcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef4fcu);
    s3_instruction(c, 0x004ef4fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef4fc MOV ECX,EAX */
    s3_instruction(c, 0x004ef4feu, 5u, 0xfff16d73e8ull, 0x0ull);
    {   /* 004ef4fe CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef503u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef503u);
    s3_instruction(c, 0x004ef503u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef503 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef505u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004ef505 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004ef50cu, 5u, 0x49a077e8ull, 0x0ull);
    {   /* 004ef50c CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef511u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef511u);
    s3_instruction(c, 0x004ef511u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef511 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef515u, 1u, 0x59ull, 0x0ull);
    {   /* 004ef515 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef516u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef516 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef519u, 5u, 0xfff13140e8ull, 0x0ull);
    {   /* 004ef519 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef51eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef51eu);
    s3_instruction(c, 0x004ef51eu, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef51e PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef521u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef521 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef524u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef524 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef527u, 1u, 0x57ull, 0x0ull);
    {   /* 004ef527 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef528u, 3u, 0x875ffull, 0x0ull);
    {   /* 004ef528 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef52bu, 5u, 0x2637e8ull, 0x0ull);
    {   /* 004ef52b CALL 0x4f1b67 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef530u);
        CALL_FN(004f1b67);
    }
    s3_verify_return(c, 0x004ef530u);
    s3_instruction(c, 0x004ef530u, 5u, 0x7dfe9ull, 0x0ull);
    goto L_004efd14;  /* 004ef530 JMP 0x4efd14 */
L_004ef535: ;
    s3_instruction(c, 0x004ef535u, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef535 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef537u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef54e; }  /* 004ef537 JE 0x4ef54e */
    s3_instruction(c, 0x004ef539u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef539 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef53bu, 5u, 0xbf0e4c68ull, 0x0ull);
    {   /* 004ef53b PUSH 0xbf0e4c */
        uint32_t v_ = 0xbf0e4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef540u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef540 MOV ECX,ESI */
    s3_instruction(c, 0x004ef542u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef542 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef545u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef545u);
    s3_instruction(c, 0x004ef545u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef545 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef547u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef54e; }  /* 004ef547 JE 0x4ef54e */
    s3_instruction(c, 0x004ef549u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef549 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef54cu, 2u, 0x2ebull, 0x0ull);
    goto L_004ef550;  /* 004ef54c JMP 0x4ef550 */
L_004ef54e: ;
    s3_instruction(c, 0x004ef54eu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef54e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef550: ;
    s3_instruction(c, 0x004ef550u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef550 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef552u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef570; }  /* 004ef552 JE 0x4ef570 */
    s3_instruction(c, 0x004ef554u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004ef554 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004ef55au, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004ef55a MOV EDX,ECX */
    s3_instruction(c, 0x004ef55cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 004ef55c ADD ECX,0x4 */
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
    s3_instruction(c, 0x004ef55fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004ef55f NEG EDX */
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
    s3_instruction(c, 0x004ef561u, 2u, 0xd21bull, 0x0ull);
    {   /* 004ef561 SBB EDX,EDX */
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
    s3_instruction(c, 0x004ef563u, 2u, 0xd123ull, 0x0ull);
    {   /* 004ef563 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef565u, 2u, 0xda3bull, 0x0ull);
    {   /* 004ef565 CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef567u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ef570; }  /* 004ef567 JNE 0x4ef570 */
    s3_instruction(c, 0x004ef569u, 2u, 0x6aull, 0x0ull);
    {   /* 004ef569 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef56bu, 5u, 0xfffffeb1e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004ef421;  /* 004ef56b JMP 0x4ef421 */
L_004ef570: ;
    s3_instruction(c, 0x004ef570u, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef570 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef572u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef589; }  /* 004ef572 JE 0x4ef589 */
    s3_instruction(c, 0x004ef574u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef574 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef576u, 5u, 0xbf0e5068ull, 0x0ull);
    {   /* 004ef576 PUSH 0xbf0e50 */
        uint32_t v_ = 0xbf0e50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef57bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef57b MOV ECX,ESI */
    s3_instruction(c, 0x004ef57du, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef57d CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef580u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef580u);
    s3_instruction(c, 0x004ef580u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef580 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef582u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef589; }  /* 004ef582 JE 0x4ef589 */
    s3_instruction(c, 0x004ef584u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef584 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef587u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef58b;  /* 004ef587 JMP 0x4ef58b */
L_004ef589: ;
    s3_instruction(c, 0x004ef589u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef589 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef58b: ;
    s3_instruction(c, 0x004ef58bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef58b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef58du, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef5f4; }  /* 004ef58d JE 0x4ef5f4 */
    s3_instruction(c, 0x004ef58fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef58f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef591u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef5a8; }  /* 004ef591 JE 0x4ef5a8 */
    s3_instruction(c, 0x004ef593u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef593 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef595u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef595 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef59au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef59a MOV ECX,EBX */
    s3_instruction(c, 0x004ef59cu, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef59c CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef59fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef59fu);
    s3_instruction(c, 0x004ef59fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef59f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef5a1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef5a8; }  /* 004ef5a1 JE 0x4ef5a8 */
    s3_instruction(c, 0x004ef5a3u, 3u, 0xfc7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xfffffffcu);  /* 004ef5a3 LEA EDI,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef5a6u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef5aa;  /* 004ef5a6 JMP 0x4ef5aa */
L_004ef5a8: ;
    s3_instruction(c, 0x004ef5a8u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef5a8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef5aa: ;
    s3_instruction(c, 0x004ef5aau, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef5aa TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef5acu, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef5f4; }  /* 004ef5ac JE 0x4ef5f4 */
    s3_instruction(c, 0x004ef5aeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef5ae LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef5b1u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef5b1 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef5b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef5b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef5b7u, 5u, 0x2af249e8ull, 0x0ull);
    {   /* 004ef5b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef5bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef5bcu);
    s3_instruction(c, 0x004ef5bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef5bc MOV ECX,EAX */
    s3_instruction(c, 0x004ef5beu, 5u, 0xfff16cb3e8ull, 0x0ull);
    {   /* 004ef5be CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef5c3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef5c3u);
    s3_instruction(c, 0x004ef5c3u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef5c3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef5c5u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004ef5c5 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004ef5ccu, 5u, 0x499fb7e8ull, 0x0ull);
    {   /* 004ef5cc CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef5d1u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef5d1u);
    s3_instruction(c, 0x004ef5d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef5d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef5d5u, 1u, 0x59ull, 0x0ull);
    {   /* 004ef5d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef5d6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef5d6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef5d9u, 5u, 0xfff13080e8ull, 0x0ull);
    {   /* 004ef5d9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef5deu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef5deu);
    s3_instruction(c, 0x004ef5deu, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef5de PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef5e1u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef5e1 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef5e4u, 1u, 0x57ull, 0x0ull);
    {   /* 004ef5e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef5e5u, 2u, 0x6aull, 0x0ull);
    {   /* 004ef5e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004ef5e7: ;
    s3_instruction(c, 0x004ef5e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef5e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef5eau, 5u, 0x1bc5e8ull, 0x0ull);
    {   /* 004ef5ea CALL 0x4f11b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef5efu);
        CALL_FN(004f11b4);
    }
    s3_verify_return(c, 0x004ef5efu);
    s3_instruction(c, 0x004ef5efu, 5u, 0x720e9ull, 0x0ull);
    goto L_004efd14;  /* 004ef5ef JMP 0x4efd14 */
L_004ef5f4: ;
    s3_instruction(c, 0x004ef5f4u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef5f4 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef5f6u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef610; }  /* 004ef5f6 JE 0x4ef610 */
    s3_instruction(c, 0x004ef5f8u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef5f8 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef5fau, 5u, 0xbf0e5068ull, 0x0ull);
    {   /* 004ef5fa PUSH 0xbf0e50 */
        uint32_t v_ = 0xbf0e50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef5ffu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef5ff MOV ECX,EBX */
    s3_instruction(c, 0x004ef601u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef601 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef604u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef604u);
    s3_instruction(c, 0x004ef604u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef604 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef606u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef610; }  /* 004ef606 JE 0x4ef610 */
    s3_instruction(c, 0x004ef608u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004ef608 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef60bu, 3u, 0xfc588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xfffffffcu);  /* 004ef60b LEA EBX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ef60eu, 2u, 0x2ebull, 0x0ull);
    goto L_004ef612;  /* 004ef60e JMP 0x4ef612 */
L_004ef610: ;
    s3_instruction(c, 0x004ef610u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ef610 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef612: ;
    s3_instruction(c, 0x004ef612u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef612 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef614u, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef67a; }  /* 004ef614 JE 0x4ef67a */
    s3_instruction(c, 0x004ef616u, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef616 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef618u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef62f; }  /* 004ef618 JE 0x4ef62f */
    s3_instruction(c, 0x004ef61au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef61a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef61cu, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef61c PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef621u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef621 MOV ECX,ESI */
    s3_instruction(c, 0x004ef623u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef623 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef626u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef626u);
    s3_instruction(c, 0x004ef626u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef626 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef628u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef62f; }  /* 004ef628 JE 0x4ef62f */
    s3_instruction(c, 0x004ef62au, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004ef62a LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef62du, 2u, 0x2ebull, 0x0ull);
    goto L_004ef631;  /* 004ef62d JMP 0x4ef631 */
L_004ef62f: ;
    s3_instruction(c, 0x004ef62fu, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef62f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef631: ;
    s3_instruction(c, 0x004ef631u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef631 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef633u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef67a; }  /* 004ef633 JE 0x4ef67a */
    s3_instruction(c, 0x004ef635u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef635 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef638u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef638 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef63du, 1u, 0x50ull, 0x0ull);
    {   /* 004ef63d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef63eu, 5u, 0x2af1c2e8ull, 0x0ull);
    {   /* 004ef63e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef643u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef643u);
    s3_instruction(c, 0x004ef643u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef643 MOV ECX,EAX */
    s3_instruction(c, 0x004ef645u, 5u, 0xfff16c2ce8ull, 0x0ull);
    {   /* 004ef645 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef64au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef64au);
    s3_instruction(c, 0x004ef64au, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef64a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef64cu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 004ef64c MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004ef653u, 5u, 0x499f30e8ull, 0x0ull);
    {   /* 004ef653 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef658u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef658u);
    s3_instruction(c, 0x004ef658u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef658 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef65cu, 1u, 0x59ull, 0x0ull);
    {   /* 004ef65c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef65du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef65d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef660u, 5u, 0xfff12ff9e8ull, 0x0ull);
    {   /* 004ef660 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef665u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef665u);
    s3_instruction(c, 0x004ef665u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef665 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef668u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef668 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef66bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef66b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef66eu, 1u, 0x57ull, 0x0ull);
    {   /* 004ef66e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef66fu, 1u, 0x53ull, 0x0ull);
    {   /* 004ef66f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef670u, 5u, 0x241ee8ull, 0x0ull);
    {   /* 004ef670 CALL 0x4f1a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef675u);
        CALL_FN(004f1a93);
    }
    s3_verify_return(c, 0x004ef675u);
    s3_instruction(c, 0x004ef675u, 5u, 0x69ae9ull, 0x0ull);
    goto L_004efd14;  /* 004ef675 JMP 0x4efd14 */
L_004ef67a: ;
    s3_instruction(c, 0x004ef67au, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef67a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef67cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef693; }  /* 004ef67c JE 0x4ef693 */
    s3_instruction(c, 0x004ef67eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef67e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef680u, 5u, 0xbf0e5068ull, 0x0ull);
    {   /* 004ef680 PUSH 0xbf0e50 */
        uint32_t v_ = 0xbf0e50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef685u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef685 MOV ECX,ESI */
    s3_instruction(c, 0x004ef687u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef687 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef68au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef68au);
    s3_instruction(c, 0x004ef68au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef68a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef68cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef693; }  /* 004ef68c JE 0x4ef693 */
    s3_instruction(c, 0x004ef68eu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef68e LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef691u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef695;  /* 004ef691 JMP 0x4ef695 */
L_004ef693: ;
    s3_instruction(c, 0x004ef693u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef693 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef695: ;
    s3_instruction(c, 0x004ef695u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef695 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef697u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef6b5; }  /* 004ef697 JE 0x4ef6b5 */
    s3_instruction(c, 0x004ef699u, 5u, 0xbec20ca1ull, 0x0ull);
    c->r[0] = rd32(0xbec20cu);  /* 004ef699 MOV EAX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004ef69eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef69e MOV ECX,EAX */
    s3_instruction(c, 0x004ef6a0u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004ef6a0 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004ef6a3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004ef6a3 NEG ECX */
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
    s3_instruction(c, 0x004ef6a5u, 2u, 0xc91bull, 0x0ull);
    {   /* 004ef6a5 SBB ECX,ECX */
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
    s3_instruction(c, 0x004ef6a7u, 2u, 0xc823ull, 0x0ull);
    {   /* 004ef6a7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef6a9u, 3u, 0xc4d39ull, 0x0ull);
    {   /* 004ef6a9 CMP dword ptr [EBP + 0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004ef6acu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ef6b5; }  /* 004ef6ac JNE 0x4ef6b5 */
    s3_instruction(c, 0x004ef6aeu, 2u, 0x6aull, 0x0ull);
    {   /* 004ef6ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef6b0u, 5u, 0x51de9ull, 0x0ull);
    goto L_004efbd2;  /* 004ef6b0 JMP 0x4efbd2 */
L_004ef6b5: ;
    s3_instruction(c, 0x004ef6b5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef6b5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef6b8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ef6b8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef6bau, 4u, 0x2187883ull, 0x0ull);
    {   /* 004ef6ba CMP dword ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef6beu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 004ef6be MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x004ef6c1u, 2u, 0x6075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ef723; }  /* 004ef6c1 JNE 0x4ef723 */
    s3_instruction(c, 0x004ef6c3u, 2u, 0xf33bull, 0x0ull);
    {   /* 004ef6c3 CMP ESI,EBX */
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
    s3_instruction(c, 0x004ef6c5u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef6dc; }  /* 004ef6c5 JE 0x4ef6dc */
    s3_instruction(c, 0x004ef6c7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef6c7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef6c9u, 5u, 0xbf0e4c68ull, 0x0ull);
    {   /* 004ef6c9 PUSH 0xbf0e4c */
        uint32_t v_ = 0xbf0e4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef6ceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef6ce MOV ECX,ESI */
    s3_instruction(c, 0x004ef6d0u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef6d0 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef6d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef6d3u);
    s3_instruction(c, 0x004ef6d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef6d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef6d5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef6dc; }  /* 004ef6d5 JE 0x4ef6dc */
    s3_instruction(c, 0x004ef6d7u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004ef6d7 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef6dau, 2u, 0x2ebull, 0x0ull);
    goto L_004ef6de;  /* 004ef6da JMP 0x4ef6de */
L_004ef6dc: ;
    s3_instruction(c, 0x004ef6dcu, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef6dc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef6de: ;
    s3_instruction(c, 0x004ef6deu, 2u, 0xfb3bull, 0x0ull);
    {   /* 004ef6de CMP EDI,EBX */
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
    s3_instruction(c, 0x004ef6e0u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef723; }  /* 004ef6e0 JE 0x4ef723 */
    s3_instruction(c, 0x004ef6e2u, 5u, 0xbec20ca1ull, 0x0ull);
    c->r[0] = rd32(0xbec20cu);  /* 004ef6e2 MOV EAX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004ef6e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef6e7 MOV ECX,EAX */
    s3_instruction(c, 0x004ef6e9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004ef6e9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004ef6ecu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004ef6ec NEG ECX */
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
    s3_instruction(c, 0x004ef6eeu, 2u, 0xc91bull, 0x0ull);
    {   /* 004ef6ee SBB ECX,ECX */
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
    s3_instruction(c, 0x004ef6f0u, 2u, 0xc823ull, 0x0ull);
    {   /* 004ef6f0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef6f2u, 3u, 0xc4d39ull, 0x0ull);
    {   /* 004ef6f2 CMP dword ptr [EBP + 0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004ef6f5u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ef723; }  /* 004ef6f5 JNE 0x4ef723 */
    s3_instruction(c, 0x004ef6f7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef6f7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef6fau, 7u, 0xffffff381c7881ull, 0x0ull);
    {   /* 004ef6fa CMP dword ptr [EAX + 0x1c],0xffffff38 */
        uint32_t ad_ = (c->r[0] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffff38u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef701u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ef70d; }  /* 004ef701 JNE 0x4ef70d */
    s3_instruction(c, 0x004ef703u, 1u, 0x53ull, 0x0ull);
    {   /* 004ef703 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef704u, 1u, 0x53ull, 0x0ull);
    {   /* 004ef704 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef705u, 1u, 0x53ull, 0x0ull);
    {   /* 004ef705 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef706u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ef706 MOV ECX,EDI */
    s3_instruction(c, 0x004ef708u, 5u, 0x30f9c9e8ull, 0x0ull);
    {   /* 004ef708 CALL 0x7ff0d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef70du);
        CALL_FN(007ff0d6);
    }
    s3_verify_return(c, 0x004ef70du);
L_004ef70d: ;
    s3_instruction(c, 0x004ef70du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef70d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef710u, 7u, 0xffffff371c7881ull, 0x0ull);
    {   /* 004ef710 CMP dword ptr [EAX + 0x1c],0xffffff37 */
        uint32_t ad_ = (c->r[0] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffff37u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef717u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ef723; }  /* 004ef717 JNE 0x4ef723 */
    s3_instruction(c, 0x004ef719u, 1u, 0x53ull, 0x0ull);
    {   /* 004ef719 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef71au, 1u, 0x53ull, 0x0ull);
    {   /* 004ef71a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef71bu, 1u, 0x53ull, 0x0ull);
    {   /* 004ef71b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef71cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ef71c MOV ECX,EDI */
    s3_instruction(c, 0x004ef71eu, 5u, 0x30fedbe8ull, 0x0ull);
    {   /* 004ef71e CALL 0x7ff5fe */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef723u);
        CALL_FN(007ff5fe);
    }
    s3_verify_return(c, 0x004ef723u);
L_004ef723: ;
    s3_instruction(c, 0x004ef723u, 2u, 0xf33bull, 0x0ull);
    {   /* 004ef723 CMP ESI,EBX */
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
    s3_instruction(c, 0x004ef725u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef73c; }  /* 004ef725 JE 0x4ef73c */
    s3_instruction(c, 0x004ef727u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef727 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef729u, 5u, 0xbedca068ull, 0x0ull);
    {   /* 004ef729 PUSH 0xbedca0 */
        uint32_t v_ = 0xbedca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef72eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef72e MOV ECX,ESI */
    s3_instruction(c, 0x004ef730u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef730 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef733u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef733u);
    s3_instruction(c, 0x004ef733u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef733 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef735u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef73c; }  /* 004ef735 JE 0x4ef73c */
    s3_instruction(c, 0x004ef737u, 3u, 0xfc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffffcu);  /* 004ef737 LEA EBX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef73au, 2u, 0x2ebull, 0x0ull);
    goto L_004ef73e;  /* 004ef73a JMP 0x4ef73e */
L_004ef73c: ;
    s3_instruction(c, 0x004ef73cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ef73c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef73e: ;
    s3_instruction(c, 0x004ef73eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef73e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef740u, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef7aa; }  /* 004ef740 JE 0x4ef7aa */
    s3_instruction(c, 0x004ef742u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004ef742 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef745u, 2u, 0xc985ull, 0x0ull);
    {   /* 004ef745 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef747u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef75f; }  /* 004ef747 JE 0x4ef75f */
    s3_instruction(c, 0x004ef749u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ef749 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ef74bu, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef74b PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef750u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef750 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef753u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef753u);
    s3_instruction(c, 0x004ef753u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef753 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef755u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef75f; }  /* 004ef755 JE 0x4ef75f */
    s3_instruction(c, 0x004ef757u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004ef757 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef75au, 3u, 0xfc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffcu);  /* 004ef75a LEA EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ef75du, 2u, 0x2ebull, 0x0ull);
    goto L_004ef761;  /* 004ef75d JMP 0x4ef761 */
L_004ef75f: ;
    s3_instruction(c, 0x004ef75fu, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef75f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef761: ;
    s3_instruction(c, 0x004ef761u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef761 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef763u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef7aa; }  /* 004ef763 JE 0x4ef7aa */
    s3_instruction(c, 0x004ef765u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef765 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef768u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef768 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef76du, 1u, 0x50ull, 0x0ull);
    {   /* 004ef76d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef76eu, 5u, 0x2af092e8ull, 0x0ull);
    {   /* 004ef76e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef773u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef773u);
    s3_instruction(c, 0x004ef773u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef773 MOV ECX,EAX */
    s3_instruction(c, 0x004ef775u, 5u, 0xfff16afce8ull, 0x0ull);
    {   /* 004ef775 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef77au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef77au);
    s3_instruction(c, 0x004ef77au, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef77a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef77cu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 004ef77c MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004ef783u, 5u, 0x499e00e8ull, 0x0ull);
    {   /* 004ef783 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef788u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef788u);
    s3_instruction(c, 0x004ef788u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef788 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef78cu, 1u, 0x59ull, 0x0ull);
    {   /* 004ef78c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef78du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef78d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef790u, 5u, 0xfff12ec9e8ull, 0x0ull);
    {   /* 004ef790 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef795u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef795u);
    s3_instruction(c, 0x004ef795u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ef795 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef798u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef798 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef79bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ef79b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef79eu, 1u, 0x57ull, 0x0ull);
    {   /* 004ef79e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef79fu, 1u, 0x53ull, 0x0ull);
    {   /* 004ef79f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef7a0u, 5u, 0x53a4e8ull, 0x0ull);
    {   /* 004ef7a0 CALL 0x4f4b49 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef7a5u);
        CALL_FN(004f4b49);
    }
    s3_verify_return(c, 0x004ef7a5u);
    s3_instruction(c, 0x004ef7a5u, 5u, 0x56ae9ull, 0x0ull);
    goto L_004efd14;  /* 004ef7a5 JMP 0x4efd14 */
L_004ef7aa: ;
    s3_instruction(c, 0x004ef7aau, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef7aa TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef7acu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef7c3; }  /* 004ef7ac JE 0x4ef7c3 */
    s3_instruction(c, 0x004ef7aeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef7ae MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef7b0u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef7b0 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef7b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef7b5 MOV ECX,ESI */
    s3_instruction(c, 0x004ef7b7u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef7b7 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef7bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef7bau);
    s3_instruction(c, 0x004ef7bau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef7ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef7bcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef7c3; }  /* 004ef7bc JE 0x4ef7c3 */
    s3_instruction(c, 0x004ef7beu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef7be LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef7c1u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef7c5;  /* 004ef7c1 JMP 0x4ef7c5 */
L_004ef7c3: ;
    s3_instruction(c, 0x004ef7c3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef7c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef7c5: ;
    s3_instruction(c, 0x004ef7c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef7c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef7c7u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef82a; }  /* 004ef7c7 JE 0x4ef82a */
    s3_instruction(c, 0x004ef7c9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004ef7c9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef7ccu, 2u, 0xc985ull, 0x0ull);
    {   /* 004ef7cc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef7ceu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef7e6; }  /* 004ef7ce JE 0x4ef7e6 */
    s3_instruction(c, 0x004ef7d0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ef7d0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ef7d2u, 5u, 0xbf0ef068ull, 0x0ull);
    {   /* 004ef7d2 PUSH 0xbf0ef0 */
        uint32_t v_ = 0xbf0ef0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef7d7u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef7d7 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef7dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef7dau);
    s3_instruction(c, 0x004ef7dau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef7da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef7dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef7e6; }  /* 004ef7dc JE 0x4ef7e6 */
    s3_instruction(c, 0x004ef7deu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004ef7de MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef7e1u, 3u, 0xfc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffcu);  /* 004ef7e1 LEA EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ef7e4u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef7e8;  /* 004ef7e4 JMP 0x4ef7e8 */
L_004ef7e6: ;
    s3_instruction(c, 0x004ef7e6u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef7e6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef7e8: ;
    s3_instruction(c, 0x004ef7e8u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef7e8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef7eau, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef82a; }  /* 004ef7ea JE 0x4ef82a */
    s3_instruction(c, 0x004ef7ecu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef7ec LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef7efu, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef7ef PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef7f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef7f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef7f5u, 5u, 0x2af00be8ull, 0x0ull);
    {   /* 004ef7f5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef7fau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef7fau);
    s3_instruction(c, 0x004ef7fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef7fa MOV ECX,EAX */
    s3_instruction(c, 0x004ef7fcu, 5u, 0xfff16a75e8ull, 0x0ull);
    {   /* 004ef7fc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef801u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef801u);
    s3_instruction(c, 0x004ef801u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef801 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef803u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 004ef803 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004ef80au, 5u, 0x499d79e8ull, 0x0ull);
    {   /* 004ef80a CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef80fu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef80fu);
    s3_instruction(c, 0x004ef80fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef80f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef813u, 1u, 0x59ull, 0x0ull);
    {   /* 004ef813 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef814u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef814 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef817u, 5u, 0xfff12e42e8ull, 0x0ull);
    {   /* 004ef817 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef81cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef81cu);
    s3_instruction(c, 0x004ef81cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef81c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef81fu, 1u, 0x57ull, 0x0ull);
    {   /* 004ef81f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef820u, 5u, 0x4b2ae8ull, 0x0ull);
    {   /* 004ef820 CALL 0x4f434f */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef825u);
        CALL_FN(004f434f);
    }
    s3_verify_return(c, 0x004ef825u);
    s3_instruction(c, 0x004ef825u, 5u, 0x4eae9ull, 0x0ull);
    goto L_004efd14;  /* 004ef825 JMP 0x4efd14 */
L_004ef82a: ;
    s3_instruction(c, 0x004ef82au, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef82a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef82cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef843; }  /* 004ef82c JE 0x4ef843 */
    s3_instruction(c, 0x004ef82eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef82e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef830u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef830 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef835u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef835 MOV ECX,ESI */
    s3_instruction(c, 0x004ef837u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef837 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef83au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef83au);
    s3_instruction(c, 0x004ef83au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef83a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef83cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef843; }  /* 004ef83c JE 0x4ef843 */
    s3_instruction(c, 0x004ef83eu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef83e LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef841u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef845;  /* 004ef841 JMP 0x4ef845 */
L_004ef843: ;
    s3_instruction(c, 0x004ef843u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef843 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef845: ;
    s3_instruction(c, 0x004ef845u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef845 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef847u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef8aa; }  /* 004ef847 JE 0x4ef8aa */
    s3_instruction(c, 0x004ef849u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004ef849 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef84cu, 2u, 0xc985ull, 0x0ull);
    {   /* 004ef84c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef84eu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef866; }  /* 004ef84e JE 0x4ef866 */
    s3_instruction(c, 0x004ef850u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ef850 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ef852u, 5u, 0xbf0eec68ull, 0x0ull);
    {   /* 004ef852 PUSH 0xbf0eec */
        uint32_t v_ = 0xbf0eecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef857u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef857 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef85au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef85au);
    s3_instruction(c, 0x004ef85au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef85a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef85cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef866; }  /* 004ef85c JE 0x4ef866 */
    s3_instruction(c, 0x004ef85eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004ef85e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef861u, 3u, 0xfc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffcu);  /* 004ef861 LEA EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ef864u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef868;  /* 004ef864 JMP 0x4ef868 */
L_004ef866: ;
    s3_instruction(c, 0x004ef866u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef866 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef868: ;
    s3_instruction(c, 0x004ef868u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef868 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef86au, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef8aa; }  /* 004ef86a JE 0x4ef8aa */
    s3_instruction(c, 0x004ef86cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef86c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef86fu, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef86f PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef874u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef875u, 5u, 0x2aef8be8ull, 0x0ull);
    {   /* 004ef875 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef87au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef87au);
    s3_instruction(c, 0x004ef87au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef87a MOV ECX,EAX */
    s3_instruction(c, 0x004ef87cu, 5u, 0xfff169f5e8ull, 0x0ull);
    {   /* 004ef87c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef881u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef881u);
    s3_instruction(c, 0x004ef881u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef881 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef883u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 004ef883 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004ef88au, 5u, 0x499cf9e8ull, 0x0ull);
    {   /* 004ef88a CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef88fu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef88fu);
    s3_instruction(c, 0x004ef88fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef88f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef893u, 1u, 0x59ull, 0x0ull);
    {   /* 004ef893 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef894u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef894 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef897u, 5u, 0xfff12dc2e8ull, 0x0ull);
    {   /* 004ef897 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef89cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef89cu);
    s3_instruction(c, 0x004ef89cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef89c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef89fu, 1u, 0x57ull, 0x0ull);
    {   /* 004ef89f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef8a0u, 5u, 0x4c2ae8ull, 0x0ull);
    {   /* 004ef8a0 CALL 0x4f44cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef8a5u);
        CALL_FN(004f44cf);
    }
    s3_verify_return(c, 0x004ef8a5u);
    s3_instruction(c, 0x004ef8a5u, 5u, 0x46ae9ull, 0x0ull);
    goto L_004efd14;  /* 004ef8a5 JMP 0x4efd14 */
L_004ef8aa: ;
    s3_instruction(c, 0x004ef8aau, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef8aa TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef8acu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef8c3; }  /* 004ef8ac JE 0x4ef8c3 */
    s3_instruction(c, 0x004ef8aeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef8ae MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef8b0u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef8b0 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef8b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef8b5 MOV ECX,ESI */
    s3_instruction(c, 0x004ef8b7u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef8b7 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef8bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef8bau);
    s3_instruction(c, 0x004ef8bau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef8ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef8bcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef8c3; }  /* 004ef8bc JE 0x4ef8c3 */
    s3_instruction(c, 0x004ef8beu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef8be LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef8c1u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef8c5;  /* 004ef8c1 JMP 0x4ef8c5 */
L_004ef8c3: ;
    s3_instruction(c, 0x004ef8c3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef8c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef8c5: ;
    s3_instruction(c, 0x004ef8c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef8c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef8c7u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef92a; }  /* 004ef8c7 JE 0x4ef92a */
    s3_instruction(c, 0x004ef8c9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004ef8c9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef8ccu, 2u, 0xc985ull, 0x0ull);
    {   /* 004ef8cc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef8ceu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef8e6; }  /* 004ef8ce JE 0x4ef8e6 */
    s3_instruction(c, 0x004ef8d0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ef8d0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ef8d2u, 5u, 0xbf0ee868ull, 0x0ull);
    {   /* 004ef8d2 PUSH 0xbf0ee8 */
        uint32_t v_ = 0xbf0ee8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef8d7u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef8d7 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef8dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef8dau);
    s3_instruction(c, 0x004ef8dau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef8da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef8dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef8e6; }  /* 004ef8dc JE 0x4ef8e6 */
    s3_instruction(c, 0x004ef8deu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004ef8de MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef8e1u, 3u, 0xfc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffcu);  /* 004ef8e1 LEA EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ef8e4u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef8e8;  /* 004ef8e4 JMP 0x4ef8e8 */
L_004ef8e6: ;
    s3_instruction(c, 0x004ef8e6u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef8e6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef8e8: ;
    s3_instruction(c, 0x004ef8e8u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef8e8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef8eau, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef92a; }  /* 004ef8ea JE 0x4ef92a */
    s3_instruction(c, 0x004ef8ecu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef8ec LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef8efu, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef8ef PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef8f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef8f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef8f5u, 5u, 0x2aef0be8ull, 0x0ull);
    {   /* 004ef8f5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef8fau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef8fau);
    s3_instruction(c, 0x004ef8fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef8fa MOV ECX,EAX */
    s3_instruction(c, 0x004ef8fcu, 5u, 0xfff16975e8ull, 0x0ull);
    {   /* 004ef8fc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef901u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef901u);
    s3_instruction(c, 0x004ef901u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef901 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef903u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 004ef903 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004ef90au, 5u, 0x499c79e8ull, 0x0ull);
    {   /* 004ef90a CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef90fu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef90fu);
    s3_instruction(c, 0x004ef90fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef90f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef913u, 1u, 0x59ull, 0x0ull);
    {   /* 004ef913 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef914u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef914 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef917u, 5u, 0xfff12d42e8ull, 0x0ull);
    {   /* 004ef917 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef91cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef91cu);
    s3_instruction(c, 0x004ef91cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef91c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef91fu, 1u, 0x57ull, 0x0ull);
    {   /* 004ef91f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef920u, 5u, 0x4d22e8ull, 0x0ull);
    {   /* 004ef920 CALL 0x4f4647 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef925u);
        CALL_FN(004f4647);
    }
    s3_verify_return(c, 0x004ef925u);
    s3_instruction(c, 0x004ef925u, 5u, 0x3eae9ull, 0x0ull);
    goto L_004efd14;  /* 004ef925 JMP 0x4efd14 */
L_004ef92a: ;
    s3_instruction(c, 0x004ef92au, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef92a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef92cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef943; }  /* 004ef92c JE 0x4ef943 */
    s3_instruction(c, 0x004ef92eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef92e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef930u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef930 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef935u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef935 MOV ECX,ESI */
    s3_instruction(c, 0x004ef937u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef937 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef93au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef93au);
    s3_instruction(c, 0x004ef93au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef93a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef93cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef943; }  /* 004ef93c JE 0x4ef943 */
    s3_instruction(c, 0x004ef93eu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef93e LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef941u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef945;  /* 004ef941 JMP 0x4ef945 */
L_004ef943: ;
    s3_instruction(c, 0x004ef943u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef943 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef945: ;
    s3_instruction(c, 0x004ef945u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef945 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef947u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef9aa; }  /* 004ef947 JE 0x4ef9aa */
    s3_instruction(c, 0x004ef949u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004ef949 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef94cu, 2u, 0xc985ull, 0x0ull);
    {   /* 004ef94c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef94eu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef966; }  /* 004ef94e JE 0x4ef966 */
    s3_instruction(c, 0x004ef950u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ef950 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ef952u, 5u, 0xbf0ea068ull, 0x0ull);
    {   /* 004ef952 PUSH 0xbf0ea0 */
        uint32_t v_ = 0xbf0ea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef957u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef957 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef95au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef95au);
    s3_instruction(c, 0x004ef95au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef95a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef95cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef966; }  /* 004ef95c JE 0x4ef966 */
    s3_instruction(c, 0x004ef95eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004ef95e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef961u, 3u, 0xfc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffcu);  /* 004ef961 LEA EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ef964u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef968;  /* 004ef964 JMP 0x4ef968 */
L_004ef966: ;
    s3_instruction(c, 0x004ef966u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ef966 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef968: ;
    s3_instruction(c, 0x004ef968u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ef968 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef96au, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef9aa; }  /* 004ef96a JE 0x4ef9aa */
    s3_instruction(c, 0x004ef96cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef96c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef96fu, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef96f PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef974u, 1u, 0x50ull, 0x0ull);
    {   /* 004ef974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef975u, 5u, 0x2aee8be8ull, 0x0ull);
    {   /* 004ef975 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef97au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ef97au);
    s3_instruction(c, 0x004ef97au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ef97a MOV ECX,EAX */
    s3_instruction(c, 0x004ef97cu, 5u, 0xfff168f5e8ull, 0x0ull);
    {   /* 004ef97c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef981u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ef981u);
    s3_instruction(c, 0x004ef981u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ef981 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef983u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 004ef983 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004ef98au, 5u, 0x499bf9e8ull, 0x0ull);
    {   /* 004ef98a CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef98fu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004ef98fu);
    s3_instruction(c, 0x004ef98fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ef98f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef993u, 1u, 0x59ull, 0x0ull);
    {   /* 004ef993 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ef994u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004ef994 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef997u, 5u, 0xfff12cc2e8ull, 0x0ull);
    {   /* 004ef997 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef99cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ef99cu);
    s3_instruction(c, 0x004ef99cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef99c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef99fu, 1u, 0x57ull, 0x0ull);
    {   /* 004ef99f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef9a0u, 5u, 0x4d2de8ull, 0x0ull);
    {   /* 004ef9a0 CALL 0x4f46d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ef9a5u);
        CALL_FN(004f46d2);
    }
    s3_verify_return(c, 0x004ef9a5u);
    s3_instruction(c, 0x004ef9a5u, 5u, 0x36ae9ull, 0x0ull);
    goto L_004efd14;  /* 004ef9a5 JMP 0x4efd14 */
L_004ef9aa: ;
    s3_instruction(c, 0x004ef9aau, 2u, 0xf685ull, 0x0ull);
    {   /* 004ef9aa TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef9acu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef9c3; }  /* 004ef9ac JE 0x4ef9c3 */
    s3_instruction(c, 0x004ef9aeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ef9ae MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ef9b0u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004ef9b0 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef9b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ef9b5 MOV ECX,ESI */
    s3_instruction(c, 0x004ef9b7u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef9b7 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef9bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef9bau);
    s3_instruction(c, 0x004ef9bau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef9ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef9bcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef9c3; }  /* 004ef9bc JE 0x4ef9c3 */
    s3_instruction(c, 0x004ef9beu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004ef9be LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ef9c1u, 2u, 0x2ebull, 0x0ull);
    goto L_004ef9c5;  /* 004ef9c1 JMP 0x4ef9c5 */
L_004ef9c3: ;
    s3_instruction(c, 0x004ef9c3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ef9c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef9c5: ;
    s3_instruction(c, 0x004ef9c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef9c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef9c7u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004ef9c7 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef9cau, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efa3a; }  /* 004ef9ca JE 0x4efa3a */
    s3_instruction(c, 0x004ef9ccu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ef9cc TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef9ceu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef9e8; }  /* 004ef9ce JE 0x4ef9e8 */
    s3_instruction(c, 0x004ef9d0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ef9d0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ef9d2u, 5u, 0xbf0e1868ull, 0x0ull);
    {   /* 004ef9d2 PUSH 0xbf0e18 */
        uint32_t v_ = 0xbf0e18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ef9d7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ef9d7 MOV ECX,EBX */
    s3_instruction(c, 0x004ef9d9u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004ef9d9 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ef9dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ef9dcu);
    s3_instruction(c, 0x004ef9dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ef9dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ef9deu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ef9e8; }  /* 004ef9de JE 0x4ef9e8 */
    s3_instruction(c, 0x004ef9e0u, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 004ef9e0 LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ef9e3u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004ef9e3 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004ef9e6u, 2u, 0x4ebull, 0x0ull);
    goto L_004ef9ec;  /* 004ef9e6 JMP 0x4ef9ec */
L_004ef9e8: ;
    s3_instruction(c, 0x004ef9e8u, 4u, 0x86583ull, 0x0ull);
    {   /* 004ef9e8 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ef9ec: ;
    s3_instruction(c, 0x004ef9ecu, 4u, 0x87d83ull, 0x0ull);
    {   /* 004ef9ec CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004ef9f0u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efa3a; }  /* 004ef9f0 JE 0x4efa3a */
    s3_instruction(c, 0x004ef9f2u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004ef9f2 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ef9f5u, 4u, 0x1187f83ull, 0x0ull);
    {   /* 004ef9f5 CMP dword ptr [EDI + 0x18],0x1 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x004ef9f9u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efa3a; }  /* 004ef9f9 JNE 0x4efa3a */
    s3_instruction(c, 0x004ef9fbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004ef9fb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ef9feu, 5u, 0x4d268ull, 0x0ull);
    {   /* 004ef9fe PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa03u, 1u, 0x50ull, 0x0ull);
    {   /* 004efa03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa04u, 5u, 0x2aedfce8ull, 0x0ull);
    {   /* 004efa04 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efa09u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004efa09u);
    s3_instruction(c, 0x004efa09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004efa09 MOV ECX,EAX */
    s3_instruction(c, 0x004efa0bu, 5u, 0xfff16866e8ull, 0x0ull);
    {   /* 004efa0b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efa10u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004efa10u);
    s3_instruction(c, 0x004efa10u, 2u, 0x30ffull, 0x0ull);
    {   /* 004efa10 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa12u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 004efa12 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004efa19u, 5u, 0x499b6ae8ull, 0x0ull);
    {   /* 004efa19 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efa1eu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004efa1eu);
    s3_instruction(c, 0x004efa1eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004efa1e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efa22u, 1u, 0x59ull, 0x0ull);
    {   /* 004efa22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efa23u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004efa23 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efa26u, 5u, 0xfff12c33e8ull, 0x0ull);
    {   /* 004efa26 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4efa2bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004efa2bu);
    s3_instruction(c, 0x004efa2bu, 3u, 0x875ffull, 0x0ull);
    {   /* 004efa2b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa2eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004efa2e MOV ECX,EDI */
    s3_instruction(c, 0x004efa30u, 5u, 0x4d75e8ull, 0x0ull);
    {   /* 004efa30 CALL 0x4f47aa */
        c->r[4] -= 4; wr32(c->r[4], 0x4efa35u);
        CALL_FN(004f47aa);
    }
    s3_verify_return(c, 0x004efa35u);
    s3_instruction(c, 0x004efa35u, 5u, 0x2dae9ull, 0x0ull);
    goto L_004efd14;  /* 004efa35 JMP 0x4efd14 */
L_004efa3a: ;
    s3_instruction(c, 0x004efa3au, 2u, 0xf685ull, 0x0ull);
    {   /* 004efa3a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efa3cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efa53; }  /* 004efa3c JE 0x4efa53 */
    s3_instruction(c, 0x004efa3eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004efa3e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004efa40u, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004efa40 PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004efa45 MOV ECX,ESI */
    s3_instruction(c, 0x004efa47u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004efa47 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4efa4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004efa4au);
    s3_instruction(c, 0x004efa4au, 2u, 0xc085ull, 0x0ull);
    {   /* 004efa4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efa4cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efa53; }  /* 004efa4c JE 0x4efa53 */
    s3_instruction(c, 0x004efa4eu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004efa4e LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004efa51u, 2u, 0x2ebull, 0x0ull);
    goto L_004efa55;  /* 004efa51 JMP 0x4efa55 */
L_004efa53: ;
    s3_instruction(c, 0x004efa53u, 2u, 0xc033ull, 0x0ull);
    {   /* 004efa53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efa55: ;
    s3_instruction(c, 0x004efa55u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efa55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efa57u, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efab9; }  /* 004efa57 JE 0x4efab9 */
    s3_instruction(c, 0x004efa59u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004efa59 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efa5bu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efa75; }  /* 004efa5b JE 0x4efa75 */
    s3_instruction(c, 0x004efa5du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004efa5d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004efa5fu, 5u, 0xbf101468ull, 0x0ull);
    {   /* 004efa5f PUSH 0xbf1014 */
        uint32_t v_ = 0xbf1014u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa64u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efa64 MOV ECX,EBX */
    s3_instruction(c, 0x004efa66u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004efa66 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4efa69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004efa69u);
    s3_instruction(c, 0x004efa69u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efa69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efa6bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efa75; }  /* 004efa6b JE 0x4efa75 */
    s3_instruction(c, 0x004efa6du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004efa6d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efa70u, 3u, 0xfc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffcu);  /* 004efa70 LEA EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004efa73u, 2u, 0x2ebull, 0x0ull);
    goto L_004efa77;  /* 004efa73 JMP 0x4efa77 */
L_004efa75: ;
    s3_instruction(c, 0x004efa75u, 2u, 0xff33ull, 0x0ull);
    {   /* 004efa75 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efa77: ;
    s3_instruction(c, 0x004efa77u, 2u, 0xff85ull, 0x0ull);
    {   /* 004efa77 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efa79u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efab9; }  /* 004efa79 JE 0x4efab9 */
    s3_instruction(c, 0x004efa7bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004efa7b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efa7eu, 5u, 0x4d268ull, 0x0ull);
    {   /* 004efa7e PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa83u, 1u, 0x50ull, 0x0ull);
    {   /* 004efa83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa84u, 5u, 0x2aed7ce8ull, 0x0ull);
    {   /* 004efa84 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efa89u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004efa89u);
    s3_instruction(c, 0x004efa89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004efa89 MOV ECX,EAX */
    s3_instruction(c, 0x004efa8bu, 5u, 0xfff167e6e8ull, 0x0ull);
    {   /* 004efa8b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efa90u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004efa90u);
    s3_instruction(c, 0x004efa90u, 2u, 0x30ffull, 0x0ull);
    {   /* 004efa90 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efa92u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 004efa92 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004efa99u, 5u, 0x499aeae8ull, 0x0ull);
    {   /* 004efa99 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efa9eu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004efa9eu);
    s3_instruction(c, 0x004efa9eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004efa9e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efaa2u, 1u, 0x59ull, 0x0ull);
    {   /* 004efaa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efaa3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004efaa3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efaa6u, 5u, 0xfff12bb3e8ull, 0x0ull);
    {   /* 004efaa6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4efaabu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004efaabu);
    s3_instruction(c, 0x004efaabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efaab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004efaaeu, 1u, 0x57ull, 0x0ull);
    {   /* 004efaae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efaafu, 5u, 0x4f63e8ull, 0x0ull);
    {   /* 004efaaf CALL 0x4f4a17 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efab4u);
        CALL_FN(004f4a17);
    }
    s3_verify_return(c, 0x004efab4u);
    s3_instruction(c, 0x004efab4u, 5u, 0x25be9ull, 0x0ull);
    goto L_004efd14;  /* 004efab4 JMP 0x4efd14 */
L_004efab9: ;
    s3_instruction(c, 0x004efab9u, 2u, 0xf685ull, 0x0ull);
    {   /* 004efab9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efabbu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efad2; }  /* 004efabb JE 0x4efad2 */
    s3_instruction(c, 0x004efabdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004efabd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004efabfu, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004efabf PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efac4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004efac4 MOV ECX,ESI */
    s3_instruction(c, 0x004efac6u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004efac6 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4efac9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004efac9u);
    s3_instruction(c, 0x004efac9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efac9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efacbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efad2; }  /* 004efacb JE 0x4efad2 */
    s3_instruction(c, 0x004efacdu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004efacd LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004efad0u, 2u, 0x2ebull, 0x0ull);
    goto L_004efad4;  /* 004efad0 JMP 0x4efad4 */
L_004efad2: ;
    s3_instruction(c, 0x004efad2u, 2u, 0xc033ull, 0x0ull);
    {   /* 004efad2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efad4: ;
    s3_instruction(c, 0x004efad4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efad4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efad6u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efb39; }  /* 004efad6 JE 0x4efb39 */
    s3_instruction(c, 0x004efad8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004efad8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efadbu, 2u, 0xc985ull, 0x0ull);
    {   /* 004efadb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efaddu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efaf5; }  /* 004efadd JE 0x4efaf5 */
    s3_instruction(c, 0x004efadfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004efadf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004efae1u, 5u, 0xbf0efc68ull, 0x0ull);
    {   /* 004efae1 PUSH 0xbf0efc */
        uint32_t v_ = 0xbf0efcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efae6u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004efae6 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4efae9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004efae9u);
    s3_instruction(c, 0x004efae9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efae9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efaebu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efaf5; }  /* 004efaeb JE 0x4efaf5 */
    s3_instruction(c, 0x004efaedu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004efaed MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efaf0u, 3u, 0xfc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffcu);  /* 004efaf0 LEA EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004efaf3u, 2u, 0x2ebull, 0x0ull);
    goto L_004efaf7;  /* 004efaf3 JMP 0x4efaf7 */
L_004efaf5: ;
    s3_instruction(c, 0x004efaf5u, 2u, 0xff33ull, 0x0ull);
    {   /* 004efaf5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efaf7: ;
    s3_instruction(c, 0x004efaf7u, 2u, 0xff85ull, 0x0ull);
    {   /* 004efaf7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efaf9u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efb39; }  /* 004efaf9 JE 0x4efb39 */
    s3_instruction(c, 0x004efafbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004efafb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efafeu, 5u, 0x4d268ull, 0x0ull);
    {   /* 004efafe PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efb03u, 1u, 0x50ull, 0x0ull);
    {   /* 004efb03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efb04u, 5u, 0x2aecfce8ull, 0x0ull);
    {   /* 004efb04 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efb09u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004efb09u);
    s3_instruction(c, 0x004efb09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004efb09 MOV ECX,EAX */
    s3_instruction(c, 0x004efb0bu, 5u, 0xfff16766e8ull, 0x0ull);
    {   /* 004efb0b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efb10u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004efb10u);
    s3_instruction(c, 0x004efb10u, 2u, 0x30ffull, 0x0ull);
    {   /* 004efb10 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efb12u, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 004efb12 MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004efb19u, 5u, 0x499a6ae8ull, 0x0ull);
    {   /* 004efb19 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efb1eu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004efb1eu);
    s3_instruction(c, 0x004efb1eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004efb1e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efb22u, 1u, 0x59ull, 0x0ull);
    {   /* 004efb22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efb23u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004efb23 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efb26u, 5u, 0xfff12b33e8ull, 0x0ull);
    {   /* 004efb26 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4efb2bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004efb2bu);
    s3_instruction(c, 0x004efb2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efb2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004efb2eu, 1u, 0x57ull, 0x0ull);
    {   /* 004efb2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efb2fu, 5u, 0x4f8ae8ull, 0x0ull);
    {   /* 004efb2f CALL 0x4f4abe */
        c->r[4] -= 4; wr32(c->r[4], 0x4efb34u);
        CALL_FN(004f4abe);
    }
    s3_verify_return(c, 0x004efb34u);
    s3_instruction(c, 0x004efb34u, 5u, 0x1dbe9ull, 0x0ull);
    goto L_004efd14;  /* 004efb34 JMP 0x4efd14 */
L_004efb39: ;
    s3_instruction(c, 0x004efb39u, 2u, 0xf685ull, 0x0ull);
    {   /* 004efb39 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efb3bu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efb52; }  /* 004efb3b JE 0x4efb52 */
    s3_instruction(c, 0x004efb3du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004efb3d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004efb3fu, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004efb3f PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efb44u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004efb44 MOV ECX,ESI */
    s3_instruction(c, 0x004efb46u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004efb46 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4efb49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004efb49u);
    s3_instruction(c, 0x004efb49u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efb49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efb4bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efb52; }  /* 004efb4b JE 0x4efb52 */
    s3_instruction(c, 0x004efb4du, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004efb4d LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004efb50u, 2u, 0x2ebull, 0x0ull);
    goto L_004efb54;  /* 004efb50 JMP 0x4efb54 */
L_004efb52: ;
    s3_instruction(c, 0x004efb52u, 2u, 0xff33ull, 0x0ull);
    {   /* 004efb52 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efb54: ;
    s3_instruction(c, 0x004efb54u, 6u, 0xbed6500d8bull, 0x0ull);
    c->r[1] = rd32(0xbed650u);  /* 004efb54 MOV ECX,dword ptr [0xbed650] */
    s3_instruction(c, 0x004efb5au, 6u, 0xbec20c1d8bull, 0x0ull);
    c->r[3] = rd32(0xbec20cu);  /* 004efb5a MOV EBX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004efb60u, 5u, 0xbec208a1ull, 0x0ull);
    c->r[0] = rd32(0xbec208u);  /* 004efb60 MOV EAX,dword ptr [0xbec208] */
    s3_instruction(c, 0x004efb65u, 2u, 0xd233ull, 0x0ull);
    {   /* 004efb65 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efb67u, 2u, 0xc985ull, 0x0ull);
    {   /* 004efb67 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efb69u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efb6d; }  /* 004efb69 JE 0x4efb6d */
    s3_instruction(c, 0x004efb6bu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004efb6b MOV EDX,ECX */
L_004efb6d: ;
    s3_instruction(c, 0x004efb6du, 2u, 0xc933ull, 0x0ull);
    {   /* 004efb6d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efb6fu, 2u, 0xf93bull, 0x0ull);
    {   /* 004efb6f CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efb71u, 6u, 0xf4840full, 0x0ull);
    if (c->eflags_zf) { goto L_004efc6b; }  /* 004efb71 JE 0x4efc6b */
    s3_instruction(c, 0x004efb77u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004efb77 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efb7au, 2u, 0xf13bull, 0x0ull);
    {   /* 004efb7a CMP ESI,ECX */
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
    s3_instruction(c, 0x004efb7cu, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efbc2; }  /* 004efb7c JNE 0x4efbc2 */
    s3_instruction(c, 0x004efb7eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004efb7e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efb81u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004efb81 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efb86u, 1u, 0x50ull, 0x0ull);
    {   /* 004efb86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efb87u, 5u, 0x2aec79e8ull, 0x0ull);
    {   /* 004efb87 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efb8cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004efb8cu);
    s3_instruction(c, 0x004efb8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004efb8c MOV ECX,EAX */
    s3_instruction(c, 0x004efb8eu, 5u, 0xfff166e3e8ull, 0x0ull);
    {   /* 004efb8e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efb93u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004efb93u);
    s3_instruction(c, 0x004efb93u, 2u, 0x30ffull, 0x0ull);
    {   /* 004efb93 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efb95u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 004efb95 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004efb9cu, 5u, 0x4999e7e8ull, 0x0ull);
    {   /* 004efb9c CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efba1u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004efba1u);
    s3_instruction(c, 0x004efba1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004efba1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efba5u, 1u, 0x59ull, 0x0ull);
    {   /* 004efba5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efba6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004efba6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004efba9u, 5u, 0xfff12ab0e8ull, 0x0ull);
    {   /* 004efba9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4efbaeu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004efbaeu);
    s3_instruction(c, 0x004efbaeu, 3u, 0x1475ffull, 0x0ull);
    {   /* 004efbae PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efbb1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efbb1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004efbb4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004efbb4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efbb7u, 1u, 0x57ull, 0x0ull);
    {   /* 004efbb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efbb8u, 5u, 0x349ae8ull, 0x0ull);
    {   /* 004efbb8 CALL 0x4f3057 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efbbdu);
        CALL_FN(004f3057);
    }
    s3_verify_return(c, 0x004efbbdu);
    s3_instruction(c, 0x004efbbdu, 5u, 0x152e9ull, 0x0ull);
    goto L_004efd14;  /* 004efbbd JMP 0x4efd14 */
L_004efbc2: ;
    s3_instruction(c, 0x004efbc2u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 004efbc2 MOV ESI,EBX */
    s3_instruction(c, 0x004efbc4u, 3u, 0x4c383ull, 0x0ull);
    {   /* 004efbc4 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x004efbc7u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004efbc7 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x004efbc9u, 2u, 0xf61bull, 0x0ull);
    {   /* 004efbc9 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efbcbu, 2u, 0xf323ull, 0x0ull);
    {   /* 004efbcb AND ESI,EBX */
        uint32_t r_ = (c->r[6] & c->r[3]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efbcdu, 2u, 0xce3bull, 0x0ull);
    {   /* 004efbcd CMP ECX,ESI */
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
    s3_instruction(c, 0x004efbcfu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efbe1; }  /* 004efbcf JNE 0x4efbe1 */
    s3_instruction(c, 0x004efbd1u, 1u, 0x57ull, 0x0ull);
    {   /* 004efbd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004efbd2: ;
    s3_instruction(c, 0x004efbd2u, 2u, 0x6aull, 0x0ull);
    {   /* 004efbd2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004efbd4: ;
    s3_instruction(c, 0x004efbd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efbd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004efbd7u, 5u, 0x35c9e8ull, 0x0ull);
    {   /* 004efbd7 CALL 0x4f31a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efbdcu);
        CALL_FN(004f31a5);
    }
    s3_verify_return(c, 0x004efbdcu);
    s3_instruction(c, 0x004efbdcu, 5u, 0x133e9ull, 0x0ull);
    goto L_004efd14;  /* 004efbdc JMP 0x4efd14 */
L_004efbe1: ;
    s3_instruction(c, 0x004efbe1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004efbe1 MOV ESI,EAX */
    s3_instruction(c, 0x004efbe3u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004efbe3 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004efbe6u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004efbe6 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x004efbe8u, 2u, 0xf61bull, 0x0ull);
    {   /* 004efbe8 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efbeau, 2u, 0xf023ull, 0x0ull);
    {   /* 004efbea AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efbecu, 2u, 0xce3bull, 0x0ull);
    {   /* 004efbec CMP ECX,ESI */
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
    s3_instruction(c, 0x004efbeeu, 6u, 0xc1840full, 0x0ull);
    if (c->eflags_zf) { goto L_004efcb5; }  /* 004efbee JE 0x4efcb5 */
    s3_instruction(c, 0x004efbf4u, 2u, 0xf633ull, 0x0ull);
    {   /* 004efbf4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efbf6u, 2u, 0xd63bull, 0x0ull);
    {   /* 004efbf6 CMP EDX,ESI */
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
    s3_instruction(c, 0x004efbf8u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efc07; }  /* 004efbf8 JE 0x4efc07 */
    s3_instruction(c, 0x004efbfau, 3u, 0x4c283ull, 0x0ull);
    {   /* 004efbfa ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x004efbfdu, 2u, 0xca3bull, 0x0ull);
    {   /* 004efbfd CMP ECX,EDX */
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
    s3_instruction(c, 0x004efbffu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efc07; }  /* 004efbff JNE 0x4efc07 */
    s3_instruction(c, 0x004efc01u, 1u, 0x56ull, 0x0ull);
    {   /* 004efc01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efc02u, 5u, 0xb0e9ull, 0x0ull);
    goto L_004efcb7;  /* 004efc02 JMP 0x4efcb7 */
L_004efc07: ;
    s3_instruction(c, 0x004efc07u, 5u, 0xbed64ca1ull, 0x0ull);
    c->r[0] = rd32(0xbed64cu);  /* 004efc07 MOV EAX,dword ptr [0xbed64c] */
    s3_instruction(c, 0x004efc0cu, 2u, 0xc63bull, 0x0ull);
    {   /* 004efc0c CMP EAX,ESI */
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
    s3_instruction(c, 0x004efc0eu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efc23; }  /* 004efc0e JE 0x4efc23 */
    s3_instruction(c, 0x004efc10u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004efc10 MOV EDX,EAX */
    s3_instruction(c, 0x004efc12u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004efc12 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004efc15u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004efc15 NEG EDX */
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
    s3_instruction(c, 0x004efc17u, 2u, 0xd21bull, 0x0ull);
    {   /* 004efc17 SBB EDX,EDX */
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
    s3_instruction(c, 0x004efc19u, 2u, 0xd023ull, 0x0ull);
    {   /* 004efc19 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efc1bu, 2u, 0xca3bull, 0x0ull);
    {   /* 004efc1b CMP ECX,EDX */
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
    s3_instruction(c, 0x004efc1du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efc23; }  /* 004efc1d JNE 0x4efc23 */
    s3_instruction(c, 0x004efc1fu, 1u, 0x56ull, 0x0ull);
    {   /* 004efc1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004efc20: ;
    s3_instruction(c, 0x004efc20u, 1u, 0x56ull, 0x0ull);
    {   /* 004efc20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efc21u, 2u, 0x35ebull, 0x0ull);
    goto L_004efc58;  /* 004efc21 JMP 0x4efc58 */
L_004efc23: ;
    s3_instruction(c, 0x004efc23u, 5u, 0xbed648a1ull, 0x0ull);
    c->r[0] = rd32(0xbed648u);  /* 004efc23 MOV EAX,dword ptr [0xbed648] */
    s3_instruction(c, 0x004efc28u, 2u, 0xc63bull, 0x0ull);
    {   /* 004efc28 CMP EAX,ESI */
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
    s3_instruction(c, 0x004efc2au, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efc3f; }  /* 004efc2a JE 0x4efc3f */
    s3_instruction(c, 0x004efc2cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004efc2c MOV EDX,EAX */
    s3_instruction(c, 0x004efc2eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004efc2e ADD EAX,0x4 */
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
    s3_instruction(c, 0x004efc31u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004efc31 NEG EDX */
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
    s3_instruction(c, 0x004efc33u, 2u, 0xd21bull, 0x0ull);
    {   /* 004efc33 SBB EDX,EDX */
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
    s3_instruction(c, 0x004efc35u, 2u, 0xd023ull, 0x0ull);
    {   /* 004efc35 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efc37u, 2u, 0xca3bull, 0x0ull);
    {   /* 004efc37 CMP ECX,EDX */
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
    s3_instruction(c, 0x004efc39u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efc3f; }  /* 004efc39 JNE 0x4efc3f */
    s3_instruction(c, 0x004efc3bu, 2u, 0x16aull, 0x0ull);
    {   /* 004efc3b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efc3du, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efc20;  /* 004efc3d JMP 0x4efc20 */
L_004efc3f: ;
    s3_instruction(c, 0x004efc3fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004efc3f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004efc42u, 2u, 0xc63bull, 0x0ull);
    {   /* 004efc42 CMP EAX,ESI */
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
    s3_instruction(c, 0x004efc44u, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_004efd12; }  /* 004efc44 JE 0x4efd12 */
    s3_instruction(c, 0x004efc4au, 3u, 0x4c083ull, 0x0ull);
    {   /* 004efc4a ADD EAX,0x4 */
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
    s3_instruction(c, 0x004efc4du, 2u, 0xc83bull, 0x0ull);
    {   /* 004efc4d CMP ECX,EAX */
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
    s3_instruction(c, 0x004efc4fu, 6u, 0xbd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004efd12; }  /* 004efc4f JNE 0x4efd12 */
    s3_instruction(c, 0x004efc55u, 1u, 0x56ull, 0x0ull);
    {   /* 004efc55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efc56u, 2u, 0x16aull, 0x0ull);
    {   /* 004efc56 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004efc58: ;
    s3_instruction(c, 0x004efc58u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004efc58 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efc5bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efc5b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004efc5eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004efc5e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efc61u, 5u, 0x4f51e8ull, 0x0ull);
    {   /* 004efc61 CALL 0x4f4bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efc66u);
        CALL_FN(004f4bb7);
    }
    s3_verify_return(c, 0x004efc66u);
    s3_instruction(c, 0x004efc66u, 5u, 0xa9e9ull, 0x0ull);
    goto L_004efd14;  /* 004efc66 JMP 0x4efd14 */
L_004efc6b: ;
    s3_instruction(c, 0x004efc6bu, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 004efc6b LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004efc6eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004efc6e NEG EAX */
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
    s3_instruction(c, 0x004efc70u, 2u, 0xc01bull, 0x0ull);
    {   /* 004efc70 SBB EAX,EAX */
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
    s3_instruction(c, 0x004efc72u, 2u, 0xc723ull, 0x0ull);
    {   /* 004efc72 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efc74u, 2u, 0xc63bull, 0x0ull);
    {   /* 004efc74 CMP EAX,ESI */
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
    s3_instruction(c, 0x004efc76u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efca0; }  /* 004efc76 JNE 0x4efca0 */
    s3_instruction(c, 0x004efc78u, 3u, 0xc4539ull, 0x0ull);
    {   /* 004efc78 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004efc7bu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efcb5; }  /* 004efc7b JE 0x4efcb5 */
    s3_instruction(c, 0x004efc7du, 2u, 0xd13bull, 0x0ull);
    {   /* 004efc7d CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efc7fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efc8c; }  /* 004efc7f JE 0x4efc8c */
    s3_instruction(c, 0x004efc81u, 3u, 0x4c283ull, 0x0ull);
    {   /* 004efc81 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x004efc84u, 3u, 0xc5539ull, 0x0ull);
    {   /* 004efc84 CMP dword ptr [EBP + 0xc],EDX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004efc87u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efc8c; }  /* 004efc87 JNE 0x4efc8c */
L_004efc89: ;
    s3_instruction(c, 0x004efc89u, 1u, 0x51ull, 0x0ull);
    {   /* 004efc89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efc8au, 2u, 0x2bebull, 0x0ull);
    goto L_004efcb7;  /* 004efc8a JMP 0x4efcb7 */
L_004efc8c: ;
    s3_instruction(c, 0x004efc8cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004efc8c MOV EAX,EBX */
    s3_instruction(c, 0x004efc8eu, 3u, 0x4c383ull, 0x0ull);
    {   /* 004efc8e ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x004efc91u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004efc91 NEG EAX */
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
    s3_instruction(c, 0x004efc93u, 2u, 0xc01bull, 0x0ull);
    {   /* 004efc93 SBB EAX,EAX */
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
    s3_instruction(c, 0x004efc95u, 2u, 0xc323ull, 0x0ull);
    {   /* 004efc95 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efc97u, 3u, 0xc4539ull, 0x0ull);
    {   /* 004efc97 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004efc9au, 2u, 0x7675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efd12; }  /* 004efc9a JNE 0x4efd12 */
    s3_instruction(c, 0x004efc9cu, 2u, 0x16aull, 0x0ull);
    {   /* 004efc9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efc9eu, 2u, 0x38ebull, 0x0ull);
    goto L_004efcd8;  /* 004efc9e JMP 0x4efcd8 */
L_004efca0: ;
    s3_instruction(c, 0x004efca0u, 2u, 0xd13bull, 0x0ull);
    {   /* 004efca0 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efca2u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efce2; }  /* 004efca2 JE 0x4efce2 */
    s3_instruction(c, 0x004efca4u, 3u, 0x4c283ull, 0x0ull);
    {   /* 004efca4 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x004efca7u, 2u, 0xd63bull, 0x0ull);
    {   /* 004efca7 CMP EDX,ESI */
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
    s3_instruction(c, 0x004efca9u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efce2; }  /* 004efca9 JNE 0x4efce2 */
    s3_instruction(c, 0x004efcabu, 3u, 0xc7539ull, 0x0ull);
    {   /* 004efcab CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004efcaeu, 2u, 0xd974ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efc89; }  /* 004efcae JE 0x4efc89 */
    s3_instruction(c, 0x004efcb0u, 3u, 0xc4539ull, 0x0ull);
    {   /* 004efcb0 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004efcb3u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efcc7; }  /* 004efcb3 JNE 0x4efcc7 */
L_004efcb5: ;
    s3_instruction(c, 0x004efcb5u, 2u, 0x16aull, 0x0ull);
    {   /* 004efcb5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004efcb7: ;
    s3_instruction(c, 0x004efcb7u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004efcb7 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efcbau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efcba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004efcbdu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004efcbd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efcc0u, 5u, 0x3c2fe8ull, 0x0ull);
    {   /* 004efcc0 CALL 0x4f38f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efcc5u);
        CALL_FN(004f38f4);
    }
    s3_verify_return(c, 0x004efcc5u);
    s3_instruction(c, 0x004efcc5u, 2u, 0x4debull, 0x0ull);
    goto L_004efd14;  /* 004efcc5 JMP 0x4efd14 */
L_004efcc7: ;
    s3_instruction(c, 0x004efcc7u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004efcc7 MOV EAX,EBX */
    s3_instruction(c, 0x004efcc9u, 3u, 0x4c383ull, 0x0ull);
    {   /* 004efcc9 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x004efcccu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004efccc NEG EAX */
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
    s3_instruction(c, 0x004efcceu, 2u, 0xc01bull, 0x0ull);
    {   /* 004efcce SBB EAX,EAX */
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
    s3_instruction(c, 0x004efcd0u, 2u, 0xc323ull, 0x0ull);
    {   /* 004efcd0 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efcd2u, 3u, 0xc4539ull, 0x0ull);
    {   /* 004efcd2 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004efcd5u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efd12; }  /* 004efcd5 JNE 0x4efd12 */
    s3_instruction(c, 0x004efcd7u, 1u, 0x51ull, 0x0ull);
    {   /* 004efcd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004efcd8: ;
    s3_instruction(c, 0x004efcd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efcd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004efcdbu, 5u, 0x3f17e8ull, 0x0ull);
    {   /* 004efcdb CALL 0x4f3bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efce0u);
        CALL_FN(004f3bf7);
    }
    s3_verify_return(c, 0x004efce0u);
    s3_instruction(c, 0x004efce0u, 2u, 0x32ebull, 0x0ull);
    goto L_004efd14;  /* 004efce0 JMP 0x4efd14 */
L_004efce2: ;
    s3_instruction(c, 0x004efce2u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 004efce2 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004efce5u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004efce5 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efceau, 1u, 0x50ull, 0x0ull);
    {   /* 004efcea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efcebu, 5u, 0x2aeb15e8ull, 0x0ull);
    {   /* 004efceb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efcf0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004efcf0u);
    s3_instruction(c, 0x004efcf0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004efcf0 MOV ECX,EAX */
    s3_instruction(c, 0x004efcf2u, 5u, 0xfff1657fe8ull, 0x0ull);
    {   /* 004efcf2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efcf7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004efcf7u);
    s3_instruction(c, 0x004efcf7u, 2u, 0x30ffull, 0x0ull);
    {   /* 004efcf7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efcf9u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 004efcf9 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004efd00u, 5u, 0x499883e8ull, 0x0ull);
    {   /* 004efd00 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efd05u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004efd05u);
    s3_instruction(c, 0x004efd05u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004efd05 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efd09u, 1u, 0x59ull, 0x0ull);
    {   /* 004efd09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efd0au, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 004efd0a LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004efd0du, 5u, 0xfff1294ce8ull, 0x0ull);
    {   /* 004efd0d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4efd12u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004efd12u);
L_004efd12: ;
    s3_instruction(c, 0x004efd12u, 2u, 0xc033ull, 0x0ull);
    {   /* 004efd12 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efd14: ;
    s3_instruction(c, 0x004efd14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004efd14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004efd17u, 1u, 0x5full, 0x0ull);
    {   /* 004efd17 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004efd18u, 1u, 0x5eull, 0x0ull);
    {   /* 004efd18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004efd19u, 1u, 0x5bull, 0x0ull);
    {   /* 004efd19 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004efd1au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004efd1a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004efd21u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004efd21 LEAVE */
    s3_instruction(c, 0x004efd22u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004efd22 RET 0x10 */
}
static void body_004efd25(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4efd4cu: goto L_004efd4c;
    case 0x4f01f1u: goto L_004f01f1;
    case 0x4f0b47u: goto L_004f0b47;
    default: break;
    }
    s3_instruction(c, 0x004efd25u, 5u, 0xa872acb8ull, 0x0ull);
    c->r[0] = 0xa872acu;  /* 004efd25 MOV EAX,0xa872ac */
    s3_instruction(c, 0x004efd2au, 5u, 0x570e69e8ull, 0x0ull);
    {   /* 004efd2a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efd2fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004efd2fu);
    s3_instruction(c, 0x004efd2fu, 6u, 0x118ec81ull, 0x0ull);
    {   /* 004efd2f SUB ESP,0x118 */
        uint32_t a_ = c->r[4], b_ = 0x118u;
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
    s3_instruction(c, 0x004efd35u, 1u, 0x53ull, 0x0ull);
    {   /* 004efd35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efd36u, 1u, 0x56ull, 0x0ull);
    {   /* 004efd36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efd37u, 1u, 0x57ull, 0x0ull);
    {   /* 004efd37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efd38u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004efd38 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efd3au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004efd3a MOV EDI,ECX */
    s3_instruction(c, 0x004efd3cu, 1u, 0x53ull, 0x0ull);
    {   /* 004efd3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efd3du, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004efd3d MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004efd40u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 004efd40 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x004efd43u, 5u, 0x594fe8ull, 0x0ull);
    {   /* 004efd43 CALL 0x4f5697 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efd48u);
        CALL_FN(004f5697);
    }
    s3_verify_return(c, 0x004efd48u);
    s3_instruction(c, 0x004efd48u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efd48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efd4au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efd53; }  /* 004efd4a JNE 0x4efd53 */
L_004efd4c: ;
    s3_instruction(c, 0x004efd4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 004efd4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efd4eu, 5u, 0xfe3e9ull, 0x0ull);
    goto L_004f0d36;  /* 004efd4e JMP 0x4f0d36 */
L_004efd53: ;
    s3_instruction(c, 0x004efd53u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004efd53 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004efd56u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004efd56 CMP ECX,EBX */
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
    s3_instruction(c, 0x004efd58u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efd74; }  /* 004efd58 JE 0x4efd74 */
    s3_instruction(c, 0x004efd5au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004efd5a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004efd5cu, 5u, 0xbf0eb068ull, 0x0ull);
    {   /* 004efd5c PUSH 0xbf0eb0 */
        uint32_t v_ = 0xbf0eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efd61u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004efd61 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4efd64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004efd64u);
    s3_instruction(c, 0x004efd64u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efd64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efd66u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efd74; }  /* 004efd66 JE 0x4efd74 */
    s3_instruction(c, 0x004efd68u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004efd68 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004efd6bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004efd6b CMP EAX,EBX */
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
    s3_instruction(c, 0x004efd6du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efd74; }  /* 004efd6d JE 0x4efd74 */
    s3_instruction(c, 0x004efd6fu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004efd6f ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004efd72u, 2u, 0x2ebull, 0x0ull);
    goto L_004efd76;  /* 004efd72 JMP 0x4efd76 */
L_004efd74: ;
    s3_instruction(c, 0x004efd74u, 2u, 0xc033ull, 0x0ull);
    {   /* 004efd74 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efd76: ;
    s3_instruction(c, 0x004efd76u, 2u, 0xc33bull, 0x0ull);
    {   /* 004efd76 CMP EAX,EBX */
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
    s3_instruction(c, 0x004efd78u, 6u, 0xe66840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0be4; }  /* 004efd78 JE 0x4f0be4 */
    s3_instruction(c, 0x004efd7eu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 004efd7e MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x004efd83u, 6u, 0xbe79181d8bull, 0x0ull);
    c->r[3] = rd32(0xbe7918u);  /* 004efd83 MOV EBX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004efd89u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004efd89 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004efd8cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004efd8c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004efd8fu, 1u, 0x50ull, 0x0ull);
    {   /* 004efd8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efd90u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efd90 MOV ECX,EBX */
    s3_instruction(c, 0x004efd92u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004efd92 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004efd95u, 5u, 0xfff35f71e8ull, 0x0ull);
    {   /* 004efd95 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x4efd9au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x004efd9au);
    s3_instruction(c, 0x004efd9au, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 004efd9a MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004efd9du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004efd9d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004efda0u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 004efda0 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x004efda3u, 5u, 0xfff38c0fe8ull, 0x0ull);
    {   /* 004efda3 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efda8u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x004efda8u);
    s3_instruction(c, 0x004efda8u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004efda8 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efdabu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004efdab LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004efdaeu, 3u, 0x1877ffull, 0x0ull);
    {   /* 004efdae PUSH dword ptr [EDI + 0x18] */
        uint32_t v_ = rd32((c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efdb1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004efdb1 MOV ECX,ESI */
    s3_instruction(c, 0x004efdb3u, 1u, 0x50ull, 0x0ull);
    {   /* 004efdb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efdb4u, 5u, 0xfff3853ee8ull, 0x0ull);
    {   /* 004efdb4 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efdb9u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x004efdb9u);
    s3_instruction(c, 0x004efdb9u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 004efdb9 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004efdbcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004efdbc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004efdbfu, 5u, 0xfff38afde8ull, 0x0ull);
    {   /* 004efdbf CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efdc4u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x004efdc4u);
    s3_instruction(c, 0x004efdc4u, 2u, 0xf685ull, 0x0ull);
    {   /* 004efdc4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efdc6u, 2u, 0x8474ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004efdc6 JE 0x4efd4c */
    s3_instruction(c, 0x004efdc8u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 004efdc8 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004efdcbu, 1u, 0x48ull, 0x0ull);
    {   /* 004efdcb DEC EAX */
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
    s3_instruction(c, 0x004efdccu, 6u, 0xaf7840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f08c9; }  /* 004efdcc JE 0x4f08c9 */
    s3_instruction(c, 0x004efdd2u, 1u, 0x48ull, 0x0ull);
    {   /* 004efdd2 DEC EAX */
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
    s3_instruction(c, 0x004efdd3u, 6u, 0x52e840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0307; }  /* 004efdd3 JE 0x4f0307 */
    s3_instruction(c, 0x004efdd9u, 1u, 0x48ull, 0x0ull);
    {   /* 004efdd9 DEC EAX */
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
    s3_instruction(c, 0x004efddau, 6u, 0x4dd840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f02bd; }  /* 004efdda JE 0x4f02bd */
    s3_instruction(c, 0x004efde0u, 1u, 0x48ull, 0x0ull);
    {   /* 004efde0 DEC EAX */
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
    s3_instruction(c, 0x004efde1u, 6u, 0x129840full, 0x0ull);
    if (c->eflags_zf) { goto L_004eff10; }  /* 004efde1 JE 0x4eff10 */
    s3_instruction(c, 0x004efde7u, 1u, 0x48ull, 0x0ull);
    {   /* 004efde7 DEC EAX */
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
    s3_instruction(c, 0x004efde8u, 6u, 0xffffff5e850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004efde8 JNE 0x4efd4c */
    s3_instruction(c, 0x004efdeeu, 2u, 0x6aull, 0x0ull);
    {   /* 004efdee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efdf0u, 5u, 0x1f468ull, 0x0ull);
    {   /* 004efdf0 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efdf5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efdf5 MOV ECX,EBX */
    s3_instruction(c, 0x004efdf7u, 5u, 0xfff95dfbe8ull, 0x0ull);
    {   /* 004efdf7 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efdfcu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004efdfcu);
    s3_instruction(c, 0x004efdfcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004efdfc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efdfeu, 6u, 0xffffff48840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004efdfe JE 0x4efd4c */
    s3_instruction(c, 0x004efe04u, 3u, 0xc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xcu);  /* 004efe04 LEA EBX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004efe07u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efe07 MOV ECX,EBX */
    s3_instruction(c, 0x004efe09u, 5u, 0xfff3892fe8ull, 0x0ull);
    {   /* 004efe09 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4efe0eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004efe0eu);
    s3_instruction(c, 0x004efe0eu, 1u, 0x50ull, 0x0ull);
    {   /* 004efe0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe0fu, 5u, 0xfff96647e8ull, 0x0ull);
    {   /* 004efe0f CALL 0x48645b */
        c->r[4] -= 4; wr32(c->r[4], 0x4efe14u);
        recomp_call(c, 0x48645bu);
    }
    s3_verify_return(c, 0x004efe14u);
    s3_instruction(c, 0x004efe14u, 3u, 0x8f883ull, 0x0ull);
    {   /* 004efe14 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe17u, 1u, 0x59ull, 0x0ull);
    {   /* 004efe17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efe18u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004efe24; }  /* 004efe18 JL 0x4efe24 */
    s3_instruction(c, 0x004efe1au, 3u, 0xbf883ull, 0x0ull);
    {   /* 004efe1a CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe1du, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004efe26; }  /* 004efe1d JLE 0x4efe26 */
    s3_instruction(c, 0x004efe1fu, 3u, 0x26f883ull, 0x0ull);
    {   /* 004efe1f CMP EAX,0x26 */
        uint32_t a_ = c->r[0], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe22u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efe26; }  /* 004efe22 JE 0x4efe26 */
L_004efe24: ;
    s3_instruction(c, 0x004efe24u, 2u, 0xc033ull, 0x0ull);
    {   /* 004efe24 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efe26: ;
    s3_instruction(c, 0x004efe26u, 3u, 0x8f883ull, 0x0ull);
    {   /* 004efe26 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe29u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004efe66; }  /* 004efe29 JNE 0x4efe66 */
    s3_instruction(c, 0x004efe2bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004efe2b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004efe2du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004efe2d MOV ECX,ESI */
    s3_instruction(c, 0x004efe2fu, 3u, 0x1450ffull, 0x0ull);
    {   /* 004efe2f CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x4efe32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004efe32u);
    s3_instruction(c, 0x004efe32u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efe32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe34u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efe66; }  /* 004efe34 JE 0x4efe66 */
    s3_instruction(c, 0x004efe36u, 2u, 0xc033ull, 0x0ull);
    {   /* 004efe36 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe38u, 1u, 0x50ull, 0x0ull);
    {   /* 004efe38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe39u, 2u, 0x16aull, 0x0ull);
    {   /* 004efe39 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe3bu, 1u, 0x50ull, 0x0ull);
    {   /* 004efe3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe3cu, 1u, 0x50ull, 0x0ull);
    {   /* 004efe3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe3du, 1u, 0x51ull, 0x0ull);
    {   /* 004efe3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe3eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004efe3e MOV EAX,ESP */
    s3_instruction(c, 0x004efe40u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004efe40 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004efe43u, 5u, 0x145d68ull, 0x0ull);
    {   /* 004efe43 PUSH 0x145d */
        uint32_t v_ = 0x145du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe48u, 1u, 0x50ull, 0x0ull);
    {   /* 004efe48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe49u, 5u, 0x2ae9b7e8ull, 0x0ull);
    {   /* 004efe49 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efe4eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004efe4eu);
    s3_instruction(c, 0x004efe4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004efe4e MOV ECX,EAX */
    s3_instruction(c, 0x004efe50u, 5u, 0xfff16600e8ull, 0x0ull);
    {   /* 004efe50 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efe55u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004efe55u);
    s3_instruction(c, 0x004efe55u, 5u, 0x4a2da3e8ull, 0x0ull);
    {   /* 004efe55 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x4efe5au);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x004efe5au);
    s3_instruction(c, 0x004efe5au, 3u, 0x14c483ull, 0x0ull);
    {   /* 004efe5a ADD ESP,0x14 */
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
    s3_instruction(c, 0x004efe5du, 3u, 0x6f883ull, 0x0ull);
    {   /* 004efe5d CMP EAX,0x6 */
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
    s3_instruction(c, 0x004efe60u, 6u, 0xfffffee6850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004efe60 JNE 0x4efd4c */
L_004efe66: ;
    s3_instruction(c, 0x004efe66u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efe66 MOV ECX,EBX */
    s3_instruction(c, 0x004efe68u, 5u, 0xfff388d0e8ull, 0x0ull);
    {   /* 004efe68 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4efe6du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004efe6du);
    s3_instruction(c, 0x004efe6du, 1u, 0x50ull, 0x0ull);
    {   /* 004efe6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe6eu, 5u, 0xfff965e8e8ull, 0x0ull);
    {   /* 004efe6e CALL 0x48645b */
        c->r[4] -= 4; wr32(c->r[4], 0x4efe73u);
        recomp_call(c, 0x48645bu);
    }
    s3_verify_return(c, 0x004efe73u);
    s3_instruction(c, 0x004efe73u, 3u, 0x8f883ull, 0x0ull);
    {   /* 004efe73 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe76u, 1u, 0x59ull, 0x0ull);
    {   /* 004efe76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efe77u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004efe83; }  /* 004efe77 JL 0x4efe83 */
    s3_instruction(c, 0x004efe79u, 3u, 0xbf883ull, 0x0ull);
    {   /* 004efe79 CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe7cu, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004efe85; }  /* 004efe7c JLE 0x4efe85 */
    s3_instruction(c, 0x004efe7eu, 3u, 0x26f883ull, 0x0ull);
    {   /* 004efe7e CMP EAX,0x26 */
        uint32_t a_ = c->r[0], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe81u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efe85; }  /* 004efe81 JE 0x4efe85 */
L_004efe83: ;
    s3_instruction(c, 0x004efe83u, 2u, 0xc033ull, 0x0ull);
    {   /* 004efe83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004efe85: ;
    s3_instruction(c, 0x004efe85u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efe85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efe87u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efe87 MOV ECX,EBX */
    s3_instruction(c, 0x004efe89u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efea7; }  /* 004efe89 JE 0x4efea7 */
    s3_instruction(c, 0x004efe8bu, 5u, 0xfff388ade8ull, 0x0ull);
    {   /* 004efe8b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4efe90u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004efe90u);
    s3_instruction(c, 0x004efe90u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 004efe90 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efe93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004efe96u, 3u, 0x1876ffull, 0x0ull);
    {   /* 004efe96 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe99u, 1u, 0x50ull, 0x0ull);
    {   /* 004efe99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe9au, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004efe9a PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efe9du, 5u, 0x52de86e8ull, 0x0ull);
    {   /* 004efe9d CALL 0xa1dd28 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efea2u);
        CALL_FN(00a1dd28);
    }
    s3_verify_return(c, 0x004efea2u);
    s3_instruction(c, 0x004efea2u, 5u, 0xfffffea5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004efea2 JMP 0x4efd4c */
L_004efea7: ;
    s3_instruction(c, 0x004efea7u, 5u, 0xfff38891e8ull, 0x0ull);
    {   /* 004efea7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4efeacu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004efeacu);
    s3_instruction(c, 0x004efeacu, 1u, 0x50ull, 0x0ull);
    {   /* 004efeac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efeadu, 5u, 0xfff96523e8ull, 0x0ull);
    {   /* 004efead CALL 0x4863d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efeb2u);
        recomp_call(c, 0x4863d5u);
    }
    s3_verify_return(c, 0x004efeb2u);
    s3_instruction(c, 0x004efeb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004efeb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efeb4u, 1u, 0x59ull, 0x0ull);
    {   /* 004efeb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efeb5u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004efee2; }  /* 004efeb5 JE 0x4efee2 */
    s3_instruction(c, 0x004efeb7u, 1u, 0x51ull, 0x0ull);
    {   /* 004efeb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efeb8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004efeb8 MOV ECX,ESP */
    s3_instruction(c, 0x004efebau, 3u, 0x2183ull, 0x0ull);
    {   /* 004efeba AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efebdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004efebd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004efec0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004efec0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efec2u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004efec2 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efec7u, 5u, 0xfff2474be8ull, 0x0ull);
    {   /* 004efec7 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efeccu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004efeccu);
    s3_instruction(c, 0x004efeccu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004efecc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efed0u, 2u, 0x6aull, 0x0ull);
    {   /* 004efed0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efed2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efed2 MOV ECX,EBX */
    s3_instruction(c, 0x004efed4u, 5u, 0xfff38350e8ull, 0x0ull);
    {   /* 004efed4 CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efed9u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x004efed9u);
    s3_instruction(c, 0x004efed9u, 1u, 0x50ull, 0x0ull);
    {   /* 004efed9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efedau, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004efeda PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efeddu, 5u, 0x6c4e9ull, 0x0ull);
    goto L_004f05a6;  /* 004efedd JMP 0x4f05a6 */
L_004efee2: ;
    s3_instruction(c, 0x004efee2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efee2 MOV ECX,EBX */
    s3_instruction(c, 0x004efee4u, 5u, 0xfff38854e8ull, 0x0ull);
    {   /* 004efee4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4efee9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004efee9u);
    s3_instruction(c, 0x004efee9u, 1u, 0x50ull, 0x0ull);
    {   /* 004efee9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004efeeau, 5u, 0xfff96956e8ull, 0x0ull);
    {   /* 004efeea CALL 0x486845 */
        c->r[4] -= 4; wr32(c->r[4], 0x4efeefu);
        recomp_call(c, 0x486845u);
    }
    s3_verify_return(c, 0x004efeefu);
    s3_instruction(c, 0x004efeefu, 2u, 0xc085ull, 0x0ull);
    {   /* 004efeef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efef1u, 1u, 0x59ull, 0x0ull);
    {   /* 004efef1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004efef2u, 6u, 0xfffffe54840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004efef2 JE 0x4efd4c */
    s3_instruction(c, 0x004efef8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004efef8 MOV ECX,EBX */
    s3_instruction(c, 0x004efefau, 5u, 0xfff3883ee8ull, 0x0ull);
    {   /* 004efefa CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4efeffu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004efeffu);
    s3_instruction(c, 0x004efeffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004efeff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004eff02u, 1u, 0x50ull, 0x0ull);
    {   /* 004eff02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eff03u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004eff03 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eff06u, 5u, 0x52dd50e8ull, 0x0ull);
    {   /* 004eff06 CALL 0xa1dc5b */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff0bu);
        CALL_FN(00a1dc5b);
    }
    s3_verify_return(c, 0x004eff0bu);
    s3_instruction(c, 0x004eff0bu, 5u, 0xfffffe3ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004eff0b JMP 0x4efd4c */
L_004eff10: ;
    s3_instruction(c, 0x004eff10u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004eff10 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004eff13u, 5u, 0xe2de8ull, 0x0ull);
    {   /* 004eff13 CALL 0x4f0d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff18u);
        recomp_call(c, 0x4f0d45u);
    }
    s3_verify_return(c, 0x004eff18u);
    s3_instruction(c, 0x004eff18u, 2u, 0xc085ull, 0x0ull);
    {   /* 004eff18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eff1au, 6u, 0xfffffe2c850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004eff1a JNE 0x4efd4c */
    s3_instruction(c, 0x004eff20u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004eff20 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004eff23u, 5u, 0xe3ce8ull, 0x0ull);
    {   /* 004eff23 CALL 0x4f0d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff28u);
        recomp_call(c, 0x4f0d64u);
    }
    s3_verify_return(c, 0x004eff28u);
    s3_instruction(c, 0x004eff28u, 2u, 0xc085ull, 0x0ull);
    {   /* 004eff28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eff2au, 6u, 0xfffffe1c850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004eff2a JNE 0x4efd4c */
    s3_instruction(c, 0x004eff30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004eff30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004eff33u, 1u, 0x50ull, 0x0ull);
    {   /* 004eff33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eff34u, 5u, 0x1f468ull, 0x0ull);
    {   /* 004eff34 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eff39u, 5u, 0xfff95cb9e8ull, 0x0ull);
    {   /* 004eff39 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff3eu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004eff3eu);
    s3_instruction(c, 0x004eff3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004eff3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eff40u, 5u, 0x2710bbull, 0x0ull);
    c->r[3] = 0x2710u;  /* 004eff40 MOV EBX,0x2710 */
    s3_instruction(c, 0x004eff45u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eff6f; }  /* 004eff45 JE 0x4eff6f */
    s3_instruction(c, 0x004eff47u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004eff47 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004eff4au, 5u, 0xfff387eee8ull, 0x0ull);
    {   /* 004eff4a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff4fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004eff4fu);
    s3_instruction(c, 0x004eff4fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004eff4f CDQ */
    s3_instruction(c, 0x004eff50u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004eff50 MOV ECX,EBX */
    s3_instruction(c, 0x004eff52u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4eff52u);  /* 004eff52 IDIV ECX */
    s3_instruction(c, 0x004eff54u, 5u, 0x1983dull, 0x0ull);
    {   /* 004eff54 CMP EAX,0x198 */
        uint32_t a_ = c->r[0], b_ = 0x198u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eff59u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004eff6f; }  /* 004eff59 JNE 0x4eff6f */
    s3_instruction(c, 0x004eff5bu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004eff5b LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004eff5eu, 5u, 0xfff387dae8ull, 0x0ull);
    {   /* 004eff5e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff63u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004eff63u);
    s3_instruction(c, 0x004eff63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004eff63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004eff66u, 1u, 0x50ull, 0x0ull);
    {   /* 004eff66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eff67u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004eff67 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eff6au, 5u, 0x52d569e8ull, 0x0ull);
    {   /* 004eff6a CALL 0xa1d4d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff6fu);
        CALL_FN(00a1d4d8);
    }
    s3_verify_return(c, 0x004eff6fu);
L_004eff6f: ;
    s3_instruction(c, 0x004eff6fu, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 004eff6f LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004eff72u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004eff72 MOV ECX,EDI */
    s3_instruction(c, 0x004eff74u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004eff74 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004eff77u, 5u, 0xfff387c1e8ull, 0x0ull);
    {   /* 004eff77 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff7cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004eff7cu);
    s3_instruction(c, 0x004eff7cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004eff7c CDQ */
    s3_instruction(c, 0x004eff7du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004eff7d MOV ECX,EBX */
    s3_instruction(c, 0x004eff7fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4eff7fu);  /* 004eff7f IDIV ECX */
    s3_instruction(c, 0x004eff81u, 5u, 0x1a03dull, 0x0ull);
    {   /* 004eff81 CMP EAX,0x1a0 */
        uint32_t a_ = c->r[0], b_ = 0x1a0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eff86u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004eff9d; }  /* 004eff86 JNE 0x4eff9d */
    s3_instruction(c, 0x004eff88u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004eff88 MOV ECX,EDI */
    s3_instruction(c, 0x004eff8au, 5u, 0xfff387aee8ull, 0x0ull);
    {   /* 004eff8a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff8fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004eff8fu);
    s3_instruction(c, 0x004eff8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004eff8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004eff92u, 1u, 0x50ull, 0x0ull);
    {   /* 004eff92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eff93u, 5u, 0x52067fe8ull, 0x0ull);
    {   /* 004eff93 CALL 0xa10617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eff98u);
        CALL_FN(00a10617);
    }
    s3_verify_return(c, 0x004eff98u);
    s3_instruction(c, 0x004eff98u, 5u, 0xfffffdafe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004eff98 JMP 0x4efd4c */
L_004eff9d: ;
    s3_instruction(c, 0x004eff9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004eff9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004effa0u, 2u, 0x6aull, 0x0ull);
    {   /* 004effa0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004effa2u, 5u, 0xc8bfull, 0x0ull);
    c->r[7] = 0xc8u;  /* 004effa2 MOV EDI,0xc8 */
    s3_instruction(c, 0x004effa7u, 1u, 0x57ull, 0x0ull);
    {   /* 004effa7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004effa8u, 5u, 0xfff95c4ae8ull, 0x0ull);
    {   /* 004effa8 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4effadu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004effadu);
    s3_instruction(c, 0x004effadu, 2u, 0xc085ull, 0x0ull);
    {   /* 004effad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004effafu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004effe3; }  /* 004effaf JE 0x4effe3 */
    s3_instruction(c, 0x004effb1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004effb1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004effb4u, 5u, 0xfff38784e8ull, 0x0ull);
    {   /* 004effb4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4effb9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004effb9u);
    s3_instruction(c, 0x004effb9u, 5u, 0x3d83913dull, 0x0ull);
    {   /* 004effb9 CMP EAX,0x3d8391 */
        uint32_t a_ = c->r[0], b_ = 0x3d8391u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004effbeu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004effc7; }  /* 004effbe JE 0x4effc7 */
    s3_instruction(c, 0x004effc0u, 5u, 0x3d83a33dull, 0x0ull);
    {   /* 004effc0 CMP EAX,0x3d83a3 */
        uint32_t a_ = c->r[0], b_ = 0x3d83a3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004effc5u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004effe3; }  /* 004effc5 JNE 0x4effe3 */
L_004effc7: ;
    s3_instruction(c, 0x004effc7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004effc7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004effcau, 5u, 0xfff3876ee8ull, 0x0ull);
    {   /* 004effca CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4effcfu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004effcfu);
    s3_instruction(c, 0x004effcfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004effcf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004effd2u, 1u, 0x50ull, 0x0ull);
    {   /* 004effd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004effd3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004effd3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004effd6u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004effd6 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004effd9u, 5u, 0x5201bbe8ull, 0x0ull);
    {   /* 004effd9 CALL 0xa10199 */
        c->r[4] -= 4; wr32(c->r[4], 0x4effdeu);
        CALL_FN(00a10199);
    }
    s3_verify_return(c, 0x004effdeu);
    s3_instruction(c, 0x004effdeu, 5u, 0xfffffd69e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004effde JMP 0x4efd4c */
L_004effe3: ;
    s3_instruction(c, 0x004effe3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004effe3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004effe6u, 2u, 0x6aull, 0x0ull);
    {   /* 004effe6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004effe8u, 1u, 0x57ull, 0x0ull);
    {   /* 004effe8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004effe9u, 5u, 0xfff95c09e8ull, 0x0ull);
    {   /* 004effe9 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4effeeu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004effeeu);
    s3_instruction(c, 0x004effeeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004effee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004efff0u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0024; }  /* 004efff0 JE 0x4f0024 */
    s3_instruction(c, 0x004efff2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004efff2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004efff5u, 5u, 0xfff38743e8ull, 0x0ull);
    {   /* 004efff5 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4efffau);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004efffau);
    s3_instruction(c, 0x004efffau, 5u, 0x3d83ae3dull, 0x0ull);
    {   /* 004efffa CMP EAX,0x3d83ae */
        uint32_t a_ = c->r[0], b_ = 0x3d83aeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004effffu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0008; }  /* 004effff JE 0x4f0008 */
    s3_instruction(c, 0x004f0001u, 5u, 0x3d83af3dull, 0x0ull);
    {   /* 004f0001 CMP EAX,0x3d83af */
        uint32_t a_ = c->r[0], b_ = 0x3d83afu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0006u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0024; }  /* 004f0006 JNE 0x4f0024 */
L_004f0008: ;
    s3_instruction(c, 0x004f0008u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0008 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f000bu, 5u, 0xfff3872de8ull, 0x0ull);
    {   /* 004f000b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0010u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0010u);
    s3_instruction(c, 0x004f0010u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0010 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0013u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0013 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0014u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0014 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0017u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0017 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f001au, 5u, 0x5203c8e8ull, 0x0ull);
    {   /* 004f001a CALL 0xa103e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f001fu);
        CALL_FN(00a103e7);
    }
    s3_verify_return(c, 0x004f001fu);
    s3_instruction(c, 0x004f001fu, 5u, 0xfffffd28e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f001f JMP 0x4efd4c */
L_004f0024: ;
    s3_instruction(c, 0x004f0024u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0024 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0027u, 5u, 0xfff38711e8ull, 0x0ull);
    {   /* 004f0027 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f002cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f002cu);
    s3_instruction(c, 0x004f002cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f002c CDQ */
    s3_instruction(c, 0x004f002du, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 004f002d MOV ECX,0x3e8 */
    s3_instruction(c, 0x004f0032u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0032u);  /* 004f0032 IDIV ECX */
    s3_instruction(c, 0x004f0034u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0034 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0037u, 5u, 0x107c3dull, 0x0ull);
    {   /* 004f0037 CMP EAX,0x107c */
        uint32_t a_ = c->r[0], b_ = 0x107cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f003cu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0051; }  /* 004f003c JNE 0x4f0051 */
    s3_instruction(c, 0x004f003eu, 5u, 0xfff386fae8ull, 0x0ull);
    {   /* 004f003e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0043u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0043u);
    s3_instruction(c, 0x004f0043u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0043 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0046u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0047u, 5u, 0x5220d1e8ull, 0x0ull);
    {   /* 004f0047 CALL 0xa1211d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f004cu);
        CALL_FN(00a1211d);
    }
    s3_verify_return(c, 0x004f004cu);
    s3_instruction(c, 0x004f004cu, 5u, 0xfffffcfbe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f004c JMP 0x4efd4c */
L_004f0051: ;
    s3_instruction(c, 0x004f0051u, 5u, 0xfff386e7e8ull, 0x0ull);
    {   /* 004f0051 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0056u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0056u);
    s3_instruction(c, 0x004f0056u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0056 CDQ */
    s3_instruction(c, 0x004f0057u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0057 MOV ECX,EBX */
    s3_instruction(c, 0x004f0059u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0059u);  /* 004f0059 IDIV ECX */
    s3_instruction(c, 0x004f005bu, 5u, 0x1ac3dull, 0x0ull);
    {   /* 004f005b CMP EAX,0x1ac */
        uint32_t a_ = c->r[0], b_ = 0x1acu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0060u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f007e; }  /* 004f0060 JNE 0x4f007e */
    s3_instruction(c, 0x004f0062u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0062 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0065u, 5u, 0xfff386d3e8ull, 0x0ull);
    {   /* 004f0065 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f006au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f006au);
    s3_instruction(c, 0x004f006au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f006a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f006du, 1u, 0x50ull, 0x0ull);
    {   /* 004f006d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f006eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f006e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0071u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0071 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0074u, 5u, 0x5220b6e8ull, 0x0ull);
    {   /* 004f0074 CALL 0xa1212f */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0079u);
        CALL_FN(00a1212f);
    }
    s3_verify_return(c, 0x004f0079u);
    s3_instruction(c, 0x004f0079u, 5u, 0xfffffccee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f0079 JMP 0x4efd4c */
L_004f007e: ;
    s3_instruction(c, 0x004f007eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f007e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0081u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0081 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0083u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0083 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0084u, 5u, 0xfff95b6ee8ull, 0x0ull);
    {   /* 004f0084 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0089u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0089u);
    s3_instruction(c, 0x004f0089u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0089 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f008bu, 6u, 0x1bc840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f024d; }  /* 004f008b JE 0x4f024d */
    s3_instruction(c, 0x004f0091u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0091 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0094u, 5u, 0xfff386a4e8ull, 0x0ull);
    {   /* 004f0094 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0099u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0099u);
    s3_instruction(c, 0x004f0099u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0099 CDQ */
    s3_instruction(c, 0x004f009au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f009a MOV ECX,EBX */
    s3_instruction(c, 0x004f009cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f009cu);  /* 004f009c IDIV ECX */
    s3_instruction(c, 0x004f009eu, 5u, 0x1a13dull, 0x0ull);
    {   /* 004f009e CMP EAX,0x1a1 */
        uint32_t a_ = c->r[0], b_ = 0x1a1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f00a3u, 6u, 0x1a4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004f024d; }  /* 004f00a3 JNE 0x4f024d */
    s3_instruction(c, 0x004f00a9u, 2u, 0xff33ull, 0x0ull);
    {   /* 004f00a9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f00abu, 6u, 0xbe79103d39ull, 0x0ull);
    {   /* 004f00ab CMP dword ptr [0xbe7910],EDI */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x004f00b1u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f00ea; }  /* 004f00b1 JE 0x4f00ea */
    s3_instruction(c, 0x004f00b3u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004f00b3 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004f00b6u, 5u, 0x9668ull, 0x0ull);
    {   /* 004f00b6 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f00bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004f00bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f00bcu, 5u, 0x2ae744e8ull, 0x0ull);
    {   /* 004f00bc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f00c1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f00c1u);
    s3_instruction(c, 0x004f00c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f00c1 MOV ECX,EAX */
    s3_instruction(c, 0x004f00c3u, 5u, 0xfff1638de8ull, 0x0ull);
    {   /* 004f00c3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f00c8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004f00c8u);
    s3_instruction(c, 0x004f00c8u, 2u, 0xc6aull, 0x0ull);
    {   /* 004f00c8 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f00cau, 1u, 0x50ull, 0x0ull);
    {   /* 004f00ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f00cbu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 004f00cb MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004f00d2u, 5u, 0xfffa05dee8ull, 0x0ull);
    {   /* 004f00d2 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f00d7u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x004f00d7u);
    s3_instruction(c, 0x004f00d7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f00d7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f00dbu, 1u, 0x59ull, 0x0ull);
    {   /* 004f00db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f00dcu, 1u, 0x59ull, 0x0ull);
    {   /* 004f00dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f00ddu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004f00dd LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004f00e0u, 5u, 0xfff161fae8ull, 0x0ull);
    {   /* 004f00e0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4f00e5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004f00e5u);
    s3_instruction(c, 0x004f00e5u, 5u, 0xfffffc62e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f00e5 JMP 0x4efd4c */
L_004f00ea: ;
    s3_instruction(c, 0x004f00eau, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 004f00ea MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f00edu, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 004f00ed MOV dword ptr [EBP + -0x20],0x1 */
L_004f00f4: ;
    s3_instruction(c, 0x004f00f4u, 6u, 0x45b838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x45bu));  /* 004f00f4 MOV EAX,dword ptr [EBX + 0x45b] */
    s3_instruction(c, 0x004f00fau, 2u, 0xc73bull, 0x0ull);
    {   /* 004f00fa CMP EAX,EDI */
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
    s3_instruction(c, 0x004f00fcu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0102; }  /* 004f00fc JNE 0x4f0102 */
    s3_instruction(c, 0x004f00feu, 2u, 0xc033ull, 0x0ull);
    {   /* 004f00fe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0100u, 2u, 0x3ebull, 0x0ull);
    goto L_004f0105;  /* 004f0100 JMP 0x4f0105 */
L_004f0102: ;
    s3_instruction(c, 0x004f0102u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004f0102 MOV EAX,dword ptr [EAX + -0x4] */
L_004f0105: ;
    s3_instruction(c, 0x004f0105u, 1u, 0x48ull, 0x0ull);
    {   /* 004f0105 DEC EAX */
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
    s3_instruction(c, 0x004f0106u, 3u, 0xe04539ull, 0x0ull);
    {   /* 004f0106 CMP dword ptr [EBP + -0x20],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x004f0109u, 6u, 0x1158f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004f0224; }  /* 004f0109 JG 0x4f0224 */
    s3_instruction(c, 0x004f010fu, 3u, 0xe075ffull, 0x0ull);
    {   /* 004f010f PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0112u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004f0112 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004f0115u, 2u, 0x56aull, 0x0ull);
    {   /* 004f0115 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0117u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0118u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0118 MOV ECX,EBX */
    s3_instruction(c, 0x004f011au, 5u, 0xfff381d8e8ull, 0x0ull);
    {   /* 004f011a CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f011fu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x004f011fu);
    s3_instruction(c, 0x004f011fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004f011f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004f0122u, 2u, 0xc73bull, 0x0ull);
    {   /* 004f0122 CMP EAX,EDI */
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
    s3_instruction(c, 0x004f0124u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 004f0124 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004f012bu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0141; }  /* 004f012b JE 0x4f0141 */
    s3_instruction(c, 0x004f012du, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 004f012d LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004f0130u, 5u, 0xfff38608e8ull, 0x0ull);
    {   /* 004f0130 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0135u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0135u);
    s3_instruction(c, 0x004f0135u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0136u, 5u, 0xfff9629ae8ull, 0x0ull);
    {   /* 004f0136 CALL 0x4863d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f013bu);
        recomp_call(c, 0x4863d5u);
    }
    s3_verify_return(c, 0x004f013bu);
    s3_instruction(c, 0x004f013bu, 3u, 0x1bf883ull, 0x0ull);
    {   /* 004f013b CMP EAX,0x1b */
        uint32_t a_ = c->r[0], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f013eu, 1u, 0x59ull, 0x0ull);
    {   /* 004f013e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f013fu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f015b; }  /* 004f013f JE 0x4f015b */
L_004f0141: ;
    s3_instruction(c, 0x004f0141u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0141 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0145u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 004f0145 CMP dword ptr [EBP + -0x24],EDI */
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
    s3_instruction(c, 0x004f0148u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0156; }  /* 004f0148 JE 0x4f0156 */
    s3_instruction(c, 0x004f014au, 1u, 0x57ull, 0x0ull);
    {   /* 004f014a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f014bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004f014b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004f014eu, 5u, 0xfff388fde8ull, 0x0ull);
    {   /* 004f014e CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0153u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004f0153u);
    s3_instruction(c, 0x004f0153u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 004f0153 MOV dword ptr [EBP + -0x24],EDI */
L_004f0156: ;
    s3_instruction(c, 0x004f0156u, 3u, 0xe045ffull, 0x0ull);
    {   /* 004f0156 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x004f0159u, 2u, 0x99ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f00f4;  /* 004f0159 JMP 0x4f00f4 */
L_004f015b: ;
    s3_instruction(c, 0x004f015bu, 2u, 0x4f6aull, 0x0ull);
    {   /* 004f015b PUSH 0x4f */
        uint32_t v_ = 0x4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f015du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004f015d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004f0160u, 5u, 0x1fc869e8ull, 0x0ull);
    {   /* 004f0160 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0165u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x004f0165u);
    s3_instruction(c, 0x004f0165u, 3u, 0xe075ffull, 0x0ull);
    {   /* 004f0165 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0168u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004f0168 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004f016bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004f016b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004f016fu, 5u, 0xfff37e00e8ull, 0x0ull);
    {   /* 004f016f CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0174u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004f0174u);
    s3_instruction(c, 0x004f0174u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004f0174 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004f0177u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 004f0177 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004f017au, 5u, 0xfff385bee8ull, 0x0ull);
    {   /* 004f017a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f017fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f017fu);
    s3_instruction(c, 0x004f017fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f017f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0180u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004f0180 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004f0183u, 5u, 0xfff1641ee8ull, 0x0ull);
    {   /* 004f0183 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0188u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004f0188u);
    s3_instruction(c, 0x004f0188u, 5u, 0xbed654a1ull, 0x0ull);
    c->r[0] = rd32(0xbed654u);  /* 004f0188 MOV EAX,dword ptr [0xbed654] */
    s3_instruction(c, 0x004f018du, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 004f018d LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x004f0190u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004f0190 NEG EAX */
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
    s3_instruction(c, 0x004f0192u, 2u, 0xc01bull, 0x0ull);
    {   /* 004f0192 SBB EAX,EAX */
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
    s3_instruction(c, 0x004f0194u, 2u, 0xc123ull, 0x0ull);
    {   /* 004f0194 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0196u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0196 MOV ECX,EAX */
    s3_instruction(c, 0x004f0198u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004f0198 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x004f019bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004f019b NEG ECX */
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
    s3_instruction(c, 0x004f019du, 2u, 0xc91bull, 0x0ull);
    {   /* 004f019d SBB ECX,ECX */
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
    s3_instruction(c, 0x004f019fu, 2u, 0xc823ull, 0x0ull);
    {   /* 004f019f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f01a1u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 004f01a1 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x004f01a4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f01a4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f01a7u, 5u, 0x5639e8ull, 0x0ull);
    {   /* 004f01a7 CALL 0x4f57e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f01acu);
        recomp_call(c, 0x4f57e5u);
    }
    s3_verify_return(c, 0x004f01acu);
    s3_instruction(c, 0x004f01acu, 3u, 0xd47d39ull, 0x0ull);
    {   /* 004f01ac CMP dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f01afu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004f01af MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004f01b3u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f01f1; }  /* 004f01b3 JE 0x4f01f1 */
    s3_instruction(c, 0x004f01b5u, 5u, 0x5c468ull, 0x0ull);
    {   /* 004f01b5 PUSH 0x5c4 */
        uint32_t v_ = 0x5c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f01bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f01ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f01bfu, 5u, 0xfff12ea1e8ull, 0x0ull);
    {   /* 004f01bf CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f01c4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004f01c4u);
    TAIL_FN2(004f01c4); return;
L_004f01f1: ;
    s3_instruction(c, 0x004f01f1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f01f1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f01f4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004f01f4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004f01f8u, 5u, 0x5605e8ull, 0x0ull);
    {   /* 004f01f8 CALL 0x4f5802 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f01fdu);
        recomp_call(c, 0x4f5802u);
    }
    s3_verify_return(c, 0x004f01fdu);
    s3_instruction(c, 0x004f01fdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 004f01fd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004f0200u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004f0200 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004f0204u, 5u, 0xfff38ae8e8ull, 0x0ull);
    {   /* 004f0204 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0209u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004f0209u);
    s3_instruction(c, 0x004f0209u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0209 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f020du, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 004f020d CMP dword ptr [EBP + -0x24],EDI */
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
    s3_instruction(c, 0x004f0210u, 6u, 0xfffffb36840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0210 JE 0x4efd4c */
    s3_instruction(c, 0x004f0216u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0216 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0217u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004f0217 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004f021au, 5u, 0xfff38831e8ull, 0x0ull);
    {   /* 004f021a CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f021fu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004f021fu);
    s3_instruction(c, 0x004f021fu, 5u, 0xfffffb28e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f021f JMP 0x4efd4c */
L_004f0224: ;
    s3_instruction(c, 0x004f0224u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0224 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0225u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0225 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0226u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0226 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0227u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0227 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0228u, 1u, 0x51ull, 0x0ull);
    {   /* 004f0228 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0229u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004f0229 MOV EAX,ESP */
    s3_instruction(c, 0x004f022bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004f022b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004f022eu, 5u, 0x111a68ull, 0x0ull);
    {   /* 004f022e PUSH 0x111a */
        uint32_t v_ = 0x111au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004f0233: ;
    s3_instruction(c, 0x004f0233u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0234u, 5u, 0x2ae5cce8ull, 0x0ull);
    {   /* 004f0234 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0239u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f0239u);
    s3_instruction(c, 0x004f0239u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0239 MOV ECX,EAX */
    s3_instruction(c, 0x004f023bu, 5u, 0xfff16215e8ull, 0x0ull);
    {   /* 004f023b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0240u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004f0240u);
    s3_instruction(c, 0x004f0240u, 5u, 0x4a2798e8ull, 0x0ull);
    {   /* 004f0240 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0245u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x004f0245u);
    s3_instruction(c, 0x004f0245u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004f0245 ADD ESP,0x14 */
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
    s3_instruction(c, 0x004f0248u, 5u, 0xfffffaffe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f0248 JMP 0x4efd4c */
L_004f024d: ;
    s3_instruction(c, 0x004f024du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f024d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0250u, 5u, 0xfff384e8e8ull, 0x0ull);
    {   /* 004f0250 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0255u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0255u);
    s3_instruction(c, 0x004f0255u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0255 CDQ */
    s3_instruction(c, 0x004f0256u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0256 MOV ECX,EBX */
    s3_instruction(c, 0x004f0258u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0258u);  /* 004f0258 IDIV ECX */
    s3_instruction(c, 0x004f025au, 5u, 0x1ad3dull, 0x0ull);
    {   /* 004f025a CMP EAX,0x1ad */
        uint32_t a_ = c->r[0], b_ = 0x1adu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f025fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f027c; }  /* 004f025f JNE 0x4f027c */
    s3_instruction(c, 0x004f0261u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0261 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0264u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 004f0264 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004f026au, 5u, 0xfff384cee8ull, 0x0ull);
    {   /* 004f026a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f026fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f026fu);
    s3_instruction(c, 0x004f026fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f026f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0270u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f0270 MOV ECX,ESI */
    s3_instruction(c, 0x004f0272u, 5u, 0x5342b9e8ull, 0x0ull);
    {   /* 004f0272 CALL 0xa24530 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0277u);
        recomp_call(c, 0xa24530u);
    }
    s3_verify_return(c, 0x004f0277u);
    s3_instruction(c, 0x004f0277u, 5u, 0xfffffad0e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f0277 JMP 0x4efd4c */
L_004f027c: ;
    s3_instruction(c, 0x004f027cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f027c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f027fu, 2u, 0x6aull, 0x0ull);
    {   /* 004f027f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0281u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0281 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0282u, 5u, 0xfff95970e8ull, 0x0ull);
    {   /* 004f0282 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0287u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0287u);
    s3_instruction(c, 0x004f0287u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0287 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0289u, 6u, 0xfffffabd840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0289 JE 0x4efd4c */
    s3_instruction(c, 0x004f028fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f028f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0292u, 5u, 0xfff384a6e8ull, 0x0ull);
    {   /* 004f0292 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0297u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0297u);
    s3_instruction(c, 0x004f0297u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0297 CDQ */
    s3_instruction(c, 0x004f0298u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x4f0298u);  /* 004f0298 IDIV EBX */
    s3_instruction(c, 0x004f029au, 5u, 0x1ae3dull, 0x0ull);
    {   /* 004f029a CMP EAX,0x1ae */
        uint32_t a_ = c->r[0], b_ = 0x1aeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f029fu, 6u, 0xfffffaa7850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f029f JNE 0x4efd4c */
    s3_instruction(c, 0x004f02a5u, 3u, 0x40c683ull, 0x0ull);
    {   /* 004f02a5 ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    s3_instruction(c, 0x004f02a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004f02a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02a9u, 5u, 0x57109ce8ull, 0x0ull);
    {   /* 004f02a9 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02aeu);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x004f02aeu);
    s3_instruction(c, 0x004f02aeu, 1u, 0x59ull, 0x0ull);
    {   /* 004f02ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f02afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f02af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f02b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004f02b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02b3u, 5u, 0x51fc40e8ull, 0x0ull);
    {   /* 004f02b3 CALL 0xa0fef8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02b8u);
        CALL_FN(00a0fef8);
    }
    s3_verify_return(c, 0x004f02b8u);
    s3_instruction(c, 0x004f02b8u, 5u, 0xfffffa8fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f02b8 JMP 0x4efd4c */
L_004f02bd: ;
    s3_instruction(c, 0x004f02bdu, 2u, 0x6aull, 0x0ull);
    {   /* 004f02bd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02bfu, 5u, 0xc868ull, 0x0ull);
    {   /* 004f02bf PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02c4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f02c4 MOV ECX,EBX */
    s3_instruction(c, 0x004f02c6u, 5u, 0xfff9592ce8ull, 0x0ull);
    {   /* 004f02c6 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02cbu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f02cbu);
    s3_instruction(c, 0x004f02cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f02cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f02cdu, 6u, 0xfffffa79840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f02cd JE 0x4efd4c */
    s3_instruction(c, 0x004f02d3u, 3u, 0xcc683ull, 0x0ull);
    {   /* 004f02d3 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x004f02d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f02d6 MOV ECX,ESI */
    s3_instruction(c, 0x004f02d8u, 5u, 0xfff38460e8ull, 0x0ull);
    {   /* 004f02d8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02ddu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f02ddu);
    s3_instruction(c, 0x004f02ddu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f02dd CDQ */
    s3_instruction(c, 0x004f02deu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004f02de MOV ECX,0x2710 */
    s3_instruction(c, 0x004f02e3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f02e3u);  /* 004f02e3 IDIV ECX */
    s3_instruction(c, 0x004f02e5u, 5u, 0x12d3dull, 0x0ull);
    {   /* 004f02e5 CMP EAX,0x12d */
        uint32_t a_ = c->r[0], b_ = 0x12du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f02eau, 6u, 0xfffffa5c850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f02ea JNE 0x4efd4c */
    s3_instruction(c, 0x004f02f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f02f0 MOV ECX,ESI */
    s3_instruction(c, 0x004f02f2u, 5u, 0xfff38446e8ull, 0x0ull);
    {   /* 004f02f2 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02f7u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f02f7u);
    s3_instruction(c, 0x004f02f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004f02f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02f8u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004f02f8 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02fbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f02fb MOV ECX,EBX */
    s3_instruction(c, 0x004f02fdu, 5u, 0x51f6e0e8ull, 0x0ull);
    {   /* 004f02fd CALL 0xa0f9e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0302u);
        recomp_call(c, 0xa0f9e2u);
    }
    s3_verify_return(c, 0x004f0302u);
    s3_instruction(c, 0x004f0302u, 5u, 0xfffffa45e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f0302 JMP 0x4efd4c */
L_004f0307: ;
    s3_instruction(c, 0x004f0307u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004f0307 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f030au, 5u, 0xa36e8ull, 0x0ull);
    {   /* 004f030a CALL 0x4f0d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f030fu);
        recomp_call(c, 0x4f0d45u);
    }
    s3_verify_return(c, 0x004f030fu);
    s3_instruction(c, 0x004f030fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f030f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0311u, 6u, 0xfffffa35850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0311 JNE 0x4efd4c */
    s3_instruction(c, 0x004f0317u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004f0317 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f031au, 5u, 0xa45e8ull, 0x0ull);
    {   /* 004f031a CALL 0x4f0d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f031fu);
        recomp_call(c, 0x4f0d64u);
    }
    s3_verify_return(c, 0x004f031fu);
    s3_instruction(c, 0x004f031fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f031f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0321u, 6u, 0xfffffa25850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0321 JNE 0x4efd4c */
    s3_instruction(c, 0x004f0327u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004f0327 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004f0329u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f0329 MOV ECX,ESI */
    s3_instruction(c, 0x004f032bu, 3u, 0x450ffull, 0x0ull);
    {   /* 004f032b CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f032eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f032eu);
    s3_instruction(c, 0x004f032eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f032e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0330u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0348; }  /* 004f0330 JE 0x4f0348 */
    s3_instruction(c, 0x004f0332u, 2u, 0xc033ull, 0x0ull);
    {   /* 004f0332 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0334u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0335u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0336u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0337u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0337 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0338u, 1u, 0x51ull, 0x0ull);
    {   /* 004f0338 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0339u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004f0339 MOV EAX,ESP */
    s3_instruction(c, 0x004f033bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004f033b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004f033eu, 5u, 0xd5868ull, 0x0ull);
    {   /* 004f033e PUSH 0xd58 */
        uint32_t v_ = 0xd58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0343u, 5u, 0xfffffeebe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f0233;  /* 004f0343 JMP 0x4f0233 */
L_004f0348: ;
    s3_instruction(c, 0x004f0348u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0348 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f034bu, 2u, 0x6aull, 0x0ull);
    {   /* 004f034b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f034du, 5u, 0xc8bfull, 0x0ull);
    c->r[7] = 0xc8u;  /* 004f034d MOV EDI,0xc8 */
    s3_instruction(c, 0x004f0352u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0352 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0353u, 5u, 0xfff9589fe8ull, 0x0ull);
    {   /* 004f0353 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0358u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0358u);
    s3_instruction(c, 0x004f0358u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0358 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f035au, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0396; }  /* 004f035a JE 0x4f0396 */
    s3_instruction(c, 0x004f035cu, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 004f035c MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004f0361u, 3u, 0xc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xcu);  /* 004f0361 LEA EBX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0364u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0364 MOV ECX,EBX */
    s3_instruction(c, 0x004f0366u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004f0366 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004f0369u, 5u, 0xfff383cfe8ull, 0x0ull);
    {   /* 004f0369 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f036eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f036eu);
    s3_instruction(c, 0x004f036eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004f036e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f0371u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0372u, 5u, 0x2b5fe8ull, 0x0ull);
    {   /* 004f0372 CALL 0x4f2ed6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0377u);
        recomp_call(c, 0x4f2ed6u);
    }
    s3_verify_return(c, 0x004f0377u);
    s3_instruction(c, 0x004f0377u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0377 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0379u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0396; }  /* 004f0379 JE 0x4f0396 */
    s3_instruction(c, 0x004f037bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f037b MOV ECX,EBX */
    s3_instruction(c, 0x004f037du, 5u, 0xfff383bbe8ull, 0x0ull);
    {   /* 004f037d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0382u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0382u);
    s3_instruction(c, 0x004f0382u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0382 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0385u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0385 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0386u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0386 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0389u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0389 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f038cu, 5u, 0x52210ee8ull, 0x0ull);
    {   /* 004f038c CALL 0xa1249f */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0391u);
        recomp_call(c, 0xa1249fu);
    }
    s3_verify_return(c, 0x004f0391u);
    s3_instruction(c, 0x004f0391u, 5u, 0xfffff9b6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f0391 JMP 0x4efd4c */
L_004f0396: ;
    s3_instruction(c, 0x004f0396u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0396 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0399u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0399 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f039bu, 1u, 0x57ull, 0x0ull);
    {   /* 004f039b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f039cu, 5u, 0xfff95856e8ull, 0x0ull);
    {   /* 004f039c CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f03a1u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f03a1u);
    s3_instruction(c, 0x004f03a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f03a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f03a3u, 5u, 0x2710bbull, 0x0ull);
    c->r[3] = 0x2710u;  /* 004f03a3 MOV EBX,0x2710 */
    s3_instruction(c, 0x004f03a8u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f03f5; }  /* 004f03a8 JE 0x4f03f5 */
    s3_instruction(c, 0x004f03aau, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f03aa LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f03adu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f03ad MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f03b0u, 5u, 0xfff38388e8ull, 0x0ull);
    {   /* 004f03b0 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f03b5u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f03b5u);
    s3_instruction(c, 0x004f03b5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004f03b5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004f03b8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f03b8 CDQ */
    s3_instruction(c, 0x004f03b9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f03b9 MOV ECX,EBX */
    s3_instruction(c, 0x004f03bbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f03bbu);  /* 004f03bb IDIV ECX */
    s3_instruction(c, 0x004f03bdu, 5u, 0xdd3dull, 0x0ull);
    {   /* 004f03bd CMP EAX,0xdd */
        uint32_t a_ = c->r[0], b_ = 0xddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f03c2u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f03f5; }  /* 004f03c2 JNE 0x4f03f5 */
    s3_instruction(c, 0x004f03c4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004f03c4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f03c7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f03c7 CDQ */
    s3_instruction(c, 0x004f03c8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f03c8u);  /* 004f03c8 IDIV ECX */
    s3_instruction(c, 0x004f03cau, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 004f03ca MOV ECX,0x3e8 */
    s3_instruction(c, 0x004f03cfu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004f03cf MOV EAX,EDX */
    s3_instruction(c, 0x004f03d1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f03d1 CDQ */
    s3_instruction(c, 0x004f03d2u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f03d2u);  /* 004f03d2 IDIV ECX */
    s3_instruction(c, 0x004f03d4u, 3u, 0x2f883ull, 0x0ull);
    {   /* 004f03d4 CMP EAX,0x2 */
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
    s3_instruction(c, 0x004f03d7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f03f5; }  /* 004f03d7 JNE 0x4f03f5 */
    s3_instruction(c, 0x004f03d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f03d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f03dcu, 5u, 0xfff3835ce8ull, 0x0ull);
    {   /* 004f03dc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f03e1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f03e1u);
    s3_instruction(c, 0x004f03e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f03e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f03e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004f03e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f03e5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f03e5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f03e8u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f03e8 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f03ebu, 5u, 0x51fc6ae8ull, 0x0ull);
    {   /* 004f03eb CALL 0xa1005a */
        c->r[4] -= 4; wr32(c->r[4], 0x4f03f0u);
        recomp_call(c, 0xa1005au);
    }
    s3_verify_return(c, 0x004f03f0u);
    s3_instruction(c, 0x004f03f0u, 5u, 0xfffff957e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f03f0 JMP 0x4efd4c */
L_004f03f5: ;
    s3_instruction(c, 0x004f03f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f03f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f03f8u, 2u, 0x6aull, 0x0ull);
    {   /* 004f03f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f03fau, 1u, 0x57ull, 0x0ull);
    {   /* 004f03fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f03fbu, 5u, 0xfff957f7e8ull, 0x0ull);
    {   /* 004f03fb CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0400u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0400u);
    s3_instruction(c, 0x004f0400u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0400 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0402u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0465; }  /* 004f0402 JE 0x4f0465 */
    s3_instruction(c, 0x004f0404u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0404 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0407u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0407 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f040au, 5u, 0xfff3832ee8ull, 0x0ull);
    {   /* 004f040a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f040fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f040fu);
    s3_instruction(c, 0x004f040fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f040f CDQ */
    s3_instruction(c, 0x004f0410u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0410 MOV ECX,EBX */
    s3_instruction(c, 0x004f0412u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0412u);  /* 004f0412 IDIV ECX */
    s3_instruction(c, 0x004f0414u, 2u, 0xc73bull, 0x0ull);
    {   /* 004f0414 CMP EAX,EDI */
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
    s3_instruction(c, 0x004f0416u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0416 JE 0x4f0449 */
    s3_instruction(c, 0x004f0418u, 5u, 0xc93dull, 0x0ull);
    {   /* 004f0418 CMP EAX,0xc9 */
        uint32_t a_ = c->r[0], b_ = 0xc9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f041du, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f041d JE 0x4f0449 */
    s3_instruction(c, 0x004f041fu, 5u, 0xca3dull, 0x0ull);
    {   /* 004f041f CMP EAX,0xca */
        uint32_t a_ = c->r[0], b_ = 0xcau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0424u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0424 JE 0x4f0449 */
    s3_instruction(c, 0x004f0426u, 5u, 0xcd3dull, 0x0ull);
    {   /* 004f0426 CMP EAX,0xcd */
        uint32_t a_ = c->r[0], b_ = 0xcdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f042bu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f042b JE 0x4f0449 */
    s3_instruction(c, 0x004f042du, 5u, 0xdd3dull, 0x0ull);
    {   /* 004f042d CMP EAX,0xdd */
        uint32_t a_ = c->r[0], b_ = 0xddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0432u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0432 JE 0x4f0449 */
    s3_instruction(c, 0x004f0434u, 5u, 0xec3dull, 0x0ull);
    {   /* 004f0434 CMP EAX,0xec */
        uint32_t a_ = c->r[0], b_ = 0xecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0439u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0439 JE 0x4f0449 */
    s3_instruction(c, 0x004f043bu, 5u, 0xee3dull, 0x0ull);
    {   /* 004f043b CMP EAX,0xee */
        uint32_t a_ = c->r[0], b_ = 0xeeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0440u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0440 JE 0x4f0449 */
    s3_instruction(c, 0x004f0442u, 5u, 0xf53dull, 0x0ull);
    {   /* 004f0442 CMP EAX,0xf5 */
        uint32_t a_ = c->r[0], b_ = 0xf5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0447u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0465; }  /* 004f0447 JNE 0x4f0465 */
L_004f0449: ;
    s3_instruction(c, 0x004f0449u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0449 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f044cu, 5u, 0xfff382ece8ull, 0x0ull);
    {   /* 004f044c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0451u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0451u);
    s3_instruction(c, 0x004f0451u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0451 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0454u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0455u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0455 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0458u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0458 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f045bu, 5u, 0x518e9be8ull, 0x0ull);
    {   /* 004f045b CALL 0xa092fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0460u);
        recomp_call(c, 0xa092fbu);
    }
    s3_verify_return(c, 0x004f0460u);
    s3_instruction(c, 0x004f0460u, 5u, 0xfffff8e7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f0460 JMP 0x4efd4c */
L_004f0465: ;
    s3_instruction(c, 0x004f0465u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0465 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0468u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0468 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f046au, 5u, 0x1f468ull, 0x0ull);
    {   /* 004f046a PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f046fu, 5u, 0xfff95783e8ull, 0x0ull);
    {   /* 004f046f CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0474u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0474u);
    s3_instruction(c, 0x004f0474u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0474 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0476u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f04ab; }  /* 004f0476 JE 0x4f04ab */
    s3_instruction(c, 0x004f0478u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0478 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f047bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f047b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f047eu, 5u, 0xfff382bae8ull, 0x0ull);
    {   /* 004f047e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0483u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0483u);
    s3_instruction(c, 0x004f0483u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0483 CDQ */
    s3_instruction(c, 0x004f0484u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0484 MOV ECX,EBX */
    s3_instruction(c, 0x004f0486u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0486u);  /* 004f0486 IDIV ECX */
    s3_instruction(c, 0x004f0488u, 5u, 0xdb3dull, 0x0ull);
    {   /* 004f0488 CMP EAX,0xdb */
        uint32_t a_ = c->r[0], b_ = 0xdbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f048du, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f04ab; }  /* 004f048d JNE 0x4f04ab */
    s3_instruction(c, 0x004f048fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f048f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0492u, 5u, 0xfff382a6e8ull, 0x0ull);
    {   /* 004f0492 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0497u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0497u);
    s3_instruction(c, 0x004f0497u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0497 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f049au, 1u, 0x50ull, 0x0ull);
    {   /* 004f049a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f049bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f049b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f049eu, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f049e PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04a1u, 5u, 0x535e33e8ull, 0x0ull);
    {   /* 004f04a1 CALL 0xa262d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04a6u);
        CALL_FN(00a262d9);
    }
    s3_verify_return(c, 0x004f04a6u);
    s3_instruction(c, 0x004f04a6u, 5u, 0xfffff8a1e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f04a6 JMP 0x4efd4c */
L_004f04ab: ;
    s3_instruction(c, 0x004f04abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f04ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f04aeu, 2u, 0x6aull, 0x0ull);
    {   /* 004f04ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04b0u, 5u, 0x1f468ull, 0x0ull);
    {   /* 004f04b0 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04b5u, 5u, 0xfff9573de8ull, 0x0ull);
    {   /* 004f04b5 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04bau);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f04bau);
    s3_instruction(c, 0x004f04bau, 2u, 0xc085ull, 0x0ull);
    {   /* 004f04ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f04bcu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f04f1; }  /* 004f04bc JE 0x4f04f1 */
    s3_instruction(c, 0x004f04beu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f04be LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f04c1u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f04c1 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f04c4u, 5u, 0xfff38274e8ull, 0x0ull);
    {   /* 004f04c4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04c9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f04c9u);
    s3_instruction(c, 0x004f04c9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f04c9 CDQ */
    s3_instruction(c, 0x004f04cau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f04ca MOV ECX,EBX */
    s3_instruction(c, 0x004f04ccu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f04ccu);  /* 004f04cc IDIV ECX */
    s3_instruction(c, 0x004f04ceu, 5u, 0xcb3dull, 0x0ull);
    {   /* 004f04ce CMP EAX,0xcb */
        uint32_t a_ = c->r[0], b_ = 0xcbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f04d3u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f04f1; }  /* 004f04d3 JNE 0x4f04f1 */
    s3_instruction(c, 0x004f04d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f04d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f04d8u, 5u, 0xfff38260e8ull, 0x0ull);
    {   /* 004f04d8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04ddu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f04ddu);
    s3_instruction(c, 0x004f04ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f04dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f04e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004f04e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04e1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f04e1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f04e4u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f04e4 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04e7u, 5u, 0x52dce2e8ull, 0x0ull);
    {   /* 004f04e7 CALL 0xa1e1ce */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04ecu);
        CALL_FN(00a1e1ce);
    }
    s3_verify_return(c, 0x004f04ecu);
    s3_instruction(c, 0x004f04ecu, 5u, 0xfffff85be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f04ec JMP 0x4efd4c */
L_004f04f1: ;
    s3_instruction(c, 0x004f04f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f04f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f04f4u, 2u, 0x6aull, 0x0ull);
    {   /* 004f04f4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04f6u, 5u, 0x1f468ull, 0x0ull);
    {   /* 004f04f6 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04fbu, 5u, 0xfff956f7e8ull, 0x0ull);
    {   /* 004f04fb CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0500u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0500u);
    s3_instruction(c, 0x004f0500u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0500 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0502u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0537; }  /* 004f0502 JE 0x4f0537 */
    s3_instruction(c, 0x004f0504u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0504 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0507u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0507 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f050au, 5u, 0xfff3822ee8ull, 0x0ull);
    {   /* 004f050a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f050fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f050fu);
    s3_instruction(c, 0x004f050fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f050f CDQ */
    s3_instruction(c, 0x004f0510u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0510 MOV ECX,EBX */
    s3_instruction(c, 0x004f0512u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0512u);  /* 004f0512 IDIV ECX */
    s3_instruction(c, 0x004f0514u, 5u, 0xd23dull, 0x0ull);
    {   /* 004f0514 CMP EAX,0xd2 */
        uint32_t a_ = c->r[0], b_ = 0xd2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0519u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0537; }  /* 004f0519 JNE 0x4f0537 */
    s3_instruction(c, 0x004f051bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f051b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f051eu, 5u, 0xfff3821ae8ull, 0x0ull);
    {   /* 004f051e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0523u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0523u);
    s3_instruction(c, 0x004f0523u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0523 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0526u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0527u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0527 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f052au, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f052a PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f052du, 5u, 0x519249e8ull, 0x0ull);
    {   /* 004f052d CALL 0xa0977b */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0532u);
        recomp_call(c, 0xa0977bu);
    }
    s3_verify_return(c, 0x004f0532u);
    s3_instruction(c, 0x004f0532u, 5u, 0xfffff815e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f0532 JMP 0x4efd4c */
L_004f0537: ;
    s3_instruction(c, 0x004f0537u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0537 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f053au, 2u, 0x6aull, 0x0ull);
    {   /* 004f053a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f053cu, 5u, 0x3e868ull, 0x0ull);
    {   /* 004f053c PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0541u, 5u, 0xfff956b1e8ull, 0x0ull);
    {   /* 004f0541 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0546u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0546u);
    s3_instruction(c, 0x004f0546u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0546 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0548u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f05b3; }  /* 004f0548 JE 0x4f05b3 */
    s3_instruction(c, 0x004f054au, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004f054a MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004f054du, 3u, 0x1c460bull, 0x0ull);
    {   /* 004f054d OR EAX,dword ptr [ESI + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[6] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0550u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f05b3; }  /* 004f0550 JE 0x4f05b3 */
    s3_instruction(c, 0x004f0552u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0552 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0555u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0555 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0558u, 5u, 0xfff381e0e8ull, 0x0ull);
    {   /* 004f0558 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f055du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f055du);
    s3_instruction(c, 0x004f055du, 1u, 0x50ull, 0x0ull);
    {   /* 004f055d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f055eu, 5u, 0xfff95e72e8ull, 0x0ull);
    {   /* 004f055e CALL 0x4863d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0563u);
        recomp_call(c, 0x4863d5u);
    }
    s3_verify_return(c, 0x004f0563u);
    s3_instruction(c, 0x004f0563u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0563 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0565u, 1u, 0x59ull, 0x0ull);
    {   /* 004f0565 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0566u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f05b3; }  /* 004f0566 JE 0x4f05b3 */
    s3_instruction(c, 0x004f0568u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0568 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f056bu, 5u, 0xfff381cde8ull, 0x0ull);
    {   /* 004f056b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0570u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0570u);
    s3_instruction(c, 0x004f0570u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0570 CDQ */
    s3_instruction(c, 0x004f0571u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0571 MOV ECX,EBX */
    s3_instruction(c, 0x004f0573u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0573u);  /* 004f0573 IDIV ECX */
    s3_instruction(c, 0x004f0575u, 5u, 0x20c3dull, 0x0ull);
    {   /* 004f0575 CMP EAX,0x20c */
        uint32_t a_ = c->r[0], b_ = 0x20cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f057au, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f05b3; }  /* 004f057a JNE 0x4f05b3 */
    s3_instruction(c, 0x004f057cu, 1u, 0x51ull, 0x0ull);
    {   /* 004f057c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f057du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004f057d MOV ECX,ESP */
    s3_instruction(c, 0x004f057fu, 3u, 0x2183ull, 0x0ull);
    {   /* 004f057f AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0582u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004f0582 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004f0585u, 2u, 0xff6aull, 0x0ull);
    {   /* 004f0585 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0587u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004f0587 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f058cu, 5u, 0xfff24086e8ull, 0x0ull);
    {   /* 004f058c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0591u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004f0591u);
    s3_instruction(c, 0x004f0591u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0591 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0594u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0594 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0598u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0598 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f059au, 5u, 0xfff37c8ae8ull, 0x0ull);
    {   /* 004f059a CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f059fu);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x004f059fu);
    s3_instruction(c, 0x004f059fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f059f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05a0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f05a0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f05a3u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f05a3 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004f05a6: ;
    s3_instruction(c, 0x004f05a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f05a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f05a9u, 5u, 0x51a091e8ull, 0x0ull);
    {   /* 004f05a9 CALL 0xa0a63f */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05aeu);
        recomp_call(c, 0xa0a63fu);
    }
    s3_verify_return(c, 0x004f05aeu);
    s3_instruction(c, 0x004f05aeu, 5u, 0xfffff799e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f05ae JMP 0x4efd4c */
L_004f05b3: ;
    s3_instruction(c, 0x004f05b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f05b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f05b6u, 2u, 0x6aull, 0x0ull);
    {   /* 004f05b6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05b8u, 1u, 0x57ull, 0x0ull);
    {   /* 004f05b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05b9u, 5u, 0xfff95639e8ull, 0x0ull);
    {   /* 004f05b9 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05beu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f05beu);
    s3_instruction(c, 0x004f05beu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f05be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f05c0u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f05f5; }  /* 004f05c0 JE 0x4f05f5 */
    s3_instruction(c, 0x004f05c2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f05c2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f05c5u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f05c5 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f05c8u, 5u, 0xfff38170e8ull, 0x0ull);
    {   /* 004f05c8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05cdu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f05cdu);
    s3_instruction(c, 0x004f05cdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f05cd CDQ */
    s3_instruction(c, 0x004f05ceu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f05ce MOV ECX,EBX */
    s3_instruction(c, 0x004f05d0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f05d0u);  /* 004f05d0 IDIV ECX */
    s3_instruction(c, 0x004f05d2u, 5u, 0xd43dull, 0x0ull);
    {   /* 004f05d2 CMP EAX,0xd4 */
        uint32_t a_ = c->r[0], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f05d7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f05f5; }  /* 004f05d7 JNE 0x4f05f5 */
    s3_instruction(c, 0x004f05d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f05d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f05dcu, 5u, 0xfff3815ce8ull, 0x0ull);
    {   /* 004f05dc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05e1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f05e1u);
    s3_instruction(c, 0x004f05e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f05e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f05e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004f05e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05e5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f05e5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f05e8u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f05e8 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05ebu, 5u, 0x519315e8ull, 0x0ull);
    {   /* 004f05eb CALL 0xa09905 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05f0u);
        recomp_call(c, 0xa09905u);
    }
    s3_verify_return(c, 0x004f05f0u);
    s3_instruction(c, 0x004f05f0u, 5u, 0xfffff757e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f05f0 JMP 0x4efd4c */
L_004f05f5: ;
    s3_instruction(c, 0x004f05f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f05f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f05f8u, 2u, 0x6aull, 0x0ull);
    {   /* 004f05f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05fau, 1u, 0x57ull, 0x0ull);
    {   /* 004f05fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05fbu, 5u, 0xfff955f7e8ull, 0x0ull);
    {   /* 004f05fb CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0600u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0600u);
    s3_instruction(c, 0x004f0600u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0600 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0602u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f061f; }  /* 004f0602 JE 0x4f061f */
    s3_instruction(c, 0x004f0604u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0604 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0607u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0607 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f060au, 5u, 0xfff3812ee8ull, 0x0ull);
    {   /* 004f060a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f060fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f060fu);
    s3_instruction(c, 0x004f060fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f060f CDQ */
    s3_instruction(c, 0x004f0610u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0610 MOV ECX,EBX */
    s3_instruction(c, 0x004f0612u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0612u);  /* 004f0612 IDIV ECX */
    s3_instruction(c, 0x004f0614u, 5u, 0xe03dull, 0x0ull);
    {   /* 004f0614 CMP EAX,0xe0 */
        uint32_t a_ = c->r[0], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0619u, 6u, 0x17b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f079a; }  /* 004f0619 JE 0x4f079a */
L_004f061f: ;
    s3_instruction(c, 0x004f061fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f061f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0622u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0622 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0624u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0624 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0625u, 5u, 0xfff955cde8ull, 0x0ull);
    {   /* 004f0625 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f062au);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f062au);
    s3_instruction(c, 0x004f062au, 2u, 0xc085ull, 0x0ull);
    {   /* 004f062a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f062cu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0661; }  /* 004f062c JE 0x4f0661 */
    s3_instruction(c, 0x004f062eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f062e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0631u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0631 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0634u, 5u, 0xfff38104e8ull, 0x0ull);
    {   /* 004f0634 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0639u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0639u);
    s3_instruction(c, 0x004f0639u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0639 CDQ */
    s3_instruction(c, 0x004f063au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f063a MOV ECX,EBX */
    s3_instruction(c, 0x004f063cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f063cu);  /* 004f063c IDIV ECX */
    s3_instruction(c, 0x004f063eu, 5u, 0xe23dull, 0x0ull);
    {   /* 004f063e CMP EAX,0xe2 */
        uint32_t a_ = c->r[0], b_ = 0xe2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0643u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0661; }  /* 004f0643 JNE 0x4f0661 */
    s3_instruction(c, 0x004f0645u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0645 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0648u, 5u, 0xfff380f0e8ull, 0x0ull);
    {   /* 004f0648 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f064du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f064du);
    s3_instruction(c, 0x004f064du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f064d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0650u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0651u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0651 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0654u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0654 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0657u, 5u, 0x519408e8ull, 0x0ull);
    {   /* 004f0657 CALL 0xa09a64 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f065cu);
        recomp_call(c, 0xa09a64u);
    }
    s3_verify_return(c, 0x004f065cu);
    s3_instruction(c, 0x004f065cu, 5u, 0xfffff6ebe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f065c JMP 0x4efd4c */
L_004f0661: ;
    s3_instruction(c, 0x004f0661u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0661 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0664u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0664 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0666u, 5u, 0x1f468ull, 0x0ull);
    {   /* 004f0666 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f066bu, 5u, 0xfff95587e8ull, 0x0ull);
    {   /* 004f066b CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0670u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0670u);
    s3_instruction(c, 0x004f0670u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0670 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0672u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f06a7; }  /* 004f0672 JE 0x4f06a7 */
    s3_instruction(c, 0x004f0674u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0674 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0677u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0677 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f067au, 5u, 0xfff380bee8ull, 0x0ull);
    {   /* 004f067a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f067fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f067fu);
    s3_instruction(c, 0x004f067fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f067f CDQ */
    s3_instruction(c, 0x004f0680u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0680 MOV ECX,EBX */
    s3_instruction(c, 0x004f0682u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0682u);  /* 004f0682 IDIV ECX */
    s3_instruction(c, 0x004f0684u, 5u, 0xe33dull, 0x0ull);
    {   /* 004f0684 CMP EAX,0xe3 */
        uint32_t a_ = c->r[0], b_ = 0xe3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0689u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f06a7; }  /* 004f0689 JNE 0x4f06a7 */
    s3_instruction(c, 0x004f068bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f068b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f068eu, 5u, 0xfff380aae8ull, 0x0ull);
    {   /* 004f068e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0693u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0693u);
    s3_instruction(c, 0x004f0693u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0693 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0696u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0697u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0697 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f069au, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f069a PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f069du, 5u, 0x51953de8ull, 0x0ull);
    {   /* 004f069d CALL 0xa09bdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06a2u);
        recomp_call(c, 0xa09bdfu);
    }
    s3_verify_return(c, 0x004f06a2u);
    s3_instruction(c, 0x004f06a2u, 5u, 0xfffff6a5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f06a2 JMP 0x4efd4c */
L_004f06a7: ;
    s3_instruction(c, 0x004f06a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f06a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f06aau, 2u, 0x6aull, 0x0ull);
    {   /* 004f06aa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06acu, 1u, 0x57ull, 0x0ull);
    {   /* 004f06ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06adu, 5u, 0xfff95545e8ull, 0x0ull);
    {   /* 004f06ad CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06b2u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f06b2u);
    s3_instruction(c, 0x004f06b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f06b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f06b4u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f06f0; }  /* 004f06b4 JE 0x4f06f0 */
    s3_instruction(c, 0x004f06b6u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f06b6 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f06b9u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f06b9 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f06bcu, 5u, 0xfff3807ce8ull, 0x0ull);
    {   /* 004f06bc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06c1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f06c1u);
    s3_instruction(c, 0x004f06c1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f06c1 CDQ */
    s3_instruction(c, 0x004f06c2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f06c2 MOV ECX,EBX */
    s3_instruction(c, 0x004f06c4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f06c4u);  /* 004f06c4 IDIV ECX */
    s3_instruction(c, 0x004f06c6u, 5u, 0xe43dull, 0x0ull);
    {   /* 004f06c6 CMP EAX,0xe4 */
        uint32_t a_ = c->r[0], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f06cbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f06d4; }  /* 004f06cb JE 0x4f06d4 */
    s3_instruction(c, 0x004f06cdu, 5u, 0xe53dull, 0x0ull);
    {   /* 004f06cd CMP EAX,0xe5 */
        uint32_t a_ = c->r[0], b_ = 0xe5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f06d2u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f06f0; }  /* 004f06d2 JNE 0x4f06f0 */
L_004f06d4: ;
    s3_instruction(c, 0x004f06d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f06d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f06d7u, 5u, 0xfff38061e8ull, 0x0ull);
    {   /* 004f06d7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06dcu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f06dcu);
    s3_instruction(c, 0x004f06dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f06dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f06dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004f06df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06e0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f06e0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f06e3u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f06e3 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06e6u, 5u, 0x519ac7e8ull, 0x0ull);
    {   /* 004f06e6 CALL 0xa0a1b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06ebu);
        CALL_FN(00a0a1b2);
    }
    s3_verify_return(c, 0x004f06ebu);
    s3_instruction(c, 0x004f06ebu, 5u, 0xfffff65ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f06eb JMP 0x4efd4c */
L_004f06f0: ;
    s3_instruction(c, 0x004f06f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f06f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f06f3u, 2u, 0x6aull, 0x0ull);
    {   /* 004f06f3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06f5u, 1u, 0x57ull, 0x0ull);
    {   /* 004f06f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06f6u, 5u, 0xfff954fce8ull, 0x0ull);
    {   /* 004f06f6 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06fbu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f06fbu);
    s3_instruction(c, 0x004f06fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f06fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f06fdu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0732; }  /* 004f06fd JE 0x4f0732 */
    s3_instruction(c, 0x004f06ffu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f06ff LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0702u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0702 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0705u, 5u, 0xfff38033e8ull, 0x0ull);
    {   /* 004f0705 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f070au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f070au);
    s3_instruction(c, 0x004f070au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f070a CDQ */
    s3_instruction(c, 0x004f070bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f070b MOV ECX,EBX */
    s3_instruction(c, 0x004f070du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f070du);  /* 004f070d IDIV ECX */
    s3_instruction(c, 0x004f070fu, 5u, 0xe73dull, 0x0ull);
    {   /* 004f070f CMP EAX,0xe7 */
        uint32_t a_ = c->r[0], b_ = 0xe7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0714u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0732; }  /* 004f0714 JNE 0x4f0732 */
    s3_instruction(c, 0x004f0716u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0716 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0719u, 5u, 0xfff3801fe8ull, 0x0ull);
    {   /* 004f0719 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f071eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f071eu);
    s3_instruction(c, 0x004f071eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f071e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0721u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0722u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0722 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0725u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0725 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0728u, 5u, 0x519b31e8ull, 0x0ull);
    {   /* 004f0728 CALL 0xa0a25e */
        c->r[4] -= 4; wr32(c->r[4], 0x4f072du);
        CALL_FN(00a0a25e);
    }
    s3_verify_return(c, 0x004f072du);
    s3_instruction(c, 0x004f072du, 5u, 0xfffff61ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f072d JMP 0x4efd4c */
L_004f0732: ;
    s3_instruction(c, 0x004f0732u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0732 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0735u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0735 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0737u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0737 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0738u, 5u, 0xfff954bae8ull, 0x0ull);
    {   /* 004f0738 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f073du);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f073du);
    s3_instruction(c, 0x004f073du, 2u, 0xc085ull, 0x0ull);
    {   /* 004f073d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f073fu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0774; }  /* 004f073f JE 0x4f0774 */
    s3_instruction(c, 0x004f0741u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0741 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0744u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0744 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0747u, 5u, 0xfff37ff1e8ull, 0x0ull);
    {   /* 004f0747 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f074cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f074cu);
    s3_instruction(c, 0x004f074cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f074c CDQ */
    s3_instruction(c, 0x004f074du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f074d MOV ECX,EBX */
    s3_instruction(c, 0x004f074fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f074fu);  /* 004f074f IDIV ECX */
    s3_instruction(c, 0x004f0751u, 5u, 0xe83dull, 0x0ull);
    {   /* 004f0751 CMP EAX,0xe8 */
        uint32_t a_ = c->r[0], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0756u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0774; }  /* 004f0756 JNE 0x4f0774 */
    s3_instruction(c, 0x004f0758u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0758 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f075bu, 5u, 0xfff37fdde8ull, 0x0ull);
    {   /* 004f075b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0760u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0760u);
    s3_instruction(c, 0x004f0760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0763u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0764u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0764 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0767u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0767 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f076au, 5u, 0x519c4ce8ull, 0x0ull);
    {   /* 004f076a CALL 0xa0a3bb */
        c->r[4] -= 4; wr32(c->r[4], 0x4f076fu);
        CALL_FN(00a0a3bb);
    }
    s3_verify_return(c, 0x004f076fu);
    s3_instruction(c, 0x004f076fu, 5u, 0xfffff5d8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f076f JMP 0x4efd4c */
L_004f0774: ;
    s3_instruction(c, 0x004f0774u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0774 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0777u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0777 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0779u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0779 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f077au, 5u, 0xfff95478e8ull, 0x0ull);
    {   /* 004f077a CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f077fu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f077fu);
    s3_instruction(c, 0x004f077fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f077f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0781u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f07b6; }  /* 004f0781 JE 0x4f07b6 */
    s3_instruction(c, 0x004f0783u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0783 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0786u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0786 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0789u, 5u, 0xfff37fafe8ull, 0x0ull);
    {   /* 004f0789 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f078eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f078eu);
    s3_instruction(c, 0x004f078eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f078e CDQ */
    s3_instruction(c, 0x004f078fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f078f MOV ECX,EBX */
    s3_instruction(c, 0x004f0791u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0791u);  /* 004f0791 IDIV ECX */
    s3_instruction(c, 0x004f0793u, 5u, 0xe03dull, 0x0ull);
    {   /* 004f0793 CMP EAX,0xe0 */
        uint32_t a_ = c->r[0], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0798u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f07b6; }  /* 004f0798 JNE 0x4f07b6 */
L_004f079a: ;
    s3_instruction(c, 0x004f079au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f079a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f079du, 5u, 0xfff37f9be8ull, 0x0ull);
    {   /* 004f079d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07a2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f07a2u);
    s3_instruction(c, 0x004f07a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f07a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f07a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004f07a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07a6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f07a6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f07a9u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f07a9 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07acu, 5u, 0x51f4bbe8ull, 0x0ull);
    {   /* 004f07ac CALL 0xa0fc6c */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07b1u);
        CALL_FN(00a0fc6c);
    }
    s3_verify_return(c, 0x004f07b1u);
    s3_instruction(c, 0x004f07b1u, 5u, 0xfffff596e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f07b1 JMP 0x4efd4c */
L_004f07b6: ;
    s3_instruction(c, 0x004f07b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f07b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f07b9u, 2u, 0x6aull, 0x0ull);
    {   /* 004f07b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07bbu, 1u, 0x57ull, 0x0ull);
    {   /* 004f07bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07bcu, 5u, 0xfff95436e8ull, 0x0ull);
    {   /* 004f07bc CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07c1u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f07c1u);
    s3_instruction(c, 0x004f07c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f07c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f07c3u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f07ff; }  /* 004f07c3 JE 0x4f07ff */
    s3_instruction(c, 0x004f07c5u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f07c5 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f07c8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f07c8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f07cbu, 5u, 0xfff37f6de8ull, 0x0ull);
    {   /* 004f07cb CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07d0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f07d0u);
    s3_instruction(c, 0x004f07d0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f07d0 CDQ */
    s3_instruction(c, 0x004f07d1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f07d1 MOV ECX,EBX */
    s3_instruction(c, 0x004f07d3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f07d3u);  /* 004f07d3 IDIV ECX */
    s3_instruction(c, 0x004f07d5u, 5u, 0x2213dull, 0x0ull);
    {   /* 004f07d5 CMP EAX,0x221 */
        uint32_t a_ = c->r[0], b_ = 0x221u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f07dau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f07e3; }  /* 004f07da JE 0x4f07e3 */
    s3_instruction(c, 0x004f07dcu, 5u, 0xef3dull, 0x0ull);
    {   /* 004f07dc CMP EAX,0xef */
        uint32_t a_ = c->r[0], b_ = 0xefu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f07e1u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f07ff; }  /* 004f07e1 JNE 0x4f07ff */
L_004f07e3: ;
    s3_instruction(c, 0x004f07e3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f07e3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f07e6u, 5u, 0xfff37f52e8ull, 0x0ull);
    {   /* 004f07e6 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07ebu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f07ebu);
    s3_instruction(c, 0x004f07ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f07eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f07eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004f07ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07efu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f07ef MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f07f2u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f07f2 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07f5u, 5u, 0x51f87be8ull, 0x0ull);
    {   /* 004f07f5 CALL 0xa10075 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07fau);
        CALL_FN(00a10075);
    }
    s3_verify_return(c, 0x004f07fau);
    s3_instruction(c, 0x004f07fau, 5u, 0xfffff54de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f07fa JMP 0x4efd4c */
L_004f07ff: ;
    s3_instruction(c, 0x004f07ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f07ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0802u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0802 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0804u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0804 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0805u, 5u, 0xfff953ede8ull, 0x0ull);
    {   /* 004f0805 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f080au);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f080au);
    s3_instruction(c, 0x004f080au, 2u, 0xc085ull, 0x0ull);
    {   /* 004f080a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f080cu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0841; }  /* 004f080c JE 0x4f0841 */
    s3_instruction(c, 0x004f080eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f080e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0811u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0811 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0814u, 5u, 0xfff37f24e8ull, 0x0ull);
    {   /* 004f0814 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0819u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0819u);
    s3_instruction(c, 0x004f0819u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0819 CDQ */
    s3_instruction(c, 0x004f081au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f081a MOV ECX,EBX */
    s3_instruction(c, 0x004f081cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f081cu);  /* 004f081c IDIV ECX */
    s3_instruction(c, 0x004f081eu, 5u, 0xed3dull, 0x0ull);
    {   /* 004f081e CMP EAX,0xed */
        uint32_t a_ = c->r[0], b_ = 0xedu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0823u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0841; }  /* 004f0823 JNE 0x4f0841 */
    s3_instruction(c, 0x004f0825u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0825 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0828u, 5u, 0xfff37f10e8ull, 0x0ull);
    {   /* 004f0828 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f082du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f082du);
    s3_instruction(c, 0x004f082du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f082d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0830u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0831u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0831 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0834u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0834 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0837u, 5u, 0x521e49e8ull, 0x0ull);
    {   /* 004f0837 CALL 0xa12685 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f083cu);
        CALL_FN(00a12685);
    }
    s3_verify_return(c, 0x004f083cu);
    s3_instruction(c, 0x004f083cu, 5u, 0xfffff50be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f083c JMP 0x4efd4c */
L_004f0841: ;
    s3_instruction(c, 0x004f0841u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0841 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0844u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0844 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0846u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0846 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0847u, 5u, 0xfff953abe8ull, 0x0ull);
    {   /* 004f0847 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f084cu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f084cu);
    s3_instruction(c, 0x004f084cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f084c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f084eu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0883; }  /* 004f084e JE 0x4f0883 */
    s3_instruction(c, 0x004f0850u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0850 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0853u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0853 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0856u, 5u, 0xfff37ee2e8ull, 0x0ull);
    {   /* 004f0856 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f085bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f085bu);
    s3_instruction(c, 0x004f085bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f085b CDQ */
    s3_instruction(c, 0x004f085cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f085c MOV ECX,EBX */
    s3_instruction(c, 0x004f085eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f085eu);  /* 004f085e IDIV ECX */
    s3_instruction(c, 0x004f0860u, 5u, 0xf33dull, 0x0ull);
    {   /* 004f0860 CMP EAX,0xf3 */
        uint32_t a_ = c->r[0], b_ = 0xf3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0865u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0883; }  /* 004f0865 JNE 0x4f0883 */
    s3_instruction(c, 0x004f0867u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0867 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f086au, 5u, 0xfff37ecee8ull, 0x0ull);
    {   /* 004f086a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f086fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f086fu);
    s3_instruction(c, 0x004f086fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f086f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0872u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0873u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0873 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0876u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0876 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0879u, 5u, 0x5192a8e8ull, 0x0ull);
    {   /* 004f0879 CALL 0xa09b26 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f087eu);
        CALL_FN(00a09b26);
    }
    s3_verify_return(c, 0x004f087eu);
    s3_instruction(c, 0x004f087eu, 5u, 0xfffff4c9e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f087e JMP 0x4efd4c */
L_004f0883: ;
    s3_instruction(c, 0x004f0883u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0883 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0886u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0886 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0888u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0888 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0889u, 5u, 0xfff95369e8ull, 0x0ull);
    {   /* 004f0889 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f088eu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f088eu);
    s3_instruction(c, 0x004f088eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f088e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0890u, 6u, 0xfffff4b6840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0890 JE 0x4efd4c */
    s3_instruction(c, 0x004f0896u, 3u, 0xcc683ull, 0x0ull);
    {   /* 004f0896 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x004f0899u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f0899 MOV ECX,ESI */
    s3_instruction(c, 0x004f089bu, 5u, 0xfff37e9de8ull, 0x0ull);
    {   /* 004f089b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08a0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f08a0u);
    s3_instruction(c, 0x004f08a0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f08a0 CDQ */
    s3_instruction(c, 0x004f08a1u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x4f08a1u);  /* 004f08a1 IDIV EBX */
    s3_instruction(c, 0x004f08a3u, 5u, 0xd83dull, 0x0ull);
    {   /* 004f08a3 CMP EAX,0xd8 */
        uint32_t a_ = c->r[0], b_ = 0xd8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f08a8u, 6u, 0xfffff49e850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f08a8 JNE 0x4efd4c */
    s3_instruction(c, 0x004f08aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f08ae MOV ECX,ESI */
    s3_instruction(c, 0x004f08b0u, 5u, 0xfff37e88e8ull, 0x0ull);
    {   /* 004f08b0 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08b5u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f08b5u);
    s3_instruction(c, 0x004f08b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f08b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f08b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004f08b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08b9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f08b9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f08bcu, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f08bc PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08bfu, 5u, 0x51f5c3e8ull, 0x0ull);
    {   /* 004f08bf CALL 0xa0fe87 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08c4u);
        CALL_FN(00a0fe87);
    }
    s3_verify_return(c, 0x004f08c4u);
    s3_instruction(c, 0x004f08c4u, 5u, 0xfffff483e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f08c4 JMP 0x4efd4c */
L_004f08c9: ;
    s3_instruction(c, 0x004f08c9u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f08c9 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f08ccu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f08cc MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f08cfu, 5u, 0xfff37e69e8ull, 0x0ull);
    {   /* 004f08cf CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08d4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f08d4u);
    s3_instruction(c, 0x004f08d4u, 2u, 0x16aull, 0x0ull);
    {   /* 004f08d4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08d6u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 004f08d6 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x004f08dcu, 1u, 0x51ull, 0x0ull);
    {   /* 004f08dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08ddu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004f08dd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f08e0u, 4u, 0x1149b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[1] + 0x11u)));  /* 004f08e0 MOVZX ECX,byte ptr [ECX + 0x11] */
    s3_instruction(c, 0x004f08e4u, 1u, 0x51ull, 0x0ull);
    {   /* 004f08e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08e5u, 1u, 0x50ull, 0x0ull);
    {   /* 004f08e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08e6u, 5u, 0xfff6fdb5e8ull, 0x0ull);
    {   /* 004f08e6 CALL 0x4606a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08ebu);
        recomp_call(c, 0x4606a0u);
    }
    s3_verify_return(c, 0x004f08ebu);
    s3_instruction(c, 0x004f08ebu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004f08eb MOV EDI,EAX */
    s3_instruction(c, 0x004f08edu, 3u, 0x10c483ull, 0x0ull);
    {   /* 004f08ed ADD ESP,0x10 */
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
    s3_instruction(c, 0x004f08f0u, 2u, 0xff85ull, 0x0ull);
    {   /* 004f08f0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f08f2u, 6u, 0x2608e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004f0b58; }  /* 004f08f2 JLE 0x4f0b58 */
    s3_instruction(c, 0x004f08f8u, 6u, 0xfffffedc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 004f08f8 MOV EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x004f08feu, 3u, 0xef883ull, 0x0ull);
    {   /* 004f08fe CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0901u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0915; }  /* 004f0901 JE 0x4f0915 */
    s3_instruction(c, 0x004f0903u, 3u, 0x14f883ull, 0x0ull);
    {   /* 004f0903 CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0906u, 6u, 0x24c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004f0b58; }  /* 004f0906 JLE 0x4f0b58 */
    s3_instruction(c, 0x004f090cu, 3u, 0x30f883ull, 0x0ull);
    {   /* 004f090c CMP EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f090fu, 6u, 0x2438f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004f0b58; }  /* 004f090f JG 0x4f0b58 */
L_004f0915: ;
    s3_instruction(c, 0x004f0915u, 3u, 0x18f883ull, 0x0ull);
    {   /* 004f0915 CMP EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0918u, 6u, 0x23a840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0b58; }  /* 004f0918 JE 0x4f0b58 */
    s3_instruction(c, 0x004f091eu, 3u, 0x19f883ull, 0x0ull);
    {   /* 004f091e CMP EAX,0x19 */
        uint32_t a_ = c->r[0], b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0921u, 6u, 0x231840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0b58; }  /* 004f0921 JE 0x4f0b58 */
    s3_instruction(c, 0x004f0927u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004f0927 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f092au, 6u, 0x1edc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1edcu));  /* 004f092a MOV EAX,dword ptr [EAX + 0x1edc] */
    s3_instruction(c, 0x004f0930u, 2u, 0xff33ull, 0x0ull);
    {   /* 004f0930 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0932u, 3u, 0xc7839ull, 0x0ull);
    {   /* 004f0932 CMP dword ptr [EAX + 0xc],EDI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x004f0935u, 6u, 0x21a840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0b55; }  /* 004f0935 JE 0x4f0b55 */
    s3_instruction(c, 0x004f093bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f093b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f093eu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 004f093e MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004f0944u, 5u, 0xfff37df4e8ull, 0x0ull);
    {   /* 004f0944 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0949u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0949u);
    s3_instruction(c, 0x004f0949u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f094au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f094a MOV ECX,ESI */
    s3_instruction(c, 0x004f094cu, 5u, 0xd9e34e8ull, 0x0ull);
    {   /* 004f094c CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0951u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x004f0951u);
    s3_instruction(c, 0x004f0951u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 004f0951 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x004f0954u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004f0954 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004f0957u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004f0957 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004f095au, 3u, 0xc07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 004f095a MOV dword ptr [EBP + -0x40],EDI */
    s3_instruction(c, 0x004f095du, 6u, 0xfffffedcb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffedcu);  /* 004f095d LEA ESI,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x004f0963u, 7u, 0xbd85f0c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xbd85f0u));  /* 004f0963 MOV dword ptr [EBP + -0x3c],0xbd85f0 */
    s3_instruction(c, 0x004f096au, 7u, 0xbd8608dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0xbd8608u));  /* 004f096a MOV dword ptr [EBP + -0x24],0xbd8608 */
    s3_instruction(c, 0x004f0971u, 5u, 0x2710bbull, 0x0ull);
    c->r[3] = 0x2710u;  /* 004f0971 MOV EBX,0x2710 */
L_004f0976: ;
    s3_instruction(c, 0x004f0976u, 3u, 0xc075ffull, 0x0ull);
    {   /* 004f0976 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0979u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004f0979 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f097cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004f097c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f097fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f097f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0980u, 5u, 0x43e28de8ull, 0x0ull);
    {   /* 004f0980 CALL 0x92ec12 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0985u);
        CALL_FN(0092ec12);
    }
    s3_verify_return(c, 0x004f0985u);
    s3_instruction(c, 0x004f0985u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004f0985 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004f0988u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0988 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f098au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004f098a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004f098eu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f09c5; }  /* 004f098e JE 0x4f09c5 */
    s3_instruction(c, 0x004f0990u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 004f0990 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004f0993u, 5u, 0xfff37da5e8ull, 0x0ull);
    {   /* 004f0993 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0998u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0998u);
    s3_instruction(c, 0x004f0998u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 004f0998 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004f099bu, 1u, 0x50ull, 0x0ull);
    {   /* 004f099b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f099cu, 5u, 0xfff7ca67e8ull, 0x0ull);
    {   /* 004f099c CALL 0x46d408 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09a1u);
        recomp_call(c, 0x46d408u);
    }
    s3_verify_return(c, 0x004f09a1u);
    s3_instruction(c, 0x004f09a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f09a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f09a3u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0a11; }  /* 004f09a3 JE 0x4f0a11 */
    s3_instruction(c, 0x004f09a5u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004f09a5 MOV EAX,dword ptr [EBP + -0x24] */
L_004f09a8: ;
    s3_instruction(c, 0x004f09a8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004f09a8 MOV EAX,dword ptr [EAX] */
L_004f09aa: ;
    s3_instruction(c, 0x004f09aau, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004f09aa MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004f09acu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004f09ac LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f09afu, 1u, 0x50ull, 0x0ull);
    {   /* 004f09af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f09b0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004f09b0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f09b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004f09b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f09b5u, 1u, 0x47ull, 0x0ull);
    {   /* 004f09b5 INC EDI */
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
    s3_instruction(c, 0x004f09b6u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004f09b6 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004f09b9u, 5u, 0x501ae8ull, 0x0ull);
    {   /* 004f09b9 CALL 0x4f59d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09beu);
        recomp_call(c, 0x4f59d8u);
    }
    s3_verify_return(c, 0x004f09beu);
    s3_instruction(c, 0x004f09beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f09be MOV ECX,EAX */
    s3_instruction(c, 0x004f09c0u, 5u, 0x4d9be8ull, 0x0ull);
    {   /* 004f09c0 CALL 0x4f5760 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09c5u);
        recomp_call(c, 0x4f5760u);
    }
    s3_verify_return(c, 0x004f09c5u);
L_004f09c5: ;
    s3_instruction(c, 0x004f09c5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004f09c5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f09c9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f09c9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f09ccu, 5u, 0x4dfee8ull, 0x0ull);
    {   /* 004f09cc CALL 0x4f57cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09d1u);
        recomp_call(c, 0x4f57cfu);
    }
    s3_verify_return(c, 0x004f09d1u);
    s3_instruction(c, 0x004f09d1u, 3u, 0xc045ffull, 0x0ull);
    {   /* 004f09d1 INC dword ptr [EBP + -0x40] */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x004f09d4u, 4u, 0x4dc4583ull, 0x0ull);
    {   /* 004f09d4 ADD dword ptr [EBP + -0x24],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x004f09d8u, 4u, 0x8c44583ull, 0x0ull);
    {   /* 004f09d8 ADD dword ptr [EBP + -0x3c],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x004f09dcu, 7u, 0xbd8614dc7d81ull, 0x0ull);
    {   /* 004f09dc CMP dword ptr [EBP + -0x24],0xbd8614 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0xbd8614u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f09e3u, 2u, 0x917cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004f0976; }  /* 004f09e3 JL 0x4f0976 */
    s3_instruction(c, 0x004f09e5u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 004f09e5 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f09e8u, 6u, 0x1598e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004f0b47; }  /* 004f09e8 JLE 0x4f0b47 */
    s3_instruction(c, 0x004f09eeu, 5u, 0x6e868ull, 0x0ull);
    {   /* 004f09ee PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f09f3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f09f3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f09f8u, 5u, 0xfff12668e8ull, 0x0ull);
    {   /* 004f09f8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09fdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004f09fdu);
    TAIL_FN2(004f09fd); return;
L_004f0a11: ;
    s3_instruction(c, 0x004f0a11u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 004f0a11 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f0a15u, 2u, 0xae74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f09c5; }  /* 004f0a15 JE 0x4f09c5 */
    s3_instruction(c, 0x004f0a17u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0a17 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0a1au, 5u, 0xfff37d1ee8ull, 0x0ull);
    {   /* 004f0a1a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a1fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0a1fu);
    s3_instruction(c, 0x004f0a1fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0a1f CDQ */
    s3_instruction(c, 0x004f0a20u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0a20 MOV ECX,EBX */
    s3_instruction(c, 0x004f0a22u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0a22u);  /* 004f0a22 IDIV ECX */
    s3_instruction(c, 0x004f0a24u, 5u, 0xb53dull, 0x0ull);
    {   /* 004f0a24 CMP EAX,0xb5 */
        uint32_t a_ = c->r[0], b_ = 0xb5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0a29u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0a43; }  /* 004f0a29 JNE 0x4f0a43 */
    s3_instruction(c, 0x004f0a2bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0a2b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0a2eu, 5u, 0xfff37d0ae8ull, 0x0ull);
    {   /* 004f0a2e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a33u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0a33u);
    s3_instruction(c, 0x004f0a33u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0a33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0a34u, 3u, 0xc075ffull, 0x0ull);
    {   /* 004f0a34 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0a37u, 5u, 0x347e8ull, 0x0ull);
    {   /* 004f0a37 CALL 0x4f0d83 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a3cu);
        CALL_FN(004f0d83);
    }
    s3_verify_return(c, 0x004f0a3cu);
    s3_instruction(c, 0x004f0a3cu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0a3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0a3du, 1u, 0x59ull, 0x0ull);
    {   /* 004f0a3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0a3eu, 5u, 0xffffff67e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f09aa;  /* 004f0a3e JMP 0x4f09aa */
L_004f0a43: ;
    s3_instruction(c, 0x004f0a43u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 004f0a43 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f0a47u, 6u, 0xffffff78840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f09c5; }  /* 004f0a47 JE 0x4f09c5 */
    s3_instruction(c, 0x004f0a4du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0a4d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0a50u, 5u, 0xfff37ce8e8ull, 0x0ull);
    {   /* 004f0a50 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a55u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0a55u);
    s3_instruction(c, 0x004f0a55u, 5u, 0x1bcd303dull, 0x0ull);
    {   /* 004f0a55 CMP EAX,0x1bcd30 */
        uint32_t a_ = c->r[0], b_ = 0x1bcd30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0a5au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0a67; }  /* 004f0a5a JE 0x4f0a67 */
    s3_instruction(c, 0x004f0a5cu, 5u, 0x1bf4403dull, 0x0ull);
    {   /* 004f0a5c CMP EAX,0x1bf440 */
        uint32_t a_ = c->r[0], b_ = 0x1bf440u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0a61u, 6u, 0xffffff5e850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f09c5; }  /* 004f0a61 JNE 0x4f09c5 */
L_004f0a67: ;
    s3_instruction(c, 0x004f0a67u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0a67 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0a6au, 5u, 0xfff37ccee8ull, 0x0ull);
    {   /* 004f0a6a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a6fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0a6fu);
    s3_instruction(c, 0x004f0a6fu, 5u, 0x1bf4403dull, 0x0ull);
    {   /* 004f0a6f CMP EAX,0x1bf440 */
        uint32_t a_ = c->r[0], b_ = 0x1bf440u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0a74u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 004f0a74 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004f0a77u, 6u, 0xffffff2b850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f09a8; }  /* 004f0a77 JNE 0x4f09a8 */
    s3_instruction(c, 0x004f0a7du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004f0a7d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004f0a80u, 5u, 0xffffff25e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f09aa;  /* 004f0a80 JMP 0x4f09aa */
L_004f0b47: ;
    s3_instruction(c, 0x004f0b47u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0b47 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b4bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004f0b4b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0b4eu, 5u, 0x4e49e8ull, 0x0ull);
    {   /* 004f0b4e CALL 0x4f599c */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0b53u);
        recomp_call(c, 0x4f599cu);
    }
    s3_verify_return(c, 0x004f0b53u);
    s3_instruction(c, 0x004f0b53u, 2u, 0x3ebull, 0x0ull);
    goto L_004f0b58;  /* 004f0b53 JMP 0x4f0b58 */
L_004f0b55: ;
    s3_instruction(c, 0x004f0b55u, 2u, 0x16aull, 0x0ull);
    {   /* 004f0b55 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0b57u, 1u, 0x5full, 0x0ull);
    {   /* 004f0b57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004f0b58: ;
    s3_instruction(c, 0x004f0b58u, 2u, 0xc933ull, 0x0ull);
    {   /* 004f0b58 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b5au, 2u, 0xff85ull, 0x0ull);
    {   /* 004f0b5a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b5cu, 6u, 0xfffff1ea8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0b5c JLE 0x4efd4c */
    s3_instruction(c, 0x004f0b62u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 004f0b62 LEA EAX,dword ptr [EBP + -0x124] */
L_004f0b68: ;
    s3_instruction(c, 0x004f0b68u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 004f0b68 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b6bu, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004f0b89; }  /* 004f0b6b JLE 0x4f0b89 */
    s3_instruction(c, 0x004f0b6du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004f0b6d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004f0b6fu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 004f0b6f MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f0b72u, 8u, 0x28bd6bc83ull, 0x0ull);
    {   /* 004f0b72 CMP dword ptr [ESI + EDX*0x8 + 0x28b],0x0 */
        uint32_t ad_ = (c->r[6] + c->r[2] * 8u + 0x28bu);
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
    s3_instruction(c, 0x004f0b7au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0b89; }  /* 004f0b7a JE 0x4f0b89 */
    s3_instruction(c, 0x004f0b7cu, 1u, 0x41ull, 0x0ull);
    {   /* 004f0b7c INC ECX */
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
    s3_instruction(c, 0x004f0b7du, 3u, 0x4c083ull, 0x0ull);
    {   /* 004f0b7d ADD EAX,0x4 */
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
    s3_instruction(c, 0x004f0b80u, 2u, 0xcf3bull, 0x0ull);
    {   /* 004f0b80 CMP ECX,EDI */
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
    s3_instruction(c, 0x004f0b82u, 2u, 0xe47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004f0b68; }  /* 004f0b82 JL 0x4f0b68 */
    s3_instruction(c, 0x004f0b84u, 5u, 0xfffff1c3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004efd4c;  /* 004f0b84 JMP 0x4efd4c */
L_004f0b89: ;
    s3_instruction(c, 0x004f0b89u, 7u, 0xfffffedc8db4ffull, 0x0ull);
    {   /* 004f0b89 PUSH dword ptr [EBP + ECX*0x4 + -0x124] */
        uint32_t v_ = rd32((c->r[5] + c->r[1] * 4u + 0xfffffedcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0b90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0b90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0b93u, 3u, 0x1c71ffull, 0x0ull);
    {   /* 004f0b93 PUSH dword ptr [ECX + 0x1c] */
        uint32_t v_ = rd32((c->r[1] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0b96u, 5u, 0x1092e8ull, 0x0ull);
    {   /* 004f0b96 CALL 0x4f1c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0b9bu);
        CALL_FN(004f1c2d);
    }
    s3_verify_return(c, 0x004f0b9bu);
    s3_instruction(c, 0x004f0b9bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0b9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b9du, 6u, 0xfffff1a9840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0b9d JE 0x4efd4c */
    s3_instruction(c, 0x004f0ba3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004f0ba3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004f0ba6u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004f0ba6 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0babu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0bab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bacu, 5u, 0x2adc54e8ull, 0x0ull);
    {   /* 004f0bac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bb1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f0bb1u);
    s3_instruction(c, 0x004f0bb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0bb1 MOV ECX,EAX */
    s3_instruction(c, 0x004f0bb3u, 5u, 0xfff156bee8ull, 0x0ull);
    {   /* 004f0bb3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bb8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004f0bb8u);
    s3_instruction(c, 0x004f0bb8u, 2u, 0x30ffull, 0x0ull);
    {   /* 004f0bb8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bbau, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 004f0bba MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004f0bc1u, 5u, 0x4989c2e8ull, 0x0ull);
    {   /* 004f0bc1 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bc6u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004f0bc6u);
    s3_instruction(c, 0x004f0bc6u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 004f0bc6 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004f0bc9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0bc9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0bcdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0bcd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0bcfu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0bcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0bd0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0bdc; }  /* 004f0bd0 JE 0x4f0bdc */
    s3_instruction(c, 0x004f0bd2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004f0bd2 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x004f0bd5u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0bd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bd6u, 5u, 0xfff127cce8ull, 0x0ull);
    {   /* 004f0bd6 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bdbu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004f0bdbu);
    s3_instruction(c, 0x004f0bdbu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0bdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004f0bdc: ;
    s3_instruction(c, 0x004f0bdcu, 2u, 0x16aull, 0x0ull);
    {   /* 004f0bdc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bdeu, 1u, 0x58ull, 0x0ull);
    {   /* 004f0bde POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004f0bdfu, 5u, 0x152e9ull, 0x0ull);
    goto L_004f0d36;  /* 004f0bdf JMP 0x4f0d36 */
L_004f0be4: ;
    s3_instruction(c, 0x004f0be4u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004f0be4 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0be7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004f0be7 CMP ECX,EBX */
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
    s3_instruction(c, 0x004f0be9u, 5u, 0xbf0e48beull, 0x0ull);
    c->r[6] = 0xbf0e48u;  /* 004f0be9 MOV ESI,0xbf0e48 */
    s3_instruction(c, 0x004f0beeu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c06; }  /* 004f0bee JE 0x4f0c06 */
    s3_instruction(c, 0x004f0bf0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f0bf0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f0bf2u, 1u, 0x56ull, 0x0ull);
    {   /* 004f0bf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bf3u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004f0bf3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bf6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f0bf6u);
    s3_instruction(c, 0x004f0bf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0bf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0bf8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c06; }  /* 004f0bf8 JE 0x4f0c06 */
    s3_instruction(c, 0x004f0bfau, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004f0bfa MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0bfdu, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0bfd CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0bffu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c06; }  /* 004f0bff JE 0x4f0c06 */
    s3_instruction(c, 0x004f0c01u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004f0c01 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004f0c04u, 2u, 0x2ebull, 0x0ull);
    goto L_004f0c08;  /* 004f0c04 JMP 0x4f0c08 */
L_004f0c06: ;
    s3_instruction(c, 0x004f0c06u, 2u, 0xc033ull, 0x0ull);
    {   /* 004f0c06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f0c08: ;
    s3_instruction(c, 0x004f0c08u, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0c08 CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0c0au, 6u, 0xa1840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cb1; }  /* 004f0c0a JE 0x4f0cb1 */
    s3_instruction(c, 0x004f0c10u, 4u, 0xee1c7f83ull, 0x0ull);
    {   /* 004f0c10 CMP dword ptr [EDI + 0x1c],-0x12 */
        uint32_t ad_ = (c->r[7] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffeeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0c14u, 2u, 0x6e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0c84; }  /* 004f0c14 JNE 0x4f0c84 */
    s3_instruction(c, 0x004f0c16u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 004f0c16 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004f0c1cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004f0c1c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f0c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c20u, 5u, 0xfff350e6e8ull, 0x0ull);
    {   /* 004f0c20 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c25u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x004f0c25u);
    s3_instruction(c, 0x004f0c25u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 004f0c25 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f0c28u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 004f0c28 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004f0c2bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c36; }  /* 004f0c2b JE 0x4f0c36 */
    s3_instruction(c, 0x004f0c2du, 1u, 0x53ull, 0x0ull);
    {   /* 004f0c2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c2eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f0c2e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f0c31u, 5u, 0xfff3800ee8ull, 0x0ull);
    {   /* 004f0c31 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c36u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x004f0c36u);
L_004f0c36: ;
    s3_instruction(c, 0x004f0c36u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004f0c36 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c39u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004f0c39 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f0c3cu, 2u, 0x16aull, 0x0ull);
    {   /* 004f0c3c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c3fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f0c3f MOV ECX,ESI */
    s3_instruction(c, 0x004f0c41u, 5u, 0xfff376b1e8ull, 0x0ull);
    {   /* 004f0c41 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c46u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x004f0c46u);
    s3_instruction(c, 0x004f0c46u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 004f0c46 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f0c49u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 004f0c49 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004f0c4cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c57; }  /* 004f0c4c JE 0x4f0c57 */
    s3_instruction(c, 0x004f0c4eu, 1u, 0x53ull, 0x0ull);
    {   /* 004f0c4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c4fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f0c4f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f0c52u, 5u, 0xfff37df9e8ull, 0x0ull);
    {   /* 004f0c52 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c57u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004f0c57u);
L_004f0c57: ;
    s3_instruction(c, 0x004f0c57u, 2u, 0xf33bull, 0x0ull);
    {   /* 004f0c57 CMP ESI,EBX */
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
    s3_instruction(c, 0x004f0c59u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c84; }  /* 004f0c59 JE 0x4f0c84 */
    s3_instruction(c, 0x004f0c5bu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0c5b LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0c5eu, 5u, 0xfff37adae8ull, 0x0ull);
    {   /* 004f0c5e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c63u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0c63u);
    s3_instruction(c, 0x004f0c63u, 5u, 0x1d05d83dull, 0x0ull);
    {   /* 004f0c63 CMP EAX,0x1d05d8 */
        uint32_t a_ = c->r[0], b_ = 0x1d05d8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0c68u, 6u, 0xfffff0de840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0c68 JE 0x4efd4c */
    s3_instruction(c, 0x004f0c6eu, 5u, 0x1d05d93dull, 0x0ull);
    {   /* 004f0c6e CMP EAX,0x1d05d9 */
        uint32_t a_ = c->r[0], b_ = 0x1d05d9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0c73u, 6u, 0xfffff0d3840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0c73 JE 0x4efd4c */
    s3_instruction(c, 0x004f0c79u, 5u, 0x1d05da3dull, 0x0ull);
    {   /* 004f0c79 CMP EAX,0x1d05da */
        uint32_t a_ = c->r[0], b_ = 0x1d05dau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0c7eu, 6u, 0xfffff0c8840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0c7e JE 0x4efd4c */
L_004f0c84: ;
    s3_instruction(c, 0x004f0c84u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004f0c84 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004f0c87u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004f0c87 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c8du, 5u, 0x2adb73e8ull, 0x0ull);
    {   /* 004f0c8d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c92u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f0c92u);
    s3_instruction(c, 0x004f0c92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0c92 MOV ECX,EAX */
    s3_instruction(c, 0x004f0c94u, 5u, 0xfff155dde8ull, 0x0ull);
    {   /* 004f0c94 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c99u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004f0c99u);
    s3_instruction(c, 0x004f0c99u, 2u, 0x30ffull, 0x0ull);
    {   /* 004f0c99 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c9bu, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 004f0c9b MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004f0ca2u, 5u, 0x4988e1e8ull, 0x0ull);
    {   /* 004f0ca2 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0ca7u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004f0ca7u);
    s3_instruction(c, 0x004f0ca7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0ca7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0cabu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0cab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0cacu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004f0cac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004f0cafu, 2u, 0x79ebull, 0x0ull);
    goto L_004f0d2a;  /* 004f0caf JMP 0x4f0d2a */
L_004f0cb1: ;
    s3_instruction(c, 0x004f0cb1u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004f0cb1 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0cb4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004f0cb4 CMP ECX,EBX */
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
    s3_instruction(c, 0x004f0cb6u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cce; }  /* 004f0cb6 JE 0x4f0cce */
    s3_instruction(c, 0x004f0cb8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f0cb8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f0cbau, 1u, 0x56ull, 0x0ull);
    {   /* 004f0cba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0cbbu, 3u, 0x4850ffull, 0x0ull);
    {   /* 004f0cbb CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f0cbeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f0cbeu);
    s3_instruction(c, 0x004f0cbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0cbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0cc0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cce; }  /* 004f0cc0 JE 0x4f0cce */
    s3_instruction(c, 0x004f0cc2u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004f0cc2 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0cc5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0cc5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0cc7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cce; }  /* 004f0cc7 JE 0x4f0cce */
    s3_instruction(c, 0x004f0cc9u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004f0cc9 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004f0cccu, 2u, 0x2ebull, 0x0ull);
    goto L_004f0cd0;  /* 004f0ccc JMP 0x4f0cd0 */
L_004f0cce: ;
    s3_instruction(c, 0x004f0cceu, 2u, 0xc033ull, 0x0ull);
    {   /* 004f0cce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f0cd0: ;
    s3_instruction(c, 0x004f0cd0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0cd0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0cd2u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0cff; }  /* 004f0cd2 JNE 0x4f0cff */
    s3_instruction(c, 0x004f0cd4u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004f0cd4 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0cd7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004f0cd7 CMP ECX,EBX */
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
    s3_instruction(c, 0x004f0cd9u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cf5; }  /* 004f0cd9 JE 0x4f0cf5 */
    s3_instruction(c, 0x004f0cdbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f0cdb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f0cddu, 5u, 0xbf0e4c68ull, 0x0ull);
    {   /* 004f0cdd PUSH 0xbf0e4c */
        uint32_t v_ = 0xbf0e4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0ce2u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004f0ce2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f0ce5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f0ce5u);
    s3_instruction(c, 0x004f0ce5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0ce5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0ce7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cf5; }  /* 004f0ce7 JE 0x4f0cf5 */
    s3_instruction(c, 0x004f0ce9u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004f0ce9 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0cecu, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0cec CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0ceeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cf5; }  /* 004f0cee JE 0x4f0cf5 */
    s3_instruction(c, 0x004f0cf0u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004f0cf0 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004f0cf3u, 2u, 0x2ebull, 0x0ull);
    goto L_004f0cf7;  /* 004f0cf3 JMP 0x4f0cf7 */
L_004f0cf5: ;
    s3_instruction(c, 0x004f0cf5u, 2u, 0xc033ull, 0x0ull);
    {   /* 004f0cf5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f0cf7: ;
    s3_instruction(c, 0x004f0cf7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0cf7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0cf9u, 6u, 0xfffff04d840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004efd4c; }  /* 004f0cf9 JE 0x4efd4c */
L_004f0cff: ;
    s3_instruction(c, 0x004f0cffu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004f0cff LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004f0d02u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004f0d02 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d07u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0d07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d08u, 5u, 0x2adaf8e8ull, 0x0ull);
    {   /* 004f0d08 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d0du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f0d0du);
    s3_instruction(c, 0x004f0d0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0d0d MOV ECX,EAX */
    s3_instruction(c, 0x004f0d0fu, 5u, 0xfff15562e8ull, 0x0ull);
    {   /* 004f0d0f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d14u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004f0d14u);
    s3_instruction(c, 0x004f0d14u, 2u, 0x30ffull, 0x0ull);
    {   /* 004f0d14 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d16u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 004f0d16 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004f0d1du, 5u, 0x498866e8ull, 0x0ull);
    {   /* 004f0d1d CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d22u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004f0d22u);
    s3_instruction(c, 0x004f0d22u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0d22 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0d26u, 1u, 0x59ull, 0x0ull);
    {   /* 004f0d26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0d27u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004f0d27 LEA ECX,dword ptr [EBP + -0x34] */
L_004f0d2a: ;
    s3_instruction(c, 0x004f0d2au, 5u, 0xfff1192fe8ull, 0x0ull);
    {   /* 004f0d2a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d2fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004f0d2fu);
    s3_instruction(c, 0x004f0d2fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004f0d2f MOV ECX,EDI */
    s3_instruction(c, 0x004f0d31u, 5u, 0x161e8ull, 0x0ull);
    {   /* 004f0d31 CALL 0x4f0e97 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d36u);
        CALL_FN(004f0e97);
    }
    s3_verify_return(c, 0x004f0d36u);
L_004f0d36: ;
    s3_instruction(c, 0x004f0d36u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004f0d36 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004f0d39u, 1u, 0x5full, 0x0ull);
    {   /* 004f0d39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f0d3au, 1u, 0x5eull, 0x0ull);
    {   /* 004f0d3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f0d3bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004f0d3b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004f0d42u, 1u, 0x5bull, 0x0ull);
    {   /* 004f0d42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004f0d43u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004f0d43 LEAVE */
    s3_instruction(c, 0x004f0d44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f0d44 RET */
}
void fn_004efd25(X86 *RECOMP_CTX c) { body_004efd25(c, 0u); }
void fn_004efd4c(X86 *RECOMP_CTX c) { body_004efd25(c, 0x4efd4cu); }
void fn_004f01f1(X86 *RECOMP_CTX c) { body_004efd25(c, 0x4f01f1u); }
void fn_004f0b47(X86 *RECOMP_CTX c) { body_004efd25(c, 0x4f0b47u); }
