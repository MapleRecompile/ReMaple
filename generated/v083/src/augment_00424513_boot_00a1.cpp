#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a13c85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a13c85u, 5u, 0xaeb378b8ull, 0x0ull);
    c->r[0] = 0xaeb378u;  /* 00a13c85 MOV EAX,0xaeb378 */
    s3_instruction(c, 0x00a13c8au, 5u, 0x4cf09e8ull, 0x0ull);
    {   /* 00a13c8a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13c8fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a13c8fu);
    s3_instruction(c, 0x00a13c8fu, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00a13c8f SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00a13c92u, 1u, 0x53ull, 0x0ull);
    {   /* 00a13c92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13c93u, 1u, 0x56ull, 0x0ull);
    {   /* 00a13c93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13c94u, 1u, 0x57ull, 0x0ull);
    {   /* 00a13c94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13c95u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a13c95 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a13c98u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a13c98 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13c9au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a13c9a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a13c9du, 6u, 0x1b6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a13e59; }  /* 00a13c9d JE 0xa13e59 */
    s3_instruction(c, 0x00a13ca3u, 6u, 0xaf0070358bull, 0x0ull);
    c->r[6] = rd32(0xaf0070u);  /* 00a13ca3 MOV ESI,dword ptr [0xaf0070] */
    s3_instruction(c, 0x00a13ca9u, 5u, 0xb3f58868ull, 0x0ull);
    {   /* 00a13ca9 PUSH 0xb3f588 */
        uint32_t v_ = 0xb3f588u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13caeu, 3u, 0x205f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x20u);  /* 00a13cae LEA EBX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x00a13cb1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a13cb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13cb2u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00a13cb2 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xa13cb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a13cb4u);
    s3_instruction(c, 0x00a13cb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13cb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13cb6u, 6u, 0x19d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a13e59; }  /* 00a13cb6 JGE 0xa13e59 */
    s3_instruction(c, 0x00a13cbcu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a13cbc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a13cbeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a13cbe MOV ECX,EDI */
    s3_instruction(c, 0x00a13cc0u, 3u, 0x450ffull, 0x0ull);
    {   /* 00a13cc0 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0xa13cc3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a13cc3u);
    s3_instruction(c, 0x00a13cc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13cc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13cc5u, 6u, 0x18e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a13e59; }  /* 00a13cc5 JE 0xa13e59 */
    s3_instruction(c, 0x00a13ccbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a13ccb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13cceu, 1u, 0x53ull, 0x0ull);
    {   /* 00a13cce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13ccfu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00a13ccf CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xa13cd1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a13cd1u);
    s3_instruction(c, 0x00a13cd1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13cd1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13cd3u, 6u, 0x1808c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a13e59; }  /* 00a13cd3 JL 0xa13e59 */
    s3_instruction(c, 0x00a13cd9u, 4u, 0xe46583ull, 0x0ull);
    {   /* 00a13cd9 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13cddu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a13cdd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13ce1u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00a13ce1 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a13ce4u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00a13ce4 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00a13ce7u, 5u, 0xffa14a51e8ull, 0x0ull);
    {   /* 00a13ce7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa13cecu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a13cecu);
    s3_instruction(c, 0x00a13cecu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a13cec MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00a13cefu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a13cef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a13cf2u, 6u, 0x385c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x385cu);  /* 00a13cf2 LEA ECX,dword ptr [EAX + 0x385c] */
    s3_instruction(c, 0x00a13cf8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a13cf8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a13cfbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a13cfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13cfcu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a13cfc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a13cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a13cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d00u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00a13d00 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00a13d03u, 5u, 0x2d7ee8ull, 0x0ull);
    {   /* 00a13d03 CALL 0xa16a86 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13d08u);
        CALL_FN(00a16a86);
    }
    s3_verify_return(c, 0x00a13d08u);
    s3_instruction(c, 0x00a13d08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13d08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d0au, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13d44; }  /* 00a13d0a JE 0xa13d44 */
    s3_instruction(c, 0x00a13d0cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a13d0c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a13d0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13d0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d11u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13d44; }  /* 00a13d11 JE 0xa13d44 */
    s3_instruction(c, 0x00a13d13u, 3u, 0xc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xcu));  /* 00a13d13 MOV EDI,dword ptr [EAX + 0xc] */
L_00a13d16: ;
    s3_instruction(c, 0x00a13d16u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a13d16 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d18u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13d44; }  /* 00a13d18 JE 0xa13d44 */
    s3_instruction(c, 0x00a13d1au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a13d1a MOV ECX,EDI */
    s3_instruction(c, 0x00a13d1cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a13d1c MOV EAX,EDI */
    s3_instruction(c, 0x00a13d1eu, 3u, 0xf0c783ull, 0x0ull);
    {   /* 00a13d1e ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a13d21u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a13d21 NEG EAX */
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
    s3_instruction(c, 0x00a13d23u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a13d23 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a13d25u, 2u, 0xc723ull, 0x0ull);
    {   /* 00a13d25 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d27u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a13d27 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a13d2au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a13d2a MOV EDX,EAX */
    s3_instruction(c, 0x00a13d2cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a13d2c ADD EAX,0x10 */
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
    s3_instruction(c, 0x00a13d2fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a13d2f NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a13d31u, 2u, 0xd21bull, 0x0ull);
    {   /* 00a13d31 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d33u, 1u, 0x53ull, 0x0ull);
    {   /* 00a13d33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d34u, 2u, 0xd023ull, 0x0ull);
    {   /* 00a13d34 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d36u, 1u, 0x51ull, 0x0ull);
    {   /* 00a13d36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d37u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00a13d37 MOV EDI,EDX */
    s3_instruction(c, 0x00a13d39u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00a13d39 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xa13d3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a13d3bu);
    s3_instruction(c, 0x00a13d3bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13d3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d3du, 2u, 0xd775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a13d16; }  /* 00a13d3d JNE 0xa13d16 */
    s3_instruction(c, 0x00a13d3fu, 5u, 0x101e9ull, 0x0ull);
    goto L_00a13e45;  /* 00a13d3f JMP 0xa13e45 */
L_00a13d44: ;
    s3_instruction(c, 0x00a13d44u, 2u, 0xfb6aull, 0x0ull);
    {   /* 00a13d44 PUSH -0x5 */
        uint32_t v_ = 0xfffffffbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d46u, 1u, 0x53ull, 0x0ull);
    {   /* 00a13d46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d47u, 5u, 0xffda511de8ull, 0x0ull);
    {   /* 00a13d47 CALL 0x7b8e69 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13d4cu);
        recomp_call(c, 0x7b8e69u);
    }
    s3_verify_return(c, 0x00a13d4cu);
    s3_instruction(c, 0x00a13d4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a13d4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a13d4du, 1u, 0x59ull, 0x0ull);
    {   /* 00a13d4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a13d4eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a13d4e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d51u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00a13d51 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00a13d54u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a13d54 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a13d57u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d58u, 3u, 0xdc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00a13d58 MOV dword ptr [EBP + -0x24],EDX */
    s3_instruction(c, 0x00a13d5bu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00a13d5b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xa13d5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a13d5du);
    s3_instruction(c, 0x00a13d5du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13d5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d5fu, 6u, 0xe08d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a13e45; }  /* 00a13d5f JGE 0xa13e45 */
    s3_instruction(c, 0x00a13d65u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a13d65 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a13d68u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13d68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d69u, 1u, 0x53ull, 0x0ull);
    {   /* 00a13d69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d6au, 6u, 0xaf007815ffull, 0x0ull);
    {   /* 00a13d6a CALL dword ptr [0xaf0078] */
        uint32_t t_ = rd32(0xaf0078u);
        c->r[4] -= 4; wr32(c->r[4], 0xa13d70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a13d70u);
    s3_instruction(c, 0x00a13d70u, 4u, 0xc6583ull, 0x0ull);
    {   /* 00a13d70 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13d74u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a13d74 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a13d77u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a13d77 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a13d7bu, 5u, 0xffa149bde8ull, 0x0ull);
    {   /* 00a13d7b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa13d80u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a13d80u);
    s3_instruction(c, 0x00a13d80u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a13d80 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a13d86u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13d86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d87u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a13d87 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a13d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00a13d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d8bu, 5u, 0xffbbb8aee8ull, 0x0ull);
    {   /* 00a13d8b CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0xa13d90u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00a13d90u);
    s3_instruction(c, 0x00a13d90u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a13d90 MOV ESI,EAX */
    s3_instruction(c, 0x00a13d92u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a13d92 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a13d95u, 5u, 0x139868ull, 0x0ull);
    {   /* 00a13d95 PUSH 0x1398 */
        uint32_t v_ = 0x1398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d9au, 1u, 0x50ull, 0x0ull);
    {   /* 00a13d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13d9bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a13d9b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a13d9fu, 5u, 0xffd8aa61e8ull, 0x0ull);
    {   /* 00a13d9f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13da4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a13da4u);
    s3_instruction(c, 0x00a13da4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a13da4 MOV ECX,EAX */
    s3_instruction(c, 0x00a13da6u, 5u, 0xff9f26aae8ull, 0x0ull);
    {   /* 00a13da6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13dabu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a13dabu);
    s3_instruction(c, 0x00a13dabu, 4u, 0xd24db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffd2u)));  /* 00a13dab MOVZX ECX,word ptr [EBP + -0x2e] */
    s3_instruction(c, 0x00a13dafu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a13daf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a13db1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a13db1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13db2u, 4u, 0xd04db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffd0u)));  /* 00a13db2 MOVZX ECX,word ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a13db6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a13db6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13db7u, 4u, 0xce4db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffceu)));  /* 00a13db7 MOVZX ECX,word ptr [EBP + -0x32] */
    s3_instruction(c, 0x00a13dbbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a13dbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13dbcu, 4u, 0xca4db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffcau)));  /* 00a13dbc MOVZX ECX,word ptr [EBP + -0x36] */
    s3_instruction(c, 0x00a13dc0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a13dc0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13dc1u, 4u, 0xc84db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffc8u)));  /* 00a13dc1 MOVZX ECX,word ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a13dc5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a13dc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13dc6u, 2u, 0x36ffull, 0x0ull);
    {   /* 00a13dc6 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13dc8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a13dc8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a13dccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a13dcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13dcdu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a13dcd LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a13dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13dd1u, 5u, 0xffa31d75e8ull, 0x0ull);
    {   /* 00a13dd1 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa13dd6u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a13dd6u);
    s3_instruction(c, 0x00a13dd6u, 3u, 0x20c483ull, 0x0ull);
    {   /* 00a13dd6 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00a13dd9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a13dd9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a13ddcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a13ddc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a13de0u, 5u, 0xff9f24fae8ull, 0x0ull);
    {   /* 00a13de0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa13de5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a13de5u);
    s3_instruction(c, 0x00a13de5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a13de5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a13de8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a13de8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a13decu, 5u, 0xff9f24eee8ull, 0x0ull);
    {   /* 00a13dec CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa13df1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a13df1u);
    s3_instruction(c, 0x00a13df1u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a13df1 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a13df4u, 2u, 0xb6aull, 0x0ull);
    {   /* 00a13df4 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13df6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13df6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13df7u, 5u, 0xffa7c8b9e8ull, 0x0ull);
    {   /* 00a13df7 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13dfcu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a13dfcu);
    s3_instruction(c, 0x00a13dfcu, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00a13dfc CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00a13e00u, 1u, 0x59ull, 0x0ull);
    {   /* 00a13e00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a13e01u, 1u, 0x59ull, 0x0ull);
    {   /* 00a13e01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a13e02u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a13e27; }  /* 00a13e02 JNE 0xa13e27 */
    s3_instruction(c, 0x00a13e04u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a13e04 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a13e07u, 5u, 0x1513e8ull, 0x0ull);
    {   /* 00a13e07 CALL 0xa1531f */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e0cu);
        CALL_FN(00a1531f);
    }
    s3_verify_return(c, 0x00a13e0cu);
    s3_instruction(c, 0x00a13e0cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a13e0c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a13e0fu, 5u, 0xffa14929e8ull, 0x0ull);
    {   /* 00a13e0f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e14u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a13e14u);
    s3_instruction(c, 0x00a13e14u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a13e14 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a13e17u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a13e17 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a13e1au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a13e1a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a13e1du, 1u, 0x50ull, 0x0ull);
    {   /* 00a13e1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e1eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a13e1e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a13e21u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13e21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e22u, 5u, 0x2cb3e8ull, 0x0ull);
    {   /* 00a13e22 CALL 0xa16ada */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e27u);
        CALL_FN(00a16ada);
    }
    s3_verify_return(c, 0x00a13e27u);
L_00a13e27: ;
    s3_instruction(c, 0x00a13e27u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a13e27 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a13e2au, 5u, 0x2e2be8ull, 0x0ull);
    {   /* 00a13e2a CALL 0xa16c5a */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e2fu);
        CALL_FN(00a16c5a);
    }
    s3_verify_return(c, 0x00a13e2fu);
    s3_instruction(c, 0x00a13e2fu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00a13e2f MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00a13e31u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a13e31 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13e35u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a13e35 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a13e37u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00a13e37 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00a13e3au, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00a13e3a MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00a13e3du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a13e3d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a13e40u, 5u, 0xff9f249ae8ull, 0x0ull);
    {   /* 00a13e40 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e45u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a13e45u);
L_00a13e45: ;
    s3_instruction(c, 0x00a13e45u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a13e45 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13e49u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00a13e49 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00a13e4du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13e59; }  /* 00a13e4d JE 0xa13e59 */
    s3_instruction(c, 0x00a13e4fu, 2u, 0x6aull, 0x0ull);
    {   /* 00a13e4f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e51u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a13e51 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a13e54u, 5u, 0x2419e8ull, 0x0ull);
    {   /* 00a13e54 CALL 0xa16272 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e59u);
        CALL_FN(00a16272);
    }
    s3_verify_return(c, 0x00a13e59u);
L_00a13e59: ;
    s3_instruction(c, 0x00a13e59u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a13e59 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a13e5cu, 1u, 0x5full, 0x0ull);
    {   /* 00a13e5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a13e5du, 1u, 0x5eull, 0x0ull);
    {   /* 00a13e5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a13e5eu, 1u, 0x5bull, 0x0ull);
    {   /* 00a13e5e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a13e5fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a13e5f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a13e66u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a13e66 LEAVE */
    s3_instruction(c, 0x00a13e67u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a13e67 RET 0x8 */
}
void fn_00a13e6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a13e6au, 1u, 0x55ull, 0x0ull);
    {   /* 00a13e6a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e6bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a13e6b MOV EBP,ESP */
    s3_instruction(c, 0x00a13e6du, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a13e6d SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a13e70u, 1u, 0x53ull, 0x0ull);
    {   /* 00a13e70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e71u, 1u, 0x56ull, 0x0ull);
    {   /* 00a13e71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e72u, 1u, 0x57ull, 0x0ull);
    {   /* 00a13e72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e73u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a13e73 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a13e76u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e77u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00a13e77 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00a13e7au, 5u, 0xffa11e8ce8ull, 0x0ull);
    {   /* 00a13e7a CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e7fu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a13e7fu);
    s3_instruction(c, 0x00a13e7fu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 00a13e7f MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a13e82u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a13e82 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13e84u, 3u, 0xe87539ull, 0x0ull);
    {   /* 00a13e84 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13e87u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13e95; }  /* 00a13e87 JE 0xa13e95 */
    s3_instruction(c, 0x00a13e89u, 1u, 0x56ull, 0x0ull);
    {   /* 00a13e89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13e8au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a13e8a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a13e8du, 5u, 0xffa14db2e8ull, 0x0ull);
    {   /* 00a13e8d CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e92u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a13e92u);
    s3_instruction(c, 0x00a13e92u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00a13e92 MOV dword ptr [EBP + -0x18],ESI */
L_00a13e95: ;
    s3_instruction(c, 0x00a13e95u, 5u, 0xffda509be8ull, 0x0ull);
    {   /* 00a13e95 CALL 0x7b8f35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13e9au);
        recomp_call(c, 0x7b8f35u);
    }
    s3_verify_return(c, 0x00a13e9au);
    s3_instruction(c, 0x00a13e9au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a13e9a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00a13e9du, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00a13e9d MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00a13ea0u, 6u, 0x44bb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x44bu);  /* 00a13ea0 LEA ESI,dword ptr [EBX + 0x44b] */
    s3_instruction(c, 0x00a13ea6u, 7u, 0x5f845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x5u));  /* 00a13ea6 MOV dword ptr [EBP + -0x8],0x5 */
L_00a13ead: ;
    s3_instruction(c, 0x00a13eadu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a13ead MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a13eafu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13eaf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13eb1u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13eb6; }  /* 00a13eb1 JE 0xa13eb6 */
    s3_instruction(c, 0x00a13eb3u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a13eb3 MOV EAX,dword ptr [EAX + -0x4] */
L_00a13eb6: ;
    s3_instruction(c, 0x00a13eb6u, 2u, 0x16aull, 0x0ull);
    {   /* 00a13eb6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13eb8u, 1u, 0x48ull, 0x0ull);
    {   /* 00a13eb8 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13eb9u, 1u, 0x5full, 0x0ull);
    {   /* 00a13eb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a13ebau, 2u, 0xc73bull, 0x0ull);
    {   /* 00a13eba CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13ebcu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00a13ebc MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00a13ebfu, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a13ed9; }  /* 00a13ebf JL 0xa13ed9 */
L_00a13ec1: ;
    s3_instruction(c, 0x00a13ec1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a13ec1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a13ec4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a13ec4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a13ec7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13ec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13ec8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a13ec8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a13ecau, 4u, 0x4f874ffull, 0x0ull);
    {   /* 00a13eca PUSH dword ptr [EAX + EDI*0x8 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[7] * 8u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13eceu, 5u, 0xfffffdb2e8ull, 0x0ull);
    {   /* 00a13ece CALL 0xa13c85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13ed3u);
        CALL_FN(00a13c85);
    }
    s3_verify_return(c, 0x00a13ed3u);
    s3_instruction(c, 0x00a13ed3u, 1u, 0x47ull, 0x0ull);
    {   /* 00a13ed3 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13ed4u, 3u, 0xf47d3bull, 0x0ull);
    {   /* 00a13ed4 CMP EDI,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13ed7u, 2u, 0xe87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a13ec1; }  /* 00a13ed7 JLE 0xa13ec1 */
L_00a13ed9: ;
    s3_instruction(c, 0x00a13ed9u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a13ed9 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a13edcu, 3u, 0xf84dffull, 0x0ull);
    {   /* 00a13edc DEC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x00a13edfu, 2u, 0xcc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a13ead; }  /* 00a13edf JNE 0xa13ead */
    s3_instruction(c, 0x00a13ee1u, 2u, 0x336aull, 0x0ull);
    {   /* 00a13ee1 PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13ee3u, 6u, 0xf3b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xf3u);  /* 00a13ee3 LEA ESI,dword ptr [EBX + 0xf3] */
    s3_instruction(c, 0x00a13ee9u, 1u, 0x5full, 0x0ull);
    {   /* 00a13ee9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a13eea: ;
    s3_instruction(c, 0x00a13eeau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a13eea MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a13eedu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a13eed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a13ef0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13ef1u, 2u, 0x36ffull, 0x0ull);
    {   /* 00a13ef1 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13ef3u, 5u, 0xfffffd8de8ull, 0x0ull);
    {   /* 00a13ef3 CALL 0xa13c85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13ef8u);
        CALL_FN(00a13c85);
    }
    s3_verify_return(c, 0x00a13ef8u);
    s3_instruction(c, 0x00a13ef8u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00a13ef8 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00a13efbu, 1u, 0x4full, 0x0ull);
    {   /* 00a13efb DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13efcu, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a13eea; }  /* 00a13efc JNE 0xa13eea */
    s3_instruction(c, 0x00a13efeu, 2u, 0x46aull, 0x0ull);
    {   /* 00a13efe PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13f00u, 6u, 0x42bb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x42bu);  /* 00a13f00 LEA ESI,dword ptr [EBX + 0x42b] */
    s3_instruction(c, 0x00a13f06u, 1u, 0x5full, 0x0ull);
    {   /* 00a13f06 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a13f07: ;
    s3_instruction(c, 0x00a13f07u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a13f07 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a13f0au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a13f0a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a13f0du, 1u, 0x50ull, 0x0ull);
    {   /* 00a13f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13f0eu, 2u, 0x36ffull, 0x0ull);
    {   /* 00a13f0e PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13f10u, 5u, 0xfffffd70e8ull, 0x0ull);
    {   /* 00a13f10 CALL 0xa13c85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13f15u);
        CALL_FN(00a13c85);
    }
    s3_verify_return(c, 0x00a13f15u);
    s3_instruction(c, 0x00a13f15u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00a13f15 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00a13f18u, 1u, 0x4full, 0x0ull);
    {   /* 00a13f18 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13f19u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a13f07; }  /* 00a13f19 JNE 0xa13f07 */
    s3_instruction(c, 0x00a13f1bu, 1u, 0x5full, 0x0ull);
    {   /* 00a13f1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a13f1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a13f1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a13f1du, 1u, 0x5bull, 0x0ull);
    {   /* 00a13f1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a13f1eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a13f1e LEAVE */
    s3_instruction(c, 0x00a13f1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a13f1f RET */
}
static void body_00a14afc(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa14b35u: goto L_00a14b35;
    default: break;
    }
    s3_instruction(c, 0x00a14afcu, 5u, 0xaeb412b8ull, 0x0ull);
    c->r[0] = 0xaeb412u;  /* 00a14afc MOV EAX,0xaeb412 */
    s3_instruction(c, 0x00a14b01u, 5u, 0x4c092e8ull, 0x0ull);
    {   /* 00a14b01 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14b06u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a14b06u);
    s3_instruction(c, 0x00a14b06u, 1u, 0x51ull, 0x0ull);
    {   /* 00a14b06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14b07u, 5u, 0xbf1028a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1028u);  /* 00a14b07 MOV EAX,dword ptr [0xbf1028] */
    s3_instruction(c, 0x00a14b0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a14b0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14b0eu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a14b35; }  /* 00a14b0e JNE 0xa14b35 */
    s3_instruction(c, 0x00a14b10u, 5u, 0x8c68ull, 0x0ull);
    {   /* 00a14b10 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14b15u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a14b15 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a14b1au, 5u, 0xff9ee546e8ull, 0x0ull);
    {   /* 00a14b1a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14b1fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a14b1fu);
    TAIL_FN2(00a14b1f); return;
L_00a14b35: ;
    s3_instruction(c, 0x00a14b35u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a14b35 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a14b38u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a14b38 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a14b3fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a14b3f LEAVE */
    s3_instruction(c, 0x00a14b40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14b40 RET */
}
void fn_00a14afc(X86 *RECOMP_CTX c) { body_00a14afc(c, 0u); }
void fn_00a14b35(X86 *RECOMP_CTX c) { body_00a14afc(c, 0xa14b35u); }
void fn_00a14b1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14b1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14b1f MOV ECX,EAX */
    s3_instruction(c, 0x00a14b21u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a14b21 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a14b24u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a14b24 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14b28u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a14b28 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14b2au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14b33; }  /* 00a14b2a JE 0xa14b33 */
    s3_instruction(c, 0x00a14b2cu, 5u, 0xffe8302ee8ull, 0x0ull);
    {   /* 00a14b2c CALL 0x897b5f */
        c->r[4] -= 4; wr32(c->r[4], 0xa14b31u);
        CALL_FN(00897b5f);
    }
    s3_verify_return(c, 0x00a14b31u);
    s3_instruction(c, 0x00a14b31u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00a14b35); return;  /* 00a14b31 JMP 0xa14b35 */
L_00a14b33: ;
    s3_instruction(c, 0x00a14b33u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a14b33 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a14b35); return;
}
void fn_00a1531f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1531fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1531f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15320u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a15320 MOV ESI,ECX */
    s3_instruction(c, 0x00a15322u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a15322 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a15326u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15333; }  /* 00a15326 JE 0xa15333 */
    s3_instruction(c, 0x00a15328u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15328 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1532au, 5u, 0xf43e8ull, 0x0ull);
    {   /* 00a1532a CALL 0xa16272 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1532fu);
        CALL_FN(00a16272);
    }
    s3_verify_return(c, 0x00a1532fu);
    s3_instruction(c, 0x00a1532fu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1532f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a15333: ;
    s3_instruction(c, 0x00a15333u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15333 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15335u, 5u, 0x1c7ce8ull, 0x0ull);
    {   /* 00a15335 CALL 0xa16fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1533au);
        CALL_FN(00a16fb6);
    }
    s3_verify_return(c, 0x00a1533au);
    s3_instruction(c, 0x00a1533au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1533a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1533bu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00a1533b MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00a15342u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15342 MOV ECX,EAX */
    s3_instruction(c, 0x00a15344u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a15344 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00a15347u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a15347 NEG ECX */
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
    s3_instruction(c, 0x00a15349u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15349 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1534bu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1534b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1534du, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a1534d MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a15350u, 1u, 0x5eull, 0x0ull);
    {   /* 00a15350 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15351u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15351 RET */
}
void fn_00a16272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16272u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16272 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16273u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 00a16273 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a16276u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00a16276 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00a16279u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00a16279 NEG ESI */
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
    s3_instruction(c, 0x00a1627bu, 2u, 0xf61bull, 0x0ull);
    {   /* 00a1627b SBB ESI,ESI */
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
    s3_instruction(c, 0x00a1627du, 1u, 0x57ull, 0x0ull);
    {   /* 00a1627d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1627eu, 2u, 0xf023ull, 0x0ull);
    {   /* 00a1627e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16280u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00a16280 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16283u, 1u, 0x57ull, 0x0ull);
    {   /* 00a16283 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16284u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16284 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1628au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1628au);
    s3_instruction(c, 0x00a1628au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1628a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1628cu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1629c; }  /* 00a1628c JNE 0xa1629c */
    s3_instruction(c, 0x00a1628eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1628e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1628fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a1628f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16295u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16295u);
    s3_instruction(c, 0x00a16295u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16295 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16296u, 5u, 0xff9eca93e8ull, 0x0ull);
    {   /* 00a16296 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1629bu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1629bu);
    s3_instruction(c, 0x00a1629bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1629b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1629c: ;
    s3_instruction(c, 0x00a1629cu, 1u, 0x5full, 0x0ull);
    {   /* 00a1629c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1629du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1629d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1629eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1629e RET 0x4 */
}
void fn_00a16a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16a86u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16a86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16a87u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16a87 MOV ESI,ECX */
    s3_instruction(c, 0x00a16a89u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a16a89 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a16a8du, 1u, 0x57ull, 0x0ull);
    {   /* 00a16a8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16a8eu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16abd; }  /* 00a16a8e JE 0xa16abd */
    s3_instruction(c, 0x00a16a90u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00a16a90 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a16a94u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a16a94 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a16a96u, 2u, 0x56aull, 0x0ull);
    {   /* 00a16a96 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16a98u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16a99u, 5u, 0x4a566e8ull, 0x0ull);
    {   /* 00a16a99 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16a9eu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00a16a9eu);
    s3_instruction(c, 0x00a16a9eu, 2u, 0xd233ull, 0x0ull);
    {   /* 00a16a9e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16aa0u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0xa16aa0u);  /* 00a16aa0 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16aa3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16aa3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16aa6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a16aa6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a16aa7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a16aa7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a16aa8u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00a16aa8 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00a16aabu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a16aab TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16aadu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16abd; }  /* 00a16aad JE 0xa16abd */
    s3_instruction(c, 0x00a16aafu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00a16aaf MOV EDI,dword ptr [EDI] */
L_00a16ab1: ;
    s3_instruction(c, 0x00a16ab1u, 3u, 0x87e39ull, 0x0ull);
    {   /* 00a16ab1 CMP dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16ab4u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16ac4; }  /* 00a16ab4 JE 0xa16ac4 */
    s3_instruction(c, 0x00a16ab6u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16ab6 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16ab9u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a16ab9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16abbu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a16ab1; }  /* 00a16abb JNE 0xa16ab1 */
L_00a16abd: ;
    s3_instruction(c, 0x00a16abdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16abd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16abf: ;
    s3_instruction(c, 0x00a16abfu, 1u, 0x5full, 0x0ull);
    {   /* 00a16abf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a16ac0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a16ac0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a16ac1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a16ac1 RET 0x8 */
L_00a16ac4: ;
    s3_instruction(c, 0x00a16ac4u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00a16ac4 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a16ac8u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a16ac8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16acau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16ad5; }  /* 00a16aca JE 0xa16ad5 */
    s3_instruction(c, 0x00a16accu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00a16acc LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a16acfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a16acf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16ad0u, 5u, 0x3bc2e8ull, 0x0ull);
    {   /* 00a16ad0 CALL 0xa1a697 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16ad5u);
        CALL_FN(00a1a697);
    }
    s3_verify_return(c, 0x00a16ad5u);
L_00a16ad5: ;
    s3_instruction(c, 0x00a16ad5u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00a16ad5 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a16ad8u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a16abf;  /* 00a16ad8 JMP 0xa16abf */
}
void fn_00a16ada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16adau, 1u, 0x55ull, 0x0ull);
    {   /* 00a16ada PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16adbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a16adb MOV EBP,ESP */
    s3_instruction(c, 0x00a16addu, 1u, 0x53ull, 0x0ull);
    {   /* 00a16add PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16adeu, 1u, 0x56ull, 0x0ull);
    {   /* 00a16ade PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16adfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16adf MOV ESI,ECX */
    s3_instruction(c, 0x00a16ae1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a16ae1 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a16ae5u, 1u, 0x57ull, 0x0ull);
    {   /* 00a16ae5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16ae6u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a16aed; }  /* 00a16ae6 JNE 0xa16aed */
    s3_instruction(c, 0x00a16ae8u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a16ae8 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16aebu, 2u, 0xfebull, 0x0ull);
    goto L_00a16afc;  /* 00a16aeb JMP 0xa16afc */
L_00a16aed: ;
    s3_instruction(c, 0x00a16aedu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a16aed MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a16af0u, 3u, 0x14463bull, 0x0ull);
    {   /* 00a16af0 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16af3u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a16b0a; }  /* 00a16af3 JBE 0xa16b0a */
    s3_instruction(c, 0x00a16af5u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a16af5 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16af8u, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 00a16af8 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_00a16afc: ;
    s3_instruction(c, 0x00a16afcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16afc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16afeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16b0a; }  /* 00a16afe JE 0xa16b0a */
    s3_instruction(c, 0x00a16b00u, 2u, 0x6aull, 0x0ull);
    {   /* 00a16b00 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16b02u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16b03u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a16b03 MOV ECX,ESI */
    s3_instruction(c, 0x00a16b05u, 5u, 0x3e41e8ull, 0x0ull);
    {   /* 00a16b05 CALL 0xa1a94b */
        c->r[4] -= 4; wr32(c->r[4], 0xa16b0au);
        CALL_FN(00a1a94b);
    }
    s3_verify_return(c, 0x00a16b0au);
L_00a16b0a: ;
    s3_instruction(c, 0x00a16b0au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a16b0a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a16b0du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a16b0d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a16b0fu, 2u, 0x56aull, 0x0ull);
    {   /* 00a16b0f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16b11u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16b11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16b12u, 5u, 0x4a4ede8ull, 0x0ull);
    {   /* 00a16b12 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16b17u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00a16b17u);
    s3_instruction(c, 0x00a16b17u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a16b17 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16b19u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0xa16b19u);  /* 00a16b19 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16b1cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16b1c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16b1fu, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 00a16b1f MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00a16b22u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a16b22 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16b24u, 1u, 0x59ull, 0x0ull);
    {   /* 00a16b24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a16b25u, 1u, 0x59ull, 0x0ull);
    {   /* 00a16b25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a16b26u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 00a16b26 LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00a16b29u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16b3c; }  /* 00a16b29 JE 0xa16b3c */
    s3_instruction(c, 0x00a16b2bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a16b2b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a16b2eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a16b2e MOV EAX,dword ptr [EAX] */
L_00a16b30: ;
    s3_instruction(c, 0x00a16b30u, 3u, 0x84739ull, 0x0ull);
    {   /* 00a16b30 CMP dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16b33u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16b6f; }  /* 00a16b33 JE 0xa16b6f */
    s3_instruction(c, 0x00a16b35u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 00a16b35 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a16b38u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a16b38 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16b3au, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a16b30; }  /* 00a16b3a JNE 0xa16b30 */
L_00a16b3c: ;
    s3_instruction(c, 0x00a16b3cu, 3u, 0xc46ffull, 0x0ull);
    {   /* 00a16b3c INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16b3fu, 6u, 0xbf6ad80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ad8u);  /* 00a16b3f MOV ECX,dword ptr [0xbf6ad8] */
    s3_instruction(c, 0x00a16b45u, 5u, 0x3f31e8ull, 0x0ull);
    {   /* 00a16b45 CALL 0xa1aa7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa16b4au);
        CALL_FN(00a1aa7b);
    }
    s3_verify_return(c, 0x00a16b4au);
    s3_instruction(c, 0x00a16b4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16b4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16b4cu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16b84; }  /* 00a16b4c JE 0xa16b84 */
    s3_instruction(c, 0x00a16b4eu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00a16b4e MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00a16b50u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00a16b50 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00a16b53u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a16b53 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a16b56u, 6u, 0xb3fdec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fdecu));  /* 00a16b56 MOV dword ptr [EAX],0xb3fdec */
    s3_instruction(c, 0x00a16b5cu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00a16b5c MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00a16b5eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a16b5e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a16b61u, 4u, 0x106083ull, 0x0ull);
    {   /* 00a16b61 AND dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16b65u, 6u, 0xb3fde800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3fde8u));  /* 00a16b65 MOV dword ptr [EAX],0xb3fde8 */
    s3_instruction(c, 0x00a16b6bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a16b6b MOV ESI,EAX */
    s3_instruction(c, 0x00a16b6du, 2u, 0x17ebull, 0x0ull);
    goto L_00a16b86;  /* 00a16b6d JMP 0xa16b86 */
L_00a16b6f: ;
    s3_instruction(c, 0x00a16b6fu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00a16b6f CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a16b73u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16b80; }  /* 00a16b73 JE 0xa16b80 */
    s3_instruction(c, 0x00a16b75u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a16b75 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16b78u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00a16b78 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a16b7bu, 5u, 0x3b17e8ull, 0x0ull);
    {   /* 00a16b7b CALL 0xa1a697 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16b80u);
        CALL_FN(00a1a697);
    }
    s3_verify_return(c, 0x00a16b80u);
L_00a16b80: ;
    s3_instruction(c, 0x00a16b80u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a16b80 MOV EAX,EDI */
    s3_instruction(c, 0x00a16b82u, 2u, 0x17ebull, 0x0ull);
    goto L_00a16b9b;  /* 00a16b82 JMP 0xa16b9b */
L_00a16b84: ;
    s3_instruction(c, 0x00a16b84u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a16b84 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16b86: ;
    s3_instruction(c, 0x00a16b86u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00a16b86 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a16b8au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16b97; }  /* 00a16b8a JE 0xa16b97 */
    s3_instruction(c, 0x00a16b8cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a16b8c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16b8fu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a16b8f LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a16b92u, 5u, 0x3b00e8ull, 0x0ull);
    {   /* 00a16b92 CALL 0xa1a697 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16b97u);
        CALL_FN(00a1a697);
    }
    s3_verify_return(c, 0x00a16b97u);
L_00a16b97: ;
    s3_instruction(c, 0x00a16b97u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00a16b97 MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x00a16b99u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a16b99 MOV EAX,ESI */
L_00a16b9b: ;
    s3_instruction(c, 0x00a16b9bu, 1u, 0x5full, 0x0ull);
    {   /* 00a16b9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a16b9cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a16b9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a16b9du, 1u, 0x5bull, 0x0ull);
    {   /* 00a16b9d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a16b9eu, 1u, 0x5dull, 0x0ull);
    {   /* 00a16b9e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a16b9fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a16b9f RET 0x8 */
}
void fn_00a16c5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16c5au, 1u, 0x56ull, 0x0ull);
    {   /* 00a16c5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16c5b MOV ESI,ECX */
    s3_instruction(c, 0x00a16c5du, 2u, 0x6aull, 0x0ull);
    {   /* 00a16c5d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c5fu, 3u, 0x1076ffull, 0x0ull);
    {   /* 00a16c5f PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c62u, 5u, 0x3dd5e8ull, 0x0ull);
    {   /* 00a16c62 CALL 0xa1aa3c */
        c->r[4] -= 4; wr32(c->r[4], 0xa16c67u);
        CALL_FN(00a1aa3c);
    }
    s3_verify_return(c, 0x00a16c67u);
    s3_instruction(c, 0x00a16c67u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00a16c67 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a16c6au, 2u, 0xc985ull, 0x0ull);
    {   /* 00a16c6a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16c6cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a16c73; }  /* 00a16c6c JNE 0xa16c73 */
    s3_instruction(c, 0x00a16c6eu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00a16c6e MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00a16c71u, 2u, 0x20ebull, 0x0ull);
    goto L_00a16c93;  /* 00a16c71 JMP 0xa16c93 */
L_00a16c73: ;
    s3_instruction(c, 0x00a16c73u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00a16c73 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00a16c76u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a16c76 NEG EAX */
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
    s3_instruction(c, 0x00a16c78u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a16c78 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a16c7au, 2u, 0xc223ull, 0x0ull);
    {   /* 00a16c7a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16c7cu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00a16c7c MOV EDX,ECX */
    s3_instruction(c, 0x00a16c7eu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00a16c7e ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a16c81u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a16c81 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a16c83u, 2u, 0xd21bull, 0x0ull);
    {   /* 00a16c83 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16c85u, 2u, 0xd123ull, 0x0ull);
    {   /* 00a16c85 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16c87u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00a16c87 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00a16c8au, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00a16c8a LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a16c8du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a16c8d NEG EAX */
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
    s3_instruction(c, 0x00a16c8fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a16c8f SBB EAX,EAX */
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
    s3_instruction(c, 0x00a16c91u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a16c91 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16c93: ;
    s3_instruction(c, 0x00a16c93u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00a16c93 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00a16c96u, 1u, 0x5eull, 0x0ull);
    {   /* 00a16c96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a16c97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16c97 RET */
}
void fn_00a16fb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16fb6u, 5u, 0xaeb552b8ull, 0x0ull);
    c->r[0] = 0xaeb552u;  /* 00a16fb6 MOV EAX,0xaeb552 */
    s3_instruction(c, 0x00a16fbbu, 5u, 0x49bd8e8ull, 0x0ull);
    {   /* 00a16fbb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16fc0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a16fc0u);
    s3_instruction(c, 0x00a16fc0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16fc0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16fc1u, 6u, 0xbf66980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6698u);  /* 00a16fc1 MOV ECX,dword ptr [0xbf6698] */
    s3_instruction(c, 0x00a16fc7u, 5u, 0x3e81e8ull, 0x0ull);
    {   /* 00a16fc7 CALL 0xa1ae4d */
        c->r[4] -= 4; wr32(c->r[4], 0xa16fccu);
        recomp_call(c, 0xa1ae4du);
    }
    s3_verify_return(c, 0x00a16fccu);
    s3_instruction(c, 0x00a16fccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16fcc MOV ECX,EAX */
    s3_instruction(c, 0x00a16fceu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a16fce MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a16fd1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16fd1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16fd3u, 2u, 0xc83bull, 0x0ull);
    {   /* 00a16fd3 CMP ECX,EAX */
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
    s3_instruction(c, 0x00a16fd5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a16fd5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a16fd8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16fdf; }  /* 00a16fd8 JE 0xa16fdf */
    s3_instruction(c, 0x00a16fdau, 5u, 0x3055e8ull, 0x0ull);
    {   /* 00a16fda CALL 0xa1a034 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16fdfu);
        recomp_call(c, 0xa1a034u);
    }
    s3_verify_return(c, 0x00a16fdfu);
L_00a16fdf: ;
    s3_instruction(c, 0x00a16fdfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a16fdf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a16fe2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a16fe2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a16fe9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a16fe9 LEAVE */
    s3_instruction(c, 0x00a16feau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a16fea RET */
}
void fn_00a1a697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a697u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a697 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a698u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1a698 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a699u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00a1a699 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a1a69du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a69d MOV ESI,ECX */
    s3_instruction(c, 0x00a1a69fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a1a69f MOV ECX,EDI */
    s3_instruction(c, 0x00a1a6a1u, 5u, 0x288e8ull, 0x0ull);
    {   /* 00a1a6a1 CALL 0xa1a92e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a6a6u);
        recomp_call(c, 0xa1a92eu);
    }
    s3_verify_return(c, 0x00a1a6a6u);
    s3_instruction(c, 0x00a1a6a6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1a6a6 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a1a6aau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a6b9; }  /* 00a1a6aa JE 0xa1a6b9 */
    s3_instruction(c, 0x00a1a6acu, 2u, 0x6aull, 0x0ull);
    {   /* 00a1a6ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a6aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1a6ae MOV ECX,ESI */
    s3_instruction(c, 0x00a1a6b0u, 5u, 0xffffbbbde8ull, 0x0ull);
    {   /* 00a1a6b0 CALL 0xa16272 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a6b5u);
        CALL_FN(00a16272);
    }
    s3_verify_return(c, 0x00a1a6b5u);
    s3_instruction(c, 0x00a1a6b5u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1a6b5 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1a6b9: ;
    s3_instruction(c, 0x00a1a6b9u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00a1a6b9 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a1a6bcu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a1a6bc MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00a1a6bfu, 1u, 0x5full, 0x0ull);
    {   /* 00a1a6bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1a6c0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a6c0 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a6c2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a6c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a6c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a6c3 RET 0x4 */
}
static void body_00a1a94b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa1a9efu: goto L_00a1a9ef;
    default: break;
    }
    s3_instruction(c, 0x00a1a94bu, 1u, 0x55ull, 0x0ull);
    {   /* 00a1a94b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a94cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a1a94c MOV EBP,ESP */
    s3_instruction(c, 0x00a1a94eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a94e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a94fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1a94f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a950u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1a950 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a951u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a1a951 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a1a954u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a954 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a955u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a955 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a957u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a1a957 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a1a95au, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1a95a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a95cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1a95c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a95du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1a969; }  /* 00a1a95d JNE 0xa1a969 */
    s3_instruction(c, 0x00a1a95fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1a95f CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a1a963u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1a9ef; }  /* 00a1a963 JNE 0xa1a9ef */
L_00a1a969: ;
    s3_instruction(c, 0x00a1a969u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 00a1a969 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1a96cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1a96c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a96fu, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 00a1a96f LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x00a1a972u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1a972 MOV ECX,ESI */
    s3_instruction(c, 0x00a1a974u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00a1a974 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00a1a977u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a1a977 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a1a97au, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00a1a97a MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00a1a97du, 5u, 0x74e8ull, 0x0ull);
    {   /* 00a1a97d CALL 0xa1a9f6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a982u);
        recomp_call(c, 0xa1a9f6u);
    }
    s3_verify_return(c, 0x00a1a982u);
    s3_instruction(c, 0x00a1a982u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a1a982 MOV EAX,EBX */
    s3_instruction(c, 0x00a1a984u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00a1a984 SHL EAX,0x2 */
    s3_instruction(c, 0x00a1a987u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1a987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a988u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a988 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a98du, 5u, 0xff9e86d3e8ull, 0x0ull);
    {   /* 00a1a98d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a992u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a1a992u);
    TAIL_FN2(00a1a992); return;
L_00a1a9ef: ;
    s3_instruction(c, 0x00a1a9efu, 1u, 0x5full, 0x0ull);
    {   /* 00a1a9ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1a9f0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a9f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a9f1u, 1u, 0x5bull, 0x0ull);
    {   /* 00a1a9f1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a1a9f2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1a9f2 LEAVE */
    s3_instruction(c, 0x00a1a9f3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1a9f3 RET 0x8 */
}
void fn_00a1a94b(X86 *RECOMP_CTX c) { body_00a1a94b(c, 0u); }
void fn_00a1a9ef(X86 *RECOMP_CTX c) { body_00a1a94b(c, 0xa1a9efu); }
void fn_00a1a992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a992u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a1a992 MOV EBX,EAX */
    s3_instruction(c, 0x00a1a994u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a1a994 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a1a997u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00a1a997 SHL EAX,0x2 */
    s3_instruction(c, 0x00a1a99au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1a99a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a99bu, 2u, 0x6aull, 0x0ull);
    {   /* 00a1a99b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a99du, 1u, 0x53ull, 0x0ull);
    {   /* 00a1a99d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a99eu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00a1a99e MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00a1a9a1u, 5u, 0x4669ae8ull, 0x0ull);
    {   /* 00a1a9a1 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a9a6u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00a1a9a6u);
    s3_instruction(c, 0x00a1a9a6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a1a9a6 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a1a9a9u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a1a9a9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a9abu, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a1a9ef); return; }  /* 00a1a9ab JE 0xa1a9ef */
L_00a1a9ad: ;
    s3_instruction(c, 0x00a1a9adu, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 00a1a9ad CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a9b0u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a1a9e2; }  /* 00a1a9b0 JAE 0xa1a9e2 */
    s3_instruction(c, 0x00a1a9b2u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00a1a9b2 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00a1a9b4u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00a1a9b4 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00a1a9b7u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1a9b7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a9b9u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a1a9ad; }  /* 00a1a9b9 JE 0xa1a9ad */
L_00a1a9bb: ;
    s3_instruction(c, 0x00a1a9bbu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a1a9bb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a1a9beu, 2u, 0x56aull, 0x0ull);
    {   /* 00a1a9be PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a9c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1a9c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a9c1u, 5u, 0x4663ee8ull, 0x0ull);
    {   /* 00a1a9c1 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a9c6u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00a1a9c6u);
    s3_instruction(c, 0x00a1a9c6u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a1a9c6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a9c8u, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0xa1a9c8u);  /* 00a1a9c8 DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a1a9cbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1a9cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1a9ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1a9cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1a9cdu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00a1a9cd MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1a9d0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a1a9d0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a9d2u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 00a1a9d2 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x00a1a9d5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a1a9d5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1a9d7u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 00a1a9d7 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x00a1a9dau, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00a1a9da MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00a1a9dcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a9dc MOV ESI,ECX */
    s3_instruction(c, 0x00a1a9deu, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a1a9bb; }  /* 00a1a9de JNE 0xa1a9bb */
    s3_instruction(c, 0x00a1a9e0u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a1a9ad;  /* 00a1a9e0 JMP 0xa1a9ad */
L_00a1a9e2: ;
    s3_instruction(c, 0x00a1a9e2u, 3u, 0xf875ffull, 0x0ull);
    {   /* 00a1a9e2 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a9e5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a9e5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a9eau, 5u, 0xff9e87fee8ull, 0x0ull);
    {   /* 00a1a9ea CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a9efu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a9efu);
    TAIL_FN(00a1a9ef); return;
}
void fn_00a1aa3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1aa3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1aa3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aa3du, 2u, 0x6aull, 0x0ull);
    {   /* 00a1aa3d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aa3fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1aa3f MOV ESI,ECX */
    s3_instruction(c, 0x00a1aa41u, 5u, 0x2663e8ull, 0x0ull);
    {   /* 00a1aa41 CALL 0xa1d0a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1aa46u);
        recomp_call(c, 0xa1d0a9u);
    }
    s3_verify_return(c, 0x00a1aa46u);
    s3_instruction(c, 0x00a1aa46u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1aa46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1aa47u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00a1aa47 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a1aa4bu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00a1aa4b MOV EDX,ECX */
    s3_instruction(c, 0x00a1aa4du, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00a1aa4d ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a1aa50u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a1aa50 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a1aa52u, 2u, 0xd21bull, 0x0ull);
    {   /* 00a1aa52 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa54u, 2u, 0xd123ull, 0x0ull);
    {   /* 00a1aa54 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa56u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00a1aa56 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a1aa5au, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00a1aa5a MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x00a1aa5du, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00a1aa5d MOV EDX,ECX */
    s3_instruction(c, 0x00a1aa5fu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00a1aa5f ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a1aa62u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a1aa62 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a1aa64u, 2u, 0xd21bull, 0x0ull);
    {   /* 00a1aa64 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa66u, 2u, 0xd123ull, 0x0ull);
    {   /* 00a1aa66 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa68u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a1aa68 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a1aa6bu, 3u, 0x846ffull, 0x0ull);
    {   /* 00a1aa6b INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa6eu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00a1aa6e LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a1aa71u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1aa71 NEG EAX */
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
    s3_instruction(c, 0x00a1aa73u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1aa73 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1aa75u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1aa75 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa77u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1aa77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1aa78u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1aa78 RET 0x8 */
}
void fn_00a1aa7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1aa7bu, 5u, 0xaeb914b8ull, 0x0ull);
    c->r[0] = 0xaeb914u;  /* 00a1aa7b MOV EAX,0xaeb914 */
    s3_instruction(c, 0x00a1aa80u, 5u, 0x46113e8ull, 0x0ull);
    {   /* 00a1aa80 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1aa85u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1aa85u);
    s3_instruction(c, 0x00a1aa85u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1aa85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aa86u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1aa86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aa87u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1aa87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aa88u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a1aa88 MOV EDI,ECX */
    s3_instruction(c, 0x00a1aa8au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a1aa8a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a1aa8du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1aa8d MOV ECX,ESI */
    s3_instruction(c, 0x00a1aa8fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1aa8f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1aa92u, 5u, 0xff9e86cfe8ull, 0x0ull);
    {   /* 00a1aa92 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1aa97u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a1aa97u);
    s3_instruction(c, 0x00a1aa97u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1aa97 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1aa9bu, 3u, 0x14c783ull, 0x0ull);
    {   /* 00a1aa9b ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00a1aa9eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00a1aa9e CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00a1aaa1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1aab0; }  /* 00a1aaa1 JNE 0xa1aab0 */
    s3_instruction(c, 0x00a1aaa3u, 2u, 0x106aull, 0x0ull);
    {   /* 00a1aaa3 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aaa5u, 2u, 0x146aull, 0x0ull);
    {   /* 00a1aaa5 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1aaa7u, 5u, 0xff9e86eae8ull, 0x0ull);
    {   /* 00a1aaa7 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1aaacu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00a1aaacu);
    s3_instruction(c, 0x00a1aaacu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1aaac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1aaadu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1aaad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1aaaeu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00a1aaae MOV dword ptr [EDI],EAX */
L_00a1aab0: ;
    s3_instruction(c, 0x00a1aab0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a1aab0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a1aab2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a1aab2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1aab4u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00a1aab4 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00a1aab6u, 3u, 0x44effull, 0x0ull);
    {   /* 00a1aab6 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a1aab9u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1aabe; }  /* 00a1aab9 JNE 0xa1aabe */
    s3_instruction(c, 0x00a1aabbu, 3u, 0x2683ull, 0x0ull);
    {   /* 00a1aabb AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1aabe: ;
    s3_instruction(c, 0x00a1aabeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1aabe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1aac1u, 1u, 0x5full, 0x0ull);
    {   /* 00a1aac1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1aac2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1aac2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1aac3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1aac3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1aacau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1aaca LEAVE */
    s3_instruction(c, 0x00a1aacbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1aacb RET */
}
void fn_00a1e997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1e997u, 5u, 0xaebefcb8ull, 0x0ull);
    c->r[0] = 0xaebefcu;  /* 00a1e997 MOV EAX,0xaebefc */
    s3_instruction(c, 0x00a1e99cu, 5u, 0x421f7e8ull, 0x0ull);
    {   /* 00a1e99c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1e9a1u);
    s3_instruction(c, 0x00a1e9a1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1e9a1 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a1e9a4u, 2u, 0x596aull, 0x0ull);
    {   /* 00a1e9a4 PUSH 0x59 */
        uint32_t v_ = 0x59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e9a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1e9a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e9a9u, 5u, 0xffcce020e8ull, 0x0ull);
    {   /* 00a1e9a9 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9aeu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a1e9aeu);
    s3_instruction(c, 0x00a1e9aeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1e9ae AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e9b2u, 5u, 0xfff688a0e8ull, 0x0ull);
    {   /* 00a1e9b2 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9b7u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a1e9b7u);
    s3_instruction(c, 0x00a1e9b7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e9b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e9b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1e9b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e9bbu, 5u, 0xff9e7be6e8ull, 0x0ull);
    {   /* 00a1e9bb CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9c0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1e9c0u);
    s3_instruction(c, 0x00a1e9c0u, 5u, 0x140068ull, 0x0ull);
    {   /* 00a1e9c0 PUSH 0x1400 */
        uint32_t v_ = 0x1400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e9c5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1e9c5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e9c8u, 5u, 0xff9e7bd9e8ull, 0x0ull);
    {   /* 00a1e9c8 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9cdu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1e9cdu);
    s3_instruction(c, 0x00a1e9cdu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1e9cd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e9d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1e9d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e9d3u, 5u, 0xffa0959ce8ull, 0x0ull);
    {   /* 00a1e9d3 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9d8u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a1e9d8u);
    s3_instruction(c, 0x00a1e9d8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1e9d8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e9dbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1e9db LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e9deu, 5u, 0xffa09591e8ull, 0x0ull);
    {   /* 00a1e9de CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9e3u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a1e9e3u);
    s3_instruction(c, 0x00a1e9e3u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a1e9e3 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e9e6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1e9e6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e9e9u, 5u, 0xff9e7b5be8ull, 0x0ull);
    {   /* 00a1e9e9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9eeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a1e9eeu);
    s3_instruction(c, 0x00a1e9eeu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a1e9ee MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a1e9f4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a1e9f4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e9f7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e9f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e9f8u, 5u, 0xffa7797ee8ull, 0x0ull);
    {   /* 00a1e9f8 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e9fdu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a1e9fdu);
    s3_instruction(c, 0x00a1e9fdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1e9fd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1ea01u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a1ea01 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1ea04u, 5u, 0xffa0a2e8e8ull, 0x0ull);
    {   /* 00a1ea04 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1ea09u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a1ea09u);
    s3_instruction(c, 0x00a1ea09u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1ea09 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1ea0cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1ea0c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1ea13u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1ea13 LEAVE */
    s3_instruction(c, 0x00a1ea14u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a1ea14 RET 0xc */
}
