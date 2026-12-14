#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00424537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424537u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00424537 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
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
    s3_instruction(c, 0x0042453du, 5u, 0x4c28e1e9ull, 0x0ull);
    c->eip = 0x42453du; recomp_jump(c, 0x8e6e23u); return;  /* 0042453d JMP 0x8e6e23 */
}
void fn_0042602a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042602au, 1u, 0x56ull, 0x0ull);
    {   /* 0042602a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042602bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0042602b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042602fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042602f MOV ESI,ECX */
    s3_instruction(c, 0x00426031u, 5u, 0x5ba192e8ull, 0x0ull);
    {   /* 00426031 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x426036u);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x00426036u);
    s3_instruction(c, 0x00426036u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00426036 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0042603cu, 5u, 0x4c0de2e8ull, 0x0ull);
    {   /* 0042603c CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x426041u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00426041u);
    s3_instruction(c, 0x00426041u, 1u, 0x5eull, 0x0ull);
    {   /* 00426041 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00426042u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00426042 RET 0x4 */
}
