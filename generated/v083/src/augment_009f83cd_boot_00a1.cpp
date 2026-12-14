#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a151eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a151ebu, 1u, 0x56ull, 0x0ull);
    {   /* 00a151eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a151ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a151ec MOV ESI,ECX */
    s3_instruction(c, 0x00a151eeu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a151ee CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a151f2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a151ff; }  /* 00a151f2 JE 0xa151ff */
    s3_instruction(c, 0x00a151f4u, 2u, 0x6aull, 0x0ull);
    {   /* 00a151f4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a151f6u, 5u, 0xa8de8ull, 0x0ull);
    {   /* 00a151f6 CALL 0xa15c88 */
        c->r[4] -= 4; wr32(c->r[4], 0xa151fbu);
        CALL_FN(00a15c88);
    }
    s3_verify_return(c, 0x00a151fbu);
    s3_instruction(c, 0x00a151fbu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a151fb AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a151ff: ;
    s3_instruction(c, 0x00a151ffu, 1u, 0x5eull, 0x0ull);
    {   /* 00a151ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15200u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15200 RET */
}
void fn_00a15c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15c88u, 1u, 0x56ull, 0x0ull);
    {   /* 00a15c88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15c89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a15c89 MOV ESI,ECX */
    s3_instruction(c, 0x00a15c8bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a15c8b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a15c8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15c8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15c90u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15c97; }  /* 00a15c90 JE 0xa15c97 */
    s3_instruction(c, 0x00a15c92u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15c92 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00a15c95u, 2u, 0x2ebull, 0x0ull);
    goto L_00a15c99;  /* 00a15c95 JMP 0xa15c99 */
L_00a15c97: ;
    s3_instruction(c, 0x00a15c97u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a15c97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a15c99: ;
    s3_instruction(c, 0x00a15c99u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a15c99 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a15c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a15c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15c9du, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a15c9d CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa15ca3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15ca3u);
    s3_instruction(c, 0x00a15ca3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15ca3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15ca5u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a15cd4; }  /* 00a15ca5 JNE 0xa15cd4 */
    s3_instruction(c, 0x00a15ca7u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a15ca7 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a15caau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15caa MOV ECX,EAX */
    s3_instruction(c, 0x00a15cacu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15cac ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00a15cafu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a15caf NEG ECX */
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
    s3_instruction(c, 0x00a15cb1u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15cb1 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15cb3u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15cb3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15cb5u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15cb5 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15cb8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15cb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15cb9u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15cb9 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15cbfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15cbfu);
    s3_instruction(c, 0x00a15cbfu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a15cbf MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a15cc2u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a15cc2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15cc4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15ccb; }  /* 00a15cc4 JE 0xa15ccb */
    s3_instruction(c, 0x00a15cc6u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a15cc6 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a15cc9u, 2u, 0x2ebull, 0x0ull);
    goto L_00a15ccd;  /* 00a15cc9 JMP 0xa15ccd */
L_00a15ccb: ;
    s3_instruction(c, 0x00a15ccbu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a15ccb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a15ccd: ;
    s3_instruction(c, 0x00a15ccdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a15ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15cceu, 5u, 0xff9ed05be8ull, 0x0ull);
    {   /* 00a15cce CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa15cd3u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a15cd3u);
    s3_instruction(c, 0x00a15cd3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a15cd3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a15cd4: ;
    s3_instruction(c, 0x00a15cd4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a15cd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15cd5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a15cd5 RET 0x4 */
}
void fn_00a15e6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15e6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a15e6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15e70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a15e70 MOV ESI,ECX */
    s3_instruction(c, 0x00a15e72u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a15e72 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a15e75u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a15e75 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a15e78u, 1u, 0x50ull, 0x0ull);
    {   /* 00a15e78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15e79u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a15e79 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa15e7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15e7fu);
    s3_instruction(c, 0x00a15e7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15e7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15e81u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a15e99; }  /* 00a15e81 JNE 0xa15e99 */
    s3_instruction(c, 0x00a15e83u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a15e83 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a15e86u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a15e86 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a15e89u, 1u, 0x50ull, 0x0ull);
    {   /* 00a15e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15e8au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15e8a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15e90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15e90u);
    s3_instruction(c, 0x00a15e90u, 3u, 0x476ffull, 0x0ull);
    {   /* 00a15e90 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15e93u, 5u, 0xff9ece96e8ull, 0x0ull);
    {   /* 00a15e93 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa15e98u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a15e98u);
    s3_instruction(c, 0x00a15e98u, 1u, 0x59ull, 0x0ull);
    {   /* 00a15e98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a15e99: ;
    s3_instruction(c, 0x00a15e99u, 1u, 0x5eull, 0x0ull);
    {   /* 00a15e99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15e9au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a15e9a RET 0x4 */
}
void fn_00a16a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16a28u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16a28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16a29u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16a29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16a2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16a2a MOV ESI,ECX */
    s3_instruction(c, 0x00a16a2cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a16a2c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a16a2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16a2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16a30u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16a47; }  /* 00a16a30 JE 0xa16a47 */
    s3_instruction(c, 0x00a16a32u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00a16a32 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00a16a36u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00a16a36 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00a16a39u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16a39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16a3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a16a3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a16a3fu, 5u, 0xff9ec7a9e8ull, 0x0ull);
    {   /* 00a16a3f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa16a44u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a16a44u);
    s3_instruction(c, 0x00a16a44u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a16a44 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16a47: ;
    s3_instruction(c, 0x00a16a47u, 1u, 0x5eull, 0x0ull);
    {   /* 00a16a47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a16a48u, 1u, 0x59ull, 0x0ull);
    {   /* 00a16a48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a16a49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16a49 RET */
}
void fn_00a16c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16c98u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16c98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c99u, 1u, 0x57ull, 0x0ull);
    {   /* 00a16c99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c9au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a16c9a MOV EDI,ECX */
    s3_instruction(c, 0x00a16c9cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a16c9c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a16c9fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a16c9f MOV ECX,ESI */
    s3_instruction(c, 0x00a16ca1u, 5u, 0xff9ec4c0e8ull, 0x0ull);
    {   /* 00a16ca1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16ca6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a16ca6u);
    s3_instruction(c, 0x00a16ca6u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a16ca6 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a16ca9u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a16ca9 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a16cadu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a16cad MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a16cafu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a16caf MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a16cb2u, 3u, 0x44effull, 0x0ull);
    {   /* 00a16cb2 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a16cb5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a16cba; }  /* 00a16cb5 JNE 0xa16cba */
    s3_instruction(c, 0x00a16cb7u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a16cb7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16cba: ;
    s3_instruction(c, 0x00a16cbau, 1u, 0x5full, 0x0ull);
    {   /* 00a16cba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a16cbbu, 1u, 0x5eull, 0x0ull);
    {   /* 00a16cbb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a16cbcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a16cbc RET 0x4 */
}
void fn_00a16ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16ffbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a16ffb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16ffcu, 1u, 0x57ull, 0x0ull);
    {   /* 00a16ffc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16ffdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a16ffd MOV EDI,ECX */
    s3_instruction(c, 0x00a16fffu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a16fff LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a17002u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a17002 MOV ECX,ESI */
    s3_instruction(c, 0x00a17004u, 5u, 0xff9ec15de8ull, 0x0ull);
    {   /* 00a17004 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa17009u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a17009u);
    s3_instruction(c, 0x00a17009u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a17009 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a1700cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a1700c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a17010u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a17010 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a17012u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a17012 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a17015u, 3u, 0x44effull, 0x0ull);
    {   /* 00a17015 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a17018u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1701d; }  /* 00a17018 JNE 0xa1701d */
    s3_instruction(c, 0x00a1701au, 3u, 0x2683ull, 0x0ull);
    {   /* 00a1701a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1701d: ;
    s3_instruction(c, 0x00a1701du, 1u, 0x5full, 0x0ull);
    {   /* 00a1701d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1701eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1701e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1701fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1701f RET 0x4 */
}
void fn_00a17022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a17022u, 1u, 0x56ull, 0x0ull);
    {   /* 00a17022 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17023u, 1u, 0x57ull, 0x0ull);
    {   /* 00a17023 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17024u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a17024 MOV EDI,ECX */
    s3_instruction(c, 0x00a17026u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a17026 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a17029u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a17029 MOV ECX,ESI */
    s3_instruction(c, 0x00a1702bu, 5u, 0xff9ec136e8ull, 0x0ull);
    {   /* 00a1702b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa17030u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a17030u);
    s3_instruction(c, 0x00a17030u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a17030 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a17033u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a17033 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a17037u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a17037 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a17039u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a17039 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a1703cu, 3u, 0x44effull, 0x0ull);
    {   /* 00a1703c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a1703fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a17044; }  /* 00a1703f JNE 0xa17044 */
    s3_instruction(c, 0x00a17041u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a17041 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a17044: ;
    s3_instruction(c, 0x00a17044u, 1u, 0x5full, 0x0ull);
    {   /* 00a17044 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a17045u, 1u, 0x5eull, 0x0ull);
    {   /* 00a17045 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a17046u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a17046 RET 0x4 */
}
void fn_00a17049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a17049u, 1u, 0x56ull, 0x0ull);
    {   /* 00a17049 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1704au, 1u, 0x57ull, 0x0ull);
    {   /* 00a1704a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1704bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a1704b MOV EDI,ECX */
    s3_instruction(c, 0x00a1704du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a1704d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a17050u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a17050 MOV ECX,ESI */
    s3_instruction(c, 0x00a17052u, 5u, 0xff9ec10fe8ull, 0x0ull);
    {   /* 00a17052 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa17057u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a17057u);
    s3_instruction(c, 0x00a17057u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a17057 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a1705au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a1705a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a1705eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a1705e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a17060u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a17060 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a17063u, 3u, 0x44effull, 0x0ull);
    {   /* 00a17063 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a17066u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1706b; }  /* 00a17066 JNE 0xa1706b */
    s3_instruction(c, 0x00a17068u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a17068 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1706b: ;
    s3_instruction(c, 0x00a1706bu, 1u, 0x5full, 0x0ull);
    {   /* 00a1706b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1706cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1706c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1706du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1706d RET 0x4 */
}
void fn_00a17070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a17070u, 1u, 0x56ull, 0x0ull);
    {   /* 00a17070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17071u, 1u, 0x57ull, 0x0ull);
    {   /* 00a17071 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17072u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a17072 MOV EDI,ECX */
    s3_instruction(c, 0x00a17074u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a17074 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a17077u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a17077 MOV ECX,ESI */
    s3_instruction(c, 0x00a17079u, 5u, 0xff9ec0e8e8ull, 0x0ull);
    {   /* 00a17079 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1707eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a1707eu);
    s3_instruction(c, 0x00a1707eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a1707e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a17081u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a17081 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a17085u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a17085 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a17087u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a17087 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a1708au, 3u, 0x44effull, 0x0ull);
    {   /* 00a1708a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a1708du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a17092; }  /* 00a1708d JNE 0xa17092 */
    s3_instruction(c, 0x00a1708fu, 3u, 0x2683ull, 0x0ull);
    {   /* 00a1708f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a17092: ;
    s3_instruction(c, 0x00a17092u, 1u, 0x5full, 0x0ull);
    {   /* 00a17092 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a17093u, 1u, 0x5eull, 0x0ull);
    {   /* 00a17093 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a17094u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a17094 RET 0x4 */
}
void fn_00a17097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a17097u, 1u, 0x56ull, 0x0ull);
    {   /* 00a17097 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17098u, 1u, 0x57ull, 0x0ull);
    {   /* 00a17098 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17099u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a17099 MOV EDI,ECX */
    s3_instruction(c, 0x00a1709bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a1709b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a1709eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1709e MOV ECX,ESI */
    s3_instruction(c, 0x00a170a0u, 5u, 0xff9ec0c1e8ull, 0x0ull);
    {   /* 00a170a0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa170a5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a170a5u);
    s3_instruction(c, 0x00a170a5u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a170a5 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a170a8u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a170a8 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a170acu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a170ac MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a170aeu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a170ae MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a170b1u, 3u, 0x44effull, 0x0ull);
    {   /* 00a170b1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a170b4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a170b9; }  /* 00a170b4 JNE 0xa170b9 */
    s3_instruction(c, 0x00a170b6u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a170b6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a170b9: ;
    s3_instruction(c, 0x00a170b9u, 1u, 0x5full, 0x0ull);
    {   /* 00a170b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a170bau, 1u, 0x5eull, 0x0ull);
    {   /* 00a170ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a170bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a170bb RET 0x4 */
}
void fn_00a170be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a170beu, 1u, 0x56ull, 0x0ull);
    {   /* 00a170be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a170bfu, 1u, 0x57ull, 0x0ull);
    {   /* 00a170bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a170c0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a170c0 MOV EDI,ECX */
    s3_instruction(c, 0x00a170c2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a170c2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a170c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a170c5 MOV ECX,ESI */
    s3_instruction(c, 0x00a170c7u, 5u, 0xff9ec09ae8ull, 0x0ull);
    {   /* 00a170c7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa170ccu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a170ccu);
    s3_instruction(c, 0x00a170ccu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a170cc MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a170cfu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a170cf MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a170d3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a170d3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a170d5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a170d5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a170d8u, 3u, 0x44effull, 0x0ull);
    {   /* 00a170d8 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a170dbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a170e0; }  /* 00a170db JNE 0xa170e0 */
    s3_instruction(c, 0x00a170ddu, 3u, 0x2683ull, 0x0ull);
    {   /* 00a170dd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a170e0: ;
    s3_instruction(c, 0x00a170e0u, 1u, 0x5full, 0x0ull);
    {   /* 00a170e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a170e1u, 1u, 0x5eull, 0x0ull);
    {   /* 00a170e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a170e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a170e2 RET 0x4 */
}
void fn_00a170e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a170e5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a170e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a170e6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a170e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a170e7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a170e7 MOV EDI,ECX */
    s3_instruction(c, 0x00a170e9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a170e9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a170ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a170ec MOV ECX,ESI */
    s3_instruction(c, 0x00a170eeu, 5u, 0xff9ec073e8ull, 0x0ull);
    {   /* 00a170ee CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa170f3u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a170f3u);
    s3_instruction(c, 0x00a170f3u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a170f3 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a170f6u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a170f6 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a170fau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a170fa MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a170fcu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a170fc MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a170ffu, 3u, 0x44effull, 0x0ull);
    {   /* 00a170ff DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a17102u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a17107; }  /* 00a17102 JNE 0xa17107 */
    s3_instruction(c, 0x00a17104u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a17104 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a17107: ;
    s3_instruction(c, 0x00a17107u, 1u, 0x5full, 0x0ull);
    {   /* 00a17107 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a17108u, 1u, 0x5eull, 0x0ull);
    {   /* 00a17108 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a17109u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a17109 RET 0x4 */
}
void fn_00a1710c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1710cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1710c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1710du, 1u, 0x57ull, 0x0ull);
    {   /* 00a1710d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1710eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a1710e MOV EDI,ECX */
    s3_instruction(c, 0x00a17110u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a17110 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a17113u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a17113 MOV ECX,ESI */
    s3_instruction(c, 0x00a17115u, 5u, 0xff9ec04ce8ull, 0x0ull);
    {   /* 00a17115 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1711au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a1711au);
    s3_instruction(c, 0x00a1711au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a1711a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a1711du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a1711d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a17121u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a17121 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a17123u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a17123 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a17126u, 3u, 0x44effull, 0x0ull);
    {   /* 00a17126 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a17129u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1712e; }  /* 00a17129 JNE 0xa1712e */
    s3_instruction(c, 0x00a1712bu, 3u, 0x2683ull, 0x0ull);
    {   /* 00a1712b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1712e: ;
    s3_instruction(c, 0x00a1712eu, 1u, 0x5full, 0x0ull);
    {   /* 00a1712e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1712fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1712f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a17130u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a17130 RET 0x4 */
}
void fn_00a17133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a17133u, 1u, 0x56ull, 0x0ull);
    {   /* 00a17133 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17134u, 1u, 0x57ull, 0x0ull);
    {   /* 00a17134 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17135u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a17135 MOV EDI,ECX */
    s3_instruction(c, 0x00a17137u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a17137 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a1713au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1713a MOV ECX,ESI */
    s3_instruction(c, 0x00a1713cu, 5u, 0xff9ec025e8ull, 0x0ull);
    {   /* 00a1713c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa17141u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a17141u);
    s3_instruction(c, 0x00a17141u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a17141 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a17144u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a17144 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a17148u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a17148 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a1714au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a1714a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a1714du, 3u, 0x44effull, 0x0ull);
    {   /* 00a1714d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a17150u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a17155; }  /* 00a17150 JNE 0xa17155 */
    s3_instruction(c, 0x00a17152u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a17152 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a17155: ;
    s3_instruction(c, 0x00a17155u, 1u, 0x5full, 0x0ull);
    {   /* 00a17155 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a17156u, 1u, 0x5eull, 0x0ull);
    {   /* 00a17156 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a17157u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a17157 RET 0x4 */
}
void fn_00a1715a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1715au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1715a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1715bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1715b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1715cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a1715c MOV EDI,ECX */
    s3_instruction(c, 0x00a1715eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a1715e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a17161u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a17161 MOV ECX,ESI */
    s3_instruction(c, 0x00a17163u, 5u, 0xff9ebffee8ull, 0x0ull);
    {   /* 00a17163 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa17168u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a17168u);
    s3_instruction(c, 0x00a17168u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a17168 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a1716bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a1716b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a1716fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a1716f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a17171u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a17171 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a17174u, 3u, 0x44effull, 0x0ull);
    {   /* 00a17174 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a17177u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1717c; }  /* 00a17177 JNE 0xa1717c */
    s3_instruction(c, 0x00a17179u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a17179 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1717c: ;
    s3_instruction(c, 0x00a1717cu, 1u, 0x5full, 0x0ull);
    {   /* 00a1717c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1717du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1717d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1717eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1717e RET 0x4 */
}
void fn_00a17181(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a17181u, 1u, 0x56ull, 0x0ull);
    {   /* 00a17181 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17182u, 1u, 0x57ull, 0x0ull);
    {   /* 00a17182 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a17183u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a17183 MOV EDI,ECX */
    s3_instruction(c, 0x00a17185u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a17185 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a17188u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a17188 MOV ECX,ESI */
    s3_instruction(c, 0x00a1718au, 5u, 0xff9ebfd7e8ull, 0x0ull);
    {   /* 00a1718a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1718fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a1718fu);
    s3_instruction(c, 0x00a1718fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a1718f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a17192u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a17192 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a17196u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a17196 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a17198u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a17198 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a1719bu, 3u, 0x44effull, 0x0ull);
    {   /* 00a1719b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a1719eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a171a3; }  /* 00a1719e JNE 0xa171a3 */
    s3_instruction(c, 0x00a171a0u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a171a0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a171a3: ;
    s3_instruction(c, 0x00a171a3u, 1u, 0x5full, 0x0ull);
    {   /* 00a171a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a171a4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a171a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a171a5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a171a5 RET 0x4 */
}
void fn_00a171a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a171a8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a171a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a171a9u, 1u, 0x57ull, 0x0ull);
    {   /* 00a171a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a171aau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a171aa MOV EDI,ECX */
    s3_instruction(c, 0x00a171acu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a171ac LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a171afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a171af MOV ECX,ESI */
    s3_instruction(c, 0x00a171b1u, 5u, 0xff9ebfb0e8ull, 0x0ull);
    {   /* 00a171b1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa171b6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a171b6u);
    s3_instruction(c, 0x00a171b6u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a171b6 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a171b9u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a171b9 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a171bdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a171bd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a171bfu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a171bf MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a171c2u, 3u, 0x44effull, 0x0ull);
    {   /* 00a171c2 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a171c5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a171ca; }  /* 00a171c5 JNE 0xa171ca */
    s3_instruction(c, 0x00a171c7u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a171c7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a171ca: ;
    s3_instruction(c, 0x00a171cau, 1u, 0x5full, 0x0ull);
    {   /* 00a171ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a171cbu, 1u, 0x5eull, 0x0ull);
    {   /* 00a171cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a171ccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a171cc RET 0x4 */
}
void fn_00a19c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19c0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a19c0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19c10u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19c10 MOV ESI,ECX */
    s3_instruction(c, 0x00a19c12u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a19c12 CALL 0xa19c2f */
        c->r[4] -= 4; wr32(c->r[4], 0xa19c17u);
        CALL_FN(00a19c2f);
    }
    s3_verify_return(c, 0x00a19c17u);
    s3_instruction(c, 0x00a19c17u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a19c17 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19c1cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19c29; }  /* 00a19c1c JE 0xa19c29 */
    s3_instruction(c, 0x00a19c1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a19c1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19c1fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19c1f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19c24u, 5u, 0xff9e95c4e8ull, 0x0ull);
    {   /* 00a19c24 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19c29u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19c29u);
L_00a19c29: ;
    s3_instruction(c, 0x00a19c29u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19c29 MOV EAX,ESI */
    s3_instruction(c, 0x00a19c2bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a19c2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19c2cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19c2c RET 0x4 */
}
void fn_00a19c2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19c2fu, 5u, 0xaeb67bb8ull, 0x0ull);
    c->r[0] = 0xaeb67bu;  /* 00a19c2f MOV EAX,0xaeb67b */
    s3_instruction(c, 0x00a19c34u, 5u, 0x46f5fe8ull, 0x0ull);
    {   /* 00a19c34 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19c39u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a19c39u);
    s3_instruction(c, 0x00a19c39u, 1u, 0x51ull, 0x0ull);
    {   /* 00a19c39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19c3au, 1u, 0x56ull, 0x0ull);
    {   /* 00a19c3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19c3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19c3b MOV ESI,ECX */
    s3_instruction(c, 0x00a19c3du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a19c3d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a19c40u, 6u, 0xb3fe8c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe8cu));  /* 00a19c40 MOV dword ptr [ESI],0xb3fe8c */
    s3_instruction(c, 0x00a19c46u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00a19c46 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00a19c49u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a19c49 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a19c50u, 6u, 0xb3fe9001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe90u));  /* 00a19c50 MOV dword ptr [ECX],0xb3fe90 */
    s3_instruction(c, 0x00a19c56u, 5u, 0xffe8ull, 0x0ull);
    {   /* 00a19c56 CALL 0xa19d5a */
        c->r[4] -= 4; wr32(c->r[4], 0xa19c5bu);
        CALL_FN(00a19d5a);
    }
    s3_verify_return(c, 0x00a19c5bu);
    s3_instruction(c, 0x00a19c5bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a19c5b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19c5fu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00a19c5f LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a19c62u, 6u, 0xb3fe9401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fe94u));  /* 00a19c62 MOV dword ptr [ECX],0xb3fe94 */
    s3_instruction(c, 0x00a19c68u, 5u, 0x9ce8ull, 0x0ull);
    {   /* 00a19c68 CALL 0xa19d09 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19c6du);
        CALL_FN(00a19d09);
    }
    s3_verify_return(c, 0x00a19c6du);
    s3_instruction(c, 0x00a19c6du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a19c6d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a19c70u, 7u, 0xbed7782583ull, 0x0ull);
    {   /* 00a19c70 AND dword ptr [0xbed778],0x0 */
        uint32_t ad_ = 0xbed778u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19c77u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19c77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19c78u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a19c78 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a19c7fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a19c7f LEAVE */
    s3_instruction(c, 0x00a19c80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19c80 RET */
}
void fn_00a19d09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19d09u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19d09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19d0au, 1u, 0x57ull, 0x0ull);
    {   /* 00a19d0a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19d0bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a19d0b MOV EDI,ECX */
    s3_instruction(c, 0x00a19d0du, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00a19d0d MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a19d10u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a19d10 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d12u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19d57; }  /* 00a19d12 JE 0xa19d57 */
    s3_instruction(c, 0x00a19d14u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00a19d14 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00a19d17u, 1u, 0x55ull, 0x0ull);
    {   /* 00a19d17 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19d18u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00a19d18 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00a19d1bu, 2u, 0xf53bull, 0x0ull);
    {   /* 00a19d1b CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d1du, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a19d41; }  /* 00a19d1d JAE 0xa19d41 */
    s3_instruction(c, 0x00a19d1fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a19d1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a19d20: ;
    s3_instruction(c, 0x00a19d20u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a19d20 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a19d22u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a19d22 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a19d25u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a19d25 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d27u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19d3c; }  /* 00a19d27 JE 0xa19d3c */
L_00a19d29: ;
    s3_instruction(c, 0x00a19d29u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a19d29 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d2bu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00a19d2b MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a19d2eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19d36; }  /* 00a19d2e JE 0xa19d36 */
    s3_instruction(c, 0x00a19d30u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a19d30 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a19d32u, 2u, 0x16aull, 0x0ull);
    {   /* 00a19d32 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19d34u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a19d34 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa19d36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a19d36u);
L_00a19d36: ;
    s3_instruction(c, 0x00a19d36u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00a19d36 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d38u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a19d38 MOV ECX,EBX */
    s3_instruction(c, 0x00a19d3au, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a19d29; }  /* 00a19d3a JNE 0xa19d29 */
L_00a19d3c: ;
    s3_instruction(c, 0x00a19d3cu, 2u, 0xf53bull, 0x0ull);
    {   /* 00a19d3c CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d3eu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a19d20; }  /* 00a19d3e JB 0xa19d20 */
    s3_instruction(c, 0x00a19d40u, 1u, 0x5bull, 0x0ull);
    {   /* 00a19d40 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00a19d41: ;
    s3_instruction(c, 0x00a19d41u, 3u, 0x477ffull, 0x0ull);
    {   /* 00a19d41 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19d44u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19d44 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19d49u, 5u, 0xff9e949fe8ull, 0x0ull);
    {   /* 00a19d49 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19d4eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19d4eu);
    s3_instruction(c, 0x00a19d4eu, 4u, 0x46783ull, 0x0ull);
    {   /* 00a19d4e AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d52u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00a19d52 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d56u, 1u, 0x5dull, 0x0ull);
    {   /* 00a19d56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00a19d57: ;
    s3_instruction(c, 0x00a19d57u, 1u, 0x5full, 0x0ull);
    {   /* 00a19d57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a19d58u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19d58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19d59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19d59 RET */
}
void fn_00a19d5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19d5au, 1u, 0x56ull, 0x0ull);
    {   /* 00a19d5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19d5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19d5b MOV ESI,ECX */
    s3_instruction(c, 0x00a19d5du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a19d5d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a19d60u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a19d60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d62u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19d86; }  /* 00a19d62 JE 0xa19d86 */
    s3_instruction(c, 0x00a19d64u, 1u, 0x57ull, 0x0ull);
    {   /* 00a19d64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a19d65: ;
    s3_instruction(c, 0x00a19d65u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00a19d65 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00a19d68u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a19d68 NEG EAX */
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
    s3_instruction(c, 0x00a19d6au, 2u, 0xc01bull, 0x0ull);
    {   /* 00a19d6a SBB EAX,EAX */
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
    s3_instruction(c, 0x00a19d6cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a19d6c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d6eu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00a19d6e MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a19d71u, 1u, 0x50ull, 0x0ull);
    {   /* 00a19d71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19d72u, 5u, 0xff9e8fb7e8ull, 0x0ull);
    {   /* 00a19d72 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa19d77u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a19d77u);
    s3_instruction(c, 0x00a19d77u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a19d77 MOV EAX,EDI */
    s3_instruction(c, 0x00a19d79u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00a19d79 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00a19d7cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a19d7c NEG EAX */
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
    s3_instruction(c, 0x00a19d7eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a19d7e SBB EAX,EAX */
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
    s3_instruction(c, 0x00a19d80u, 2u, 0xc723ull, 0x0ull);
    {   /* 00a19d80 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d82u, 1u, 0x59ull, 0x0ull);
    {   /* 00a19d82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a19d83u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a19d65; }  /* 00a19d83 JNE 0xa19d65 */
    s3_instruction(c, 0x00a19d85u, 1u, 0x5full, 0x0ull);
    {   /* 00a19d85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a19d86: ;
    s3_instruction(c, 0x00a19d86u, 4u, 0x106683ull, 0x0ull);
    {   /* 00a19d86 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d8au, 4u, 0xc6683ull, 0x0ull);
    {   /* 00a19d8a AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d8eu, 4u, 0x86683ull, 0x0ull);
    {   /* 00a19d8e AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19d92u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19d92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19d93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19d93 RET */
}
void fn_00a19ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19ed8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19ed8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19ed9u, 1u, 0x57ull, 0x0ull);
    {   /* 00a19ed9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19edau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a19eda MOV EDI,ECX */
    s3_instruction(c, 0x00a19edcu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00a19edc MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a19edfu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a19edf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19ee1u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19f26; }  /* 00a19ee1 JE 0xa19f26 */
    s3_instruction(c, 0x00a19ee3u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00a19ee3 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00a19ee6u, 1u, 0x55ull, 0x0ull);
    {   /* 00a19ee6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19ee7u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00a19ee7 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00a19eeau, 2u, 0xf53bull, 0x0ull);
    {   /* 00a19eea CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19eecu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a19f10; }  /* 00a19eec JAE 0xa19f10 */
    s3_instruction(c, 0x00a19eeeu, 1u, 0x53ull, 0x0ull);
    {   /* 00a19eee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a19eef: ;
    s3_instruction(c, 0x00a19eefu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a19eef MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a19ef1u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a19ef1 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a19ef4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a19ef4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19ef6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19f0b; }  /* 00a19ef6 JE 0xa19f0b */
L_00a19ef8: ;
    s3_instruction(c, 0x00a19ef8u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a19ef8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19efau, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00a19efa MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a19efdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19f05; }  /* 00a19efd JE 0xa19f05 */
    s3_instruction(c, 0x00a19effu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a19eff MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a19f01u, 2u, 0x16aull, 0x0ull);
    {   /* 00a19f01 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f03u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a19f03 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa19f05u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a19f05u);
L_00a19f05: ;
    s3_instruction(c, 0x00a19f05u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00a19f05 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f07u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a19f07 MOV ECX,EBX */
    s3_instruction(c, 0x00a19f09u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a19ef8; }  /* 00a19f09 JNE 0xa19ef8 */
L_00a19f0b: ;
    s3_instruction(c, 0x00a19f0bu, 2u, 0xf53bull, 0x0ull);
    {   /* 00a19f0b CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f0du, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a19eef; }  /* 00a19f0d JB 0xa19eef */
    s3_instruction(c, 0x00a19f0fu, 1u, 0x5bull, 0x0ull);
    {   /* 00a19f0f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00a19f10: ;
    s3_instruction(c, 0x00a19f10u, 3u, 0x477ffull, 0x0ull);
    {   /* 00a19f10 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19f13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19f18u, 5u, 0xff9e92d0e8ull, 0x0ull);
    {   /* 00a19f18 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19f1du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19f1du);
    s3_instruction(c, 0x00a19f1du, 4u, 0x46783ull, 0x0ull);
    {   /* 00a19f1d AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f21u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00a19f21 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f25u, 1u, 0x5dull, 0x0ull);
    {   /* 00a19f25 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00a19f26: ;
    s3_instruction(c, 0x00a19f26u, 1u, 0x5full, 0x0ull);
    {   /* 00a19f26 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a19f27u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19f27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19f28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19f28 RET */
}
void fn_00a19f29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19f29u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19f29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19f2a MOV ESI,ECX */
    s3_instruction(c, 0x00a19f2cu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a19f2c MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a19f2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a19f2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f31u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19f55; }  /* 00a19f31 JE 0xa19f55 */
    s3_instruction(c, 0x00a19f33u, 1u, 0x57ull, 0x0ull);
    {   /* 00a19f33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a19f34: ;
    s3_instruction(c, 0x00a19f34u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00a19f34 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00a19f37u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a19f37 NEG EAX */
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
    s3_instruction(c, 0x00a19f39u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a19f39 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a19f3bu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a19f3b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f3du, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00a19f3d MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a19f40u, 1u, 0x50ull, 0x0ull);
    {   /* 00a19f40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f41u, 5u, 0xff9e8de8e8ull, 0x0ull);
    {   /* 00a19f41 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa19f46u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a19f46u);
    s3_instruction(c, 0x00a19f46u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a19f46 MOV EAX,EDI */
    s3_instruction(c, 0x00a19f48u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00a19f48 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00a19f4bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a19f4b NEG EAX */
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
    s3_instruction(c, 0x00a19f4du, 2u, 0xc01bull, 0x0ull);
    {   /* 00a19f4d SBB EAX,EAX */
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
    s3_instruction(c, 0x00a19f4fu, 2u, 0xc723ull, 0x0ull);
    {   /* 00a19f4f AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f51u, 1u, 0x59ull, 0x0ull);
    {   /* 00a19f51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a19f52u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a19f34; }  /* 00a19f52 JNE 0xa19f34 */
    s3_instruction(c, 0x00a19f54u, 1u, 0x5full, 0x0ull);
    {   /* 00a19f54 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a19f55: ;
    s3_instruction(c, 0x00a19f55u, 4u, 0x106683ull, 0x0ull);
    {   /* 00a19f55 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f59u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00a19f59 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f5du, 4u, 0x86683ull, 0x0ull);
    {   /* 00a19f5d AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f61u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19f61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19f62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19f62 RET */
}
void fn_00a19f63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19f63u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19f63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f64u, 1u, 0x57ull, 0x0ull);
    {   /* 00a19f64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f65u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a19f65 MOV EDI,ECX */
    s3_instruction(c, 0x00a19f67u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00a19f67 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a19f6au, 2u, 0xf685ull, 0x0ull);
    {   /* 00a19f6a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f6cu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19fb1; }  /* 00a19f6c JE 0xa19fb1 */
    s3_instruction(c, 0x00a19f6eu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00a19f6e MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00a19f71u, 1u, 0x55ull, 0x0ull);
    {   /* 00a19f71 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f72u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00a19f72 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00a19f75u, 2u, 0xf53bull, 0x0ull);
    {   /* 00a19f75 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f77u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a19f9b; }  /* 00a19f77 JAE 0xa19f9b */
    s3_instruction(c, 0x00a19f79u, 1u, 0x53ull, 0x0ull);
    {   /* 00a19f79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a19f7a: ;
    s3_instruction(c, 0x00a19f7au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a19f7a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a19f7cu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a19f7c ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a19f7fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a19f7f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f81u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19f96; }  /* 00a19f81 JE 0xa19f96 */
L_00a19f83: ;
    s3_instruction(c, 0x00a19f83u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a19f83 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f85u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00a19f85 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a19f88u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19f90; }  /* 00a19f88 JE 0xa19f90 */
    s3_instruction(c, 0x00a19f8au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a19f8a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a19f8cu, 2u, 0x16aull, 0x0ull);
    {   /* 00a19f8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f8eu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a19f8e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa19f90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a19f90u);
L_00a19f90: ;
    s3_instruction(c, 0x00a19f90u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00a19f90 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f92u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a19f92 MOV ECX,EBX */
    s3_instruction(c, 0x00a19f94u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a19f83; }  /* 00a19f94 JNE 0xa19f83 */
L_00a19f96: ;
    s3_instruction(c, 0x00a19f96u, 2u, 0xf53bull, 0x0ull);
    {   /* 00a19f96 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19f98u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a19f7a; }  /* 00a19f98 JB 0xa19f7a */
    s3_instruction(c, 0x00a19f9au, 1u, 0x5bull, 0x0ull);
    {   /* 00a19f9a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00a19f9b: ;
    s3_instruction(c, 0x00a19f9bu, 3u, 0x477ffull, 0x0ull);
    {   /* 00a19f9b PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19f9eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19f9e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19fa3u, 5u, 0xff9e9245e8ull, 0x0ull);
    {   /* 00a19fa3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19fa8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19fa8u);
    s3_instruction(c, 0x00a19fa8u, 4u, 0x46783ull, 0x0ull);
    {   /* 00a19fa8 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19facu, 4u, 0xc6783ull, 0x0ull);
    {   /* 00a19fac AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19fb0u, 1u, 0x5dull, 0x0ull);
    {   /* 00a19fb0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00a19fb1: ;
    s3_instruction(c, 0x00a19fb1u, 1u, 0x5full, 0x0ull);
    {   /* 00a19fb1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a19fb2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19fb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19fb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a19fb3 RET */
}
void fn_00a1a0bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a0bdu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a0bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a0beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a0be MOV ESI,ECX */
    s3_instruction(c, 0x00a1a0c0u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a1a0c0 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a0c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1a0c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a0c5u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a0e9; }  /* 00a1a0c5 JE 0xa1a0e9 */
    s3_instruction(c, 0x00a1a0c7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1a0c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a1a0c8: ;
    s3_instruction(c, 0x00a1a0c8u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00a1a0c8 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00a1a0cbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a0cb NEG EAX */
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
    s3_instruction(c, 0x00a1a0cdu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a0cd SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a0cfu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a0cf AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a0d1u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00a1a0d1 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a1a0d4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1a0d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a0d5u, 5u, 0xff9e8c54e8ull, 0x0ull);
    {   /* 00a1a0d5 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a0dau);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1a0dau);
    s3_instruction(c, 0x00a1a0dau, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a1a0da MOV EAX,EDI */
    s3_instruction(c, 0x00a1a0dcu, 3u, 0x10c783ull, 0x0ull);
    {   /* 00a1a0dc ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00a1a0dfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a0df NEG EAX */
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
    s3_instruction(c, 0x00a1a0e1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a0e1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a0e3u, 2u, 0xc723ull, 0x0ull);
    {   /* 00a1a0e3 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a0e5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1a0e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1a0e6u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a1a0c8; }  /* 00a1a0e6 JNE 0xa1a0c8 */
    s3_instruction(c, 0x00a1a0e8u, 1u, 0x5full, 0x0ull);
    {   /* 00a1a0e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a1a0e9: ;
    s3_instruction(c, 0x00a1a0e9u, 4u, 0x106683ull, 0x0ull);
    {   /* 00a1a0e9 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a0edu, 4u, 0xc6683ull, 0x0ull);
    {   /* 00a1a0ed AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a0f1u, 4u, 0x86683ull, 0x0ull);
    {   /* 00a1a0f1 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a0f5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a0f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a0f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a0f6 RET */
}
void fn_00a1a0f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a0f7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a0f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a0f8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a0f8 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a0fau, 5u, 0x184e8ull, 0x0ull);
    {   /* 00a1a0fa CALL 0xa1a283 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a0ffu);
        CALL_FN(00a1a283);
    }
    s3_verify_return(c, 0x00a1a0ffu);
    s3_instruction(c, 0x00a1a0ffu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a0ff TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a104u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a112; }  /* 00a1a104 JE 0xa1a112 */
    s3_instruction(c, 0x00a1a106u, 6u, 0xbf66c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66c4u);  /* 00a1a106 MOV ECX,dword ptr [0xbf66c4] */
    s3_instruction(c, 0x00a1a10cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a10c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a10du, 5u, 0xffffcee9e8ull, 0x0ull);
    {   /* 00a1a10d CALL 0xa16ffb */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a112u);
        CALL_FN(00a16ffb);
    }
    s3_verify_return(c, 0x00a1a112u);
L_00a1a112: ;
    s3_instruction(c, 0x00a1a112u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a112 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a114u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a114 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a115 RET 0x4 */
}
void fn_00a1a118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a118u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a118 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a119u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a119 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a11bu, 5u, 0x1fee8ull, 0x0ull);
    {   /* 00a1a11b CALL 0xa1a31e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a120u);
        CALL_FN(00a1a31e);
    }
    s3_verify_return(c, 0x00a1a120u);
    s3_instruction(c, 0x00a1a120u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a120 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a125u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a133; }  /* 00a1a125 JE 0xa1a133 */
    s3_instruction(c, 0x00a1a127u, 6u, 0xbf66c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66c0u);  /* 00a1a127 MOV ECX,dword ptr [0xbf66c0] */
    s3_instruction(c, 0x00a1a12du, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a12d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a12eu, 5u, 0xffffceefe8ull, 0x0ull);
    {   /* 00a1a12e CALL 0xa17022 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a133u);
        CALL_FN(00a17022);
    }
    s3_verify_return(c, 0x00a1a133u);
L_00a1a133: ;
    s3_instruction(c, 0x00a1a133u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a133 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a135u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a135 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a136u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a136 RET 0x4 */
}
void fn_00a1a139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a139u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a139 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a13au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a13a MOV ESI,ECX */
    s3_instruction(c, 0x00a1a13cu, 5u, 0x221e8ull, 0x0ull);
    {   /* 00a1a13c CALL 0xa1a362 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a141u);
        CALL_FN(00a1a362);
    }
    s3_verify_return(c, 0x00a1a141u);
    s3_instruction(c, 0x00a1a141u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a141 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a146u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a154; }  /* 00a1a146 JE 0xa1a154 */
    s3_instruction(c, 0x00a1a148u, 6u, 0xbf66bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66bcu);  /* 00a1a148 MOV ECX,dword ptr [0xbf66bc] */
    s3_instruction(c, 0x00a1a14eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a14e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a14fu, 5u, 0xffffcef5e8ull, 0x0ull);
    {   /* 00a1a14f CALL 0xa17049 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a154u);
        CALL_FN(00a17049);
    }
    s3_verify_return(c, 0x00a1a154u);
L_00a1a154: ;
    s3_instruction(c, 0x00a1a154u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a154 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a156u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a156 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a157u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a157 RET 0x4 */
}
void fn_00a1a15a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a15au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a15a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a15bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a15b MOV ESI,ECX */
    s3_instruction(c, 0x00a1a15du, 5u, 0x244e8ull, 0x0ull);
    {   /* 00a1a15d CALL 0xa1a3a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a162u);
        CALL_FN(00a1a3a6);
    }
    s3_verify_return(c, 0x00a1a162u);
    s3_instruction(c, 0x00a1a162u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a162 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a167u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a175; }  /* 00a1a167 JE 0xa1a175 */
    s3_instruction(c, 0x00a1a169u, 6u, 0xbf66b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b8u);  /* 00a1a169 MOV ECX,dword ptr [0xbf66b8] */
    s3_instruction(c, 0x00a1a16fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a16f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a170u, 5u, 0xffffcefbe8ull, 0x0ull);
    {   /* 00a1a170 CALL 0xa17070 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a175u);
        CALL_FN(00a17070);
    }
    s3_verify_return(c, 0x00a1a175u);
L_00a1a175: ;
    s3_instruction(c, 0x00a1a175u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a175 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a177u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a177 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a178u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a178 RET 0x4 */
}
void fn_00a1a17b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a17bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a17b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a17cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a17c MOV ESI,ECX */
    s3_instruction(c, 0x00a1a17eu, 5u, 0x267e8ull, 0x0ull);
    {   /* 00a1a17e CALL 0xa1a3ea */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a183u);
        CALL_FN(00a1a3ea);
    }
    s3_verify_return(c, 0x00a1a183u);
    s3_instruction(c, 0x00a1a183u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a183 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a188u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a196; }  /* 00a1a188 JE 0xa1a196 */
    s3_instruction(c, 0x00a1a18au, 6u, 0xbf66b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b4u);  /* 00a1a18a MOV ECX,dword ptr [0xbf66b4] */
    s3_instruction(c, 0x00a1a190u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a190 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a191u, 5u, 0xffffcf01e8ull, 0x0ull);
    {   /* 00a1a191 CALL 0xa17097 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a196u);
        CALL_FN(00a17097);
    }
    s3_verify_return(c, 0x00a1a196u);
L_00a1a196: ;
    s3_instruction(c, 0x00a1a196u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a196 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a198u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a198 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a199u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a199 RET 0x4 */
}
void fn_00a1a19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a19cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a19c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a19du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a19d MOV ESI,ECX */
    s3_instruction(c, 0x00a1a19fu, 5u, 0x28ae8ull, 0x0ull);
    {   /* 00a1a19f CALL 0xa1a42e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a1a4u);
        CALL_FN(00a1a42e);
    }
    s3_verify_return(c, 0x00a1a1a4u);
    s3_instruction(c, 0x00a1a1a4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a1a4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a1a9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a1b7; }  /* 00a1a1a9 JE 0xa1a1b7 */
    s3_instruction(c, 0x00a1a1abu, 6u, 0xbf66b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b0u);  /* 00a1a1ab MOV ECX,dword ptr [0xbf66b0] */
    s3_instruction(c, 0x00a1a1b1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a1b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a1b2u, 5u, 0xffffcf07e8ull, 0x0ull);
    {   /* 00a1a1b2 CALL 0xa170be */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a1b7u);
        CALL_FN(00a170be);
    }
    s3_verify_return(c, 0x00a1a1b7u);
L_00a1a1b7: ;
    s3_instruction(c, 0x00a1a1b7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a1b7 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a1b9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a1b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a1bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a1ba RET 0x4 */
}
void fn_00a1a1bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a1bdu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a1bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a1beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a1be MOV ESI,ECX */
    s3_instruction(c, 0x00a1a1c0u, 5u, 0x2ade8ull, 0x0ull);
    {   /* 00a1a1c0 CALL 0xa1a472 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a1c5u);
        CALL_FN(00a1a472);
    }
    s3_verify_return(c, 0x00a1a1c5u);
    s3_instruction(c, 0x00a1a1c5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a1c5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a1cau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a1d8; }  /* 00a1a1ca JE 0xa1a1d8 */
    s3_instruction(c, 0x00a1a1ccu, 6u, 0xbf66ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66acu);  /* 00a1a1cc MOV ECX,dword ptr [0xbf66ac] */
    s3_instruction(c, 0x00a1a1d2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a1d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a1d3u, 5u, 0xffffcf0de8ull, 0x0ull);
    {   /* 00a1a1d3 CALL 0xa170e5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a1d8u);
        CALL_FN(00a170e5);
    }
    s3_verify_return(c, 0x00a1a1d8u);
L_00a1a1d8: ;
    s3_instruction(c, 0x00a1a1d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a1d8 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a1dau, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a1da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a1dbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a1db RET 0x4 */
}
void fn_00a1a1de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a1deu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a1de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a1dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a1df MOV ESI,ECX */
    s3_instruction(c, 0x00a1a1e1u, 5u, 0x2d0e8ull, 0x0ull);
    {   /* 00a1a1e1 CALL 0xa1a4b6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a1e6u);
        CALL_FN(00a1a4b6);
    }
    s3_verify_return(c, 0x00a1a1e6u);
    s3_instruction(c, 0x00a1a1e6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a1e6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a1ebu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a1f9; }  /* 00a1a1eb JE 0xa1a1f9 */
    s3_instruction(c, 0x00a1a1edu, 6u, 0xbf66a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a8u);  /* 00a1a1ed MOV ECX,dword ptr [0xbf66a8] */
    s3_instruction(c, 0x00a1a1f3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a1f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a1f4u, 5u, 0xffffcf13e8ull, 0x0ull);
    {   /* 00a1a1f4 CALL 0xa1710c */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a1f9u);
        CALL_FN(00a1710c);
    }
    s3_verify_return(c, 0x00a1a1f9u);
L_00a1a1f9: ;
    s3_instruction(c, 0x00a1a1f9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a1f9 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a1fbu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a1fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a1fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a1fc RET 0x4 */
}
void fn_00a1a1ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a1ffu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a1ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a200u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a200 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a202u, 5u, 0x2f3e8ull, 0x0ull);
    {   /* 00a1a202 CALL 0xa1a4fa */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a207u);
        CALL_FN(00a1a4fa);
    }
    s3_verify_return(c, 0x00a1a207u);
    s3_instruction(c, 0x00a1a207u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a207 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a20cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a21a; }  /* 00a1a20c JE 0xa1a21a */
    s3_instruction(c, 0x00a1a20eu, 6u, 0xbf66a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a4u);  /* 00a1a20e MOV ECX,dword ptr [0xbf66a4] */
    s3_instruction(c, 0x00a1a214u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a214 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a215u, 5u, 0xffffcf19e8ull, 0x0ull);
    {   /* 00a1a215 CALL 0xa17133 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a21au);
        CALL_FN(00a17133);
    }
    s3_verify_return(c, 0x00a1a21au);
L_00a1a21a: ;
    s3_instruction(c, 0x00a1a21au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a21a MOV EAX,ESI */
    s3_instruction(c, 0x00a1a21cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a21c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a21du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a21d RET 0x4 */
}
void fn_00a1a220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a220u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a220 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a221u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a221 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a223u, 5u, 0x316e8ull, 0x0ull);
    {   /* 00a1a223 CALL 0xa1a53e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a228u);
        CALL_FN(00a1a53e);
    }
    s3_verify_return(c, 0x00a1a228u);
    s3_instruction(c, 0x00a1a228u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a228 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a22du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a23b; }  /* 00a1a22d JE 0xa1a23b */
    s3_instruction(c, 0x00a1a22fu, 6u, 0xbf66a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a0u);  /* 00a1a22f MOV ECX,dword ptr [0xbf66a0] */
    s3_instruction(c, 0x00a1a235u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a235 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a236u, 5u, 0xffffcf1fe8ull, 0x0ull);
    {   /* 00a1a236 CALL 0xa1715a */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a23bu);
        CALL_FN(00a1715a);
    }
    s3_verify_return(c, 0x00a1a23bu);
L_00a1a23b: ;
    s3_instruction(c, 0x00a1a23bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a23b MOV EAX,ESI */
    s3_instruction(c, 0x00a1a23du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a23d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a23eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a23e RET 0x4 */
}
void fn_00a1a241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a241u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a241 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a242u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a242 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a244u, 5u, 0x3b4e8ull, 0x0ull);
    {   /* 00a1a244 CALL 0xa1a5fd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a249u);
        CALL_FN(00a1a5fd);
    }
    s3_verify_return(c, 0x00a1a249u);
    s3_instruction(c, 0x00a1a249u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a249 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a24eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a25c; }  /* 00a1a24e JE 0xa1a25c */
    s3_instruction(c, 0x00a1a250u, 6u, 0xbf669c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf669cu);  /* 00a1a250 MOV ECX,dword ptr [0xbf669c] */
    s3_instruction(c, 0x00a1a256u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a256 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a257u, 5u, 0xffffcf25e8ull, 0x0ull);
    {   /* 00a1a257 CALL 0xa17181 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a25cu);
        CALL_FN(00a17181);
    }
    s3_verify_return(c, 0x00a1a25cu);
L_00a1a25c: ;
    s3_instruction(c, 0x00a1a25cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a25c MOV EAX,ESI */
    s3_instruction(c, 0x00a1a25eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a25e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a25fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a25f RET 0x4 */
}
void fn_00a1a262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a262u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a262 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a263u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a263 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a265u, 5u, 0x3d7e8ull, 0x0ull);
    {   /* 00a1a265 CALL 0xa1a641 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a26au);
        CALL_FN(00a1a641);
    }
    s3_verify_return(c, 0x00a1a26au);
    s3_instruction(c, 0x00a1a26au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a26a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a26fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a27d; }  /* 00a1a26f JE 0xa1a27d */
    s3_instruction(c, 0x00a1a271u, 6u, 0xbf66980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6698u);  /* 00a1a271 MOV ECX,dword ptr [0xbf6698] */
    s3_instruction(c, 0x00a1a277u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a277 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a278u, 5u, 0xffffcf2be8ull, 0x0ull);
    {   /* 00a1a278 CALL 0xa171a8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a27du);
        CALL_FN(00a171a8);
    }
    s3_verify_return(c, 0x00a1a27du);
L_00a1a27d: ;
    s3_instruction(c, 0x00a1a27du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a27d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a27fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a27f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a280u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a280 RET 0x4 */
}
void fn_00a1a283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a283u, 5u, 0xaeb6e4b8ull, 0x0ull);
    c->r[0] = 0xaeb6e4u;  /* 00a1a283 MOV EAX,0xaeb6e4 */
    s3_instruction(c, 0x00a1a288u, 5u, 0x4690be8ull, 0x0ull);
    {   /* 00a1a288 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a28du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a28du);
    s3_instruction(c, 0x00a1a28du, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a28d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a28eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a28e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a28fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a28f MOV ESI,ECX */
    s3_instruction(c, 0x00a1a291u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a291 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a294u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a294 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a297u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a297 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a29eu, 5u, 0x2be8ull, 0x0ull);
    {   /* 00a1a29e CALL 0xa1a2ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a2a3u);
        CALL_FN(00a1a2ce);
    }
    s3_verify_return(c, 0x00a1a2a3u);
    s3_instruction(c, 0x00a1a2a3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a2a3 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a2a5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a2a5 NEG EAX */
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
    s3_instruction(c, 0x00a1a2a7u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a2a7 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a2aau, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a2aa SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a2acu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a2ac AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a2aeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a2ae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a2b1u, 6u, 0xb3fe2800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe28u));  /* 00a1a2b1 MOV dword ptr [EAX],0xb3fe28 */
    s3_instruction(c, 0x00a1a2b7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a2b7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a2bdu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a2bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a2beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a2be MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a2c5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a2c5 LEAVE */
    s3_instruction(c, 0x00a1a2c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a2c6 RET */
}
void fn_00a1a2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a2ceu, 5u, 0xaeb70eb8ull, 0x0ull);
    c->r[0] = 0xaeb70eu;  /* 00a1a2ce MOV EAX,0xaeb70e */
    s3_instruction(c, 0x00a1a2d3u, 5u, 0x468c0e8ull, 0x0ull);
    {   /* 00a1a2d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a2d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a2d8u);
    s3_instruction(c, 0x00a1a2d8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a2d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a2d9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a2d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a2dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a2da MOV ESI,ECX */
    s3_instruction(c, 0x00a1a2dcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a2dc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a2dfu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a2df LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a2e2u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a1a2e2 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1a2e9u, 5u, 0xffb7e2e9e8ull, 0x0ull);
    {   /* 00a1a2e9 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a2eeu);
        recomp_call(c, 0x5985d7u);
    }
    s3_verify_return(c, 0x00a1a2eeu);
    s3_instruction(c, 0x00a1a2eeu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00a1a2ee LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a1a2f1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a1a2f1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a2f5u, 5u, 0xffb7e2dde8ull, 0x0ull);
    {   /* 00a1a2f5 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a2fau);
        recomp_call(c, 0x5985d7u);
    }
    s3_verify_return(c, 0x00a1a2fau);
    s3_instruction(c, 0x00a1a2fau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a1a2fa AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a2feu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00a1a2fe LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1a301u, 5u, 0xffb7e2d1e8ull, 0x0ull);
    {   /* 00a1a301 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a306u);
        recomp_call(c, 0x5985d7u);
    }
    s3_verify_return(c, 0x00a1a306u);
    s3_instruction(c, 0x00a1a306u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1a306 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a30au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1a30a MOV ECX,ESI */
    s3_instruction(c, 0x00a1a30cu, 5u, 0x709e8ull, 0x0ull);
    {   /* 00a1a30c CALL 0xa1aa1a */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a311u);
        CALL_FN(00a1aa1a);
    }
    s3_verify_return(c, 0x00a1a311u);
    s3_instruction(c, 0x00a1a311u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a311 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a314u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a314 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a315u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a315 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a31cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a31c LEAVE */
    s3_instruction(c, 0x00a1a31du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a31d RET */
}
void fn_00a1a31e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a31eu, 5u, 0xaeb734b8ull, 0x0ull);
    c->r[0] = 0xaeb734u;  /* 00a1a31e MOV EAX,0xaeb734 */
    s3_instruction(c, 0x00a1a323u, 5u, 0x46870e8ull, 0x0ull);
    {   /* 00a1a323 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a328u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a328u);
    s3_instruction(c, 0x00a1a328u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a328 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a329u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a329 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a32au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a32a MOV ESI,ECX */
    s3_instruction(c, 0x00a1a32cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a32c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a32fu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a32f LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a332u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a332 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a339u, 5u, 0xfff57235e8ull, 0x0ull);
    {   /* 00a1a339 CALL 0x971573 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a33eu);
        recomp_call(c, 0x971573u);
    }
    s3_verify_return(c, 0x00a1a33eu);
    s3_instruction(c, 0x00a1a33eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a33e MOV EAX,ESI */
    s3_instruction(c, 0x00a1a340u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a340 NEG EAX */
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
    s3_instruction(c, 0x00a1a342u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a342 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a345u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a345 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a347u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a347 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a349u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a349 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a34cu, 6u, 0xb3fe3400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe34u));  /* 00a1a34c MOV dword ptr [EAX],0xb3fe34 */
    s3_instruction(c, 0x00a1a352u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a352 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a358u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a358 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a359u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a359 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a360u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a360 LEAVE */
    s3_instruction(c, 0x00a1a361u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a361 RET */
}
void fn_00a1a362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a362u, 5u, 0xaeb75cb8ull, 0x0ull);
    c->r[0] = 0xaeb75cu;  /* 00a1a362 MOV EAX,0xaeb75c */
    s3_instruction(c, 0x00a1a367u, 5u, 0x4682ce8ull, 0x0ull);
    {   /* 00a1a367 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a36cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a36cu);
    s3_instruction(c, 0x00a1a36cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a36c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a36du, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a36d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a36eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a36e MOV ESI,ECX */
    s3_instruction(c, 0x00a1a370u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a370 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a373u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a373 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a376u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a376 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a37du, 5u, 0xffc5def1e8ull, 0x0ull);
    {   /* 00a1a37d CALL 0x678273 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a382u);
        recomp_call(c, 0x678273u);
    }
    s3_verify_return(c, 0x00a1a382u);
    s3_instruction(c, 0x00a1a382u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a382 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a384u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a384 NEG EAX */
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
    s3_instruction(c, 0x00a1a386u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a386 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a389u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a389 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a38bu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a38b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a38du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a38d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a390u, 6u, 0xb3fe4000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe40u));  /* 00a1a390 MOV dword ptr [EAX],0xb3fe40 */
    s3_instruction(c, 0x00a1a396u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a396 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a39cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a39c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a39du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a39d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a3a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a3a4 LEAVE */
    s3_instruction(c, 0x00a1a3a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a3a5 RET */
}
void fn_00a1a3a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a3a6u, 5u, 0xaeb784b8ull, 0x0ull);
    c->r[0] = 0xaeb784u;  /* 00a1a3a6 MOV EAX,0xaeb784 */
    s3_instruction(c, 0x00a1a3abu, 5u, 0x467e8e8ull, 0x0ull);
    {   /* 00a1a3ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a3b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a3b0u);
    s3_instruction(c, 0x00a1a3b0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a3b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a3b1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a3b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a3b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a3b2 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a3b4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a3b4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a3b7u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a3b7 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a3bau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a3ba MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a3c1u, 5u, 0xffcbeea9e8ull, 0x0ull);
    {   /* 00a1a3c1 CALL 0x6d926f */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a3c6u);
        recomp_call(c, 0x6d926fu);
    }
    s3_verify_return(c, 0x00a1a3c6u);
    s3_instruction(c, 0x00a1a3c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a3c6 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a3c8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a3c8 NEG EAX */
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
    s3_instruction(c, 0x00a1a3cau, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a3ca LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a3cdu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a3cd SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a3cfu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a3cf AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a3d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a3d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a3d4u, 6u, 0xb3fe4c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe4cu));  /* 00a1a3d4 MOV dword ptr [EAX],0xb3fe4c */
    s3_instruction(c, 0x00a1a3dau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a3da MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a3e0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a3e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a3e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a3e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a3e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a3e8 LEAVE */
    s3_instruction(c, 0x00a1a3e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a3e9 RET */
}
void fn_00a1a3ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a3eau, 5u, 0xaeb7acb8ull, 0x0ull);
    c->r[0] = 0xaeb7acu;  /* 00a1a3ea MOV EAX,0xaeb7ac */
    s3_instruction(c, 0x00a1a3efu, 5u, 0x467a4e8ull, 0x0ull);
    {   /* 00a1a3ef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a3f4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a3f4u);
    s3_instruction(c, 0x00a1a3f4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a3f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a3f5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a3f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a3f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a3f6 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a3f8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a3f8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a3fbu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a3fb LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a3feu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a3fe MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a405u, 5u, 0xffaf68ade8ull, 0x0ull);
    {   /* 00a1a405 CALL 0x510cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a40au);
        recomp_call(c, 0x510cb7u);
    }
    s3_verify_return(c, 0x00a1a40au);
    s3_instruction(c, 0x00a1a40au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a40a MOV EAX,ESI */
    s3_instruction(c, 0x00a1a40cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a40c NEG EAX */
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
    s3_instruction(c, 0x00a1a40eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a40e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a411u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a411 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a413u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a413 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a415u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a415 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a418u, 6u, 0xb3fe5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe58u));  /* 00a1a418 MOV dword ptr [EAX],0xb3fe58 */
    s3_instruction(c, 0x00a1a41eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a41e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a424u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a424 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a425u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a425 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a42cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a42c LEAVE */
    s3_instruction(c, 0x00a1a42du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a42d RET */
}
void fn_00a1a42e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a42eu, 5u, 0xaeb7d4b8ull, 0x0ull);
    c->r[0] = 0xaeb7d4u;  /* 00a1a42e MOV EAX,0xaeb7d4 */
    s3_instruction(c, 0x00a1a433u, 5u, 0x46760e8ull, 0x0ull);
    {   /* 00a1a433 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a438u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a438u);
    s3_instruction(c, 0x00a1a438u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a438 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a439u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a439 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a43au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a43a MOV ESI,ECX */
    s3_instruction(c, 0x00a1a43cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a43c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a43fu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a43f LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a442u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a442 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a449u, 5u, 0xffae9ef9e8ull, 0x0ull);
    {   /* 00a1a449 CALL 0x504347 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a44eu);
        recomp_call(c, 0x504347u);
    }
    s3_verify_return(c, 0x00a1a44eu);
    s3_instruction(c, 0x00a1a44eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a44e MOV EAX,ESI */
    s3_instruction(c, 0x00a1a450u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a450 NEG EAX */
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
    s3_instruction(c, 0x00a1a452u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a452 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a455u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a455 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a457u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a457 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a459u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a459 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a45cu, 6u, 0xb3fe6400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe64u));  /* 00a1a45c MOV dword ptr [EAX],0xb3fe64 */
    s3_instruction(c, 0x00a1a462u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a462 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a468u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a468 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a469u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a469 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a470u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a470 LEAVE */
    s3_instruction(c, 0x00a1a471u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a471 RET */
}
void fn_00a1a472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a472u, 5u, 0xaeb7fcb8ull, 0x0ull);
    c->r[0] = 0xaeb7fcu;  /* 00a1a472 MOV EAX,0xaeb7fc */
    s3_instruction(c, 0x00a1a477u, 5u, 0x4671ce8ull, 0x0ull);
    {   /* 00a1a477 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a47cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a47cu);
    s3_instruction(c, 0x00a1a47cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a47c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a47du, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a47d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a47eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a47e MOV ESI,ECX */
    s3_instruction(c, 0x00a1a480u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a480 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a483u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a483 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a486u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a486 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a48du, 5u, 0xffc4053be8ull, 0x0ull);
    {   /* 00a1a48d CALL 0x65a9cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a492u);
        recomp_call(c, 0x65a9cdu);
    }
    s3_verify_return(c, 0x00a1a492u);
    s3_instruction(c, 0x00a1a492u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a492 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a494u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a494 NEG EAX */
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
    s3_instruction(c, 0x00a1a496u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a496 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a499u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a499 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a49bu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a49b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a49du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a49d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a4a0u, 6u, 0xb3fe7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe70u));  /* 00a1a4a0 MOV dword ptr [EAX],0xb3fe70 */
    s3_instruction(c, 0x00a1a4a6u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a4a6 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a4acu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a4ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a4adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a4ad MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a4b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a4b4 LEAVE */
    s3_instruction(c, 0x00a1a4b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a4b5 RET */
}
void fn_00a1a4b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a4b6u, 5u, 0xaeb824b8ull, 0x0ull);
    c->r[0] = 0xaeb824u;  /* 00a1a4b6 MOV EAX,0xaeb824 */
    s3_instruction(c, 0x00a1a4bbu, 5u, 0x466d8e8ull, 0x0ull);
    {   /* 00a1a4bb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a4c0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a4c0u);
    s3_instruction(c, 0x00a1a4c0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a4c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a4c1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a4c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a4c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a4c2 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a4c4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a4c4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a4c7u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a4c7 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a4cau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a4ca MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a4d1u, 5u, 0xffa16b77e8ull, 0x0ull);
    {   /* 00a1a4d1 CALL 0x43104d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a4d6u);
        recomp_call(c, 0x43104du);
    }
    s3_verify_return(c, 0x00a1a4d6u);
    s3_instruction(c, 0x00a1a4d6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a4d6 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a4d8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a4d8 NEG EAX */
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
    s3_instruction(c, 0x00a1a4dau, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a4da LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a4ddu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a4dd SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a4dfu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a4df AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a4e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a4e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a4e4u, 6u, 0xb3fe7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe7cu));  /* 00a1a4e4 MOV dword ptr [EAX],0xb3fe7c */
    s3_instruction(c, 0x00a1a4eau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a4ea MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a4f0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a4f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a4f1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a4f1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a4f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a4f8 LEAVE */
    s3_instruction(c, 0x00a1a4f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a4f9 RET */
}
void fn_00a1a4fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a4fau, 5u, 0xaeb84cb8ull, 0x0ull);
    c->r[0] = 0xaeb84cu;  /* 00a1a4fa MOV EAX,0xaeb84c */
    s3_instruction(c, 0x00a1a4ffu, 5u, 0x46694e8ull, 0x0ull);
    {   /* 00a1a4ff CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a504u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a504u);
    s3_instruction(c, 0x00a1a504u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a504 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a505u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a505 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a506u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a506 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a508u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a508 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a50bu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a50b LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a50eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a50e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a515u, 5u, 0xfffff715e8ull, 0x0ull);
    {   /* 00a1a515 CALL 0xa19c2f */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a51au);
        CALL_FN(00a19c2f);
    }
    s3_verify_return(c, 0x00a1a51au);
    s3_instruction(c, 0x00a1a51au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a51a MOV EAX,ESI */
    s3_instruction(c, 0x00a1a51cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a51c NEG EAX */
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
    s3_instruction(c, 0x00a1a51eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a51e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a521u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a521 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a523u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a523 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a525u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a525 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a528u, 6u, 0xb3fe8800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fe88u));  /* 00a1a528 MOV dword ptr [EAX],0xb3fe88 */
    s3_instruction(c, 0x00a1a52eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a52e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a534u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a534 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a535u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a535 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a53cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a53c LEAVE */
    s3_instruction(c, 0x00a1a53du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a53d RET */
}
void fn_00a1a53e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a53eu, 5u, 0xaeb874b8ull, 0x0ull);
    c->r[0] = 0xaeb874u;  /* 00a1a53e MOV EAX,0xaeb874 */
    s3_instruction(c, 0x00a1a543u, 5u, 0x46650e8ull, 0x0ull);
    {   /* 00a1a543 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a548u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a548u);
    s3_instruction(c, 0x00a1a548u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a548 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a549u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a549 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a54au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a54a MOV ESI,ECX */
    s3_instruction(c, 0x00a1a54cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a54c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a54fu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a54f LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a552u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a552 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a559u, 5u, 0x24e8ull, 0x0ull);
    {   /* 00a1a559 CALL 0xa1a582 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a55eu);
        CALL_FN(00a1a582);
    }
    s3_verify_return(c, 0x00a1a55eu);
    s3_instruction(c, 0x00a1a55eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a55e MOV EAX,ESI */
    s3_instruction(c, 0x00a1a560u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a560 NEG EAX */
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
    s3_instruction(c, 0x00a1a562u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a562 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a565u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a565 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a567u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a567 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a569u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a569 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a56cu, 6u, 0xb3fea000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fea0u));  /* 00a1a56c MOV dword ptr [EAX],0xb3fea0 */
    s3_instruction(c, 0x00a1a572u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a572 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a578u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a578 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a579u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a579 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a580u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a580 LEAVE */
    s3_instruction(c, 0x00a1a581u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a581 RET */
}
void fn_00a1a582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a582u, 5u, 0xaeb89bb8ull, 0x0ull);
    c->r[0] = 0xaeb89bu;  /* 00a1a582 MOV EAX,0xaeb89b */
    s3_instruction(c, 0x00a1a587u, 5u, 0x4660ce8ull, 0x0ull);
    {   /* 00a1a587 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a58cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a58cu);
    s3_instruction(c, 0x00a1a58cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a58c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a58du, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a58d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a58eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a58e MOV ESI,ECX */
    s3_instruction(c, 0x00a1a590u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a590 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a593u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 00a1a593 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00a1a596u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a1a596 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1a59du, 6u, 0xb3fea401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fea4u));  /* 00a1a59d MOV dword ptr [ECX],0xb3fea4 */
    s3_instruction(c, 0x00a1a5a3u, 5u, 0xfffff9bbe8ull, 0x0ull);
    {   /* 00a1a5a3 CALL 0xa19f63 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a5a8u);
        CALL_FN(00a19f63);
    }
    s3_verify_return(c, 0x00a1a5a8u);
    s3_instruction(c, 0x00a1a5a8u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00a1a5a8 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a1a5abu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a1a5ab MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a5afu, 6u, 0xb3fea801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fea8u));  /* 00a1a5af MOV dword ptr [ECX],0xb3fea8 */
    s3_instruction(c, 0x00a1a5b5u, 5u, 0xfffff96fe8ull, 0x0ull);
    {   /* 00a1a5b5 CALL 0xa19f29 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a5bau);
        CALL_FN(00a19f29);
    }
    s3_verify_return(c, 0x00a1a5bau);
    s3_instruction(c, 0x00a1a5bau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a1a5ba AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a5beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1a5be MOV ECX,ESI */
    s3_instruction(c, 0x00a1a5c0u, 6u, 0xb3feac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3feacu));  /* 00a1a5c0 MOV dword ptr [ESI],0xb3feac */
    s3_instruction(c, 0x00a1a5c6u, 5u, 0xfffff90de8ull, 0x0ull);
    {   /* 00a1a5c6 CALL 0xa19ed8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a5cbu);
        CALL_FN(00a19ed8);
    }
    s3_verify_return(c, 0x00a1a5cbu);
    s3_instruction(c, 0x00a1a5cbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a5cb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a5ceu, 7u, 0xbed7742583ull, 0x0ull);
    {   /* 00a1a5ce AND dword ptr [0xbed774],0x0 */
        uint32_t ad_ = 0xbed774u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a5d5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a5d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a5d6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a5d6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a5ddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a5dd LEAVE */
    s3_instruction(c, 0x00a1a5deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a5de RET */
}
void fn_00a1a5fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a5fdu, 5u, 0xaeb8c4b8ull, 0x0ull);
    c->r[0] = 0xaeb8c4u;  /* 00a1a5fd MOV EAX,0xaeb8c4 */
    s3_instruction(c, 0x00a1a602u, 5u, 0x46591e8ull, 0x0ull);
    {   /* 00a1a602 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a607u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a607u);
    s3_instruction(c, 0x00a1a607u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a607 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a608u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a608 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a609u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a609 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a60bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a60b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a60eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a60e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a611u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a611 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a618u, 5u, 0xffcf6f73e8ull, 0x0ull);
    {   /* 00a1a618 CALL 0x711590 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a61du);
        recomp_call(c, 0x711590u);
    }
    s3_verify_return(c, 0x00a1a61du);
    s3_instruction(c, 0x00a1a61du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a61d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a61fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a61f NEG EAX */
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
    s3_instruction(c, 0x00a1a621u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a621 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a624u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a624 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a626u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a626 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a628u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a628 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a62bu, 6u, 0xb3feb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3feb8u));  /* 00a1a62b MOV dword ptr [EAX],0xb3feb8 */
    s3_instruction(c, 0x00a1a631u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a631 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a637u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a637 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a638u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a638 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a63fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a63f LEAVE */
    s3_instruction(c, 0x00a1a640u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a640 RET */
}
void fn_00a1a641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a641u, 5u, 0xaeb8ecb8ull, 0x0ull);
    c->r[0] = 0xaeb8ecu;  /* 00a1a641 MOV EAX,0xaeb8ec */
    s3_instruction(c, 0x00a1a646u, 5u, 0x4654de8ull, 0x0ull);
    {   /* 00a1a646 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a64bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a64bu);
    s3_instruction(c, 0x00a1a64bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a64b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a64cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a64c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a64du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a64d MOV ESI,ECX */
    s3_instruction(c, 0x00a1a64fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1a64f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1a652u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a1a652 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a1a655u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1a655 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1a65cu, 6u, 0xb3fec401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3fec4u));  /* 00a1a65c MOV dword ptr [ECX],0xb3fec4 */
    s3_instruction(c, 0x00a1a662u, 5u, 0xfffffa56e8ull, 0x0ull);
    {   /* 00a1a662 CALL 0xa1a0bd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a667u);
        CALL_FN(00a1a0bd);
    }
    s3_verify_return(c, 0x00a1a667u);
    s3_instruction(c, 0x00a1a667u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a667 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a669u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1a669 NEG EAX */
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
    s3_instruction(c, 0x00a1a66bu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a1a66b LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a1a66eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1a66e SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1a670u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1a670 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a672u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a672 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a675u, 6u, 0xb3fec800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fec8u));  /* 00a1a675 MOV dword ptr [EAX],0xb3fec8 */
    s3_instruction(c, 0x00a1a67bu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a1a67b MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a1a681u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a681 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a682u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a682 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a689u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a689 LEAVE */
    s3_instruction(c, 0x00a1a68au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a68a RET */
}
void fn_00a1a6f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a6f2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a6f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a6f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a6f3 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a6f5u, 5u, 0x199e8ull, 0x0ull);
    {   /* 00a1a6f5 CALL 0xa1a893 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a6fau);
        CALL_FN(00a1a893);
    }
    s3_verify_return(c, 0x00a1a6fau);
    s3_instruction(c, 0x00a1a6fau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a6fa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a6ffu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a70d; }  /* 00a1a6ff JE 0xa1a70d */
    s3_instruction(c, 0x00a1a701u, 6u, 0xbf6ad80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ad8u);  /* 00a1a701 MOV ECX,dword ptr [0xbf6ad8] */
    s3_instruction(c, 0x00a1a707u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a708u, 5u, 0xffffc58be8ull, 0x0ull);
    {   /* 00a1a708 CALL 0xa16c98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a70du);
        CALL_FN(00a16c98);
    }
    s3_verify_return(c, 0x00a1a70du);
L_00a1a70d: ;
    s3_instruction(c, 0x00a1a70du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a70d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a70fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a70f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a710u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a710 RET 0x4 */
}
void fn_00a1a713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a713u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a713 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a714u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a714 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a716u, 5u, 0x1bfe8ull, 0x0ull);
    {   /* 00a1a716 CALL 0xa1a8da */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a71bu);
        CALL_FN(00a1a8da);
    }
    s3_verify_return(c, 0x00a1a71bu);
    s3_instruction(c, 0x00a1a71bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a71b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a720u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a72d; }  /* 00a1a720 JE 0xa1a72d */
    s3_instruction(c, 0x00a1a722u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a722 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a723u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a723 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a728u, 5u, 0xff9e8ac0e8ull, 0x0ull);
    {   /* 00a1a728 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a72du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a72du);
L_00a1a72d: ;
    s3_instruction(c, 0x00a1a72du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a72d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a72fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a72f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a730u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a730 RET 0x4 */
}
void fn_00a1a733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a733u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a733 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a734u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a734 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a736u, 5u, 0x1a6e8ull, 0x0ull);
    {   /* 00a1a736 CALL 0xa1a8e1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a73bu);
        CALL_FN(00a1a8e1);
    }
    s3_verify_return(c, 0x00a1a73bu);
    s3_instruction(c, 0x00a1a73bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a73b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a740u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a74d; }  /* 00a1a740 JE 0xa1a74d */
    s3_instruction(c, 0x00a1a742u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a742 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a743u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a743 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a748u, 5u, 0xff9e8aa0e8ull, 0x0ull);
    {   /* 00a1a748 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a74du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a74du);
L_00a1a74d: ;
    s3_instruction(c, 0x00a1a74du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a74d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a74fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a74f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a750u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a750 RET 0x4 */
}
void fn_00a1a753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a753u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a753 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a754u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a754 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a756u, 5u, 0x18de8ull, 0x0ull);
    {   /* 00a1a756 CALL 0xa1a8e8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a75bu);
        CALL_FN(00a1a8e8);
    }
    s3_verify_return(c, 0x00a1a75bu);
    s3_instruction(c, 0x00a1a75bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a75b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a760u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a76d; }  /* 00a1a760 JE 0xa1a76d */
    s3_instruction(c, 0x00a1a762u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a762 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a763u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a763 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a768u, 5u, 0xff9e8a80e8ull, 0x0ull);
    {   /* 00a1a768 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a76du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a76du);
L_00a1a76d: ;
    s3_instruction(c, 0x00a1a76du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a76d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a76fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a76f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a770u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a770 RET 0x4 */
}
void fn_00a1a773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a773u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a773 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a774u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a774 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a776u, 5u, 0x174e8ull, 0x0ull);
    {   /* 00a1a776 CALL 0xa1a8ef */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a77bu);
        CALL_FN(00a1a8ef);
    }
    s3_verify_return(c, 0x00a1a77bu);
    s3_instruction(c, 0x00a1a77bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a77b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a780u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a78d; }  /* 00a1a780 JE 0xa1a78d */
    s3_instruction(c, 0x00a1a782u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a782 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a783u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a783 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a788u, 5u, 0xff9e8a60e8ull, 0x0ull);
    {   /* 00a1a788 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a78du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a78du);
L_00a1a78d: ;
    s3_instruction(c, 0x00a1a78du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a78d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a78fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a78f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a790u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a790 RET 0x4 */
}
void fn_00a1a793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a793u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a793 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a794u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a794 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a796u, 5u, 0x15be8ull, 0x0ull);
    {   /* 00a1a796 CALL 0xa1a8f6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a79bu);
        CALL_FN(00a1a8f6);
    }
    s3_verify_return(c, 0x00a1a79bu);
    s3_instruction(c, 0x00a1a79bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a79b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a7a0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a7ad; }  /* 00a1a7a0 JE 0xa1a7ad */
    s3_instruction(c, 0x00a1a7a2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a7a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a7a3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a7a3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a7a8u, 5u, 0xff9e8a40e8ull, 0x0ull);
    {   /* 00a1a7a8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a7adu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a7adu);
L_00a1a7ad: ;
    s3_instruction(c, 0x00a1a7adu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a7ad MOV EAX,ESI */
    s3_instruction(c, 0x00a1a7afu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a7af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a7b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a7b0 RET 0x4 */
}
void fn_00a1a7b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a7b3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a7b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a7b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a7b4 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a7b6u, 5u, 0x142e8ull, 0x0ull);
    {   /* 00a1a7b6 CALL 0xa1a8fd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a7bbu);
        CALL_FN(00a1a8fd);
    }
    s3_verify_return(c, 0x00a1a7bbu);
    s3_instruction(c, 0x00a1a7bbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a7bb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a7c0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a7cd; }  /* 00a1a7c0 JE 0xa1a7cd */
    s3_instruction(c, 0x00a1a7c2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a7c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a7c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a7c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a7c8u, 5u, 0xff9e8a20e8ull, 0x0ull);
    {   /* 00a1a7c8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a7cdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a7cdu);
L_00a1a7cd: ;
    s3_instruction(c, 0x00a1a7cdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a7cd MOV EAX,ESI */
    s3_instruction(c, 0x00a1a7cfu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a7cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a7d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a7d0 RET 0x4 */
}
void fn_00a1a7d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a7d3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a7d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a7d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a7d4 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a7d6u, 5u, 0x129e8ull, 0x0ull);
    {   /* 00a1a7d6 CALL 0xa1a904 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a7dbu);
        CALL_FN(00a1a904);
    }
    s3_verify_return(c, 0x00a1a7dbu);
    s3_instruction(c, 0x00a1a7dbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a7db TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a7e0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a7ed; }  /* 00a1a7e0 JE 0xa1a7ed */
    s3_instruction(c, 0x00a1a7e2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a7e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a7e3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a7e3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a7e8u, 5u, 0xff9e8a00e8ull, 0x0ull);
    {   /* 00a1a7e8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a7edu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a7edu);
L_00a1a7ed: ;
    s3_instruction(c, 0x00a1a7edu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a7ed MOV EAX,ESI */
    s3_instruction(c, 0x00a1a7efu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a7ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a7f0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a7f0 RET 0x4 */
}
void fn_00a1a7f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a7f3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a7f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a7f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a7f4 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a7f6u, 5u, 0x110e8ull, 0x0ull);
    {   /* 00a1a7f6 CALL 0xa1a90b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a7fbu);
        CALL_FN(00a1a90b);
    }
    s3_verify_return(c, 0x00a1a7fbu);
    s3_instruction(c, 0x00a1a7fbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a7fb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a800u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a80d; }  /* 00a1a800 JE 0xa1a80d */
    s3_instruction(c, 0x00a1a802u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a802 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a803u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a803 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a808u, 5u, 0xff9e89e0e8ull, 0x0ull);
    {   /* 00a1a808 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a80du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a80du);
L_00a1a80d: ;
    s3_instruction(c, 0x00a1a80du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a80d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a80fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a80f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a810u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a810 RET 0x4 */
}
void fn_00a1a813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a813u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a813 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a814u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a814 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a816u, 5u, 0xf7e8ull, 0x0ull);
    {   /* 00a1a816 CALL 0xa1a912 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a81bu);
        CALL_FN(00a1a912);
    }
    s3_verify_return(c, 0x00a1a81bu);
    s3_instruction(c, 0x00a1a81bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a81b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a820u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a82d; }  /* 00a1a820 JE 0xa1a82d */
    s3_instruction(c, 0x00a1a822u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a822 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a823u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a823 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a828u, 5u, 0xff9e89c0e8ull, 0x0ull);
    {   /* 00a1a828 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a82du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a82du);
L_00a1a82d: ;
    s3_instruction(c, 0x00a1a82du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a82d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a82fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a82f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a830u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a830 RET 0x4 */
}
void fn_00a1a833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a833u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a833 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a834u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a834 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a836u, 5u, 0xdee8ull, 0x0ull);
    {   /* 00a1a836 CALL 0xa1a919 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a83bu);
        CALL_FN(00a1a919);
    }
    s3_verify_return(c, 0x00a1a83bu);
    s3_instruction(c, 0x00a1a83bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a83b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a840u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a84d; }  /* 00a1a840 JE 0xa1a84d */
    s3_instruction(c, 0x00a1a842u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a842 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a843u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a843 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a848u, 5u, 0xff9e89a0e8ull, 0x0ull);
    {   /* 00a1a848 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a84du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a84du);
L_00a1a84d: ;
    s3_instruction(c, 0x00a1a84du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a84d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a84fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a84f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a850u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a850 RET 0x4 */
}
void fn_00a1a853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a853u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a853 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a854u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a854 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a856u, 5u, 0xc5e8ull, 0x0ull);
    {   /* 00a1a856 CALL 0xa1a920 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a85bu);
        CALL_FN(00a1a920);
    }
    s3_verify_return(c, 0x00a1a85bu);
    s3_instruction(c, 0x00a1a85bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a85b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a860u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a86d; }  /* 00a1a860 JE 0xa1a86d */
    s3_instruction(c, 0x00a1a862u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a862 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a863u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a863 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a868u, 5u, 0xff9e8980e8ull, 0x0ull);
    {   /* 00a1a868 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a86du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a86du);
L_00a1a86d: ;
    s3_instruction(c, 0x00a1a86du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a86d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a86fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a86f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a870u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a870 RET 0x4 */
}
void fn_00a1a873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a873u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a873 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a874u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a874 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a876u, 5u, 0xace8ull, 0x0ull);
    {   /* 00a1a876 CALL 0xa1a927 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a87bu);
        CALL_FN(00a1a927);
    }
    s3_verify_return(c, 0x00a1a87bu);
    s3_instruction(c, 0x00a1a87bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a87b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a880u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a88d; }  /* 00a1a880 JE 0xa1a88d */
    s3_instruction(c, 0x00a1a882u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a882 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a883u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a883 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a888u, 5u, 0xff9e8960e8ull, 0x0ull);
    {   /* 00a1a888 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a88du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a88du);
L_00a1a88d: ;
    s3_instruction(c, 0x00a1a88du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a88d MOV EAX,ESI */
    s3_instruction(c, 0x00a1a88fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a88f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a890u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a890 RET 0x4 */
}
void fn_00a1a893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a893u, 5u, 0xaeb900b8ull, 0x0ull);
    c->r[0] = 0xaeb900u;  /* 00a1a893 MOV EAX,0xaeb900 */
    s3_instruction(c, 0x00a1a898u, 5u, 0x462fbe8ull, 0x0ull);
    {   /* 00a1a898 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a89du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1a89du);
    s3_instruction(c, 0x00a1a89du, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a89d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a89eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a89e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a89fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1a89f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a8a0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a1a8a0 MOV EDI,ECX */
    s3_instruction(c, 0x00a1a8a2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a1a8a2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a1a8a5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1a8a5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a8a9u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00a1a8a9 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00a1a8adu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a1a8ad LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a1a8b0u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a8bf; }  /* 00a1a8b0 JE 0xa1a8bf */
    s3_instruction(c, 0x00a1a8b2u, 2u, 0x6aull, 0x0ull);
    {   /* 00a1a8b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a8b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1a8b4 MOV ECX,ESI */
    s3_instruction(c, 0x00a1a8b6u, 5u, 0xffffb9b7e8ull, 0x0ull);
    {   /* 00a1a8b6 CALL 0xa16272 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a8bbu);
        recomp_call(c, 0xa16272u);
    }
    s3_verify_return(c, 0x00a1a8bbu);
    s3_instruction(c, 0x00a1a8bbu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1a8bb AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1a8bf: ;
    s3_instruction(c, 0x00a1a8bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1a8bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1a8c2u, 6u, 0xb3fdec07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb3fdecu));  /* 00a1a8c2 MOV dword ptr [EDI],0xb3fdec */
    s3_instruction(c, 0x00a1a8c8u, 1u, 0x5full, 0x0ull);
    {   /* 00a1a8c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1a8c9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a8c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a8cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1a8ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1a8d1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a8d1 LEAVE */
    s3_instruction(c, 0x00a1a8d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a8d2 RET */
}
void fn_00a1a8da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a8dau, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a8da MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a8e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a8e0 RET */
}
void fn_00a1a8e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a8e1u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a8e1 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a8e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a8e7 RET */
}
void fn_00a1a8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a8e8u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a8e8 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a8eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a8ee RET */
}
void fn_00a1a8ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a8efu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a8ef MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a8f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a8f5 RET */
}
void fn_00a1a8f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a8f6u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a8f6 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a8fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a8fc RET */
}
void fn_00a1a8fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a8fdu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a8fd MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a903u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a903 RET */
}
void fn_00a1a904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a904u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a904 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a90au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a90a RET */
}
void fn_00a1a90b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a90bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a90b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a911u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a911 RET */
}
void fn_00a1a912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a912u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a912 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a918u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a918 RET */
}
void fn_00a1a919(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a919u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a919 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a91fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a91f RET */
}
void fn_00a1a920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a920u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a920 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a926u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a926 RET */
}
void fn_00a1a927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a927u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1a927 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1a92du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1a92d RET */
}
void fn_00a1aa1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1aa1au, 1u, 0x51ull, 0x0ull);
    {   /* 00a1aa1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aa1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1aa1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aa1cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1aa1c MOV ESI,ECX */
    s3_instruction(c, 0x00a1aa1eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a1aa1e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a1aa20u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1aa20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa22u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1aa39; }  /* 00a1aa22 JE 0xa1aa39 */
    s3_instruction(c, 0x00a1aa24u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00a1aa24 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00a1aa28u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00a1aa28 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00a1aa2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1aa2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aa2cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1aa2c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1aa31u, 5u, 0xff9e87b7e8ull, 0x0ull);
    {   /* 00a1aa31 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1aa36u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1aa36u);
    s3_instruction(c, 0x00a1aa36u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a1aa36 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1aa39: ;
    s3_instruction(c, 0x00a1aa39u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1aa39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1aa3au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1aa3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1aa3bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1aa3b RET */
}
void fn_00a1d082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d082u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d082 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d083u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1d083 MOV ESI,ECX */
    s3_instruction(c, 0x00a1d085u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a1d085 CALL 0xa1d0a2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d08au);
        CALL_FN(00a1d0a2);
    }
    s3_verify_return(c, 0x00a1d08au);
    s3_instruction(c, 0x00a1d08au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1d08a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d08fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d09c; }  /* 00a1d08f JE 0xa1d09c */
    s3_instruction(c, 0x00a1d091u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d091 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d092u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1d092 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1d097u, 5u, 0xff9e6151e8ull, 0x0ull);
    {   /* 00a1d097 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d09cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1d09cu);
L_00a1d09c: ;
    s3_instruction(c, 0x00a1d09cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1d09c MOV EAX,ESI */
    s3_instruction(c, 0x00a1d09eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d09e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d09fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1d09f RET 0x4 */
}
void fn_00a1d0a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d0a2u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a1d0a2 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a1d0a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1d0a8 RET */
}
void fn_00a1d0ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d0eeu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d0ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d0efu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d0ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d0f0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a1d0f0 MOV EDI,ECX */
    s3_instruction(c, 0x00a1d0f2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a1d0f2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a1d0f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1d0f5 MOV ECX,ESI */
    s3_instruction(c, 0x00a1d0f7u, 5u, 0xff9e606ae8ull, 0x0ull);
    {   /* 00a1d0f7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d0fcu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a1d0fcu);
    s3_instruction(c, 0x00a1d0fcu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a1d0fc MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a1d0ffu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a1d0ff MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a1d103u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a1d103 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a1d105u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a1d105 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a1d108u, 3u, 0x44effull, 0x0ull);
    {   /* 00a1d108 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a1d10bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1d110; }  /* 00a1d10b JNE 0xa1d110 */
    s3_instruction(c, 0x00a1d10du, 3u, 0x2683ull, 0x0ull);
    {   /* 00a1d10d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1d110: ;
    s3_instruction(c, 0x00a1d110u, 1u, 0x5full, 0x0ull);
    {   /* 00a1d110 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1d111u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d111 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d112u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1d112 RET 0x4 */
}
void fn_00a1d1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d1b0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d1b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d1b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1d1b1 MOV ESI,ECX */
    s3_instruction(c, 0x00a1d1b3u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00a1d1b3 CALL 0xa1d1d1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d1b8u);
        CALL_FN(00a1d1d1);
    }
    s3_verify_return(c, 0x00a1d1b8u);
    s3_instruction(c, 0x00a1d1b8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1d1b8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d1bdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d1cb; }  /* 00a1d1bd JE 0xa1d1cb */
    s3_instruction(c, 0x00a1d1bfu, 6u, 0xbf66940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6694u);  /* 00a1d1bf MOV ECX,dword ptr [0xbf6694] */
    s3_instruction(c, 0x00a1d1c5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d1c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d1c6u, 5u, 0xffffff23e8ull, 0x0ull);
    {   /* 00a1d1c6 CALL 0xa1d0ee */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d1cbu);
        CALL_FN(00a1d0ee);
    }
    s3_verify_return(c, 0x00a1d1cbu);
L_00a1d1cb: ;
    s3_instruction(c, 0x00a1d1cbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1d1cb MOV EAX,ESI */
    s3_instruction(c, 0x00a1d1cdu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d1cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d1ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1d1ce RET 0x4 */
}
void fn_00a1d1d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d1d1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a1d1d1 MOV EAX,ECX */
    s3_instruction(c, 0x00a1d1d3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1d1d3 NEG EAX */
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
    s3_instruction(c, 0x00a1d1d5u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00a1d1d5 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00a1d1d8u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1d1d8 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1d1dau, 2u, 0xc223ull, 0x0ull);
    {   /* 00a1d1da AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d1dcu, 6u, 0xb3fed800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fed8u));  /* 00a1d1dc MOV dword ptr [EAX],0xb3fed8 */
    s3_instruction(c, 0x00a1d1e2u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00a1d1e2 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00a1d1e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1d1e8 RET */
}
