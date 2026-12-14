#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007114b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007114b6u, 3u, 0xce983ull, 0x0ull);
    {   /* 007114b6 SUB ECX,0xc */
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
    s3_instruction(c, 0x007114b9u, 5u, 0xffffe020e9ull, 0x0ull);
    c->eip = 0x7114b9u; recomp_jump(c, 0x70f4deu); return;  /* 007114b9 JMP 0x70f4de */
}
void fn_00714c41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714c41u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00714c41 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714c46u, 1u, 0x56ull, 0x0ull);
    {   /* 00714c46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00714c47 MOV ESI,ECX */
    s3_instruction(c, 0x00714c49u, 6u, 0xafd65006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd650u));  /* 00714c49 MOV dword ptr [ESI],0xafd650 */
    s3_instruction(c, 0x00714c4fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00714c5d; }  /* 00714c4f JE 0x714c5d */
    s3_instruction(c, 0x00714c51u, 6u, 0xbf67ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67acu);  /* 00714c51 MOV ECX,dword ptr [0xbf67ac] */
    s3_instruction(c, 0x00714c57u, 1u, 0x56ull, 0x0ull);
    {   /* 00714c57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c58u, 5u, 0xffffeb94e8ull, 0x0ull);
    {   /* 00714c58 CALL 0x7137f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x714c5du);
        recomp_call(c, 0x7137f1u);
    }
    s3_verify_return(c, 0x00714c5du);
L_00714c5d: ;
    s3_instruction(c, 0x00714c5du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00714c5d MOV EAX,ESI */
    s3_instruction(c, 0x00714c5fu, 1u, 0x5eull, 0x0ull);
    {   /* 00714c5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714c60u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00714c60 RET 0x4 */
}
void fn_0071633d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071633du, 3u, 0xce983ull, 0x0ull);
    {   /* 0071633d SUB ECX,0xc */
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
    s3_instruction(c, 0x00716340u, 5u, 0xffffe91ee9ull, 0x0ull);
    c->eip = 0x716340u; recomp_jump(c, 0x714c63u); return;  /* 00716340 JMP 0x714c63 */
}
