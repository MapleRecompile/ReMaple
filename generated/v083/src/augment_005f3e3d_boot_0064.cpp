#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00641ef1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00641ef1u, 5u, 0xa9e3ecb8ull, 0x0ull);
    c->r[0] = 0xa9e3ecu;  /* 00641ef1 MOV EAX,0xa9e3ec */
    s3_instruction(c, 0x00641ef6u, 5u, 0x41ec9de8ull, 0x0ull);
    {   /* 00641ef6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x641efbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00641efbu);
    s3_instruction(c, 0x00641efbu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00641efb SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00641efeu, 1u, 0x53ull, 0x0ull);
    {   /* 00641efe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641effu, 1u, 0x56ull, 0x0ull);
    {   /* 00641eff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f00u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00641f00 MOV ESI,ECX */
    s3_instruction(c, 0x00641f02u, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 00641f02 MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00641f05u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641f05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641f07u, 1u, 0x57ull, 0x0ull);
    {   /* 00641f07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f08u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00641f08 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00641f0bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00641f13; }  /* 00641f0b JE 0x641f13 */
    s3_instruction(c, 0x00641f0du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00641f0d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00641f0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00641f0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f10u, 3u, 0x451ffull, 0x0ull);
    {   /* 00641f10 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x641f13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641f13u);
L_00641f13: ;
    s3_instruction(c, 0x00641f13u, 6u, 0xbebfa03d8bull, 0x0ull);
    c->r[7] = rd32(0xbebfa0u);  /* 00641f13 MOV EDI,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x00641f19u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 00641f19 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00641f1cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00641f1c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641f20u, 3u, 0x14e883ull, 0x0ull);
    {   /* 00641f20 SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00641f23u, 1u, 0x50ull, 0x0ull);
    {   /* 00641f23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f24u, 1u, 0x51ull, 0x0ull);
    {   /* 00641f24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f25u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00641f25 MOV EAX,ESP */
    s3_instruction(c, 0x00641f27u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00641f27 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00641f2au, 5u, 0x5f868ull, 0x0ull);
    {   /* 00641f2a PUSH 0x5f8 */
        uint32_t v_ = 0x5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00641f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f30u, 5u, 0x15c8d0e8ull, 0x0ull);
    {   /* 00641f30 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x641f35u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00641f35u);
    s3_instruction(c, 0x00641f35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641f35 MOV ECX,EAX */
    s3_instruction(c, 0x00641f37u, 5u, 0xffdc4356e8ull, 0x0ull);
    {   /* 00641f37 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x641f3cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00641f3cu);
    s3_instruction(c, 0x00641f3cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00641f3c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641f40u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00641f40 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00641f43u, 1u, 0x50ull, 0x0ull);
    {   /* 00641f43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00641f44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641f47u, 5u, 0xffdc06efe8ull, 0x0ull);
    {   /* 00641f47 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x641f4cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00641f4cu);
    s3_instruction(c, 0x00641f4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641f4c MOV ECX,EAX */
    s3_instruction(c, 0x00641f4eu, 5u, 0xffdc19e2e8ull, 0x0ull);
    {   /* 00641f4e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x641f53u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00641f53u);
    s3_instruction(c, 0x00641f53u, 1u, 0x50ull, 0x0ull);
    {   /* 00641f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f54u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00641f54 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00641f58u, 5u, 0xffdd2de3e8ull, 0x0ull);
    {   /* 00641f58 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x641f5du);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00641f5du);
    s3_instruction(c, 0x00641f5du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00641f5d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641f61u, 5u, 0x190bbull, 0x0ull);
    c->r[3] = 0x190u;  /* 00641f61 MOV EBX,0x190 */
    s3_instruction(c, 0x00641f66u, 2u, 0xc303ull, 0x0ull);
    {   /* 00641f66 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00641f68u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 00641f68 MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x00641f6eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00641f6e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00641f71u, 1u, 0x50ull, 0x0ull);
    {   /* 00641f71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f72u, 5u, 0xffdc09a6e8ull, 0x0ull);
    {   /* 00641f72 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641f77u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641f77u);
    s3_instruction(c, 0x00641f77u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00641f77 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00641f7au, 2u, 0xc085ull, 0x0ull);
    {   /* 00641f7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641f7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641f84; }  /* 00641f7c JGE 0x641f84 */
    s3_instruction(c, 0x00641f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00641f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f7fu, 5u, 0x41de60e8ull, 0x0ull);
    {   /* 00641f7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641f84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641f84u);
L_00641f84: ;
    s3_instruction(c, 0x00641f84u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 00641f84 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x00641f87u, 3u, 0x3ce883ull, 0x0ull);
    {   /* 00641f87 SUB EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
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
    s3_instruction(c, 0x00641f8au, 1u, 0x50ull, 0x0ull);
    {   /* 00641f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00641f8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f8cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00641f8c MOV EAX,ESP */
    s3_instruction(c, 0x00641f8eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00641f8e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00641f91u, 5u, 0x5fa68ull, 0x0ull);
    {   /* 00641f91 PUSH 0x5fa */
        uint32_t v_ = 0x5fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f96u, 1u, 0x50ull, 0x0ull);
    {   /* 00641f96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641f97u, 5u, 0x15c869e8ull, 0x0ull);
    {   /* 00641f97 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x641f9cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00641f9cu);
    s3_instruction(c, 0x00641f9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641f9c MOV ECX,EAX */
    s3_instruction(c, 0x00641f9eu, 5u, 0xffdc42efe8ull, 0x0ull);
    {   /* 00641f9e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x641fa3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00641fa3u);
    s3_instruction(c, 0x00641fa3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00641fa3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641fa7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00641fa7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00641faau, 1u, 0x50ull, 0x0ull);
    {   /* 00641faa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641fabu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00641fab LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641faeu, 5u, 0xffdc0688e8ull, 0x0ull);
    {   /* 00641fae CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x641fb3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00641fb3u);
    s3_instruction(c, 0x00641fb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641fb3 MOV ECX,EAX */
    s3_instruction(c, 0x00641fb5u, 5u, 0xffdc197be8ull, 0x0ull);
    {   /* 00641fb5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x641fbau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00641fbau);
    s3_instruction(c, 0x00641fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00641fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641fbbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00641fbb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00641fbfu, 5u, 0xffdd2d7ce8ull, 0x0ull);
    {   /* 00641fbf CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x641fc4u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00641fc4u);
    s3_instruction(c, 0x00641fc4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00641fc4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641fc8u, 5u, 0x12c05ull, 0x0ull);
    {   /* 00641fc8 ADD EAX,0x12c */
        uint32_t a_ = c->r[0], b_ = 0x12cu;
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
    s3_instruction(c, 0x00641fcdu, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 00641fcd MOV dword ptr [ESI + 0xf4],EAX */
    s3_instruction(c, 0x00641fd3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00641fd3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00641fd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00641fd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641fd7u, 5u, 0xffdc0941e8ull, 0x0ull);
    {   /* 00641fd7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641fdcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641fdcu);
    s3_instruction(c, 0x00641fdcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00641fdc ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00641fdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00641fdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641fe1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641fe9; }  /* 00641fe1 JGE 0x641fe9 */
    s3_instruction(c, 0x00641fe3u, 1u, 0x50ull, 0x0ull);
    {   /* 00641fe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641fe4u, 5u, 0x41ddfbe8ull, 0x0ull);
    {   /* 00641fe4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641fe9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641fe9u);
L_00641fe9: ;
    s3_instruction(c, 0x00641fe9u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00641fe9 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00641fecu, 3u, 0x14c083ull, 0x0ull);
    {   /* 00641fec ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00641fefu, 1u, 0x50ull, 0x0ull);
    {   /* 00641fef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ff0u, 1u, 0x51ull, 0x0ull);
    {   /* 00641ff0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ff1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00641ff1 MOV EAX,ESP */
    s3_instruction(c, 0x00641ff3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00641ff3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00641ff6u, 5u, 0x5f968ull, 0x0ull);
    {   /* 00641ff6 PUSH 0x5f9 */
        uint32_t v_ = 0x5f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ffbu, 1u, 0x50ull, 0x0ull);
    {   /* 00641ffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ffcu, 5u, 0x15c804e8ull, 0x0ull);
    {   /* 00641ffc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x642001u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00642001u);
    s3_instruction(c, 0x00642001u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642001 MOV ECX,EAX */
    s3_instruction(c, 0x00642003u, 5u, 0xffdc428ae8ull, 0x0ull);
    {   /* 00642003 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x642008u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00642008u);
    s3_instruction(c, 0x00642008u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00642008 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064200cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0064200c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0064200fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064200f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642010u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00642010 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642013u, 5u, 0xffdc0623e8ull, 0x0ull);
    {   /* 00642013 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x642018u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00642018u);
    s3_instruction(c, 0x00642018u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642018 MOV ECX,EAX */
    s3_instruction(c, 0x0064201au, 5u, 0xffdc1916e8ull, 0x0ull);
    {   /* 0064201a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x64201fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0064201fu);
    s3_instruction(c, 0x0064201fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064201f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642020u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00642020 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00642024u, 5u, 0xffdd2d17e8ull, 0x0ull);
    {   /* 00642024 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x642029u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00642029u);
    s3_instruction(c, 0x00642029u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00642029 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064202du, 2u, 0xc32bull, 0x0ull);
    {   /* 0064202d SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0064202fu, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0064202f MOV dword ptr [ESI + 0xf8],EAX */
    s3_instruction(c, 0x00642035u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00642035 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00642038u, 1u, 0x50ull, 0x0ull);
    {   /* 00642038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642039u, 5u, 0xffdc08dfe8ull, 0x0ull);
    {   /* 00642039 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64203eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064203eu);
    s3_instruction(c, 0x0064203eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0064203e ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00642041u, 2u, 0xc085ull, 0x0ull);
    {   /* 00642041 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642043u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064204b; }  /* 00642043 JGE 0x64204b */
    s3_instruction(c, 0x00642045u, 1u, 0x50ull, 0x0ull);
    {   /* 00642045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642046u, 5u, 0x41dd99e8ull, 0x0ull);
    {   /* 00642046 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64204bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064204bu);
L_0064204b: ;
    s3_instruction(c, 0x0064204bu, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 0064204b MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x0064204eu, 3u, 0x64c083ull, 0x0ull);
    {   /* 0064204e ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00642051u, 1u, 0x50ull, 0x0ull);
    {   /* 00642051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642052u, 1u, 0x51ull, 0x0ull);
    {   /* 00642052 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642053u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00642053 MOV EAX,ESP */
    s3_instruction(c, 0x00642055u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00642055 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00642058u, 5u, 0x5fb68ull, 0x0ull);
    {   /* 00642058 PUSH 0x5fb */
        uint32_t v_ = 0x5fbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064205du, 1u, 0x50ull, 0x0ull);
    {   /* 0064205d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064205eu, 5u, 0x15c7a2e8ull, 0x0ull);
    {   /* 0064205e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x642063u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00642063u);
    s3_instruction(c, 0x00642063u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642063 MOV ECX,EAX */
    s3_instruction(c, 0x00642065u, 5u, 0xffdc4228e8ull, 0x0ull);
    {   /* 00642065 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64206au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064206au);
    s3_instruction(c, 0x0064206au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0064206a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064206eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0064206e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00642071u, 1u, 0x50ull, 0x0ull);
    {   /* 00642071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642072u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00642072 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642075u, 5u, 0xffdc05c1e8ull, 0x0ull);
    {   /* 00642075 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64207au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064207au);
    s3_instruction(c, 0x0064207au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064207a MOV ECX,EAX */
    s3_instruction(c, 0x0064207cu, 5u, 0xffdc18b4e8ull, 0x0ull);
    {   /* 0064207c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x642081u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00642081u);
    s3_instruction(c, 0x00642081u, 1u, 0x50ull, 0x0ull);
    {   /* 00642081 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642082u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00642082 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00642086u, 5u, 0xffdd2cb5e8ull, 0x0ull);
    {   /* 00642086 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x64208bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0064208bu);
    s3_instruction(c, 0x0064208bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0064208b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064208fu, 5u, 0x12c2dull, 0x0ull);
    {   /* 0064208f SUB EAX,0x12c */
        uint32_t a_ = c->r[0], b_ = 0x12cu;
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
    s3_instruction(c, 0x00642094u, 6u, 0xfc8689ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[0]));  /* 00642094 MOV dword ptr [ESI + 0xfc],EAX */
    s3_instruction(c, 0x0064209au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0064209a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0064209du, 1u, 0x50ull, 0x0ull);
    {   /* 0064209d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064209eu, 5u, 0xffdc087ae8ull, 0x0ull);
    {   /* 0064209e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6420a3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006420a3u);
    s3_instruction(c, 0x006420a3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006420a3 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x006420a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006420a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006420a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006420b0; }  /* 006420a8 JGE 0x6420b0 */
    s3_instruction(c, 0x006420aau, 1u, 0x50ull, 0x0ull);
    {   /* 006420aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006420abu, 5u, 0x41dd34e8ull, 0x0ull);
    {   /* 006420ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6420b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006420b0u);
L_006420b0: ;
    s3_instruction(c, 0x006420b0u, 6u, 0xf8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf8u));  /* 006420b0 MOV EAX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x006420b6u, 6u, 0xf08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf0u));  /* 006420b6 MOV ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x006420bcu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006420bc MOV EDX,EAX */
    s3_instruction(c, 0x006420beu, 2u, 0xd12bull, 0x0ull);
    {   /* 006420be SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x006420c0u, 2u, 0xd285ull, 0x0ull);
    {   /* 006420c0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006420c2u, 2u, 0x137full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006420d7; }  /* 006420c2 JG 0x6420d7 */
    s3_instruction(c, 0x006420c4u, 2u, 0xc103ull, 0x0ull);
    {   /* 006420c4 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006420c6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006420c6 CDQ */
    s3_instruction(c, 0x006420c7u, 2u, 0xc22bull, 0x0ull);
    {   /* 006420c7 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006420c9u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 006420c9 SAR EAX,0x1 */
    s3_instruction(c, 0x006420cbu, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 006420cb MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x006420d1u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 006420d1 MOV dword ptr [ESI + 0xf8],EAX */
L_006420d7: ;
    s3_instruction(c, 0x006420d7u, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 006420d7 MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006420ddu, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 006420dd MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006420e3u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006420e3 MOV EDX,EAX */
    s3_instruction(c, 0x006420e5u, 2u, 0xd12bull, 0x0ull);
    {   /* 006420e5 SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x006420e7u, 2u, 0xd285ull, 0x0ull);
    {   /* 006420e7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006420e9u, 2u, 0x137full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006420fe; }  /* 006420e9 JG 0x6420fe */
    s3_instruction(c, 0x006420ebu, 2u, 0xc103ull, 0x0ull);
    {   /* 006420eb ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006420edu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006420ed CDQ */
    s3_instruction(c, 0x006420eeu, 2u, 0xc22bull, 0x0ull);
    {   /* 006420ee SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006420f0u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 006420f0 SAR EAX,0x1 */
    s3_instruction(c, 0x006420f2u, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 006420f2 MOV dword ptr [ESI + 0xf4],EAX */
    s3_instruction(c, 0x006420f8u, 6u, 0xfc8689ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[0]));  /* 006420f8 MOV dword ptr [ESI + 0xfc],EAX */
L_006420fe: ;
    s3_instruction(c, 0x006420feu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006420fe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642101u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00642101 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642105u, 2u, 0xc085ull, 0x0ull);
    {   /* 00642105 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642107u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064210f; }  /* 00642107 JE 0x64210f */
    s3_instruction(c, 0x00642109u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00642109 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0064210bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064210b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064210cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0064210c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x64210fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064210fu);
L_0064210f: ;
    s3_instruction(c, 0x0064210fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0064210f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00642112u, 1u, 0x5full, 0x0ull);
    {   /* 00642112 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00642113u, 1u, 0x5eull, 0x0ull);
    {   /* 00642113 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00642114u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00642114 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0064211bu, 1u, 0x5bull, 0x0ull);
    {   /* 0064211b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0064211cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0064211c LEAVE */
    s3_instruction(c, 0x0064211du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064211d RET */
}
