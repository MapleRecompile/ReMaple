#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0059cbb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059cbb9u, 5u, 0xbed874b8ull, 0x0ull);
    c->r[0] = 0xbed874u;  /* 0059cbb9 MOV EAX,0xbed874 */
    s3_instruction(c, 0x0059cbbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059cbbe RET */
}
void fn_0059cbbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059cbbfu, 5u, 0xbed874b8ull, 0x0ull);
    c->r[0] = 0xbed874u;  /* 0059cbbf MOV EAX,0xbed874 */
    s3_instruction(c, 0x0059cbc4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059cbc4 MOV ECX,EAX */
    s3_instruction(c, 0x0059cbc6u, 2u, 0xc985ull, 0x0ull);
    {   /* 0059cbc6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059cbc8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059cbd6; }  /* 0059cbc8 JE 0x59cbd6 */
L_0059cbca: ;
    s3_instruction(c, 0x0059cbcau, 4u, 0x424443bull, 0x0ull);
    {   /* 0059cbca CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059cbceu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059cbdb; }  /* 0059cbce JE 0x59cbdb */
    s3_instruction(c, 0x0059cbd0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059cbd0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059cbd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059cbd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059cbd4u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0059cbca; }  /* 0059cbd4 JNE 0x59cbca */
L_0059cbd6: ;
    s3_instruction(c, 0x0059cbd6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059cbd6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059cbd8: ;
    s3_instruction(c, 0x0059cbd8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059cbd8 RET 0x4 */
L_0059cbdb: ;
    s3_instruction(c, 0x0059cbdbu, 2u, 0x16aull, 0x0ull);
    {   /* 0059cbdb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059cbddu, 1u, 0x58ull, 0x0ull);
    {   /* 0059cbdd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0059cbdeu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059cbd8;  /* 0059cbde JMP 0x59cbd8 */
}
void fn_0059cc24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059cc24u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059cc24 RET 0x4 */
}
void fn_0059cc27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059cc27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059cc27 RET */
}
void fn_0059e5ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e5eau, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059e5ea RET 0x10 */
}
void fn_0059e5ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e5edu, 2u, 0x16aull, 0x0ull);
    {   /* 0059e5ed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e5efu, 1u, 0x58ull, 0x0ull);
    {   /* 0059e5ef POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0059e5f0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e5f0 RET 0x4 */
}
void fn_0059ebc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ebc7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0059ebc7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ebcbu, 3u, 0x78418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x78u));  /* 0059ebcb MOV EAX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x0059ebceu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0059ebce PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ebd2u, 3u, 0x78c183ull, 0x0ull);
    {   /* 0059ebd2 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x0059ebd5u, 2u, 0x10ffull, 0x0ull);
    {   /* 0059ebd5 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x59ebd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059ebd7u);
    s3_instruction(c, 0x0059ebd7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0059ebd7 RET 0x8 */
}
