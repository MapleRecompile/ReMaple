#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0088f0d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f0d7u, 1u, 0x56ull, 0x0ull);
    {   /* 0088f0d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f0d8u, 1u, 0x57ull, 0x0ull);
    {   /* 0088f0d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f0d9u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0088f0d9 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0088f0ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088f0dd MOV ESI,ECX */
    s3_instruction(c, 0x0088f0dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088f0df MOV ECX,EDI */
    s3_instruction(c, 0x0088f0e1u, 5u, 0xbae8ull, 0x0ull);
    {   /* 0088f0e1 CALL 0x88f1a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f0e6u);
        CALL_FN(0088f1a0);
    }
    s3_verify_return(c, 0x0088f0e6u);
    s3_instruction(c, 0x0088f0e6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0088f0e6 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0088f0eau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f0f9; }  /* 0088f0ea JE 0x88f0f9 */
    s3_instruction(c, 0x0088f0ecu, 2u, 0x6aull, 0x0ull);
    {   /* 0088f0ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f0eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088f0ee MOV ECX,ESI */
    s3_instruction(c, 0x0088f0f0u, 5u, 0xdee8ull, 0x0ull);
    {   /* 0088f0f0 CALL 0x88f1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f0f5u);
        CALL_FN(0088f1d3);
    }
    s3_verify_return(c, 0x0088f0f5u);
    s3_instruction(c, 0x0088f0f5u, 4u, 0x46683ull, 0x0ull);
    {   /* 0088f0f5 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088f0f9: ;
    s3_instruction(c, 0x0088f0f9u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0088f0f9 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0088f0fcu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0088f0fc MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0088f0ffu, 1u, 0x5full, 0x0ull);
    {   /* 0088f0ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088f100u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088f100 MOV EAX,ESI */
    s3_instruction(c, 0x0088f102u, 1u, 0x5eull, 0x0ull);
    {   /* 0088f102 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f103u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088f103 RET 0x4 */
}
void fn_0088f16d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f16du, 1u, 0x56ull, 0x0ull);
    {   /* 0088f16d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f16eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088f16e MOV ESI,ECX */
    s3_instruction(c, 0x0088f170u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0088f170 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0088f174u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f181; }  /* 0088f174 JE 0x88f181 */
    s3_instruction(c, 0x0088f176u, 2u, 0x6aull, 0x0ull);
    {   /* 0088f176 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f178u, 5u, 0x56e8ull, 0x0ull);
    {   /* 0088f178 CALL 0x88f1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f17du);
        CALL_FN(0088f1d3);
    }
    s3_verify_return(c, 0x0088f17du);
    s3_instruction(c, 0x0088f17du, 4u, 0x46683ull, 0x0ull);
    {   /* 0088f17d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088f181: ;
    s3_instruction(c, 0x0088f181u, 2u, 0x6aull, 0x0ull);
    {   /* 0088f181 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f183u, 5u, 0xe7e8ull, 0x0ull);
    {   /* 0088f183 CALL 0x88f26f */
        c->r[4] -= 4; wr32(c->r[4], 0x88f188u);
        CALL_FN(0088f26f);
    }
    s3_verify_return(c, 0x0088f188u);
    s3_instruction(c, 0x0088f188u, 1u, 0x59ull, 0x0ull);
    {   /* 0088f188 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088f189u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0088f189 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x0088f190u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088f190 MOV ECX,EAX */
    s3_instruction(c, 0x0088f192u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0088f192 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0088f195u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0088f195 NEG ECX */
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
    s3_instruction(c, 0x0088f197u, 2u, 0xc91bull, 0x0ull);
    {   /* 0088f197 SBB ECX,ECX */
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
    s3_instruction(c, 0x0088f199u, 2u, 0xc823ull, 0x0ull);
    {   /* 0088f199 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f19bu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0088f19b MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0088f19eu, 1u, 0x5eull, 0x0ull);
    {   /* 0088f19e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f19fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f19f RET */
}
void fn_0088f1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f1a0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0088f1a0 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0088f1a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088f1a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f1a5u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f1bc; }  /* 0088f1a5 JE 0x88f1bc */
    s3_instruction(c, 0x0088f1a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088f1a7 MOV ECX,EAX */
    s3_instruction(c, 0x0088f1a9u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0088f1a9 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0088f1acu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0088f1ac NEG ECX */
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
    s3_instruction(c, 0x0088f1aeu, 2u, 0xc91bull, 0x0ull);
    {   /* 0088f1ae SBB ECX,ECX */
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
    s3_instruction(c, 0x0088f1b0u, 2u, 0xc823ull, 0x0ull);
    {   /* 0088f1b0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f1b2u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0088f1b2 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0088f1b5u, 1u, 0x51ull, 0x0ull);
    {   /* 0088f1b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f1b6u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0088f1b6 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x88f1bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088f1bcu);
L_0088f1bc: ;
    s3_instruction(c, 0x0088f1bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f1bc RET */
}
void fn_0088f1d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f1d3u, 1u, 0x56ull, 0x0ull);
    {   /* 0088f1d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f1d4u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 0088f1d4 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0088f1d7u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0088f1d7 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0088f1dau, 2u, 0xdef7ull, 0x0ull);
    {   /* 0088f1da NEG ESI */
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
    s3_instruction(c, 0x0088f1dcu, 2u, 0xf61bull, 0x0ull);
    {   /* 0088f1dc SBB ESI,ESI */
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
    s3_instruction(c, 0x0088f1deu, 1u, 0x57ull, 0x0ull);
    {   /* 0088f1de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f1dfu, 2u, 0xf023ull, 0x0ull);
    {   /* 0088f1df AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f1e1u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0088f1e1 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088f1e4u, 1u, 0x57ull, 0x0ull);
    {   /* 0088f1e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f1e5u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0088f1e5 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x88f1ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088f1ebu);
    s3_instruction(c, 0x0088f1ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088f1eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f1edu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088f1fd; }  /* 0088f1ed JNE 0x88f1fd */
    s3_instruction(c, 0x0088f1efu, 1u, 0x57ull, 0x0ull);
    {   /* 0088f1ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f1f0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0088f1f0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x88f1f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088f1f6u);
    s3_instruction(c, 0x0088f1f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0088f1f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f1f7u, 5u, 0xffb73b32e8ull, 0x0ull);
    {   /* 0088f1f7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x88f1fcu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0088f1fcu);
    s3_instruction(c, 0x0088f1fcu, 1u, 0x59ull, 0x0ull);
    {   /* 0088f1fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0088f1fd: ;
    s3_instruction(c, 0x0088f1fdu, 1u, 0x5full, 0x0ull);
    {   /* 0088f1fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088f1feu, 1u, 0x5eull, 0x0ull);
    {   /* 0088f1fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f1ffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088f1ff RET 0x4 */
}
void fn_0088f26f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f26fu, 5u, 0xacbc9eb8ull, 0x0ull);
    c->r[0] = 0xacbc9eu;  /* 0088f26f MOV EAX,0xacbc9e */
    s3_instruction(c, 0x0088f274u, 5u, 0x1d191fe8ull, 0x0ull);
    {   /* 0088f274 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f279u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088f279u);
    s3_instruction(c, 0x0088f279u, 1u, 0x51ull, 0x0ull);
    {   /* 0088f279 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f27au, 6u, 0xbf67a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a8u);  /* 0088f27a MOV ECX,dword ptr [0xbf67a8] */
    s3_instruction(c, 0x0088f280u, 5u, 0x1003e8ull, 0x0ull);
    {   /* 0088f280 CALL 0x890288 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f285u);
        CALL_FN(00890288);
    }
    s3_verify_return(c, 0x0088f285u);
    s3_instruction(c, 0x0088f285u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088f285 MOV ECX,EAX */
    s3_instruction(c, 0x0088f287u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0088f287 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0088f28au, 2u, 0xc033ull, 0x0ull);
    {   /* 0088f28a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f28cu, 2u, 0xc83bull, 0x0ull);
    {   /* 0088f28c CMP ECX,EAX */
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
    s3_instruction(c, 0x0088f28eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0088f28e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0088f291u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f298; }  /* 0088f291 JE 0x88f298 */
    s3_instruction(c, 0x0088f293u, 5u, 0xf67e8ull, 0x0ull);
    {   /* 0088f293 CALL 0x8901ff */
        c->r[4] -= 4; wr32(c->r[4], 0x88f298u);
        CALL_FN(008901ff);
    }
    s3_verify_return(c, 0x0088f298u);
L_0088f298: ;
    s3_instruction(c, 0x0088f298u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088f298 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088f29bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088f29b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088f2a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088f2a2 LEAVE */
    s3_instruction(c, 0x0088f2a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f2a3 RET */
}
