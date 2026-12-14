#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00936eff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00936effu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00936eff MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00936f03u, 1u, 0x56ull, 0x0ull);
    {   /* 00936f03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936f04u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00936f04 MOV ESI,ECX */
    s3_instruction(c, 0x00936f06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00936f06 MOV ECX,EAX */
    s3_instruction(c, 0x00936f08u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00936f08 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00936f0bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00936f0b NEG ECX */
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
    s3_instruction(c, 0x00936f0du, 2u, 0xc91bull, 0x0ull);
    {   /* 00936f0d SBB ECX,ECX */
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
    s3_instruction(c, 0x00936f0fu, 2u, 0xc823ull, 0x0ull);
    {   /* 00936f0f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936f11u, 6u, 0x11a08e3bull, 0x0ull);
    {   /* 00936f11 CMP ECX,dword ptr [ESI + 0x11a0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x11a0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936f17u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00936f30; }  /* 00936f17 JNE 0x936f30 */
    s3_instruction(c, 0x00936f19u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00936f19 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00936f1cu, 5u, 0xffff8df5e8ull, 0x0ull);
    {   /* 00936f1c CALL 0x92fd16 */
        c->r[4] -= 4; wr32(c->r[4], 0x936f21u);
        recomp_call(c, 0x92fd16u);
    }
    s3_verify_return(c, 0x00936f21u);
    s3_instruction(c, 0x00936f21u, 6u, 0x1f2c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f2cu));  /* 00936f21 MOV ECX,dword ptr [ESI + 0x1f2c] */
    s3_instruction(c, 0x00936f27u, 2u, 0xc985ull, 0x0ull);
    {   /* 00936f27 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936f29u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00936f30; }  /* 00936f29 JE 0x936f30 */
    s3_instruction(c, 0x00936f2bu, 5u, 0xffbc7c7ae8ull, 0x0ull);
    {   /* 00936f2b CALL 0x4febaa */
        c->r[4] -= 4; wr32(c->r[4], 0x936f30u);
        recomp_call(c, 0x4febaau);
    }
    s3_verify_return(c, 0x00936f30u);
L_00936f30: ;
    s3_instruction(c, 0x00936f30u, 1u, 0x5eull, 0x0ull);
    {   /* 00936f30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00936f31u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00936f31 RET 0x4 */
}
