#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a30d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30d48u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a30d48 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30d4du, 1u, 0x56ull, 0x0ull);
    {   /* 00a30d4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30d4eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a30d4e MOV ESI,ECX */
    s3_instruction(c, 0x00a30d50u, 6u, 0xb400a406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb400a4u));  /* 00a30d50 MOV dword ptr [ESI],0xb400a4 */
    s3_instruction(c, 0x00a30d56u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30d64; }  /* 00a30d56 JE 0xa30d64 */
    s3_instruction(c, 0x00a30d58u, 6u, 0xbf6a100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a10u);  /* 00a30d58 MOV ECX,dword ptr [0xbf6a10] */
    s3_instruction(c, 0x00a30d5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a30d5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30d5fu, 5u, 0xfffffaffe8ull, 0x0ull);
    {   /* 00a30d5f CALL 0xa30863 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30d64u);
        recomp_call(c, 0xa30863u);
    }
    s3_verify_return(c, 0x00a30d64u);
L_00a30d64: ;
    s3_instruction(c, 0x00a30d64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a30d64 MOV EAX,ESI */
    s3_instruction(c, 0x00a30d66u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30d66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30d67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a30d67 RET 0x4 */
}
void fn_00a3153b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3153bu, 3u, 0xce983ull, 0x0ull);
    {   /* 00a3153b SUB ECX,0xc */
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
    s3_instruction(c, 0x00a3153eu, 5u, 0xffffcf70e9ull, 0x0ull);
    c->eip = 0xa3153eu; recomp_jump(c, 0xa2e4b3u); return;  /* 00a3153e JMP 0xa2e4b3 */
}
void fn_00a31543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a31543u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a31543 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a31546u, 5u, 0xfffff81fe9ull, 0x0ull);
    c->eip = 0xa31546u; recomp_jump(c, 0xa30d6au); return;  /* 00a31546 JMP 0xa30d6a */
}
