#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006d96f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d96f5u, 3u, 0x28498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x28u));  /* 006d96f5 MOV ECX,dword ptr [ECX + 0x28] */
L_006d96f8: ;
    s3_instruction(c, 0x006d96f8u, 2u, 0xc985ull, 0x0ull);
    {   /* 006d96f8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d96fau, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9718; }  /* 006d96fa JE 0x6d9718 */
    s3_instruction(c, 0x006d96fcu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006d96fc MOV EAX,ECX */
    s3_instruction(c, 0x006d96feu, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 006d96fe MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006d9701u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d9701 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9703u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 006d9703 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006d9706u, 2u, 0xf074ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d96f8; }  /* 006d9706 JE 0x6d96f8 */
    s3_instruction(c, 0x006d9708u, 6u, 0xa8908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xa8u));  /* 006d9708 MOV EDX,dword ptr [EAX + 0xa8] */
    s3_instruction(c, 0x006d970eu, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 006d970e MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x006d9710u, 4u, 0x424543bull, 0x0ull);
    {   /* 006d9710 CMP EDX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9714u, 2u, 0xe275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d96f8; }  /* 006d9714 JNE 0x6d96f8 */
    s3_instruction(c, 0x006d9716u, 2u, 0x2ebull, 0x0ull);
    goto L_006d971a;  /* 006d9716 JMP 0x6d971a */
L_006d9718: ;
    s3_instruction(c, 0x006d9718u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d9718 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d971a: ;
    s3_instruction(c, 0x006d971au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d971a RET 0x4 */
}
void fn_006d971d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d971du, 2u, 0x6aull, 0x0ull);
    {   /* 006d971d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d971fu, 4u, 0x824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x8u);  /* 006d971f LEA EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006d9723u, 1u, 0x50ull, 0x0ull);
    {   /* 006d9723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9724u, 3u, 0x38c183ull, 0x0ull);
    {   /* 006d9724 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x006d9727u, 5u, 0x599e8ull, 0x0ull);
    {   /* 006d9727 CALL 0x6d9cc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d972cu);
        recomp_call(c, 0x6d9cc5u);
    }
    s3_verify_return(c, 0x006d972cu);
    s3_instruction(c, 0x006d972cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006d972c NEG EAX */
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
    s3_instruction(c, 0x006d972eu, 2u, 0xc01bull, 0x0ull);
    {   /* 006d972e SBB EAX,EAX */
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
    s3_instruction(c, 0x006d9730u, 1u, 0x40ull, 0x0ull);
    {   /* 006d9730 INC EAX */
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
    s3_instruction(c, 0x006d9731u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d9731 RET 0x4 */
}
