#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004dfe6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dfe6bu, 1u, 0x56ull, 0x0ull);
    {   /* 004dfe6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfe6cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004dfe6c MOV ESI,ECX */
    s3_instruction(c, 0x004dfe6eu, 4u, 0xff147e83ull, 0x0ull);
    {   /* 004dfe6e CMP dword ptr [ESI + 0x14],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004dfe72u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004dfead; }  /* 004dfe72 JE 0x4dfead */
    s3_instruction(c, 0x004dfe74u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004dfe74 MOV EAX,ESI */
    s3_instruction(c, 0x004dfe76u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004dfe76 NEG EAX */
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
    s3_instruction(c, 0x004dfe78u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004dfe78 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004dfe7bu, 2u, 0xc01bull, 0x0ull);
    {   /* 004dfe7b SBB EAX,EAX */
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
    s3_instruction(c, 0x004dfe7du, 2u, 0xc123ull, 0x0ull);
    {   /* 004dfe7d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfe7fu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004dfe7f MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004dfe85u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfe85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfe86u, 5u, 0x5035c9e8ull, 0x0ull);
    {   /* 004dfe86 CALL 0x9e3454 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfe8bu);
        recomp_call(c, 0x9e3454u);
    }
    s3_verify_return(c, 0x004dfe8bu);
    s3_instruction(c, 0x004dfe8bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004dfe8b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004dfe8du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004dfe8d MOV ECX,ESI */
    s3_instruction(c, 0x004dfe8fu, 3u, 0x1450ffull, 0x0ull);
    {   /* 004dfe8f CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x4dfe92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfe92u);
    s3_instruction(c, 0x004dfe92u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004dfe92 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004dfe95u, 1u, 0x56ull, 0x0ull);
    {   /* 004dfe95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfe96u, 5u, 0x50085be8ull, 0x0ull);
    {   /* 004dfe96 CALL 0x9e06f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfe9bu);
        recomp_call(c, 0x9e06f6u);
    }
    s3_verify_return(c, 0x004dfe9bu);
    s3_instruction(c, 0x004dfe9bu, 4u, 0x246683ull, 0x0ull);
    {   /* 004dfe9b AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfe9fu, 2u, 0x6aull, 0x0ull);
    {   /* 004dfe9f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfea1u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 004dfea1 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004dfea4u, 5u, 0xfff3ffc0e8ull, 0x0ull);
    {   /* 004dfea4 CALL 0x41fe69 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfea9u);
        recomp_call(c, 0x41fe69u);
    }
    s3_verify_return(c, 0x004dfea9u);
    s3_instruction(c, 0x004dfea9u, 4u, 0xff144e83ull, 0x0ull);
    {   /* 004dfea9 OR dword ptr [ESI + 0x14],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004dfead: ;
    s3_instruction(c, 0x004dfeadu, 1u, 0x5eull, 0x0ull);
    {   /* 004dfead POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004dfeaeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004dfeae RET */
}
void fn_004dfece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dfeceu, 1u, 0x55ull, 0x0ull);
    {   /* 004dfece PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfecfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004dfecf MOV EBP,ESP */
    s3_instruction(c, 0x004dfed1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004dfed1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004dfed4u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004dfed4 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004dfed7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004dfed7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004dfedau, 4u, 0xf06583ull, 0x0ull);
    {   /* 004dfeda AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfedeu, 4u, 0xf46583ull, 0x0ull);
    {   /* 004dfede AND dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfee2u, 1u, 0x56ull, 0x0ull);
    {   /* 004dfee2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfee3u, 3u, 0x1c718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x1cu));  /* 004dfee3 MOV ESI,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x004dfee6u, 3u, 0x20498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x20u));  /* 004dfee6 MOV ECX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x004dfee9u, 1u, 0x52ull, 0x0ull);
    {   /* 004dfee9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfeeau, 1u, 0x50ull, 0x0ull);
    {   /* 004dfeea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfeebu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004dfeeb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004dfeeeu, 1u, 0x50ull, 0x0ull);
    {   /* 004dfeee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfeefu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 004dfeef MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x004dfef2u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004dfef2 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x004dfef5u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004dfef5 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4dfefbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfefbu);
    s3_instruction(c, 0x004dfefbu, 1u, 0x5eull, 0x0ull);
    {   /* 004dfefb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004dfefcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004dfefc LEAVE */
    s3_instruction(c, 0x004dfefdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004dfefd RET 0x8 */
}
