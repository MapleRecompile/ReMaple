#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a137b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a137b4u, 7u, 0x380cb980ull, 0x0ull);
    {   /* 00a137b4 CMP byte ptr [ECX + 0x380c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x380cu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a137bbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a137c4; }  /* 00a137bb JE 0xa137c4 */
    s3_instruction(c, 0x00a137bdu, 6u, 0x3810818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3810u));  /* 00a137bd MOV EAX,dword ptr [ECX + 0x3810] */
    s3_instruction(c, 0x00a137c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a137c3 RET */
L_00a137c4: ;
    s3_instruction(c, 0x00a137c4u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a137c4 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a137c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a137c7 RET */
}
void fn_00a137c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a137c8u, 1u, 0x55ull, 0x0ull);
    {   /* 00a137c8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a137c9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a137c9 MOV EBP,ESP */
    s3_instruction(c, 0x00a137cbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a137cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a137ccu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00a137cc MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a137cfu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a137cf AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a137d3u, 2u, 0xd285ull, 0x0ull);
    {   /* 00a137d3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a137d5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a137d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a137d6u, 2u, 0x2a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a13802; }  /* 00a137d6 JL 0xa13802 */
    s3_instruction(c, 0x00a137d8u, 6u, 0x3804818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x3804u);  /* 00a137d8 LEA EAX,dword ptr [ECX + 0x3804] */
    s3_instruction(c, 0x00a137deu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a137de MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a137e0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a137e0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a137e2u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13802; }  /* 00a137e2 JE 0xa13802 */
    s3_instruction(c, 0x00a137e4u, 3u, 0xfc513bull, 0x0ull);
    {   /* 00a137e4 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a137e7u, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a13802; }  /* 00a137e7 JAE 0xa13802 */
    s3_instruction(c, 0x00a137e9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a137e9 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a137ecu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a137ec MOV EAX,ECX */
    s3_instruction(c, 0x00a137eeu, 4u, 0x4d0448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 8u + 0x4u));  /* 00a137ee MOV EAX,dword ptr [EAX + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x00a137f2u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a137f2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a137f5u, 3u, 0x18c083ull, 0x0ull);
    {   /* 00a137f5 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x00a137f8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a137f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a137f9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a137f9 MOV ECX,ESI */
    s3_instruction(c, 0x00a137fbu, 5u, 0xffa049c9e8ull, 0x0ull);
    {   /* 00a137fb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13800u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a13800u);
    s3_instruction(c, 0x00a13800u, 2u, 0x14ebull, 0x0ull);
    goto L_00a13816;  /* 00a13800 JMP 0xa13816 */
L_00a13802: ;
    s3_instruction(c, 0x00a13802u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a13802 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a13805u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a13805 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13808u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a13808 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1380au, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00a1380a PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1380fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1380f MOV ECX,ESI */
    s3_instruction(c, 0x00a13811u, 5u, 0xffa00e01e8ull, 0x0ull);
    {   /* 00a13811 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13816u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a13816u);
L_00a13816: ;
    s3_instruction(c, 0x00a13816u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a13816 MOV EAX,ESI */
    s3_instruction(c, 0x00a13818u, 1u, 0x5eull, 0x0ull);
    {   /* 00a13818 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a13819u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a13819 LEAVE */
    s3_instruction(c, 0x00a1381au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1381a RET 0x8 */
}
