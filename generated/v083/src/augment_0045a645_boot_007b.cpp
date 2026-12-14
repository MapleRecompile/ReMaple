#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007b2679(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b2679u, 5u, 0xab7fc8b8ull, 0x0ull);
    c->r[0] = 0xab7fc8u;  /* 007b2679 MOV EAX,0xab7fc8 */
    s3_instruction(c, 0x007b267eu, 5u, 0x2ae515e8ull, 0x0ull);
    {   /* 007b267e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2683u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b2683u);
    s3_instruction(c, 0x007b2683u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2684u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2684 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2685u, 1u, 0x57ull, 0x0ull);
    {   /* 007b2685 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2686u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007b2686 MOV EDI,ECX */
    s3_instruction(c, 0x007b2688u, 4u, 0xc7f83ull, 0x0ull);
    {   /* 007b2688 CMP dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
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
    s3_instruction(c, 0x007b268cu, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2708; }  /* 007b268c JE 0x7b2708 */
    s3_instruction(c, 0x007b268eu, 1u, 0x56ull, 0x0ull);
    {   /* 007b268e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b268fu, 3u, 0x10778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x10u));  /* 007b268f MOV ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x007b2692u, 2u, 0xf685ull, 0x0ull);
    {   /* 007b2692 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2694u, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2700; }  /* 007b2694 JE 0x7b2700 */
    s3_instruction(c, 0x007b2696u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2696 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007b2697: ;
    s3_instruction(c, 0x007b2697u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b2697 MOV ECX,ESI */
    s3_instruction(c, 0x007b2699u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b2699 MOV EAX,ESI */
    s3_instruction(c, 0x007b269bu, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 007b269b MOV EBX,ESI */
    s3_instruction(c, 0x007b269du, 3u, 0xf0c683ull, 0x0ull);
    {   /* 007b269d ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007b26a0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007b26a0 NEG EAX */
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
    s3_instruction(c, 0x007b26a2u, 2u, 0xc01bull, 0x0ull);
    {   /* 007b26a2 SBB EAX,EAX */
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
    s3_instruction(c, 0x007b26a4u, 2u, 0xc623ull, 0x0ull);
    {   /* 007b26a4 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b26a6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007b26a6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007b26a9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b26a9 MOV EDX,EAX */
    s3_instruction(c, 0x007b26abu, 3u, 0x10c083ull, 0x0ull);
    {   /* 007b26ab ADD EAX,0x10 */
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
    s3_instruction(c, 0x007b26aeu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b26ae NEG EDX */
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
    s3_instruction(c, 0x007b26b0u, 2u, 0xd21bull, 0x0ull);
    {   /* 007b26b0 SBB EDX,EDX */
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
    s3_instruction(c, 0x007b26b2u, 2u, 0xd023ull, 0x0ull);
    {   /* 007b26b2 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b26b4u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007b26b4 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007b26b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b26b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b26b9u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 007b26b9 MOV ESI,EDX */
    s3_instruction(c, 0x007b26bbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007b26bb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007b26beu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b26cd; }  /* 007b26be JE 0x7b26cd */
    s3_instruction(c, 0x007b26c0u, 3u, 0x4c083ull, 0x0ull);
    {   /* 007b26c0 ADD EAX,0x4 */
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
    s3_instruction(c, 0x007b26c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007b26c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b26c4u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007b26c4 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7b26cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b26cau);
    s3_instruction(c, 0x007b26cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007b26ca MOV EAX,dword ptr [EBP + -0x10] */
L_007b26cd: ;
    s3_instruction(c, 0x007b26cdu, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 007b26cd MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x007b26d0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007b26d0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b26d4u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 007b26d4 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b26d7u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b26e5; }  /* 007b26d7 JNE 0x7b26e5 */
    s3_instruction(c, 0x007b26d9u, 1u, 0x53ull, 0x0ull);
    {   /* 007b26d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b26dau, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 007b26da LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007b26ddu, 5u, 0x24efe8ull, 0x0ull);
    {   /* 007b26dd CALL 0x7b4bd1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b26e2u);
        recomp_call(c, 0x7b4bd1u);
    }
    s3_verify_return(c, 0x007b26e2u);
    s3_instruction(c, 0x007b26e2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007b26e2 MOV EAX,dword ptr [EBP + -0x10] */
L_007b26e5: ;
    s3_instruction(c, 0x007b26e5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b26e5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b26e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b26e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b26ebu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b26fb; }  /* 007b26eb JE 0x7b26fb */
    s3_instruction(c, 0x007b26edu, 2u, 0x6aull, 0x0ull);
    {   /* 007b26ed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b26efu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b26ef LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b26f2u, 5u, 0x23fde8ull, 0x0ull);
    {   /* 007b26f2 CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b26f7u);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b26f7u);
    s3_instruction(c, 0x007b26f7u, 4u, 0xf06583ull, 0x0ull);
    {   /* 007b26f7 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b26fb: ;
    s3_instruction(c, 0x007b26fbu, 2u, 0xf685ull, 0x0ull);
    {   /* 007b26fb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b26fdu, 2u, 0x9875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007b2697; }  /* 007b26fd JNE 0x7b2697 */
    s3_instruction(c, 0x007b26ffu, 1u, 0x5bull, 0x0ull);
    {   /* 007b26ff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007b2700: ;
    s3_instruction(c, 0x007b2700u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007b2700 MOV ECX,EDI */
    s3_instruction(c, 0x007b2702u, 5u, 0x4a9e8ull, 0x0ull);
    {   /* 007b2702 CALL 0x7b2bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2707u);
        recomp_call(c, 0x7b2bb0u);
    }
    s3_verify_return(c, 0x007b2707u);
    s3_instruction(c, 0x007b2707u, 1u, 0x5eull, 0x0ull);
    {   /* 007b2707 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_007b2708: ;
    s3_instruction(c, 0x007b2708u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b2708 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b270bu, 1u, 0x5full, 0x0ull);
    {   /* 007b270b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b270cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b270c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b2713u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b2713 LEAVE */
    s3_instruction(c, 0x007b2714u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007b2714 RET 0x8 */
}
void fn_007b2e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b2e58u, 5u, 0xab80b0b8ull, 0x0ull);
    c->r[0] = 0xab80b0u;  /* 007b2e58 MOV EAX,0xab80b0 */
    s3_instruction(c, 0x007b2e5du, 5u, 0x2add36e8ull, 0x0ull);
    {   /* 007b2e5d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2e62u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b2e62u);
    s3_instruction(c, 0x007b2e62u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007b2e62 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007b2e65u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2e65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2e66u, 1u, 0x56ull, 0x0ull);
    {   /* 007b2e66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2e67u, 1u, 0x57ull, 0x0ull);
    {   /* 007b2e67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2e68u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007b2e68 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b2e6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b2e6b MOV ESI,ECX */
    s3_instruction(c, 0x007b2e6du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007b2e6d MOV ECX,EDI */
    s3_instruction(c, 0x007b2e6fu, 5u, 0x133fafe8ull, 0x0ull);
    {   /* 007b2e6f CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2e74u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007b2e74u);
    s3_instruction(c, 0x007b2e74u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 007b2e74 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007b2e77u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007b2e77 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2e79u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b2e79 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b2e7bu, 6u, 0x1c1840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b3042; }  /* 007b2e7b JE 0x7b3042 */
    s3_instruction(c, 0x007b2e81u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 007b2e81 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007b2e84u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 007b2e84 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x007b2e87u, 3u, 0x17f983ull, 0x0ull);
    {   /* 007b2e87 CMP ECX,0x17 */
        uint32_t a_ = c->r[1], b_ = 0x17u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2e8au, 6u, 0x1b28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007b3042; }  /* 007b2e8a JL 0x7b3042 */
    s3_instruction(c, 0x007b2e90u, 3u, 0x37f983ull, 0x0ull);
    {   /* 007b2e90 CMP ECX,0x37 */
        uint32_t a_ = c->r[1], b_ = 0x37u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2e93u, 6u, 0x1a98d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b3042; }  /* 007b2e93 JGE 0x7b3042 */
    s3_instruction(c, 0x007b2e99u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 007b2e99 SHL EAX,0x5 */
    s3_instruction(c, 0x007b2e9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007b2e9c MOV ECX,EAX */
    s3_instruction(c, 0x007b2e9eu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 007b2e9e MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x007b2ea0u, 7u, 0xfffffce308848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xfffffce3u);  /* 007b2ea0 LEA EAX,dword ptr [EAX + ECX*0x1 + -0x31d] */
    s3_instruction(c, 0x007b2ea7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b2ea7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b2ea9u, 6u, 0x1938c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007b3042; }  /* 007b2ea9 JL 0x7b3042 */
    s3_instruction(c, 0x007b2eafu, 2u, 0xc13bull, 0x0ull);
    {   /* 007b2eaf CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2eb1u, 6u, 0x18b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b3042; }  /* 007b2eb1 JGE 0x7b3042 */
    s3_instruction(c, 0x007b2eb7u, 2u, 0x206aull, 0x0ull);
    {   /* 007b2eb7 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2eb9u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2eb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2ebau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007b2eba CDQ */
    s3_instruction(c, 0x007b2ebbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7b2ebbu);  /* 007b2ebb IDIV ECX */
    s3_instruction(c, 0x007b2ebdu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 007b2ebd LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007b2ec0u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2ec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ec1u, 5u, 0x1e57e8ull, 0x0ull);
    {   /* 007b2ec1 CALL 0x7b4d1d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2ec6u);
        CALL_FN(007b4d1d);
    }
    s3_verify_return(c, 0x007b2ec6u);
    s3_instruction(c, 0x007b2ec6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007b2ec6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007b2ec9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b2ec9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b2ecbu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007b2ecb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007b2eceu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2eda; }  /* 007b2ece JE 0x7b2eda */
    s3_instruction(c, 0x007b2ed0u, 3u, 0x4c083ull, 0x0ull);
    {   /* 007b2ed0 ADD EAX,0x4 */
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
    s3_instruction(c, 0x007b2ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ed4u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007b2ed4 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7b2edau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b2edau);
L_007b2eda: ;
    s3_instruction(c, 0x007b2edau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007b2eda MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007b2eddu, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 007b2edd MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x007b2ee0u, 1u, 0x48ull, 0x0ull);
    {   /* 007b2ee0 DEC EAX */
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
    s3_instruction(c, 0x007b2ee1u, 2u, 0x16aull, 0x0ull);
    {   /* 007b2ee1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ee3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007b2ee3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007b2ee6u, 1u, 0x5eull, 0x0ull);
    {   /* 007b2ee6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b2ee7u, 6u, 0x107840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b2ff4; }  /* 007b2ee7 JE 0x7b2ff4 */
    s3_instruction(c, 0x007b2eedu, 1u, 0x48ull, 0x0ull);
    {   /* 007b2eed DEC EAX */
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
    s3_instruction(c, 0x007b2eeeu, 6u, 0xe1840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b2fd5; }  /* 007b2eee JE 0x7b2fd5 */
    s3_instruction(c, 0x007b2ef4u, 1u, 0x48ull, 0x0ull);
    {   /* 007b2ef4 DEC EAX */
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
    s3_instruction(c, 0x007b2ef5u, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b2f8a; }  /* 007b2ef5 JE 0x7b2f8a */
    s3_instruction(c, 0x007b2efbu, 1u, 0x48ull, 0x0ull);
    {   /* 007b2efb DEC EAX */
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
    s3_instruction(c, 0x007b2efcu, 6u, 0x12a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007b302c; }  /* 007b2efc JNE 0x7b302c */
    s3_instruction(c, 0x007b2f02u, 3u, 0x2471ffull, 0x0ull);
    {   /* 007b2f02 PUSH dword ptr [ECX + 0x24] */
        uint32_t v_ = rd32((c->r[1] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f05u, 5u, 0x2ae440e8ull, 0x0ull);
    {   /* 007b2f05 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f0au);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x007b2f0au);
    s3_instruction(c, 0x007b2f0au, 1u, 0x59ull, 0x0ull);
    {   /* 007b2f0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2f0bu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007b2f0b MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007b2f11u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f12u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007b2f12 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b2f15u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2f15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f16u, 5u, 0x260902e8ull, 0x0ull);
    {   /* 007b2f16 CALL 0xa1381d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f1bu);
        CALL_FN(00a1381d);
    }
    s3_verify_return(c, 0x007b2f1bu);
    s3_instruction(c, 0x007b2f1bu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007b2f1b CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2f1eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007b2f1e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007b2f22u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2f6d; }  /* 007b2f22 JE 0x7b2f6d */
    s3_instruction(c, 0x007b2f24u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f25u, 1u, 0x56ull, 0x0ull);
    {   /* 007b2f25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f26u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f27u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f28u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f29u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f2au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b2f2a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b2f2du, 5u, 0x1b73e8ull, 0x0ull);
    {   /* 007b2f2d CALL 0x7b4aa5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f32u);
        CALL_FN(007b4aa5);
    }
    s3_verify_return(c, 0x007b2f32u);
    s3_instruction(c, 0x007b2f32u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2f32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f33u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 007b2f33 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x007b2f36u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007b2f36 MOV ECX,ESP */
    s3_instruction(c, 0x007b2f38u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007b2f38 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007b2f3bu, 1u, 0x50ull, 0x0ull);
    {   /* 007b2f3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f3cu, 5u, 0xffc752d0e8ull, 0x0ull);
    {   /* 007b2f3c CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f41u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007b2f41u);
    s3_instruction(c, 0x007b2f41u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b2f41 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b2f44u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007b2f44 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007b2f48u, 5u, 0x1b58e8ull, 0x0ull);
    {   /* 007b2f48 CALL 0x7b4aa5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f4du);
        CALL_FN(007b4aa5);
    }
    s3_verify_return(c, 0x007b2f4du);
    s3_instruction(c, 0x007b2f4du, 1u, 0x51ull, 0x0ull);
    {   /* 007b2f4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f4eu, 3u, 0x18c083ull, 0x0ull);
    {   /* 007b2f4e ADD EAX,0x18 */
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
    s3_instruction(c, 0x007b2f51u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007b2f51 MOV ECX,ESP */
    s3_instruction(c, 0x007b2f53u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007b2f53 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007b2f56u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2f56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f57u, 5u, 0xffc752b5e8ull, 0x0ull);
    {   /* 007b2f57 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f5cu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007b2f5cu);
    s3_instruction(c, 0x007b2f5cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 007b2f5c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f5fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007b2f5f MOV ECX,EDI */
    s3_instruction(c, 0x007b2f61u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007b2f61 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f64u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007b2f64 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007b2f68u, 5u, 0x1341e3e8ull, 0x0ull);
    {   /* 007b2f68 CALL 0x8e7150 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f6du);
        recomp_call(c, 0x8e7150u);
    }
    s3_verify_return(c, 0x007b2f6du);
L_007b2f6d: ;
    s3_instruction(c, 0x007b2f6du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007b2f6d CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2f70u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007b2f70 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007b2f73u, 6u, 0xb3840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b302c; }  /* 007b2f73 JE 0x7b302c */
    s3_instruction(c, 0x007b2f79u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f7au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b2f7a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b2f7du, 5u, 0x1ba0e8ull, 0x0ull);
    {   /* 007b2f7d CALL 0x7b4b22 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f82u);
        recomp_call(c, 0x7b4b22u);
    }
    s3_verify_return(c, 0x007b2f82u);
    s3_instruction(c, 0x007b2f82u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007b2f82 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007b2f85u, 5u, 0xa2e9ull, 0x0ull);
    goto L_007b302c;  /* 007b2f85 JMP 0x7b302c */
L_007b2f8a: ;
    s3_instruction(c, 0x007b2f8au, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f8bu, 1u, 0x56ull, 0x0ull);
    {   /* 007b2f8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f8cu, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f8du, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f8eu, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f8fu, 1u, 0x53ull, 0x0ull);
    {   /* 007b2f8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f90u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007b2f90 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007b2f93u, 5u, 0x1a7de8ull, 0x0ull);
    {   /* 007b2f93 CALL 0x7b4a15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2f98u);
        recomp_call(c, 0x7b4a15u);
    }
    s3_verify_return(c, 0x007b2f98u);
    s3_instruction(c, 0x007b2f98u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2f98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2f99u, 3u, 0x24c083ull, 0x0ull);
    {   /* 007b2f99 ADD EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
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
    s3_instruction(c, 0x007b2f9cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007b2f9c MOV ECX,ESP */
    s3_instruction(c, 0x007b2f9eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007b2f9e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007b2fa1u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2fa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fa2u, 5u, 0xffc7526ae8ull, 0x0ull);
    {   /* 007b2fa2 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2fa7u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007b2fa7u);
    s3_instruction(c, 0x007b2fa7u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2fa7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fa8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007b2fa8 MOV EAX,ESP */
    s3_instruction(c, 0x007b2faau, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007b2faa MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007b2fadu, 5u, 0xdde68ull, 0x0ull);
    {   /* 007b2fad PUSH 0xdde */
        uint32_t v_ = 0xddeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fb2u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fb3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007b2fb3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b2fb7u, 5u, 0xfffeb849e8ull, 0x0ull);
    {   /* 007b2fb7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2fbcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007b2fbcu);
    s3_instruction(c, 0x007b2fbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007b2fbc MOV ECX,EAX */
    s3_instruction(c, 0x007b2fbeu, 5u, 0xffc53492e8ull, 0x0ull);
    {   /* 007b2fbe CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2fc3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007b2fc3u);
    s3_instruction(c, 0x007b2fc3u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007b2fc3 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fc6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007b2fc6 MOV ECX,EDI */
    s3_instruction(c, 0x007b2fc8u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007b2fc8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fcbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007b2fcb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007b2fceu, 5u, 0x13417de8ull, 0x0ull);
    {   /* 007b2fce CALL 0x8e7150 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2fd3u);
        recomp_call(c, 0x8e7150u);
    }
    s3_verify_return(c, 0x007b2fd3u);
    s3_instruction(c, 0x007b2fd3u, 2u, 0x57ebull, 0x0ull);
    goto L_007b302c;  /* 007b2fd3 JMP 0x7b302c */
L_007b2fd5: ;
    s3_instruction(c, 0x007b2fd5u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2fd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fd6u, 3u, 0x2071ffull, 0x0ull);
    {   /* 007b2fd6 PUSH dword ptr [ECX + 0x20] */
        uint32_t v_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fd9u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007b2fd9 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007b2fdfu, 5u, 0xfffa9771e8ull, 0x0ull);
    {   /* 007b2fdf CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2fe4u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x007b2fe4u);
    s3_instruction(c, 0x007b2fe4u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2fe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fe5u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007b2fe5 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fe8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007b2fe8 MOV ECX,EDI */
    s3_instruction(c, 0x007b2feau, 3u, 0x1075ffull, 0x0ull);
    {   /* 007b2fea PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2fedu, 5u, 0x13f5dee8ull, 0x0ull);
    {   /* 007b2fed CALL 0x8f25d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2ff2u);
        CALL_FN(008f25d0);
    }
    s3_verify_return(c, 0x007b2ff2u);
    s3_instruction(c, 0x007b2ff2u, 2u, 0x38ebull, 0x0ull);
    goto L_007b302c;  /* 007b2ff2 JMP 0x7b302c */
L_007b2ff4: ;
    s3_instruction(c, 0x007b2ff4u, 1u, 0x56ull, 0x0ull);
    {   /* 007b2ff4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ff5u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2ff5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ff6u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2ff6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ff7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007b2ff7 MOV ECX,ESP */
    s3_instruction(c, 0x007b2ff9u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007b2ff9 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007b2ffcu, 1u, 0x53ull, 0x0ull);
    {   /* 007b2ffc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ffdu, 5u, 0x19f4e8ull, 0x0ull);
    {   /* 007b2ffd CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b3002u);
        CALL_FN(007b49f6);
    }
    s3_verify_return(c, 0x007b3002u);
    s3_instruction(c, 0x007b3002u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3002 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3003u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3003 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3004u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3004 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3005u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3005 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3006u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3006 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3007u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3007 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3008u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3008 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3009u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3009 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b300au, 1u, 0x53ull, 0x0ull);
    {   /* 007b300a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b300bu, 1u, 0x53ull, 0x0ull);
    {   /* 007b300b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b300cu, 1u, 0x53ull, 0x0ull);
    {   /* 007b300c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b300du, 1u, 0x53ull, 0x0ull);
    {   /* 007b300d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b300eu, 1u, 0x53ull, 0x0ull);
    {   /* 007b300e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b300fu, 1u, 0x53ull, 0x0ull);
    {   /* 007b300f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3010u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3010 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3011u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007b3011 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007b3014u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007b3014 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007b3017u, 5u, 0x19f9e8ull, 0x0ull);
    {   /* 007b3017 CALL 0x7b4a15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b301cu);
        recomp_call(c, 0x7b4a15u);
    }
    s3_verify_return(c, 0x007b301cu);
    s3_instruction(c, 0x007b301cu, 3u, 0x2070ffull, 0x0ull);
    {   /* 007b301c PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b301fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007b301f MOV ECX,EDI */
    s3_instruction(c, 0x007b3021u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007b3021 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3024u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007b3024 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3027u, 5u, 0x13af9be8ull, 0x0ull);
    {   /* 007b3027 CALL 0x8edfc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b302cu);
        CALL_FN(008edfc7);
    }
    s3_verify_return(c, 0x007b302cu);
L_007b302c: ;
    s3_instruction(c, 0x007b302cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b302c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3030u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 007b3030 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3033u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b303e; }  /* 007b3033 JE 0x7b303e */
    s3_instruction(c, 0x007b3035u, 1u, 0x53ull, 0x0ull);
    {   /* 007b3035 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3036u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007b3036 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007b3039u, 5u, 0x1ab6e8ull, 0x0ull);
    {   /* 007b3039 CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b303eu);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b303eu);
L_007b303e: ;
    s3_instruction(c, 0x007b303eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b303e MOV EAX,ESI */
    s3_instruction(c, 0x007b3040u, 2u, 0x2ebull, 0x0ull);
    goto L_007b3044;  /* 007b3040 JMP 0x7b3044 */
L_007b3042: ;
    s3_instruction(c, 0x007b3042u, 2u, 0xc033ull, 0x0ull);
    {   /* 007b3042 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b3044: ;
    s3_instruction(c, 0x007b3044u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b3044 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b3047u, 1u, 0x5full, 0x0ull);
    {   /* 007b3047 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b3048u, 1u, 0x5eull, 0x0ull);
    {   /* 007b3048 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b3049u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b3049 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b3050u, 1u, 0x5bull, 0x0ull);
    {   /* 007b3050 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007b3051u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b3051 LEAVE */
    s3_instruction(c, 0x007b3052u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007b3052 RET 0x10 */
}
void fn_007b3055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b3055u, 1u, 0x55ull, 0x0ull);
    {   /* 007b3055 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3056u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007b3056 MOV EBP,ESP */
    s3_instruction(c, 0x007b3058u, 1u, 0x51ull, 0x0ull);
    {   /* 007b3058 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3059u, 1u, 0x51ull, 0x0ull);
    {   /* 007b3059 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b305au, 1u, 0x53ull, 0x0ull);
    {   /* 007b305a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b305bu, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 007b305b MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007b305eu, 1u, 0x56ull, 0x0ull);
    {   /* 007b305e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b305fu, 1u, 0x57ull, 0x0ull);
    {   /* 007b305f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3060u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 007b3060 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007b3063u, 3u, 0xff0f83ull, 0x0ull);
    {   /* 007b3063 OR dword ptr [EDI],0xffffffff */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3066u, 3u, 0x2383ull, 0x0ull);
    {   /* 007b3066 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3069u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 007b3069 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x007b306cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007b306c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b306eu, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b30d4; }  /* 007b306e JE 0x7b30d4 */
    s3_instruction(c, 0x007b3070u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007b3070 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b3073u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 007b3073 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007b3076u, 3u, 0x17fa83ull, 0x0ull);
    {   /* 007b3076 CMP EDX,0x17 */
        uint32_t a_ = c->r[2], b_ = 0x17u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3079u, 2u, 0x597cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007b30d4; }  /* 007b3079 JL 0x7b30d4 */
    s3_instruction(c, 0x007b307bu, 3u, 0x37fa83ull, 0x0ull);
    {   /* 007b307b CMP EDX,0x37 */
        uint32_t a_ = c->r[2], b_ = 0x37u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b307eu, 2u, 0x547dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b30d4; }  /* 007b307e JGE 0x7b30d4 */
    s3_instruction(c, 0x007b3080u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 007b3080 SHL EAX,0x5 */
    s3_instruction(c, 0x007b3083u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b3083 MOV EDX,EAX */
    s3_instruction(c, 0x007b3085u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007b3085 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007b3087u, 7u, 0xfffffce310848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0xfffffce3u);  /* 007b3087 LEA EAX,dword ptr [EAX + EDX*0x1 + -0x31d] */
    s3_instruction(c, 0x007b308eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007b308e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3090u, 2u, 0x427cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007b30d4; }  /* 007b3090 JL 0x7b30d4 */
    s3_instruction(c, 0x007b3092u, 2u, 0xc23bull, 0x0ull);
    {   /* 007b3092 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3094u, 2u, 0x3e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b30d4; }  /* 007b3094 JGE 0x7b30d4 */
    s3_instruction(c, 0x007b3096u, 2u, 0x206aull, 0x0ull);
    {   /* 007b3096 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3098u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007b3098 CDQ */
    s3_instruction(c, 0x007b3099u, 1u, 0x5eull, 0x0ull);
    {   /* 007b3099 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b309au, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x7b309au);  /* 007b309a IDIV ESI */
    s3_instruction(c, 0x007b309cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 007b309c ADD ECX,0x4 */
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
    s3_instruction(c, 0x007b309fu, 1u, 0x50ull, 0x0ull);
    {   /* 007b309f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b30a0u, 5u, 0x1c78e8ull, 0x0ull);
    {   /* 007b30a0 CALL 0x7b4d1d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b30a5u);
        CALL_FN(007b4d1d);
    }
    s3_verify_return(c, 0x007b30a5u);
    s3_instruction(c, 0x007b30a5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007b30a5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007b30a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b30a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b30aau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007b30aa MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007b30adu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b30bc; }  /* 007b30ad JE 0x7b30bc */
    s3_instruction(c, 0x007b30afu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007b30af ADD EAX,0x4 */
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
    s3_instruction(c, 0x007b30b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007b30b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b30b3u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007b30b3 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7b30b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b30b9u);
    s3_instruction(c, 0x007b30b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007b30b9 MOV EAX,dword ptr [EBP + -0x4] */
L_007b30bc: ;
    s3_instruction(c, 0x007b30bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007b30bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b30beu, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 007b30be MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x007b30c1u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 007b30c1 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x007b30c3u, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 007b30c3 MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x007b30c6u, 2u, 0xb89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[1]));  /* 007b30c6 MOV dword ptr [EBX],ECX */
    s3_instruction(c, 0x007b30c8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b30d4; }  /* 007b30c8 JE 0x7b30d4 */
    s3_instruction(c, 0x007b30cau, 2u, 0x6aull, 0x0ull);
    {   /* 007b30ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b30ccu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 007b30cc LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007b30cfu, 5u, 0x1a20e8ull, 0x0ull);
    {   /* 007b30cf CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b30d4u);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b30d4u);
L_007b30d4: ;
    s3_instruction(c, 0x007b30d4u, 1u, 0x5full, 0x0ull);
    {   /* 007b30d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b30d5u, 1u, 0x5eull, 0x0ull);
    {   /* 007b30d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b30d6u, 1u, 0x5bull, 0x0ull);
    {   /* 007b30d6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007b30d7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b30d7 LEAVE */
    s3_instruction(c, 0x007b30d8u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007b30d8 RET 0xc */
}
void fn_007b30db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b30dbu, 5u, 0xab80c4b8ull, 0x0ull);
    c->r[0] = 0xab80c4u;  /* 007b30db MOV EAX,0xab80c4 */
    s3_instruction(c, 0x007b30e0u, 5u, 0x2adab3e8ull, 0x0ull);
    {   /* 007b30e0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b30e5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b30e5u);
    s3_instruction(c, 0x007b30e5u, 1u, 0x51ull, 0x0ull);
    {   /* 007b30e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b30e6u, 1u, 0x51ull, 0x0ull);
    {   /* 007b30e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b30e7u, 1u, 0x56ull, 0x0ull);
    {   /* 007b30e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b30e8u, 1u, 0x57ull, 0x0ull);
    {   /* 007b30e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b30e9u, 2u, 0xff33ull, 0x0ull);
    {   /* 007b30e9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b30ebu, 3u, 0xc7939ull, 0x0ull);
    {   /* 007b30eb CMP dword ptr [ECX + 0xc],EDI */
        uint32_t ad_ = (c->r[1] + 0xcu);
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
    s3_instruction(c, 0x007b30eeu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b3166; }  /* 007b30ee JE 0x7b3166 */
    s3_instruction(c, 0x007b30f0u, 3u, 0x10718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x10u));  /* 007b30f0 MOV ESI,dword ptr [ECX + 0x10] */
L_007b30f3: ;
    s3_instruction(c, 0x007b30f3u, 2u, 0xf73bull, 0x0ull);
    {   /* 007b30f3 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b30f5u, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b3166; }  /* 007b30f5 JE 0x7b3166 */
    s3_instruction(c, 0x007b30f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b30f7 MOV ECX,ESI */
    s3_instruction(c, 0x007b30f9u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 007b30f9 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007b30fcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b30fc MOV EAX,ESI */
    s3_instruction(c, 0x007b30feu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 007b30fe ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007b3101u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007b3101 NEG EAX */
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
    s3_instruction(c, 0x007b3103u, 2u, 0xc01bull, 0x0ull);
    {   /* 007b3103 SBB EAX,EAX */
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
    s3_instruction(c, 0x007b3105u, 2u, 0xc623ull, 0x0ull);
    {   /* 007b3105 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3107u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007b3107 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007b310au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b310a MOV EDX,EAX */
    s3_instruction(c, 0x007b310cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 007b310c ADD EAX,0x10 */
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
    s3_instruction(c, 0x007b310fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b310f NEG EDX */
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
    s3_instruction(c, 0x007b3111u, 2u, 0xd21bull, 0x0ull);
    {   /* 007b3111 SBB EDX,EDX */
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
    s3_instruction(c, 0x007b3113u, 2u, 0xd023ull, 0x0ull);
    {   /* 007b3113 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3115u, 2u, 0xcf3bull, 0x0ull);
    {   /* 007b3115 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3117u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 007b3117 MOV ESI,EDX */
    s3_instruction(c, 0x007b3119u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007b3119 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007b311cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b312b; }  /* 007b311c JE 0x7b312b */
    s3_instruction(c, 0x007b311eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 007b311e ADD ECX,0x4 */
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
    s3_instruction(c, 0x007b3121u, 1u, 0x51ull, 0x0ull);
    {   /* 007b3121 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b3122u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007b3122 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7b3128u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b3128u);
    s3_instruction(c, 0x007b3128u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007b3128 MOV ECX,dword ptr [EBP + -0x10] */
L_007b312b: ;
    s3_instruction(c, 0x007b312bu, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 007b312b MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x007b312eu, 3u, 0x8453bull, 0x0ull);
    {   /* 007b312e CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3131u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007b3131 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007b3134u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b314c; }  /* 007b3134 JE 0x7b314c */
    s3_instruction(c, 0x007b3136u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b3136 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b313au, 2u, 0xcf3bull, 0x0ull);
    {   /* 007b313a CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b313cu, 2u, 0xb574ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007b30f3; }  /* 007b313c JE 0x7b30f3 */
    s3_instruction(c, 0x007b313eu, 1u, 0x57ull, 0x0ull);
    {   /* 007b313e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b313fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b313f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b3142u, 5u, 0x19ade8ull, 0x0ull);
    {   /* 007b3142 CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b3147u);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b3147u);
    s3_instruction(c, 0x007b3147u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007b3147 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007b314au, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007b30f3;  /* 007b314a JMP 0x7b30f3 */
L_007b314c: ;
    s3_instruction(c, 0x007b314cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007b314c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b314fu, 5u, 0x16c5e8ull, 0x0ull);
    {   /* 007b314f CALL 0x7b4819 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b3154u);
        recomp_call(c, 0x7b4819u);
    }
    s3_verify_return(c, 0x007b3154u);
    s3_instruction(c, 0x007b3154u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b3154 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b3158u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 007b3158 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007b315bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b3166; }  /* 007b315b JE 0x7b3166 */
    s3_instruction(c, 0x007b315du, 1u, 0x57ull, 0x0ull);
    {   /* 007b315d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b315eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b315e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b3161u, 5u, 0x198ee8ull, 0x0ull);
    {   /* 007b3161 CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b3166u);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b3166u);
L_007b3166: ;
    s3_instruction(c, 0x007b3166u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b3166 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b3169u, 1u, 0x5full, 0x0ull);
    {   /* 007b3169 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b316au, 1u, 0x5eull, 0x0ull);
    {   /* 007b316a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b316bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b316b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b3172u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b3172 LEAVE */
    s3_instruction(c, 0x007b3173u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007b3173 RET 0xc */
}
void fn_007b49f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b49f6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007b49f6 MOV EAX,ECX */
    s3_instruction(c, 0x007b49f8u, 4u, 0x46083ull, 0x0ull);
    {   /* 007b49f8 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b49fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b49fc RET 0x4 */
}
void fn_007b4aa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b4aa5u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007b4aa5 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007b4aa8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b4aa8 RET */
}
void fn_007b4d1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b4d1du, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 007b4d1d MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x007b4d20u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007b4d20 MOV EAX,EDX */
    s3_instruction(c, 0x007b4d22u, 1u, 0x56ull, 0x0ull);
    {   /* 007b4d22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b4d23u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 007b4d23 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007b4d27u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 007b4d27 SHR EAX,0x1 */
    s3_instruction(c, 0x007b4d29u, 2u, 0xf03bull, 0x0ull);
    {   /* 007b4d29 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d2bu, 2u, 0x1f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007b4d4c; }  /* 007b4d2b JBE 0x7b4d4c */
    s3_instruction(c, 0x007b4d2du, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 007b4d2d MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x007b4d30u, 3u, 0xff4a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xffffffffu);  /* 007b4d30 LEA ECX,dword ptr [EDX + -0x1] */
L_007b4d33: ;
    s3_instruction(c, 0x007b4d33u, 2u, 0xce3bull, 0x0ull);
    {   /* 007b4d33 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d35u, 2u, 0x3576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007b4d6c; }  /* 007b4d35 JBE 0x7b4d6c */
    s3_instruction(c, 0x007b4d37u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b4d37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d39u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b4d6c; }  /* 007b4d39 JE 0x7b4d6c */
    s3_instruction(c, 0x007b4d3bu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 007b4d3b MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x007b4d3eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b4d3e MOV EDX,EAX */
    s3_instruction(c, 0x007b4d40u, 1u, 0x49ull, 0x0ull);
    {   /* 007b4d40 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d41u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007b4d41 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007b4d44u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b4d44 NEG EDX */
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
    s3_instruction(c, 0x007b4d46u, 2u, 0xd21bull, 0x0ull);
    {   /* 007b4d46 SBB EDX,EDX */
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
    s3_instruction(c, 0x007b4d48u, 2u, 0xc223ull, 0x0ull);
    {   /* 007b4d48 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d4au, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007b4d33;  /* 007b4d4a JMP 0x7b4d33 */
L_007b4d4c: ;
    s3_instruction(c, 0x007b4d4cu, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 007b4d4c MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x007b4d4fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007b4d4f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d51u, 2u, 0xf685ull, 0x0ull);
    {   /* 007b4d51 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d53u, 2u, 0x1776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007b4d6c; }  /* 007b4d53 JBE 0x7b4d6c */
L_007b4d55: ;
    s3_instruction(c, 0x007b4d55u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b4d55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d57u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b4d6c; }  /* 007b4d57 JE 0x7b4d6c */
    s3_instruction(c, 0x007b4d59u, 3u, 0xf4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff4u));  /* 007b4d59 MOV EAX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x007b4d5cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b4d5c MOV EDX,EAX */
    s3_instruction(c, 0x007b4d5eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 007b4d5e ADD EAX,0x10 */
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
    s3_instruction(c, 0x007b4d61u, 1u, 0x41ull, 0x0ull);
    {   /* 007b4d61 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d62u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b4d62 NEG EDX */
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
    s3_instruction(c, 0x007b4d64u, 2u, 0xd21bull, 0x0ull);
    {   /* 007b4d64 SBB EDX,EDX */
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
    s3_instruction(c, 0x007b4d66u, 2u, 0xc223ull, 0x0ull);
    {   /* 007b4d66 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d68u, 2u, 0xce3bull, 0x0ull);
    {   /* 007b4d68 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b4d6au, 2u, 0xe972ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007b4d55; }  /* 007b4d6a JB 0x7b4d55 */
L_007b4d6c: ;
    s3_instruction(c, 0x007b4d6cu, 1u, 0x5eull, 0x0ull);
    {   /* 007b4d6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b4d6du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b4d6d RET 0x4 */
}
void fn_007bd594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bd594u, 5u, 0xab86a4b8ull, 0x0ull);
    c->r[0] = 0xab86a4u;  /* 007bd594 MOV EAX,0xab86a4 */
    s3_instruction(c, 0x007bd599u, 5u, 0x2a35fae8ull, 0x0ull);
    {   /* 007bd599 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd59eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007bd59eu);
    s3_instruction(c, 0x007bd59eu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007bd59e SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007bd5a1u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd5a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd5a2u, 1u, 0x56ull, 0x0ull);
    {   /* 007bd5a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd5a3u, 3u, 0x28718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x28u));  /* 007bd5a3 MOV ESI,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x007bd5a6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007bd5a6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd5a8u, 2u, 0xf33bull, 0x0ull);
    {   /* 007bd5a8 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd5aau, 6u, 0xe1840full, 0x0ull);
    if (c->eflags_zf) { goto L_007bd691; }  /* 007bd5aa JE 0x7bd691 */
    s3_instruction(c, 0x007bd5b0u, 1u, 0x57ull, 0x0ull);
    {   /* 007bd5b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007bd5b1: ;
    s3_instruction(c, 0x007bd5b1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007bd5b1 MOV ECX,ESI */
    s3_instruction(c, 0x007bd5b3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007bd5b3 MOV EAX,ESI */
    s3_instruction(c, 0x007bd5b5u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 007bd5b5 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007bd5b8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007bd5b8 NEG EAX */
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
    s3_instruction(c, 0x007bd5bau, 2u, 0xc01bull, 0x0ull);
    {   /* 007bd5ba SBB EAX,EAX */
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
    s3_instruction(c, 0x007bd5bcu, 2u, 0xc623ull, 0x0ull);
    {   /* 007bd5bc AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd5beu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007bd5be MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007bd5c1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007bd5c1 MOV EDX,EAX */
    s3_instruction(c, 0x007bd5c3u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007bd5c3 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007bd5c6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007bd5c6 NEG EDX */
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
    s3_instruction(c, 0x007bd5c8u, 2u, 0xd21bull, 0x0ull);
    {   /* 007bd5c8 SBB EDX,EDX */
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
    s3_instruction(c, 0x007bd5cau, 2u, 0xd023ull, 0x0ull);
    {   /* 007bd5ca AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd5ccu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007bd5cc MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007bd5cfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007bd5cf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bd5d2u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 007bd5d2 MOV ESI,EDX */
    s3_instruction(c, 0x007bd5d4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007bd5d4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007bd5d7u, 5u, 0x10fbe8ull, 0x0ull);
    {   /* 007bd5d7 CALL 0x7be6d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd5dcu);
        CALL_FN(007be6d7);
    }
    s3_verify_return(c, 0x007bd5dcu);
    s3_instruction(c, 0x007bd5dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007bd5dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bd5dfu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 007bd5df MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x007bd5e2u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 007bd5e2 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x007bd5e5u, 3u, 0x32508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x32u);  /* 007bd5e5 LEA EDX,dword ptr [EAX + 0x32] */
    s3_instruction(c, 0x007bd5e8u, 1u, 0x52ull, 0x0ull);
    {   /* 007bd5e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd5e9u, 3u, 0x14518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x14u);  /* 007bd5e9 LEA EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x007bd5ecu, 1u, 0x52ull, 0x0ull);
    {   /* 007bd5ec PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd5edu, 3u, 0xcec083ull, 0x0ull);
    {   /* 007bd5ed ADD EAX,-0x32 */
        uint32_t a_ = c->r[0], b_ = 0xffffffceu;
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
    s3_instruction(c, 0x007bd5f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd5f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd5f1u, 3u, 0xecc183ull, 0x0ull);
    {   /* 007bd5f1 ADD ECX,-0x14 */
        uint32_t a_ = c->r[1], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x007bd5f4u, 1u, 0x51ull, 0x0ull);
    {   /* 007bd5f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd5f5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007bd5f5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007bd5f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd5f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd5f9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007bd5f9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007bd5fcu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007bd5fc CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7bd602u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd602u);
    s3_instruction(c, 0x007bd602u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007bd602 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd605u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007bd605 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007bd608u, 3u, 0x875ffull, 0x0ull);
    {   /* 007bd608 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd60bu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd60b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd60cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007bd60c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7bd612u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd612u);
    s3_instruction(c, 0x007bd612u, 2u, 0xc085ull, 0x0ull);
    {   /* 007bd612 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd614u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd673; }  /* 007bd614 JE 0x7bd673 */
    s3_instruction(c, 0x007bd616u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 007bd616 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007bd61cu, 10u, 0x1000020a487c7ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(0x1u));  /* 007bd61c MOV dword ptr [EDI + 0x20a4],0x1 */
    s3_instruction(c, 0x007bd626u, 5u, 0x1c9c2ce8ull, 0x0ull);
    {   /* 007bd626 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd62bu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x007bd62bu);
    s3_instruction(c, 0x007bd62bu, 5u, 0x8568ull, 0x0ull);
    {   /* 007bd62b PUSH 0x85 */
        uint32_t v_ = 0x85u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd630u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007bd630 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007bd633u, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 007bd633 MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x007bd639u, 5u, 0xfff2f390e8ull, 0x0ull);
    {   /* 007bd639 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd63eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007bd63eu);
    s3_instruction(c, 0x007bd63eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007bd63e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bd641u, 3u, 0x870ffull, 0x0ull);
    {   /* 007bd641 PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd644u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007bd644 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007bd647u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007bd647 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007bd64bu, 5u, 0xffc48f56e8ull, 0x0ull);
    {   /* 007bd64b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd650u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007bd650u);
    s3_instruction(c, 0x007bd650u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd650 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd651u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007bd651 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007bd654u, 5u, 0xffc48ef0e8ull, 0x0ull);
    {   /* 007bd654 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd659u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007bd659u);
    s3_instruction(c, 0x007bd659u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007bd659 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007bd65fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007bd65f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007bd662u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd663u, 5u, 0xffcd8d13e8ull, 0x0ull);
    {   /* 007bd663 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd668u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007bd668u);
    s3_instruction(c, 0x007bd668u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007bd668 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bd66bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bd66b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bd66eu, 5u, 0xffc6b67ee8ull, 0x0ull);
    {   /* 007bd66e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd673u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007bd673u);
L_007bd673: ;
    s3_instruction(c, 0x007bd673u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007bd673 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd677u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007bd677 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd67au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd688; }  /* 007bd67a JE 0x7bd688 */
    s3_instruction(c, 0x007bd67cu, 1u, 0x53ull, 0x0ull);
    {   /* 007bd67c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd67du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007bd67d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bd680u, 5u, 0x1085e8ull, 0x0ull);
    {   /* 007bd680 CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd685u);
        CALL_FN(007be70a);
    }
    s3_verify_return(c, 0x007bd685u);
    s3_instruction(c, 0x007bd685u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007bd685 MOV dword ptr [EBP + -0x10],EBX */
L_007bd688: ;
    s3_instruction(c, 0x007bd688u, 2u, 0xf33bull, 0x0ull);
    {   /* 007bd688 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd68au, 6u, 0xffffff21850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007bd5b1; }  /* 007bd68a JNE 0x7bd5b1 */
    s3_instruction(c, 0x007bd690u, 1u, 0x5full, 0x0ull);
    {   /* 007bd690 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007bd691: ;
    s3_instruction(c, 0x007bd691u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007bd691 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007bd694u, 1u, 0x5eull, 0x0ull);
    {   /* 007bd694 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007bd695u, 1u, 0x5bull, 0x0ull);
    {   /* 007bd695 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007bd696u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007bd696 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007bd69du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007bd69d LEAVE */
    s3_instruction(c, 0x007bd69eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007bd69e RET 0x8 */
}
void fn_007bd6a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bd6a1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007bd6a1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007bd6a5u, 5u, 0x1132dull, 0x0ull);
    {   /* 007bd6a5 SUB EAX,0x113 */
        uint32_t a_ = c->r[0], b_ = 0x113u;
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
    s3_instruction(c, 0x007bd6aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd6ba; }  /* 007bd6aa JE 0x7bd6ba */
    s3_instruction(c, 0x007bd6acu, 1u, 0x48ull, 0x0ull);
    {   /* 007bd6ac DEC EAX */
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
    s3_instruction(c, 0x007bd6adu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bd6c3; }  /* 007bd6ad JNE 0x7bd6c3 */
    s3_instruction(c, 0x007bd6afu, 4u, 0x82474ffull, 0x0ull);
    {   /* 007bd6af PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd6b3u, 5u, 0x9ace8ull, 0x0ull);
    {   /* 007bd6b3 CALL 0x7be064 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd6b8u);
        CALL_FN(007be064);
    }
    s3_verify_return(c, 0x007bd6b8u);
    s3_instruction(c, 0x007bd6b8u, 2u, 0x9ebull, 0x0ull);
    goto L_007bd6c3;  /* 007bd6b8 JMP 0x7bd6c3 */
L_007bd6ba: ;
    s3_instruction(c, 0x007bd6bau, 4u, 0x82474ffull, 0x0ull);
    {   /* 007bd6ba PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd6beu, 5u, 0x3e8ull, 0x0ull);
    {   /* 007bd6be CALL 0x7bd6c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd6c3u);
        CALL_FN(007bd6c6);
    }
    s3_verify_return(c, 0x007bd6c3u);
L_007bd6c3: ;
    s3_instruction(c, 0x007bd6c3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007bd6c3 RET 0x8 */
}
void fn_007bd6c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bd6c6u, 5u, 0xab87a0b8ull, 0x0ull);
    c->r[0] = 0xab87a0u;  /* 007bd6c6 MOV EAX,0xab87a0 */
    s3_instruction(c, 0x007bd6cbu, 5u, 0x2a34c8e8ull, 0x0ull);
    {   /* 007bd6cb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd6d0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007bd6d0u);
    s3_instruction(c, 0x007bd6d0u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 007bd6d0 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x007bd6d3u, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 007bd6d3 MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x007bd6d8u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd6d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd6d9u, 1u, 0x56ull, 0x0ull);
    {   /* 007bd6d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd6dau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007bd6da MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007bd6ddu, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 007bd6dd MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007bd6e0u, 1u, 0x57ull, 0x0ull);
    {   /* 007bd6e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd6e1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007bd6e1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd6e4u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd6e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd6e5u, 5u, 0xffcefd41e8ull, 0x0ull);
    {   /* 007bd6e5 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd6eau);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x007bd6eau);
    s3_instruction(c, 0x007bd6eau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007bd6ea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd6edu, 5u, 0xffc57face8ull, 0x0ull);
    {   /* 007bd6ed CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd6f2u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007bd6f2u);
    s3_instruction(c, 0x007bd6f2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007bd6f2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd6f4u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 007bd6f4 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x007bd6f7u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007bd6f7 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bd6fau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bd6fa MOV ECX,EDI */
    s3_instruction(c, 0x007bd6fcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007bd6fc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007bd6ffu, 5u, 0xffc48eefe8ull, 0x0ull);
    {   /* 007bd6ff CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd704u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007bd704u);
    s3_instruction(c, 0x007bd704u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bd704 MOV ECX,EDI */
    s3_instruction(c, 0x007bd706u, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 007bd706 MOVZX ESI,AL */
    s3_instruction(c, 0x007bd709u, 5u, 0xffc48f1be8ull, 0x0ull);
    {   /* 007bd709 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd70eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007bd70eu);
    s3_instruction(c, 0x007bd70eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007bd70e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007bd711u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007bd711 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd714u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd715u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007bd715 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bd718u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd719u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007bd719 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bd71cu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007bd71c LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007bd71fu, 5u, 0x1015e8ull, 0x0ull);
    {   /* 007bd71f CALL 0x7be739 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd724u);
        CALL_FN(007be739);
    }
    s3_verify_return(c, 0x007bd724u);
    s3_instruction(c, 0x007bd724u, 2u, 0xc085ull, 0x0ull);
    {   /* 007bd724 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd726u, 6u, 0x478840full, 0x0ull);
    if (c->eflags_zf) { goto L_007bdba4; }  /* 007bd726 JE 0x7bdba4 */
    s3_instruction(c, 0x007bd72cu, 2u, 0x16aull, 0x0ull);
    {   /* 007bd72c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd72eu, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 007bd72e PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd733u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007bd733 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bd736u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd737u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bd737 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bd73au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007bd73a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007bd73du, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 007bd73d MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007bd740u, 3u, 0x5e983ull, 0x0ull);
    {   /* 007bd740 SUB ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x007bd743u, 1u, 0x51ull, 0x0ull);
    {   /* 007bd743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd744u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bd744 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd747u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 007bd747 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x007bd74du, 5u, 0x287e33e8ull, 0x0ull);
    {   /* 007bd74d CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd752u);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x007bd752u);
    s3_instruction(c, 0x007bd752u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007bd752 MOV EDI,EAX */
    s3_instruction(c, 0x007bd754u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007bd754 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd756u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bd756 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bd759u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bd777; }  /* 007bd759 JNE 0x7bd777 */
    s3_instruction(c, 0x007bd75bu, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bd75b PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd75eu, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 007bd75e MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x007bd764u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bd764 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd767u, 5u, 0x287f0be8ull, 0x0ull);
    {   /* 007bd767 CALL 0xa45677 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd76cu);
        recomp_call(c, 0xa45677u);
    }
    s3_verify_return(c, 0x007bd76cu);
    s3_instruction(c, 0x007bd76cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007bd76c MOV EDI,EAX */
    s3_instruction(c, 0x007bd76eu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bd76e MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bd771u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 007bd771 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007bd774u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007bd774 MOV dword ptr [EBP + -0x10],ECX */
L_007bd777: ;
    s3_instruction(c, 0x007bd777u, 2u, 0x1839ull, 0x0ull);
    {   /* 007bd777 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd779u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd779 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd77au, 6u, 0x1f3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007bd973; }  /* 007bd77a JNE 0x7bd973 */
    s3_instruction(c, 0x007bd780u, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 007bd780 MOV ESI,0xff */
    s3_instruction(c, 0x007bd785u, 1u, 0x56ull, 0x0ull);
    {   /* 007bd785 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd786u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bd786 MOV ECX,EDI */
    s3_instruction(c, 0x007bd788u, 5u, 0xffd79e5ce8ull, 0x0ull);
    {   /* 007bd788 CALL 0x5375e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd78du);
        recomp_call(c, 0x5375e9u);
    }
    s3_verify_return(c, 0x007bd78du);
    s3_instruction(c, 0x007bd78du, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 007bd78d IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x007bd793u, 5u, 0x3fffb1df2dull, 0x0ull);
    {   /* 007bd793 SUB EAX,0x3fffb1df */
        uint32_t a_ = c->r[0], b_ = 0x3fffb1dfu;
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
    s3_instruction(c, 0x007bd798u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd799u, 1u, 0x51ull, 0x0ull);
    {   /* 007bd799 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd79au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd79a MOV ECX,ESP */
    s3_instruction(c, 0x007bd79cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007bd79c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007bd79fu, 1u, 0x53ull, 0x0ull);
    {   /* 007bd79f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7a0u, 5u, 0xffc7546be8ull, 0x0ull);
    {   /* 007bd7a0 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd7a5u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007bd7a5u);
    s3_instruction(c, 0x007bd7a5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bd7a5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd7a8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007bd7a8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007bd7acu, 5u, 0xe87e8ull, 0x0ull);
    {   /* 007bd7ac CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd7b1u);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bd7b1u);
    s3_instruction(c, 0x007bd7b1u, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bd7b1 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7b4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bd7b4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd7b7u, 5u, 0xe7ce8ull, 0x0ull);
    {   /* 007bd7b7 CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd7bcu);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bd7bcu);
    s3_instruction(c, 0x007bd7bcu, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bd7bc PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7bfu, 1u, 0x51ull, 0x0ull);
    {   /* 007bd7bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7c0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd7c0 MOV ECX,ESP */
    s3_instruction(c, 0x007bd7c2u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007bd7c2 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007bd7c5u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd7c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7c6u, 5u, 0xffc75412e8ull, 0x0ull);
    {   /* 007bd7c6 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd7cbu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007bd7cbu);
    s3_instruction(c, 0x007bd7cbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007bd7cb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bd7ceu, 5u, 0xa9a68ull, 0x0ull);
    {   /* 007bd7ce PUSH 0xa9a */
        uint32_t v_ = 0xa9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7d3u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd7d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7d4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007bd7d4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007bd7d8u, 5u, 0xfffe1028e8ull, 0x0ull);
    {   /* 007bd7d8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd7ddu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bd7ddu);
    s3_instruction(c, 0x007bd7ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd7dd MOV ECX,EAX */
    s3_instruction(c, 0x007bd7dfu, 5u, 0xffc48a92e8ull, 0x0ull);
    {   /* 007bd7df CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd7e4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bd7e4u);
    s3_instruction(c, 0x007bd7e4u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd7e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd7e5 MOV ECX,EAX */
    s3_instruction(c, 0x007bd7e7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007bd7e7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007bd7ebu, 5u, 0xffc56e9ce8ull, 0x0ull);
    {   /* 007bd7eb CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd7f0u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bd7f0u);
    s3_instruction(c, 0x007bd7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7f1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007bd7f1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd7f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd7f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7f5u, 5u, 0xffc81075e8ull, 0x0ull);
    {   /* 007bd7f5 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd7fau);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007bd7fau);
    s3_instruction(c, 0x007bd7fau, 3u, 0x28c483ull, 0x0ull);
    {   /* 007bd7fa ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007bd7fdu, 2u, 0x30ffull, 0x0ull);
    {   /* 007bd7fd PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd7ffu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bd7ff MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bd802u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 007bd802 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bd805u, 5u, 0xffc6af08e8ull, 0x0ull);
    {   /* 007bd805 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd80au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007bd80au);
    s3_instruction(c, 0x007bd80au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007bd80a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd80du, 5u, 0xffc57eb3e8ull, 0x0ull);
    {   /* 007bd80d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd812u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007bd812u);
    s3_instruction(c, 0x007bd812u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007bd812 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bd815u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd815 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd817u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bd817 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bd81au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd826; }  /* 007bd81a JE 0x7bd826 */
    s3_instruction(c, 0x007bd81cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007bd81c ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007bd81fu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd81f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd820u, 5u, 0xffc45b82e8ull, 0x0ull);
    {   /* 007bd820 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd825u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007bd825u);
    s3_instruction(c, 0x007bd825u, 1u, 0x59ull, 0x0ull);
    {   /* 007bd825 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007bd826: ;
    s3_instruction(c, 0x007bd826u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd826 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd827u, 1u, 0x56ull, 0x0ull);
    {   /* 007bd827 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd828u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bd828 MOV ECX,EDI */
    s3_instruction(c, 0x007bd82au, 5u, 0xffd79dbae8ull, 0x0ull);
    {   /* 007bd82a CALL 0x5375e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd82fu);
        recomp_call(c, 0x5375e9u);
    }
    s3_verify_return(c, 0x007bd82fu);
    s3_instruction(c, 0x007bd82fu, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 007bd82f IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x007bd835u, 5u, 0x3fffb1e02dull, 0x0ull);
    {   /* 007bd835 SUB EAX,0x3fffb1e0 */
        uint32_t a_ = c->r[0], b_ = 0x3fffb1e0u;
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
    s3_instruction(c, 0x007bd83au, 1u, 0x50ull, 0x0ull);
    {   /* 007bd83a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd83bu, 1u, 0x51ull, 0x0ull);
    {   /* 007bd83b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd83cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd83c MOV ECX,ESP */
    s3_instruction(c, 0x007bd83eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007bd83e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007bd841u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd841 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd842u, 5u, 0xffc753c9e8ull, 0x0ull);
    {   /* 007bd842 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd847u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007bd847u);
    s3_instruction(c, 0x007bd847u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bd847 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd84au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007bd84a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007bd84eu, 5u, 0xde5e8ull, 0x0ull);
    {   /* 007bd84e CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd853u);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bd853u);
    s3_instruction(c, 0x007bd853u, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bd853 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd856u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bd856 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd859u, 5u, 0xddae8ull, 0x0ull);
    {   /* 007bd859 CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd85eu);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bd85eu);
    s3_instruction(c, 0x007bd85eu, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bd85e PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd861u, 1u, 0x51ull, 0x0ull);
    {   /* 007bd861 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd862u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd862 MOV ECX,ESP */
    s3_instruction(c, 0x007bd864u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007bd864 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007bd867u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd867 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd868u, 5u, 0xffc75370e8ull, 0x0ull);
    {   /* 007bd868 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd86du);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007bd86du);
    s3_instruction(c, 0x007bd86du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007bd86d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd870u, 5u, 0xa9b68ull, 0x0ull);
    {   /* 007bd870 PUSH 0xa9b */
        uint32_t v_ = 0xa9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd875u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd876u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007bd876 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007bd87au, 5u, 0xfffe0f86e8ull, 0x0ull);
    {   /* 007bd87a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd87fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bd87fu);
    s3_instruction(c, 0x007bd87fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd87f MOV ECX,EAX */
    s3_instruction(c, 0x007bd881u, 5u, 0xffc489f0e8ull, 0x0ull);
    {   /* 007bd881 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd886u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bd886u);
    s3_instruction(c, 0x007bd886u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd886 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd887u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd887 MOV ECX,EAX */
    s3_instruction(c, 0x007bd889u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007bd889 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007bd88du, 5u, 0xffc56dfae8ull, 0x0ull);
    {   /* 007bd88d CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd892u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bd892u);
    s3_instruction(c, 0x007bd892u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd893u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007bd893 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bd896u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd897u, 5u, 0xffc80fd3e8ull, 0x0ull);
    {   /* 007bd897 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd89cu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007bd89cu);
    s3_instruction(c, 0x007bd89cu, 3u, 0x28c483ull, 0x0ull);
    {   /* 007bd89c ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007bd89fu, 2u, 0x30ffull, 0x0ull);
    {   /* 007bd89f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd8a1u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bd8a1 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bd8a4u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 007bd8a4 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x007bd8a7u, 5u, 0xffc6ae66e8ull, 0x0ull);
    {   /* 007bd8a7 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd8acu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007bd8acu);
    s3_instruction(c, 0x007bd8acu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007bd8ac LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bd8afu, 5u, 0xffc57e11e8ull, 0x0ull);
    {   /* 007bd8af CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd8b4u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007bd8b4u);
    s3_instruction(c, 0x007bd8b4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007bd8b4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd8b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd8b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd8b9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bd8b9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bd8bcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd8c8; }  /* 007bd8bc JE 0x7bd8c8 */
    s3_instruction(c, 0x007bd8beu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007bd8be ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007bd8c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd8c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd8c2u, 5u, 0xffc45ae0e8ull, 0x0ull);
    {   /* 007bd8c2 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd8c7u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007bd8c7u);
    s3_instruction(c, 0x007bd8c7u, 1u, 0x59ull, 0x0ull);
    {   /* 007bd8c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007bd8c8: ;
    s3_instruction(c, 0x007bd8c8u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007bd8c8 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007bd8cdu, 1u, 0x56ull, 0x0ull);
    {   /* 007bd8cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd8ceu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007bd8ce LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bd8d1u, 5u, 0xffc456afe8ull, 0x0ull);
    {   /* 007bd8d1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd8d6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007bd8d6u);
    s3_instruction(c, 0x007bd8d6u, 1u, 0x56ull, 0x0ull);
    {   /* 007bd8d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd8d7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007bd8d7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bd8dau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007bd8da MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007bd8deu, 5u, 0xffc456a2e8ull, 0x0ull);
    {   /* 007bd8de CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd8e3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007bd8e3u);
    s3_instruction(c, 0x007bd8e3u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bd8e3 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bd8e6u, 3u, 0x145839ull, 0x0ull);
    {   /* 007bd8e6 CMP dword ptr [EAX + 0x14],EBX */
        uint32_t ad_ = (c->r[0] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd8e9u, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 007bd8e9 LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bd8ecu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007bd8ec MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007bd8f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bd8fc; }  /* 007bd8f0 JNE 0x7bd8fc */
    s3_instruction(c, 0x007bd8f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007bd8f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd8f7u, 5u, 0x2a24e8e8ull, 0x0ull);
    {   /* 007bd8f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd8fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bd8fcu);
L_007bd8fc: ;
    s3_instruction(c, 0x007bd8fcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007bd8fc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007bd8feu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bd8fe SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bd901u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bd901 MOV EDI,ESP */
    s3_instruction(c, 0x007bd903u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007bd903 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bd906u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd906 MOVSD */
    s3_instruction(c, 0x007bd907u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd907 MOVSD */
    s3_instruction(c, 0x007bd908u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bd908 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bd90au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd90a MOVSD */
    s3_instruction(c, 0x007bd90bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd90b MOVSD */
    s3_instruction(c, 0x007bd90cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bd90c SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bd90fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bd90f MOV EDI,ESP */
    s3_instruction(c, 0x007bd911u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 007bd911 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bd914u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd914 MOVSD */
    s3_instruction(c, 0x007bd915u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd915 MOVSD */
    s3_instruction(c, 0x007bd916u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd916 MOVSD */
    s3_instruction(c, 0x007bd917u, 2u, 0x206aull, 0x0ull);
    {   /* 007bd917 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd919u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd919 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd91au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007bd91a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007bd91du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd91d MOVSD */
    s3_instruction(c, 0x007bd91eu, 6u, 0x11091ffull, 0x0ull);
    {   /* 007bd91e CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bd924u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd924u);
    s3_instruction(c, 0x007bd924u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd924 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd926u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bd936; }  /* 007bd926 JGE 0x7bd936 */
    s3_instruction(c, 0x007bd928u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007bd928 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd92du, 3u, 0xe075ffull, 0x0ull);
    {   /* 007bd92d PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd930u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd931u, 5u, 0x2a24bce8ull, 0x0ull);
    {   /* 007bd931 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd936u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007bd936u);
L_007bd936: ;
    s3_instruction(c, 0x007bd936u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bd936 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bd939u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd939 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd93au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007bd93a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007bd93eu, 5u, 0xffc44fdae8ull, 0x0ull);
    {   /* 007bd93e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd943u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bd943u);
    s3_instruction(c, 0x007bd943u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd943 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd945u, 1u, 0x59ull, 0x0ull);
    {   /* 007bd945 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bd946u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bd94e; }  /* 007bd946 JGE 0x7bd94e */
    s3_instruction(c, 0x007bd948u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd948 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd949u, 5u, 0x2a2496e8ull, 0x0ull);
    {   /* 007bd949 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd94eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bd94eu);
L_007bd94e: ;
    s3_instruction(c, 0x007bd94eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bd94e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bd951u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd952u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bd952 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bd955u, 5u, 0xffc44fc3e8ull, 0x0ull);
    {   /* 007bd955 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd95au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bd95au);
    s3_instruction(c, 0x007bd95au, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd95a CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd95cu, 1u, 0x59ull, 0x0ull);
    {   /* 007bd95c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bd95du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bd965; }  /* 007bd95d JGE 0x7bd965 */
    s3_instruction(c, 0x007bd95fu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd95f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd960u, 5u, 0x2a247fe8ull, 0x0ull);
    {   /* 007bd960 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd965u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bd965u);
L_007bd965: ;
    s3_instruction(c, 0x007bd965u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bd965 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bd968u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 007bd968 MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x007bd96eu, 5u, 0x156e9ull, 0x0ull);
    goto L_007bdac9;  /* 007bd96e JMP 0x7bdac9 */
L_007bd973: ;
    s3_instruction(c, 0x007bd973u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 007bd973 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x007bd976u, 5u, 0xffc6ad97e8ull, 0x0ull);
    {   /* 007bd976 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd97bu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007bd97bu);
    s3_instruction(c, 0x007bd97bu, 1u, 0x53ull, 0x0ull);
    {   /* 007bd97b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd97cu, 5u, 0xff68ull, 0x0ull);
    {   /* 007bd97c PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd981u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bd981 MOV ECX,EDI */
    s3_instruction(c, 0x007bd983u, 5u, 0xffd79c61e8ull, 0x0ull);
    {   /* 007bd983 CALL 0x5375e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd988u);
        recomp_call(c, 0x5375e9u);
    }
    s3_verify_return(c, 0x007bd988u);
    s3_instruction(c, 0x007bd988u, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 007bd988 IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x007bd98eu, 5u, 0x3fffb1df2dull, 0x0ull);
    {   /* 007bd98e SUB EAX,0x3fffb1df */
        uint32_t a_ = c->r[0], b_ = 0x3fffb1dfu;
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
    s3_instruction(c, 0x007bd993u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd994u, 1u, 0x51ull, 0x0ull);
    {   /* 007bd994 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd995u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd995 MOV ECX,ESP */
    s3_instruction(c, 0x007bd997u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007bd997 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007bd99au, 1u, 0x53ull, 0x0ull);
    {   /* 007bd99a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd99bu, 5u, 0xffc75270e8ull, 0x0ull);
    {   /* 007bd99b CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd9a0u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007bd9a0u);
    s3_instruction(c, 0x007bd9a0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bd9a0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd9a3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007bd9a3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007bd9a7u, 5u, 0xc8ce8ull, 0x0ull);
    {   /* 007bd9a7 CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd9acu);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bd9acu);
    s3_instruction(c, 0x007bd9acu, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bd9ac PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9afu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bd9af LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd9b2u, 5u, 0xc81e8ull, 0x0ull);
    {   /* 007bd9b2 CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd9b7u);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bd9b7u);
    s3_instruction(c, 0x007bd9b7u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bd9b7 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9bau, 1u, 0x51ull, 0x0ull);
    {   /* 007bd9ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9bbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd9bb MOV ECX,ESP */
    s3_instruction(c, 0x007bd9bdu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007bd9bd MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007bd9c0u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd9c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9c1u, 5u, 0xffc75217e8ull, 0x0ull);
    {   /* 007bd9c1 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd9c6u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007bd9c6u);
    s3_instruction(c, 0x007bd9c6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007bd9c6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd9c9u, 5u, 0xa9c68ull, 0x0ull);
    {   /* 007bd9c9 PUSH 0xa9c */
        uint32_t v_ = 0xa9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd9ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9cfu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007bd9cf MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007bd9d3u, 5u, 0xfffe0e2de8ull, 0x0ull);
    {   /* 007bd9d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd9d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bd9d8u);
    s3_instruction(c, 0x007bd9d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd9d8 MOV ECX,EAX */
    s3_instruction(c, 0x007bd9dau, 5u, 0xffc48897e8ull, 0x0ull);
    {   /* 007bd9da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd9dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bd9dfu);
    s3_instruction(c, 0x007bd9dfu, 1u, 0x53ull, 0x0ull);
    {   /* 007bd9df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd9e0 MOV ECX,EAX */
    s3_instruction(c, 0x007bd9e2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007bd9e2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007bd9e6u, 5u, 0xffc56ca1e8ull, 0x0ull);
    {   /* 007bd9e6 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd9ebu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bd9ebu);
    s3_instruction(c, 0x007bd9ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd9eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9ecu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007bd9ec LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bd9efu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd9ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9f0u, 5u, 0xffc80e7ae8ull, 0x0ull);
    {   /* 007bd9f0 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd9f5u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007bd9f5u);
    s3_instruction(c, 0x007bd9f5u, 3u, 0x28c483ull, 0x0ull);
    {   /* 007bd9f5 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007bd9f8u, 2u, 0x30ffull, 0x0ull);
    {   /* 007bd9f8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd9fau, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bd9fa MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bd9fdu, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 007bd9fd LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bda00u, 5u, 0xffc6ad0de8ull, 0x0ull);
    {   /* 007bda00 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bda05u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007bda05u);
    s3_instruction(c, 0x007bda05u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007bda05 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bda08u, 5u, 0xffc57cb8e8ull, 0x0ull);
    {   /* 007bda08 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bda0du);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007bda0du);
    s3_instruction(c, 0x007bda0du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007bda0d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bda10u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bda10 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bda12u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bda12 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bda15u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bda21; }  /* 007bda15 JE 0x7bda21 */
    s3_instruction(c, 0x007bda17u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007bda17 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007bda1au, 1u, 0x50ull, 0x0ull);
    {   /* 007bda1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda1bu, 5u, 0xffc45987e8ull, 0x0ull);
    {   /* 007bda1b CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bda20u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007bda20u);
    s3_instruction(c, 0x007bda20u, 1u, 0x59ull, 0x0ull);
    {   /* 007bda20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007bda21: ;
    s3_instruction(c, 0x007bda21u, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 007bda21 MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bda24u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 007bda24 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7bda2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bda2au);
    s3_instruction(c, 0x007bda2au, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 007bda2a MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x007bda2du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007bda2d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007bda32u, 1u, 0x56ull, 0x0ull);
    {   /* 007bda32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda33u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007bda33 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bda36u, 5u, 0xffc4554ae8ull, 0x0ull);
    {   /* 007bda36 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bda3bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007bda3bu);
    s3_instruction(c, 0x007bda3bu, 1u, 0x56ull, 0x0ull);
    {   /* 007bda3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda3cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007bda3c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bda3fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007bda3f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007bda43u, 5u, 0xffc4553de8ull, 0x0ull);
    {   /* 007bda43 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bda48u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007bda48u);
    s3_instruction(c, 0x007bda48u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bda48 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bda4bu, 3u, 0x145839ull, 0x0ull);
    {   /* 007bda4b CMP dword ptr [EAX + 0x14],EBX */
        uint32_t ad_ = (c->r[0] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bda4eu, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 007bda4e LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bda51u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007bda51 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007bda55u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bda61; }  /* 007bda55 JNE 0x7bda61 */
    s3_instruction(c, 0x007bda57u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007bda57 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda5cu, 5u, 0x2a2383e8ull, 0x0ull);
    {   /* 007bda5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bda61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bda61u);
L_007bda61: ;
    s3_instruction(c, 0x007bda61u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007bda61 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007bda63u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bda63 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bda66u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bda66 MOV EDI,ESP */
    s3_instruction(c, 0x007bda68u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007bda68 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bda6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bda6b MOVSD */
    s3_instruction(c, 0x007bda6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bda6c MOVSD */
    s3_instruction(c, 0x007bda6du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bda6d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bda6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bda6f MOVSD */
    s3_instruction(c, 0x007bda70u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bda70 MOVSD */
    s3_instruction(c, 0x007bda71u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bda71 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bda74u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bda74 MOV EDI,ESP */
    s3_instruction(c, 0x007bda76u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 007bda76 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bda79u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bda79 MOVSD */
    s3_instruction(c, 0x007bda7au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bda7a MOVSD */
    s3_instruction(c, 0x007bda7bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bda7b MOVSD */
    s3_instruction(c, 0x007bda7cu, 1u, 0x53ull, 0x0ull);
    {   /* 007bda7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda7du, 1u, 0x50ull, 0x0ull);
    {   /* 007bda7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda7eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007bda7e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007bda81u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bda81 MOVSD */
    s3_instruction(c, 0x007bda82u, 6u, 0x11091ffull, 0x0ull);
    {   /* 007bda82 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bda88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bda88u);
    s3_instruction(c, 0x007bda88u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bda88 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bda8au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bda9a; }  /* 007bda8a JGE 0x7bda9a */
    s3_instruction(c, 0x007bda8cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007bda8c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda91u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007bda91 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda94u, 1u, 0x50ull, 0x0ull);
    {   /* 007bda94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda95u, 5u, 0x2a2358e8ull, 0x0ull);
    {   /* 007bda95 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bda9au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007bda9au);
L_007bda9a: ;
    s3_instruction(c, 0x007bda9au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bda9a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bda9du, 1u, 0x50ull, 0x0ull);
    {   /* 007bda9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bda9eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007bda9e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007bdaa2u, 5u, 0xffc44e76e8ull, 0x0ull);
    {   /* 007bdaa2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdaa7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bdaa7u);
    s3_instruction(c, 0x007bdaa7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdaa7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdaa9u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdaa9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdaaau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdab2; }  /* 007bdaaa JGE 0x7bdab2 */
    s3_instruction(c, 0x007bdaacu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdaac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdaadu, 5u, 0x2a2332e8ull, 0x0ull);
    {   /* 007bdaad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdab2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdab2u);
L_007bdab2: ;
    s3_instruction(c, 0x007bdab2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bdab2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdab5u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdab6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bdab6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bdab9u, 5u, 0xffc44e5fe8ull, 0x0ull);
    {   /* 007bdab9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdabeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bdabeu);
    s3_instruction(c, 0x007bdabeu, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdabe CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdac0u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdac0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdac1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdac9; }  /* 007bdac1 JGE 0x7bdac9 */
    s3_instruction(c, 0x007bdac3u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdac4u, 5u, 0x2a231be8ull, 0x0ull);
    {   /* 007bdac4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdac9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdac9u);
L_007bdac9: ;
    s3_instruction(c, 0x007bdac9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007bdac9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdaccu, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdacc MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdacfu, 5u, 0xffc66c38e8ull, 0x0ull);
    {   /* 007bdacf CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdad4u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007bdad4u);
    s3_instruction(c, 0x007bdad4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007bdad4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdad7u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007bdad7 MOVSX EAX,AX */
    s3_instruction(c, 0x007bdadau, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007bdada MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007bdaddu, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdadd MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdae0u, 5u, 0xffc66c27e8ull, 0x0ull);
    {   /* 007bdae0 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdae5u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007bdae5u);
    s3_instruction(c, 0x007bdae5u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007bdae5 MOVSX EAX,AX */
    s3_instruction(c, 0x007bdae8u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 007bdae8 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x007bdaebu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007bdaeb MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007bdaf0u, 1u, 0x56ull, 0x0ull);
    {   /* 007bdaf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdaf1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007bdaf1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdaf4u, 5u, 0xffc4548ce8ull, 0x0ull);
    {   /* 007bdaf4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdaf9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007bdaf9u);
    s3_instruction(c, 0x007bdaf9u, 1u, 0x56ull, 0x0ull);
    {   /* 007bdaf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdafau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007bdafa LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdafdu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007bdafd MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007bdb01u, 5u, 0xffc4547fe8ull, 0x0ull);
    {   /* 007bdb01 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdb06u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007bdb06u);
    s3_instruction(c, 0x007bdb06u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdb06 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdb09u, 3u, 0x145839ull, 0x0ull);
    {   /* 007bdb09 CMP dword ptr [EAX + 0x14],EBX */
        uint32_t ad_ = (c->r[0] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bdb0cu, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 007bdb0c LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bdb0fu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007bdb0f MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007bdb13u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007bdb13 MOV EDI,EAX */
    s3_instruction(c, 0x007bdb15u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007bdb15 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007bdb18u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bdb24; }  /* 007bdb18 JNE 0x7bdb24 */
    s3_instruction(c, 0x007bdb1au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007bdb1a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb1fu, 5u, 0x2a22c0e8ull, 0x0ull);
    {   /* 007bdb1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdb24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdb24u);
L_007bdb24: ;
    s3_instruction(c, 0x007bdb24u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007bdb24 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007bdb26u, 3u, 0x104f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x10u));  /* 007bdb26 MOV ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x007bdb29u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 007bdb29 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdb2cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bdb2c SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bdb2fu, 3u, 0xc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 007bdb2f MOV EDX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x007bdb32u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bdb32 MOV EDI,ESP */
    s3_instruction(c, 0x007bdb34u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007bdb34 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdb37u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdb37 MOVSD */
    s3_instruction(c, 0x007bdb38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdb38 MOVSD */
    s3_instruction(c, 0x007bdb39u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdb39 MOVSD */
    s3_instruction(c, 0x007bdb3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdb3a MOVSD */
    s3_instruction(c, 0x007bdb3bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bdb3b SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bdb3eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bdb3e MOV EDI,ESP */
    s3_instruction(c, 0x007bdb40u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 007bdb40 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdb43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdb43 MOVSD */
    s3_instruction(c, 0x007bdb44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdb44 MOVSD */
    s3_instruction(c, 0x007bdb45u, 1u, 0x51ull, 0x0ull);
    {   /* 007bdb45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb46u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 007bdb46 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x007bdb49u, 3u, 0x875ffull, 0x0ull);
    {   /* 007bdb49 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb4cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007bdb4c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007bdb4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdb4e MOVSD */
    s3_instruction(c, 0x007bdb4fu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdb4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb50u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007bdb50 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007bdb53u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdb53 MOVSD */
    s3_instruction(c, 0x007bdb54u, 6u, 0x9092ffull, 0x0ull);
    {   /* 007bdb54 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bdb5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdb5au);
    s3_instruction(c, 0x007bdb5au, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdb5a CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdb5cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdb6c; }  /* 007bdb5c JGE 0x7bdb6c */
    s3_instruction(c, 0x007bdb5eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007bdb5e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb63u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007bdb63 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb66u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdb66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb67u, 5u, 0x2a2286e8ull, 0x0ull);
    {   /* 007bdb67 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdb6cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007bdb6cu);
L_007bdb6c: ;
    s3_instruction(c, 0x007bdb6cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bdb6c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdb6fu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdb6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb70u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007bdb70 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007bdb74u, 5u, 0xffc44da4e8ull, 0x0ull);
    {   /* 007bdb74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdb79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bdb79u);
    s3_instruction(c, 0x007bdb79u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdb79 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdb7bu, 1u, 0x59ull, 0x0ull);
    {   /* 007bdb7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdb7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdb84; }  /* 007bdb7c JGE 0x7bdb84 */
    s3_instruction(c, 0x007bdb7eu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdb7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb7fu, 5u, 0x2a2260e8ull, 0x0ull);
    {   /* 007bdb7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdb84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdb84u);
L_007bdb84: ;
    s3_instruction(c, 0x007bdb84u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bdb84 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdb87u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdb87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb88u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bdb88 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bdb8bu, 5u, 0xffc44d8de8ull, 0x0ull);
    {   /* 007bdb8b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdb90u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bdb90u);
    s3_instruction(c, 0x007bdb90u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdb90 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdb92u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdb92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdb93u, 6u, 0x4448d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdfdd; }  /* 007bdb93 JGE 0x7bdfdd */
    s3_instruction(c, 0x007bdb99u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdb99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdb9au, 5u, 0x2a2245e8ull, 0x0ull);
    {   /* 007bdb9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdb9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdb9fu);
    s3_instruction(c, 0x007bdb9fu, 5u, 0x439e9ull, 0x0ull);
    goto L_007bdfdd;  /* 007bdb9f JMP 0x7bdfdd */
L_007bdba4: ;
    s3_instruction(c, 0x007bdba4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bdba4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bdba7u, 5u, 0xaf8e8ull, 0x0ull);
    {   /* 007bdba7 CALL 0x7be6a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdbacu);
        CALL_FN(007be6a4);
    }
    s3_verify_return(c, 0x007bdbacu);
    s3_instruction(c, 0x007bdbacu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdbac MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdbafu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 007bdbaf MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x007bdbb1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007bdbb1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bdbb4u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdbb4 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdbb7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007bdbb7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007bdbbau, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdbba MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdbbdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bdbbd MOV ECX,EDI */
    s3_instruction(c, 0x007bdbbfu, 5u, 0xffc66b48e8ull, 0x0ull);
    {   /* 007bdbbf CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdbc4u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007bdbc4u);
    s3_instruction(c, 0x007bdbc4u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007bdbc4 MOVSX EAX,AX */
    s3_instruction(c, 0x007bdbc7u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007bdbc7 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007bdbcau, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdbca MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdbcdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bdbcd MOV ECX,EDI */
    s3_instruction(c, 0x007bdbcfu, 5u, 0xffc66b38e8ull, 0x0ull);
    {   /* 007bdbcf CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdbd4u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007bdbd4u);
    s3_instruction(c, 0x007bdbd4u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007bdbd4 MOVSX EAX,AX */
    s3_instruction(c, 0x007bdbd7u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 007bdbd7 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x007bdbdau, 2u, 0x16aull, 0x0ull);
    {   /* 007bdbda PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdbdcu, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 007bdbdc PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdbe1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007bdbe1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007bdbe4u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdbe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdbe5u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdbe5 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdbe8u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007bdbe8 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007bdbebu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 007bdbeb MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007bdbeeu, 3u, 0x5e983ull, 0x0ull);
    {   /* 007bdbee SUB ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x007bdbf1u, 1u, 0x51ull, 0x0ull);
    {   /* 007bdbf1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdbf2u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bdbf2 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdbf5u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 007bdbf5 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x007bdbfbu, 5u, 0x287985e8ull, 0x0ull);
    {   /* 007bdbfb CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc00u);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x007bdc00u);
    s3_instruction(c, 0x007bdc00u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdc00 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdc02u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007bdc02 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007bdc05u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bdc27; }  /* 007bdc05 JNE 0x7bdc27 */
    s3_instruction(c, 0x007bdc07u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdc07 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdc0au, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bdc0a PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc0du, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 007bdc0d MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x007bdc13u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bdc13 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc16u, 5u, 0x287a5ce8ull, 0x0ull);
    {   /* 007bdc16 CALL 0xa45677 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc1bu);
        recomp_call(c, 0xa45677u);
    }
    s3_verify_return(c, 0x007bdc1bu);
    s3_instruction(c, 0x007bdc1bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007bdc1b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007bdc1eu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdc1e MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdc21u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 007bdc21 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007bdc24u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007bdc24 MOV dword ptr [EBP + -0x18],EAX */
L_007bdc27: ;
    s3_instruction(c, 0x007bdc27u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdc27 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdc2au, 2u, 0x1839ull, 0x0ull);
    {   /* 007bdc2a CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bdc2cu, 1u, 0x53ull, 0x0ull);
    {   /* 007bdc2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc2du, 6u, 0x16a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007bdd9d; }  /* 007bdc2d JNE 0x7bdd9d */
    s3_instruction(c, 0x007bdc33u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007bdc33 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdc36u, 5u, 0xff68ull, 0x0ull);
    {   /* 007bdc36 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc3bu, 5u, 0xffd799a9e8ull, 0x0ull);
    {   /* 007bdc3b CALL 0x5375e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc40u);
        recomp_call(c, 0x5375e9u);
    }
    s3_verify_return(c, 0x007bdc40u);
    s3_instruction(c, 0x007bdc40u, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 007bdc40 IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x007bdc46u, 5u, 0x3fffb1df2dull, 0x0ull);
    {   /* 007bdc46 SUB EAX,0x3fffb1df */
        uint32_t a_ = c->r[0], b_ = 0x3fffb1dfu;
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
    s3_instruction(c, 0x007bdc4bu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdc4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc4cu, 1u, 0x51ull, 0x0ull);
    {   /* 007bdc4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc4du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bdc4d MOV ECX,ESP */
    s3_instruction(c, 0x007bdc4fu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007bdc4f MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007bdc52u, 1u, 0x53ull, 0x0ull);
    {   /* 007bdc52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc53u, 5u, 0xffc74fb8e8ull, 0x0ull);
    {   /* 007bdc53 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc58u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007bdc58u);
    s3_instruction(c, 0x007bdc58u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bdc58 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bdc5bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007bdc5b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007bdc5fu, 5u, 0x9d4e8ull, 0x0ull);
    {   /* 007bdc5f CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc64u);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bdc64u);
    s3_instruction(c, 0x007bdc64u, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bdc64 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc67u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bdc67 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bdc6au, 5u, 0x9c9e8ull, 0x0ull);
    {   /* 007bdc6a CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc6fu);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bdc6fu);
    s3_instruction(c, 0x007bdc6fu, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bdc6f PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc72u, 1u, 0x51ull, 0x0ull);
    {   /* 007bdc72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc73u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bdc73 MOV ECX,ESP */
    s3_instruction(c, 0x007bdc75u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007bdc75 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007bdc78u, 1u, 0x53ull, 0x0ull);
    {   /* 007bdc78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc79u, 5u, 0xffc74f5fe8ull, 0x0ull);
    {   /* 007bdc79 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc7eu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007bdc7eu);
    s3_instruction(c, 0x007bdc7eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007bdc7e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bdc81u, 5u, 0xa9c68ull, 0x0ull);
    {   /* 007bdc81 PUSH 0xa9c */
        uint32_t v_ = 0xa9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc86u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdc86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc87u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007bdc87 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007bdc8bu, 5u, 0xfffe0b75e8ull, 0x0ull);
    {   /* 007bdc8b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc90u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bdc90u);
    s3_instruction(c, 0x007bdc90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bdc90 MOV ECX,EAX */
    s3_instruction(c, 0x007bdc92u, 5u, 0xffc485dfe8ull, 0x0ull);
    {   /* 007bdc92 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdc97u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bdc97u);
    s3_instruction(c, 0x007bdc97u, 1u, 0x53ull, 0x0ull);
    {   /* 007bdc97 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdc98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bdc98 MOV ECX,EAX */
    s3_instruction(c, 0x007bdc9au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007bdc9a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007bdc9eu, 5u, 0xffc569e9e8ull, 0x0ull);
    {   /* 007bdc9e CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdca3u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bdca3u);
    s3_instruction(c, 0x007bdca3u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdca4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007bdca4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdca7u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdca8u, 5u, 0xffc80bc2e8ull, 0x0ull);
    {   /* 007bdca8 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdcadu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007bdcadu);
    s3_instruction(c, 0x007bdcadu, 3u, 0x28c483ull, 0x0ull);
    {   /* 007bdcad ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007bdcb0u, 2u, 0x30ffull, 0x0ull);
    {   /* 007bdcb0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdcb2u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdcb2 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdcb5u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 007bdcb5 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bdcb8u, 5u, 0xffc6aa55e8ull, 0x0ull);
    {   /* 007bdcb8 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdcbdu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007bdcbdu);
    s3_instruction(c, 0x007bdcbdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007bdcbd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdcc0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdcc0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdcc2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bdcca; }  /* 007bdcc2 JE 0x7bdcca */
    s3_instruction(c, 0x007bdcc4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bdcc4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bdcc6u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdcc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdcc7u, 3u, 0x851ffull, 0x0ull);
    {   /* 007bdcc7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bdccau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdccau);
L_007bdcca: ;
    s3_instruction(c, 0x007bdccau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007bdcca LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bdccdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bdccd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bdcd0u, 5u, 0xffc44989e8ull, 0x0ull);
    {   /* 007bdcd0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdcd5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007bdcd5u);
    s3_instruction(c, 0x007bdcd5u, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdcd5 MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdcd8u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 007bdcd8 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7bdcdeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdcdeu);
    s3_instruction(c, 0x007bdcdeu, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 007bdcde MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x007bdce1u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 007bdce1 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007bdce7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bdce7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdceau, 1u, 0x50ull, 0x0ull);
    {   /* 007bdcea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdcebu, 2u, 0xd6ffull, 0x0ull);
    {   /* 007bdceb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7bdcedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdcedu);
    s3_instruction(c, 0x007bdcedu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007bdced MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007bdcf2u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bdcf2 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdcf5u, 1u, 0x57ull, 0x0ull);
    {   /* 007bdcf5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdcf6u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdcf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdcf7u, 5u, 0xffc44e90e8ull, 0x0ull);
    {   /* 007bdcf7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdcfcu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007bdcfcu);
    s3_instruction(c, 0x007bdcfcu, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdcfc CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdcfeu, 1u, 0x59ull, 0x0ull);
    {   /* 007bdcfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdcffu, 1u, 0x59ull, 0x0ull);
    {   /* 007bdcff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdd00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdd08; }  /* 007bdd00 JGE 0x7bdd08 */
    s3_instruction(c, 0x007bdd02u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdd02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd03u, 5u, 0x2a20dce8ull, 0x0ull);
    {   /* 007bdd03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdd08u);
L_007bdd08: ;
    s3_instruction(c, 0x007bdd08u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bdd08 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdd0bu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdd0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd0cu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007bdd0c MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007bdd10u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007bdd10 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdd12u);
    s3_instruction(c, 0x007bdd12u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bdd12 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdd15u, 1u, 0x57ull, 0x0ull);
    {   /* 007bdd15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd16u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdd16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd17u, 5u, 0xffc44e70e8ull, 0x0ull);
    {   /* 007bdd17 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd1cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007bdd1cu);
    s3_instruction(c, 0x007bdd1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdd1c CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdd1eu, 1u, 0x59ull, 0x0ull);
    {   /* 007bdd1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdd1fu, 1u, 0x59ull, 0x0ull);
    {   /* 007bdd1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdd20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdd28; }  /* 007bdd20 JGE 0x7bdd28 */
    s3_instruction(c, 0x007bdd22u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdd22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd23u, 5u, 0x2a20bce8ull, 0x0ull);
    {   /* 007bdd23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdd28u);
L_007bdd28: ;
    s3_instruction(c, 0x007bdd28u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdd28 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdd2bu, 3u, 0x145839ull, 0x0ull);
    {   /* 007bdd2b CMP dword ptr [EAX + 0x14],EBX */
        uint32_t ad_ = (c->r[0] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bdd2eu, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 007bdd2e LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bdd31u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007bdd31 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007bdd35u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bdd41; }  /* 007bdd35 JNE 0x7bdd41 */
    s3_instruction(c, 0x007bdd37u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007bdd37 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd3cu, 5u, 0x2a20a3e8ull, 0x0ull);
    {   /* 007bdd3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdd41u);
L_007bdd41: ;
    s3_instruction(c, 0x007bdd41u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007bdd41 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007bdd43u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bdd43 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bdd46u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bdd46 MOV EDI,ESP */
    s3_instruction(c, 0x007bdd48u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 007bdd48 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdd4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdd4b MOVSD */
    s3_instruction(c, 0x007bdd4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdd4c MOVSD */
    s3_instruction(c, 0x007bdd4du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bdd4d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bdd4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdd4f MOVSD */
    s3_instruction(c, 0x007bdd50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdd50 MOVSD */
    s3_instruction(c, 0x007bdd51u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bdd51 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bdd54u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bdd54 MOV EDI,ESP */
    s3_instruction(c, 0x007bdd56u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007bdd56 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdd59u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdd59 MOVSD */
    s3_instruction(c, 0x007bdd5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdd5a MOVSD */
    s3_instruction(c, 0x007bdd5bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdd5b MOVSD */
    s3_instruction(c, 0x007bdd5cu, 1u, 0x53ull, 0x0ull);
    {   /* 007bdd5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd5du, 1u, 0x50ull, 0x0ull);
    {   /* 007bdd5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd5eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007bdd5e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007bdd61u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdd61 MOVSD */
    s3_instruction(c, 0x007bdd62u, 6u, 0x11091ffull, 0x0ull);
    {   /* 007bdd62 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd68u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdd68u);
    s3_instruction(c, 0x007bdd68u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdd68 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdd6au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdd7a; }  /* 007bdd6a JGE 0x7bdd7a */
    s3_instruction(c, 0x007bdd6cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007bdd6c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd71u, 3u, 0x875ffull, 0x0ull);
    {   /* 007bdd71 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd74u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdd74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd75u, 5u, 0x2a2078e8ull, 0x0ull);
    {   /* 007bdd75 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd7au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007bdd7au);
L_007bdd7a: ;
    s3_instruction(c, 0x007bdd7au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bdd7a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdd7du, 1u, 0x50ull, 0x0ull);
    {   /* 007bdd7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd7eu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007bdd7e MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007bdd82u, 5u, 0xffc44b96e8ull, 0x0ull);
    {   /* 007bdd82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bdd87u);
    s3_instruction(c, 0x007bdd87u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdd87 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdd89u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdd89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdd8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdd92; }  /* 007bdd8a JGE 0x7bdd92 */
    s3_instruction(c, 0x007bdd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdd8du, 5u, 0x2a2052e8ull, 0x0ull);
    {   /* 007bdd8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdd92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdd92u);
L_007bdd92: ;
    s3_instruction(c, 0x007bdd92u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bdd92 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bdd95u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bdd95 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdd98u, 5u, 0x215e9ull, 0x0ull);
    goto L_007bdfb2;  /* 007bdd98 JMP 0x7bdfb2 */
L_007bdd9d: ;
    s3_instruction(c, 0x007bdd9du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007bdd9d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdda0u, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 007bdda0 MOV ESI,0xff */
    s3_instruction(c, 0x007bdda5u, 1u, 0x56ull, 0x0ull);
    {   /* 007bdda5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdda6u, 5u, 0xffd7983ee8ull, 0x0ull);
    {   /* 007bdda6 CALL 0x5375e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bddabu);
        recomp_call(c, 0x5375e9u);
    }
    s3_verify_return(c, 0x007bddabu);
    s3_instruction(c, 0x007bddabu, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 007bddab IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x007bddb1u, 5u, 0x3fffb1df2dull, 0x0ull);
    {   /* 007bddb1 SUB EAX,0x3fffb1df */
        uint32_t a_ = c->r[0], b_ = 0x3fffb1dfu;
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
    s3_instruction(c, 0x007bddb6u, 1u, 0x50ull, 0x0ull);
    {   /* 007bddb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bddb7u, 1u, 0x51ull, 0x0ull);
    {   /* 007bddb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bddb8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bddb8 MOV ECX,ESP */
    s3_instruction(c, 0x007bddbau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007bddba MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007bddbdu, 1u, 0x53ull, 0x0ull);
    {   /* 007bddbd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bddbeu, 5u, 0xffc74e4de8ull, 0x0ull);
    {   /* 007bddbe CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bddc3u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007bddc3u);
    s3_instruction(c, 0x007bddc3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bddc3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bddc6u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 007bddc6 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x007bddcau, 5u, 0x869e8ull, 0x0ull);
    {   /* 007bddca CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bddcfu);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bddcfu);
    s3_instruction(c, 0x007bddcfu, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bddcf PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bddd2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bddd2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bddd5u, 5u, 0x85ee8ull, 0x0ull);
    {   /* 007bddd5 CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdddau);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bdddau);
    s3_instruction(c, 0x007bdddau, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bddda PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bddddu, 1u, 0x51ull, 0x0ull);
    {   /* 007bdddd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdddeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bddde MOV ECX,ESP */
    s3_instruction(c, 0x007bdde0u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007bdde0 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007bdde3u, 1u, 0x53ull, 0x0ull);
    {   /* 007bdde3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdde4u, 5u, 0xffc74df4e8ull, 0x0ull);
    {   /* 007bdde4 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdde9u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007bdde9u);
    s3_instruction(c, 0x007bdde9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007bdde9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bddecu, 5u, 0xa9a68ull, 0x0ull);
    {   /* 007bddec PUSH 0xa9a */
        uint32_t v_ = 0xa9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bddf1u, 1u, 0x50ull, 0x0ull);
    {   /* 007bddf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bddf2u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007bddf2 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007bddf6u, 5u, 0xfffe0a0ae8ull, 0x0ull);
    {   /* 007bddf6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bddfbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bddfbu);
    s3_instruction(c, 0x007bddfbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bddfb MOV ECX,EAX */
    s3_instruction(c, 0x007bddfdu, 5u, 0xffc48474e8ull, 0x0ull);
    {   /* 007bddfd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde02u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bde02u);
    s3_instruction(c, 0x007bde02u, 1u, 0x53ull, 0x0ull);
    {   /* 007bde02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde03u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bde03 MOV ECX,EAX */
    s3_instruction(c, 0x007bde05u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007bde05 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007bde09u, 5u, 0xffc5687ee8ull, 0x0ull);
    {   /* 007bde09 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde0eu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bde0eu);
    s3_instruction(c, 0x007bde0eu, 1u, 0x50ull, 0x0ull);
    {   /* 007bde0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde0fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007bde0f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bde12u, 1u, 0x50ull, 0x0ull);
    {   /* 007bde12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde13u, 5u, 0xffc80a57e8ull, 0x0ull);
    {   /* 007bde13 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde18u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007bde18u);
    s3_instruction(c, 0x007bde18u, 3u, 0x28c483ull, 0x0ull);
    {   /* 007bde18 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007bde1bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 007bde1b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bde1eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007bde1e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007bde20u, 3u, 0x14798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x14u));  /* 007bde20 MOV EDI,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x007bde23u, 3u, 0x14c183ull, 0x0ull);
    {   /* 007bde23 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x007bde26u, 2u, 0xf83bull, 0x0ull);
    {   /* 007bde26 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bde28u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 007bde28 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x007bde2cu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bde3f; }  /* 007bde2c JE 0x7bde3f */
    s3_instruction(c, 0x007bde2eu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007bde2e MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007bde30u, 5u, 0xffc74f03e8ull, 0x0ull);
    {   /* 007bde30 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde35u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x007bde35u);
    s3_instruction(c, 0x007bde35u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007bde35 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bde37u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bde3f; }  /* 007bde37 JE 0x7bde3f */
    s3_instruction(c, 0x007bde39u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007bde39 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007bde3bu, 1u, 0x57ull, 0x0ull);
    {   /* 007bde3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde3cu, 3u, 0x850ffull, 0x0ull);
    {   /* 007bde3c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bde3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bde3fu);
L_007bde3f: ;
    s3_instruction(c, 0x007bde3fu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007bde3f MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bde42u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bde42 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bde44u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007bde44 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007bde48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bde50; }  /* 007bde48 JE 0x7bde50 */
    s3_instruction(c, 0x007bde4au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bde4a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bde4cu, 1u, 0x50ull, 0x0ull);
    {   /* 007bde4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde4du, 3u, 0x851ffull, 0x0ull);
    {   /* 007bde4d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bde50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bde50u);
L_007bde50: ;
    s3_instruction(c, 0x007bde50u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007bde50 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bde53u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bde53 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bde56u, 5u, 0xffc44803e8ull, 0x0ull);
    {   /* 007bde56 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde5bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007bde5bu);
    s3_instruction(c, 0x007bde5bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007bde5b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bde5eu, 1u, 0x53ull, 0x0ull);
    {   /* 007bde5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde5fu, 1u, 0x56ull, 0x0ull);
    {   /* 007bde5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde60u, 5u, 0xffd79784e8ull, 0x0ull);
    {   /* 007bde60 CALL 0x5375e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde65u);
        recomp_call(c, 0x5375e9u);
    }
    s3_verify_return(c, 0x007bde65u);
    s3_instruction(c, 0x007bde65u, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 007bde65 IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x007bde6bu, 5u, 0x3fffb1e02dull, 0x0ull);
    {   /* 007bde6b SUB EAX,0x3fffb1e0 */
        uint32_t a_ = c->r[0], b_ = 0x3fffb1e0u;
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
    s3_instruction(c, 0x007bde70u, 1u, 0x50ull, 0x0ull);
    {   /* 007bde70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde71u, 1u, 0x51ull, 0x0ull);
    {   /* 007bde71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde72u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bde72 MOV ECX,ESP */
    s3_instruction(c, 0x007bde74u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007bde74 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007bde77u, 1u, 0x53ull, 0x0ull);
    {   /* 007bde77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde78u, 5u, 0xffc74d93e8ull, 0x0ull);
    {   /* 007bde78 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde7du);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007bde7du);
    s3_instruction(c, 0x007bde7du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bde7d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bde80u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 007bde80 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x007bde84u, 5u, 0x7afe8ull, 0x0ull);
    {   /* 007bde84 CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde89u);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bde89u);
    s3_instruction(c, 0x007bde89u, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bde89 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde8cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bde8c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bde8fu, 5u, 0x7a4e8ull, 0x0ull);
    {   /* 007bde8f CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bde94u);
        CALL_FN(007be638);
    }
    s3_verify_return(c, 0x007bde94u);
    s3_instruction(c, 0x007bde94u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bde94 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde97u, 1u, 0x51ull, 0x0ull);
    {   /* 007bde97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde98u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bde98 MOV ECX,ESP */
    s3_instruction(c, 0x007bde9au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007bde9a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007bde9du, 1u, 0x53ull, 0x0ull);
    {   /* 007bde9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bde9eu, 5u, 0xffc74d3ae8ull, 0x0ull);
    {   /* 007bde9e CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdea3u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007bdea3u);
    s3_instruction(c, 0x007bdea3u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007bdea3 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bdea6u, 5u, 0xa9b68ull, 0x0ull);
    {   /* 007bdea6 PUSH 0xa9b */
        uint32_t v_ = 0xa9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdeabu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdeab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdeacu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 007bdeac MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x007bdeb0u, 5u, 0xfffe0950e8ull, 0x0ull);
    {   /* 007bdeb0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdeb5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bdeb5u);
    s3_instruction(c, 0x007bdeb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bdeb5 MOV ECX,EAX */
    s3_instruction(c, 0x007bdeb7u, 5u, 0xffc483bae8ull, 0x0ull);
    {   /* 007bdeb7 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdebcu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bdebcu);
    s3_instruction(c, 0x007bdebcu, 1u, 0x53ull, 0x0ull);
    {   /* 007bdebc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdebdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bdebd MOV ECX,EAX */
    s3_instruction(c, 0x007bdebfu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 007bdebf MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x007bdec3u, 5u, 0xffc567c4e8ull, 0x0ull);
    {   /* 007bdec3 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdec8u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bdec8u);
    s3_instruction(c, 0x007bdec8u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdec8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdec9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007bdec9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdeccu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdecdu, 5u, 0xffc8099de8ull, 0x0ull);
    {   /* 007bdecd CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bded2u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007bded2u);
    s3_instruction(c, 0x007bded2u, 3u, 0x28c483ull, 0x0ull);
    {   /* 007bded2 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007bded5u, 2u, 0x30ffull, 0x0ull);
    {   /* 007bded5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bded7u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bded7 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdedau, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 007bdeda LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x007bdeddu, 5u, 0xffc6a830e8ull, 0x0ull);
    {   /* 007bdedd CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdee2u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007bdee2u);
    s3_instruction(c, 0x007bdee2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007bdee2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bdee5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdee5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdee7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bdeef; }  /* 007bdee7 JE 0x7bdeef */
    s3_instruction(c, 0x007bdee9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bdee9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bdeebu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdeeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdeecu, 3u, 0x851ffull, 0x0ull);
    {   /* 007bdeec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bdeefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdeefu);
L_007bdeef: ;
    s3_instruction(c, 0x007bdeefu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007bdeef LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bdef2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bdef2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bdef5u, 5u, 0xffc44764e8ull, 0x0ull);
    {   /* 007bdef5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdefau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007bdefau);
    s3_instruction(c, 0x007bdefau, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 007bdefa MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007bdf00u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bdf00 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdf03u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf04u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007bdf04 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdf06u);
    s3_instruction(c, 0x007bdf06u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007bdf06 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007bdf0bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bdf0b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdf0eu, 1u, 0x57ull, 0x0ull);
    {   /* 007bdf0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf0fu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf10u, 5u, 0xffc44c77e8ull, 0x0ull);
    {   /* 007bdf10 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf15u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007bdf15u);
    s3_instruction(c, 0x007bdf15u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdf15 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdf17u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdf17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdf18u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdf18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdf19u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdf21; }  /* 007bdf19 JGE 0x7bdf21 */
    s3_instruction(c, 0x007bdf1bu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf1cu, 5u, 0x2a1ec3e8ull, 0x0ull);
    {   /* 007bdf1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdf21u);
L_007bdf21: ;
    s3_instruction(c, 0x007bdf21u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bdf21 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdf24u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf25u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 007bdf25 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x007bdf29u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007bdf29 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdf2bu);
    s3_instruction(c, 0x007bdf2bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bdf2b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdf2eu, 1u, 0x57ull, 0x0ull);
    {   /* 007bdf2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf2fu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf30u, 5u, 0xffc44c57e8ull, 0x0ull);
    {   /* 007bdf30 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf35u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007bdf35u);
    s3_instruction(c, 0x007bdf35u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdf35 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdf37u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdf37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdf38u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdf38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdf39u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdf41; }  /* 007bdf39 JGE 0x7bdf41 */
    s3_instruction(c, 0x007bdf3bu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf3cu, 5u, 0x2a1ea3e8ull, 0x0ull);
    {   /* 007bdf3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdf41u);
L_007bdf41: ;
    s3_instruction(c, 0x007bdf41u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdf41 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdf44u, 3u, 0x145839ull, 0x0ull);
    {   /* 007bdf44 CMP dword ptr [EAX + 0x14],EBX */
        uint32_t ad_ = (c->r[0] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bdf47u, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 007bdf47 LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bdf4au, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007bdf4a MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007bdf4eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bdf5a; }  /* 007bdf4e JNE 0x7bdf5a */
    s3_instruction(c, 0x007bdf50u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007bdf50 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf55u, 5u, 0x2a1e8ae8ull, 0x0ull);
    {   /* 007bdf55 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf5au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdf5au);
L_007bdf5a: ;
    s3_instruction(c, 0x007bdf5au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007bdf5a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007bdf5cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bdf5c SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bdf5fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bdf5f MOV EDI,ESP */
    s3_instruction(c, 0x007bdf61u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007bdf61 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007bdf64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdf64 MOVSD */
    s3_instruction(c, 0x007bdf65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdf65 MOVSD */
    s3_instruction(c, 0x007bdf66u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bdf66 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bdf68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdf68 MOVSD */
    s3_instruction(c, 0x007bdf69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdf69 MOVSD */
    s3_instruction(c, 0x007bdf6au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bdf6a SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bdf6du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bdf6d MOV EDI,ESP */
    s3_instruction(c, 0x007bdf6fu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 007bdf6f LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdf72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdf72 MOVSD */
    s3_instruction(c, 0x007bdf73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdf73 MOVSD */
    s3_instruction(c, 0x007bdf74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdf74 MOVSD */
    s3_instruction(c, 0x007bdf75u, 2u, 0x206aull, 0x0ull);
    {   /* 007bdf75 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf77u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf78u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007bdf78 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007bdf7bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bdf7b MOVSD */
    s3_instruction(c, 0x007bdf7cu, 6u, 0x11091ffull, 0x0ull);
    {   /* 007bdf7c CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bdf82u);
    s3_instruction(c, 0x007bdf82u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdf82 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdf84u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdf94; }  /* 007bdf84 JGE 0x7bdf94 */
    s3_instruction(c, 0x007bdf86u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007bdf86 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf8bu, 3u, 0x875ffull, 0x0ull);
    {   /* 007bdf8b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf8eu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf8fu, 5u, 0x2a1e5ee8ull, 0x0ull);
    {   /* 007bdf8f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdf94u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007bdf94u);
L_007bdf94: ;
    s3_instruction(c, 0x007bdf94u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007bdf94 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007bdf97u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdf97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdf98u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 007bdf98 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x007bdf9cu, 5u, 0xffc4497ce8ull, 0x0ull);
    {   /* 007bdf9c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdfa1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bdfa1u);
    s3_instruction(c, 0x007bdfa1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdfa1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdfa3u, 1u, 0x59ull, 0x0ull);
    {   /* 007bdfa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdfa4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdfac; }  /* 007bdfa4 JGE 0x7bdfac */
    s3_instruction(c, 0x007bdfa6u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdfa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdfa7u, 5u, 0x2a1e38e8ull, 0x0ull);
    {   /* 007bdfa7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdfacu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdfacu);
L_007bdfac: ;
    s3_instruction(c, 0x007bdfacu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bdfac MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bdfafu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007bdfaf LEA EAX,dword ptr [EBP + -0x40] */
L_007bdfb2: ;
    s3_instruction(c, 0x007bdfb2u, 1u, 0x50ull, 0x0ull);
    {   /* 007bdfb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdfb3u, 5u, 0xffc44965e8ull, 0x0ull);
    {   /* 007bdfb3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdfb8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bdfb8u);
    s3_instruction(c, 0x007bdfb8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bdfb8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bdfbau, 1u, 0x59ull, 0x0ull);
    {   /* 007bdfba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bdfbbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bdfc3; }  /* 007bdfbb JGE 0x7bdfc3 */
    s3_instruction(c, 0x007bdfbdu, 1u, 0x50ull, 0x0ull);
    {   /* 007bdfbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdfbeu, 5u, 0x2a1e21e8ull, 0x0ull);
    {   /* 007bdfbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdfc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bdfc3u);
L_007bdfc3: ;
    s3_instruction(c, 0x007bdfc3u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007bdfc3 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007bdfc6u, 1u, 0x51ull, 0x0ull);
    {   /* 007bdfc6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdfc7u, 1u, 0x51ull, 0x0ull);
    {   /* 007bdfc7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdfc8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bdfc8 MOV ECX,ESP */
    s3_instruction(c, 0x007bdfcau, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007bdfca MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007bdfcdu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 007bdfcd MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x007bdfd0u, 5u, 0x702e8ull, 0x0ull);
    {   /* 007bdfd0 CALL 0x7be6d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdfd5u);
        CALL_FN(007be6d7);
    }
    s3_verify_return(c, 0x007bdfd5u);
    s3_instruction(c, 0x007bdfd5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007bdfd5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bdfd8u, 5u, 0x23e8ull, 0x0ull);
    {   /* 007bdfd8 CALL 0x7be000 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdfddu);
        CALL_FN(007be000);
    }
    s3_verify_return(c, 0x007bdfddu);
L_007bdfdd: ;
    s3_instruction(c, 0x007bdfddu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007bdfdd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bdfe1u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 007bdfe1 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bdfe4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bdfef; }  /* 007bdfe4 JE 0x7bdfef */
    s3_instruction(c, 0x007bdfe6u, 1u, 0x53ull, 0x0ull);
    {   /* 007bdfe6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bdfe7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007bdfe7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bdfeau, 5u, 0x71be8ull, 0x0ull);
    {   /* 007bdfea CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7bdfefu);
        CALL_FN(007be70a);
    }
    s3_verify_return(c, 0x007bdfefu);
L_007bdfef: ;
    s3_instruction(c, 0x007bdfefu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007bdfef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007bdff2u, 1u, 0x5full, 0x0ull);
    {   /* 007bdff2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007bdff3u, 1u, 0x5eull, 0x0ull);
    {   /* 007bdff3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007bdff4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007bdff4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007bdffbu, 1u, 0x5bull, 0x0ull);
    {   /* 007bdffb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007bdffcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007bdffc LEAVE */
    s3_instruction(c, 0x007bdffdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007bdffd RET 0x4 */
}
void fn_007be000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be000u, 5u, 0xab87b4b8ull, 0x0ull);
    c->r[0] = 0xab87b4u;  /* 007be000 MOV EAX,0xab87b4 */
    s3_instruction(c, 0x007be005u, 5u, 0x2a2b8ee8ull, 0x0ull);
    {   /* 007be005 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be00au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007be00au);
    s3_instruction(c, 0x007be00au, 1u, 0x56ull, 0x0ull);
    {   /* 007be00a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be00bu, 1u, 0x57ull, 0x0ull);
    {   /* 007be00b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be00cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be00c MOV ESI,ECX */
    s3_instruction(c, 0x007be00eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007be00e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be012u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 007be012 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x007be015u, 5u, 0x8cbe8ull, 0x0ull);
    {   /* 007be015 CALL 0x7be8e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be01au);
        CALL_FN(007be8e5);
    }
    s3_verify_return(c, 0x007be01au);
    s3_instruction(c, 0x007be01au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007be01a MOV EDI,EAX */
    s3_instruction(c, 0x007be01cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007be01c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be01fu, 1u, 0x50ull, 0x0ull);
    {   /* 007be01f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be020u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007be020 MOV ECX,EDI */
    s3_instruction(c, 0x007be022u, 5u, 0x64ee8ull, 0x0ull);
    {   /* 007be022 CALL 0x7be675 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be027u);
        CALL_FN(007be675);
    }
    s3_verify_return(c, 0x007be027u);
    s3_instruction(c, 0x007be027u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007be027 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007be02au, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 007be02a MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x007be02du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007be02d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be030u, 1u, 0x50ull, 0x0ull);
    {   /* 007be030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be031u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007be031 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007be034u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007be034 ADD EAX,0x8 */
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
    s3_instruction(c, 0x007be037u, 1u, 0x50ull, 0x0ull);
    {   /* 007be037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be038u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 007be038 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be03bu, 5u, 0x74de8ull, 0x0ull);
    {   /* 007be03b CALL 0x7be78d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be040u);
        CALL_FN(007be78d);
    }
    s3_verify_return(c, 0x007be040u);
    s3_instruction(c, 0x007be040u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007be040 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be044u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 007be044 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x007be048u, 1u, 0x5full, 0x0ull);
    {   /* 007be048 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007be049u, 1u, 0x5eull, 0x0ull);
    {   /* 007be049 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be04au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be056; }  /* 007be04a JE 0x7be056 */
    s3_instruction(c, 0x007be04cu, 2u, 0x6aull, 0x0ull);
    {   /* 007be04c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be04eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007be04e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be051u, 5u, 0x6b4e8ull, 0x0ull);
    {   /* 007be051 CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7be056u);
        CALL_FN(007be70a);
    }
    s3_verify_return(c, 0x007be056u);
L_007be056: ;
    s3_instruction(c, 0x007be056u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007be056 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007be059u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007be059 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007be060u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007be060 LEAVE */
    s3_instruction(c, 0x007be061u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007be061 RET 0x8 */
}
void fn_007be064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be064u, 5u, 0xab8883b8ull, 0x0ull);
    c->r[0] = 0xab8883u;  /* 007be064 MOV EAX,0xab8883 */
    s3_instruction(c, 0x007be069u, 5u, 0x2a2b2ae8ull, 0x0ull);
    {   /* 007be069 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be06eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007be06eu);
    s3_instruction(c, 0x007be06eu, 6u, 0x88ec81ull, 0x0ull);
    {   /* 007be06e SUB ESP,0x88 */
        uint32_t a_ = c->r[4], b_ = 0x88u;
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
    s3_instruction(c, 0x007be074u, 1u, 0x53ull, 0x0ull);
    {   /* 007be074 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be075u, 1u, 0x56ull, 0x0ull);
    {   /* 007be075 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be076u, 1u, 0x57ull, 0x0ull);
    {   /* 007be076 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be077u, 2u, 0xff33ull, 0x0ull);
    {   /* 007be077 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be079u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be079 MOV ESI,ECX */
    s3_instruction(c, 0x007be07bu, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 007be07b MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x007be07eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007be07e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be081u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007be081 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007be084u, 5u, 0xffc4856ae8ull, 0x0ull);
    {   /* 007be084 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be089u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007be089u);
    s3_instruction(c, 0x007be089u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007be089 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be08cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007be08c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be08eu, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007be08e MOV BL,AL */
    s3_instruction(c, 0x007be090u, 5u, 0xffc48594e8ull, 0x0ull);
    {   /* 007be090 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be095u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007be095u);
    s3_instruction(c, 0x007be095u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 007be095 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x007be098u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007be098 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007be09bu, 1u, 0x50ull, 0x0ull);
    {   /* 007be09b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be09cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007be09c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007be09fu, 1u, 0x50ull, 0x0ull);
    {   /* 007be09f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be0a0u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 007be0a0 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be0a3u, 5u, 0x691e8ull, 0x0ull);
    {   /* 007be0a3 CALL 0x7be739 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be0a8u);
        CALL_FN(007be739);
    }
    s3_verify_return(c, 0x007be0a8u);
    s3_instruction(c, 0x007be0a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be0a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be0aau, 6u, 0x504840full, 0x0ull);
    if (c->eflags_zf) { goto L_007be5b4; }  /* 007be0aa JE 0x7be5b4 */
    s3_instruction(c, 0x007be0b0u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007be0b0 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007be0b3u, 1u, 0x51ull, 0x0ull);
    {   /* 007be0b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be0b4u, 1u, 0x51ull, 0x0ull);
    {   /* 007be0b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be0b5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007be0b5 MOV ECX,ESP */
    s3_instruction(c, 0x007be0b7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007be0b7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007be0bau, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 007be0ba MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x007be0bdu, 5u, 0x615e8ull, 0x0ull);
    {   /* 007be0bd CALL 0x7be6d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be0c2u);
        CALL_FN(007be6d7);
    }
    s3_verify_return(c, 0x007be0c2u);
    s3_instruction(c, 0x007be0c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007be0c2 MOV ECX,ESI */
    s3_instruction(c, 0x007be0c4u, 5u, 0x508e8ull, 0x0ull);
    {   /* 007be0c4 CALL 0x7be5d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be0c9u);
        CALL_FN(007be5d1);
    }
    s3_verify_return(c, 0x007be0c9u);
    s3_instruction(c, 0x007be0c9u, 2u, 0xdf3bull, 0x0ull);
    {   /* 007be0c9 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be0cbu, 6u, 0x4e3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007be5b4; }  /* 007be0cb JNE 0x7be5b4 */
    s3_instruction(c, 0x007be0d1u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007be0d1 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007be0d4u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 007be0d4 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007be0d7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007be0d7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be0dau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007be0da MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007be0ddu, 5u, 0xffc74c56e8ull, 0x0ull);
    {   /* 007be0dd CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be0e2u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x007be0e2u);
    s3_instruction(c, 0x007be0e2u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007be0e2 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007be0e5u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 007be0e5 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x007be0e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007be0e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007be0ebu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007be0eb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007be0eeu, 5u, 0xffc74c45e8ull, 0x0ull);
    {   /* 007be0ee CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be0f3u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x007be0f3u);
    s3_instruction(c, 0x007be0f3u, 2u, 0x36aull, 0x0ull);
    {   /* 007be0f3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be0f5u, 1u, 0x5eull, 0x0ull);
    {   /* 007be0f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be0f6u, 1u, 0x56ull, 0x0ull);
    {   /* 007be0f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be0f7u, 1u, 0x57ull, 0x0ull);
    {   /* 007be0f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be0f8u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 007be0f8 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x007be0feu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007be0fe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007be102u, 5u, 0xffc44ea4e8ull, 0x0ull);
    {   /* 007be102 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be107u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be107u);
    s3_instruction(c, 0x007be107u, 3u, 0x87d39ull, 0x0ull);
    {   /* 007be107 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007be10au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007be10a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007be10eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be11a; }  /* 007be10e JNE 0x7be11a */
    s3_instruction(c, 0x007be110u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007be110 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be115u, 5u, 0x2a1ccae8ull, 0x0ull);
    {   /* 007be115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be11au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be11au);
L_007be11a: ;
    s3_instruction(c, 0x007be11au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007be11a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be11du, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 007be11d LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x007be123u, 1u, 0x50ull, 0x0ull);
    {   /* 007be123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be124u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007be124 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007be127u, 1u, 0x50ull, 0x0ull);
    {   /* 007be127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be128u, 5u, 0xffc67c01e8ull, 0x0ull);
    {   /* 007be128 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7be12du);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x007be12du);
    s3_instruction(c, 0x007be12du, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 007be12d LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x007be133u, 1u, 0x50ull, 0x0ull);
    {   /* 007be133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be134u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be134 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be138u, 5u, 0xffc447e0e8ull, 0x0ull);
    {   /* 007be138 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be13du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be13du);
    s3_instruction(c, 0x007be13du, 2u, 0xc73bull, 0x0ull);
    {   /* 007be13d CMP EAX,EDI */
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
    s3_instruction(c, 0x007be13fu, 1u, 0x59ull, 0x0ull);
    {   /* 007be13f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be140u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be148; }  /* 007be140 JGE 0x7be148 */
    s3_instruction(c, 0x007be142u, 1u, 0x50ull, 0x0ull);
    {   /* 007be142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be143u, 5u, 0x2a1c9ce8ull, 0x0ull);
    {   /* 007be143 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be148u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be148u);
L_007be148: ;
    s3_instruction(c, 0x007be148u, 1u, 0x56ull, 0x0ull);
    {   /* 007be148 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be149u, 2u, 0xfe6aull, 0x0ull);
    {   /* 007be149 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be14bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007be14b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be14eu, 5u, 0xffc44e58e8ull, 0x0ull);
    {   /* 007be14e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be153u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be153u);
    s3_instruction(c, 0x007be153u, 3u, 0x87d39ull, 0x0ull);
    {   /* 007be153 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007be156u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007be156 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007be15au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be166; }  /* 007be15a JNE 0x7be166 */
    s3_instruction(c, 0x007be15cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007be15c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be161u, 5u, 0x2a1c7ee8ull, 0x0ull);
    {   /* 007be161 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be166u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be166u);
L_007be166: ;
    s3_instruction(c, 0x007be166u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007be166 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be169u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007be169 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be16cu, 1u, 0x50ull, 0x0ull);
    {   /* 007be16c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be16du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007be16d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007be170u, 1u, 0x50ull, 0x0ull);
    {   /* 007be170 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be171u, 5u, 0xffc56285e8ull, 0x0ull);
    {   /* 007be171 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7be176u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x007be176u);
    s3_instruction(c, 0x007be176u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007be176 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007be179u, 5u, 0xffc5752de8ull, 0x0ull);
    {   /* 007be179 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be17eu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007be17eu);
    s3_instruction(c, 0x007be17eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007be17e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be181u, 1u, 0x50ull, 0x0ull);
    {   /* 007be181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be182u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be182 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be186u, 5u, 0xffc44792e8ull, 0x0ull);
    {   /* 007be186 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be18bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be18bu);
    s3_instruction(c, 0x007be18bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007be18b CMP EAX,EDI */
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
    s3_instruction(c, 0x007be18du, 1u, 0x59ull, 0x0ull);
    {   /* 007be18d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be18eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be196; }  /* 007be18e JGE 0x7be196 */
    s3_instruction(c, 0x007be190u, 1u, 0x50ull, 0x0ull);
    {   /* 007be190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be191u, 5u, 0x2a1c4ee8ull, 0x0ull);
    {   /* 007be191 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be196u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be196u);
L_007be196: ;
    s3_instruction(c, 0x007be196u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 007be196 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x007be19bu, 1u, 0x53ull, 0x0ull);
    {   /* 007be19b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be19cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007be19c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be19fu, 5u, 0xffc44de1e8ull, 0x0ull);
    {   /* 007be19f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be1a4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007be1a4u);
    s3_instruction(c, 0x007be1a4u, 1u, 0x53ull, 0x0ull);
    {   /* 007be1a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be1a5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007be1a5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be1a8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007be1a8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007be1acu, 5u, 0xffc44dd4e8ull, 0x0ull);
    {   /* 007be1ac CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be1b1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007be1b1u);
    s3_instruction(c, 0x007be1b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007be1b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be1b2u, 1u, 0x57ull, 0x0ull);
    {   /* 007be1b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be1b3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 007be1b3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007be1b6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007be1b6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007be1bau, 5u, 0xffc44dece8ull, 0x0ull);
    {   /* 007be1ba CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be1bfu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be1bfu);
    s3_instruction(c, 0x007be1bfu, 1u, 0x56ull, 0x0ull);
    {   /* 007be1bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be1c0u, 5u, 0xffbfull, 0x0ull);
    c->r[7] = 0xffu;  /* 007be1c0 MOV EDI,0xff */
    s3_instruction(c, 0x007be1c5u, 1u, 0x57ull, 0x0ull);
    {   /* 007be1c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be1c6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007be1c6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007be1c9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007be1c9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007be1cdu, 5u, 0xffc44dd9e8ull, 0x0ull);
    {   /* 007be1cd CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be1d2u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be1d2u);
    s3_instruction(c, 0x007be1d2u, 1u, 0x56ull, 0x0ull);
    {   /* 007be1d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be1d3u, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 007be1d3 MOV ESI,0x3e8 */
    s3_instruction(c, 0x007be1d8u, 1u, 0x56ull, 0x0ull);
    {   /* 007be1d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be1d9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007be1d9 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be1dcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007be1dc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007be1e0u, 5u, 0xffc44dc6e8ull, 0x0ull);
    {   /* 007be1e0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be1e5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be1e5u);
    s3_instruction(c, 0x007be1e5u, 4u, 0x87d83ull, 0x0ull);
    {   /* 007be1e5 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007be1e9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007be1e9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007be1edu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be1f9; }  /* 007be1ed JNE 0x7be1f9 */
    s3_instruction(c, 0x007be1efu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007be1ef PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be1f4u, 5u, 0x2a1bebe8ull, 0x0ull);
    {   /* 007be1f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be1f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be1f9u);
L_007be1f9: ;
    s3_instruction(c, 0x007be1f9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007be1f9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be1fcu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be1fc LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be1ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007be1ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be200u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007be200 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be203u, 1u, 0x50ull, 0x0ull);
    {   /* 007be203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be204u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007be204 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007be207u, 1u, 0x50ull, 0x0ull);
    {   /* 007be207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be208u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007be208 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007be20bu, 1u, 0x50ull, 0x0ull);
    {   /* 007be20b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be20cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007be20c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be20fu, 1u, 0x50ull, 0x0ull);
    {   /* 007be20f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be210u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007be210 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be213u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007be213 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007be219u, 1u, 0x50ull, 0x0ull);
    {   /* 007be219 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be21au, 5u, 0xffc6898ce8ull, 0x0ull);
    {   /* 007be21a CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be21fu);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x007be21fu);
    s3_instruction(c, 0x007be21fu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007be21f LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007be225u, 1u, 0x50ull, 0x0ull);
    {   /* 007be225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be226u, 5u, 0xffc446f2e8ull, 0x0ull);
    {   /* 007be226 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be22bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be22bu);
    s3_instruction(c, 0x007be22bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007be22b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be22du, 1u, 0x59ull, 0x0ull);
    {   /* 007be22d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be22eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be236; }  /* 007be22e JGE 0x7be236 */
    s3_instruction(c, 0x007be230u, 1u, 0x50ull, 0x0ull);
    {   /* 007be230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be231u, 5u, 0x2a1baee8ull, 0x0ull);
    {   /* 007be231 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be236u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be236u);
L_007be236: ;
    s3_instruction(c, 0x007be236u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007be236 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be239u, 1u, 0x50ull, 0x0ull);
    {   /* 007be239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be23au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007be23a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007be23eu, 5u, 0xffc446dae8ull, 0x0ull);
    {   /* 007be23e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be243u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be243u);
    s3_instruction(c, 0x007be243u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be243 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be245u, 1u, 0x59ull, 0x0ull);
    {   /* 007be245 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be246u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be24e; }  /* 007be246 JGE 0x7be24e */
    s3_instruction(c, 0x007be248u, 1u, 0x50ull, 0x0ull);
    {   /* 007be248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be249u, 5u, 0x2a1b96e8ull, 0x0ull);
    {   /* 007be249 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be24eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be24eu);
L_007be24e: ;
    s3_instruction(c, 0x007be24eu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007be24e LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007be251u, 1u, 0x50ull, 0x0ull);
    {   /* 007be251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be252u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007be252 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007be256u, 5u, 0xffc446c2e8ull, 0x0ull);
    {   /* 007be256 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be25bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be25bu);
    s3_instruction(c, 0x007be25bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007be25b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be25du, 1u, 0x59ull, 0x0ull);
    {   /* 007be25d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be25eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be266; }  /* 007be25e JGE 0x7be266 */
    s3_instruction(c, 0x007be260u, 1u, 0x50ull, 0x0ull);
    {   /* 007be260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be261u, 5u, 0x2a1b7ee8ull, 0x0ull);
    {   /* 007be261 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be266u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be266u);
L_007be266: ;
    s3_instruction(c, 0x007be266u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007be266 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007be269u, 1u, 0x50ull, 0x0ull);
    {   /* 007be269 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be26au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007be26a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007be26eu, 5u, 0xffc446aae8ull, 0x0ull);
    {   /* 007be26e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be273u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be273u);
    s3_instruction(c, 0x007be273u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be273 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be275u, 1u, 0x59ull, 0x0ull);
    {   /* 007be275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be276u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be27e; }  /* 007be276 JGE 0x7be27e */
    s3_instruction(c, 0x007be278u, 1u, 0x50ull, 0x0ull);
    {   /* 007be278 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be279u, 5u, 0x2a1b66e8ull, 0x0ull);
    {   /* 007be279 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be27eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be27eu);
L_007be27e: ;
    s3_instruction(c, 0x007be27eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007be27e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be281u, 1u, 0x50ull, 0x0ull);
    {   /* 007be281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be282u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007be282 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007be286u, 5u, 0xffc44692e8ull, 0x0ull);
    {   /* 007be286 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be28bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be28bu);
    s3_instruction(c, 0x007be28bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007be28b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be28du, 1u, 0x59ull, 0x0ull);
    {   /* 007be28d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be28eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be296; }  /* 007be28e JGE 0x7be296 */
    s3_instruction(c, 0x007be290u, 1u, 0x50ull, 0x0ull);
    {   /* 007be290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be291u, 5u, 0x2a1b4ee8ull, 0x0ull);
    {   /* 007be291 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be296u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be296u);
L_007be296: ;
    s3_instruction(c, 0x007be296u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be296 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be299u, 1u, 0x50ull, 0x0ull);
    {   /* 007be299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be29au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be29a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be29eu, 5u, 0xffc4467ae8ull, 0x0ull);
    {   /* 007be29e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be2a3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be2a3u);
    s3_instruction(c, 0x007be2a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be2a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be2a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007be2a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be2a6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be2ae; }  /* 007be2a6 JGE 0x7be2ae */
    s3_instruction(c, 0x007be2a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007be2a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be2a9u, 5u, 0x2a1b36e8ull, 0x0ull);
    {   /* 007be2a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be2aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be2aeu);
L_007be2ae: ;
    s3_instruction(c, 0x007be2aeu, 2u, 0x36aull, 0x0ull);
    {   /* 007be2ae PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be2b0u, 2u, 0x6aull, 0x0ull);
    {   /* 007be2b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be2b2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007be2b2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be2b5u, 5u, 0xffc44cf1e8ull, 0x0ull);
    {   /* 007be2b5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be2bau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be2bau);
    s3_instruction(c, 0x007be2bau, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007be2ba CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007be2beu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007be2be MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007be2c2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be2ce; }  /* 007be2c2 JNE 0x7be2ce */
    s3_instruction(c, 0x007be2c4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007be2c4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be2c9u, 5u, 0x2a1b16e8ull, 0x0ull);
    {   /* 007be2c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be2ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be2ceu);
L_007be2ce: ;
    s3_instruction(c, 0x007be2ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007be2ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007be2d1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be2d1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be2d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007be2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be2d5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007be2d5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007be2d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007be2d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be2d9u, 5u, 0xffc67a50e8ull, 0x0ull);
    {   /* 007be2d9 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7be2deu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x007be2deu);
    s3_instruction(c, 0x007be2deu, 2u, 0x30ffull, 0x0ull);
    {   /* 007be2de PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be2e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007be2e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007be2e3u, 5u, 0xffc46efde8ull, 0x0ull);
    {   /* 007be2e3 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be2e8u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x007be2e8u);
    s3_instruction(c, 0x007be2e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007be2e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007be2ebu, 5u, 0xffc573bbe8ull, 0x0ull);
    {   /* 007be2eb CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be2f0u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007be2f0u);
    s3_instruction(c, 0x007be2f0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be2f0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be2f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007be2f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be2f4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be2f4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be2f8u, 5u, 0xffc44620e8ull, 0x0ull);
    {   /* 007be2f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be2fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be2fdu);
    s3_instruction(c, 0x007be2fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 007be2fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be2ffu, 1u, 0x59ull, 0x0ull);
    {   /* 007be2ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be300u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be308; }  /* 007be300 JGE 0x7be308 */
    s3_instruction(c, 0x007be302u, 1u, 0x50ull, 0x0ull);
    {   /* 007be302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be303u, 5u, 0x2a1adce8ull, 0x0ull);
    {   /* 007be303 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be308u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be308u);
L_007be308: ;
    s3_instruction(c, 0x007be308u, 2u, 0x36aull, 0x0ull);
    {   /* 007be308 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be30au, 2u, 0xfe6aull, 0x0ull);
    {   /* 007be30a PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be30cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007be30c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be30fu, 5u, 0xffc44c97e8ull, 0x0ull);
    {   /* 007be30f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be314u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be314u);
    s3_instruction(c, 0x007be314u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007be314 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007be318u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007be318 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007be31cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be328; }  /* 007be31c JNE 0x7be328 */
    s3_instruction(c, 0x007be31eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007be31e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be323u, 5u, 0x2a1abce8ull, 0x0ull);
    {   /* 007be323 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be328u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be328u);
L_007be328: ;
    s3_instruction(c, 0x007be328u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007be328 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007be32bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be32b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be32eu, 1u, 0x50ull, 0x0ull);
    {   /* 007be32e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be32fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007be32f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007be332u, 1u, 0x50ull, 0x0ull);
    {   /* 007be332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be333u, 5u, 0xffc560c3e8ull, 0x0ull);
    {   /* 007be333 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7be338u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x007be338u);
    s3_instruction(c, 0x007be338u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007be338 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007be33bu, 5u, 0xffc5736be8ull, 0x0ull);
    {   /* 007be33b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be340u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007be340u);
    s3_instruction(c, 0x007be340u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be340 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be343u, 1u, 0x50ull, 0x0ull);
    {   /* 007be343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be344u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be344 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be348u, 5u, 0xffc445d0e8ull, 0x0ull);
    {   /* 007be348 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be34du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be34du);
    s3_instruction(c, 0x007be34du, 2u, 0xc085ull, 0x0ull);
    {   /* 007be34d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be34fu, 1u, 0x59ull, 0x0ull);
    {   /* 007be34f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be350u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be358; }  /* 007be350 JGE 0x7be358 */
    s3_instruction(c, 0x007be352u, 1u, 0x50ull, 0x0ull);
    {   /* 007be352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be353u, 5u, 0x2a1a8ce8ull, 0x0ull);
    {   /* 007be353 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be358u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be358u);
L_007be358: ;
    s3_instruction(c, 0x007be358u, 1u, 0x53ull, 0x0ull);
    {   /* 007be358 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be359u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007be359 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be35cu, 5u, 0xffc44c24e8ull, 0x0ull);
    {   /* 007be35c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be361u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007be361u);
    s3_instruction(c, 0x007be361u, 1u, 0x53ull, 0x0ull);
    {   /* 007be361 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be362u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007be362 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007be365u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007be365 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007be369u, 5u, 0xffc44c17e8ull, 0x0ull);
    {   /* 007be369 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be36eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007be36eu);
    s3_instruction(c, 0x007be36eu, 2u, 0x36aull, 0x0ull);
    {   /* 007be36e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be370u, 2u, 0x6aull, 0x0ull);
    {   /* 007be370 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be372u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 007be372 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007be375u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007be375 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007be379u, 5u, 0xffc44c2de8ull, 0x0ull);
    {   /* 007be379 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be37eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be37eu);
    s3_instruction(c, 0x007be37eu, 2u, 0x36aull, 0x0ull);
    {   /* 007be37e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be380u, 1u, 0x57ull, 0x0ull);
    {   /* 007be380 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be381u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007be381 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be384u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007be384 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007be388u, 5u, 0xffc44c1ee8ull, 0x0ull);
    {   /* 007be388 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be38du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be38du);
    s3_instruction(c, 0x007be38du, 2u, 0x36aull, 0x0ull);
    {   /* 007be38d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be38fu, 1u, 0x56ull, 0x0ull);
    {   /* 007be38f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be390u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007be390 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be393u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007be393 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007be397u, 5u, 0xffc44c0fe8ull, 0x0ull);
    {   /* 007be397 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be39cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007be39cu);
    s3_instruction(c, 0x007be39cu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007be39c CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007be3a0u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007be3a0 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007be3a4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be3b0; }  /* 007be3a4 JNE 0x7be3b0 */
    s3_instruction(c, 0x007be3a6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007be3a6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3abu, 5u, 0x2a1a34e8ull, 0x0ull);
    {   /* 007be3ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be3b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be3b0u);
L_007be3b0: ;
    s3_instruction(c, 0x007be3b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007be3b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007be3b3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007be3b3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be3b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007be3b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3b7u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007be3b7 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007be3bau, 1u, 0x50ull, 0x0ull);
    {   /* 007be3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3bbu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007be3bb LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007be3beu, 1u, 0x50ull, 0x0ull);
    {   /* 007be3be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3bfu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007be3bf LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be3c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007be3c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3c3u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be3c3 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be3c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007be3c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3c7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007be3c7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3cau, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007be3ca LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007be3d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007be3d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3d1u, 5u, 0xffc687d5e8ull, 0x0ull);
    {   /* 007be3d1 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be3d6u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x007be3d6u);
    s3_instruction(c, 0x007be3d6u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007be3d6 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007be3dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007be3dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3ddu, 5u, 0xffc4453be8ull, 0x0ull);
    {   /* 007be3dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be3e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be3e2u);
    s3_instruction(c, 0x007be3e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be3e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be3e4u, 1u, 0x59ull, 0x0ull);
    {   /* 007be3e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be3e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be3ed; }  /* 007be3e5 JGE 0x7be3ed */
    s3_instruction(c, 0x007be3e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007be3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3e8u, 5u, 0x2a19f7e8ull, 0x0ull);
    {   /* 007be3e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be3edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be3edu);
L_007be3ed: ;
    s3_instruction(c, 0x007be3edu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be3ed LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be3f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007be3f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be3f1u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007be3f1 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007be3f5u, 5u, 0xffc44523e8ull, 0x0ull);
    {   /* 007be3f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be3fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be3fau);
    s3_instruction(c, 0x007be3fau, 2u, 0xc085ull, 0x0ull);
    {   /* 007be3fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be3fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007be3fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be3fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be405; }  /* 007be3fd JGE 0x7be405 */
    s3_instruction(c, 0x007be3ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007be3ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be400u, 5u, 0x2a19dfe8ull, 0x0ull);
    {   /* 007be400 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be405u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be405u);
L_007be405: ;
    s3_instruction(c, 0x007be405u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007be405 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be408u, 1u, 0x50ull, 0x0ull);
    {   /* 007be408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be409u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007be409 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007be40du, 5u, 0xffc4450be8ull, 0x0ull);
    {   /* 007be40d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be412u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be412u);
    s3_instruction(c, 0x007be412u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be412 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be414u, 1u, 0x59ull, 0x0ull);
    {   /* 007be414 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be415u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be41d; }  /* 007be415 JGE 0x7be41d */
    s3_instruction(c, 0x007be417u, 1u, 0x50ull, 0x0ull);
    {   /* 007be417 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be418u, 5u, 0x2a19c7e8ull, 0x0ull);
    {   /* 007be418 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be41du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be41du);
L_007be41d: ;
    s3_instruction(c, 0x007be41du, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007be41d LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007be420u, 1u, 0x50ull, 0x0ull);
    {   /* 007be420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be421u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007be421 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007be425u, 5u, 0xffc444f3e8ull, 0x0ull);
    {   /* 007be425 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be42au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be42au);
    s3_instruction(c, 0x007be42au, 2u, 0xc085ull, 0x0ull);
    {   /* 007be42a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be42cu, 1u, 0x59ull, 0x0ull);
    {   /* 007be42c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be42du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be435; }  /* 007be42d JGE 0x7be435 */
    s3_instruction(c, 0x007be42fu, 1u, 0x50ull, 0x0ull);
    {   /* 007be42f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be430u, 5u, 0x2a19afe8ull, 0x0ull);
    {   /* 007be430 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be435u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be435u);
L_007be435: ;
    s3_instruction(c, 0x007be435u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007be435 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007be438u, 1u, 0x50ull, 0x0ull);
    {   /* 007be438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be439u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007be439 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007be43du, 5u, 0xffc444dbe8ull, 0x0ull);
    {   /* 007be43d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be442u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be442u);
    s3_instruction(c, 0x007be442u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be442 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be444u, 1u, 0x59ull, 0x0ull);
    {   /* 007be444 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be445u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be44d; }  /* 007be445 JGE 0x7be44d */
    s3_instruction(c, 0x007be447u, 1u, 0x50ull, 0x0ull);
    {   /* 007be447 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be448u, 5u, 0x2a1997e8ull, 0x0ull);
    {   /* 007be448 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be44du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be44du);
L_007be44d: ;
    s3_instruction(c, 0x007be44du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007be44d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007be450u, 1u, 0x50ull, 0x0ull);
    {   /* 007be450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be451u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be451 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be455u, 5u, 0xffc444c3e8ull, 0x0ull);
    {   /* 007be455 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be45au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be45au);
    s3_instruction(c, 0x007be45au, 2u, 0xc085ull, 0x0ull);
    {   /* 007be45a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be45cu, 1u, 0x59ull, 0x0ull);
    {   /* 007be45c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be45du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be465; }  /* 007be45d JGE 0x7be465 */
    s3_instruction(c, 0x007be45fu, 1u, 0x50ull, 0x0ull);
    {   /* 007be45f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be460u, 5u, 0x2a197fe8ull, 0x0ull);
    {   /* 007be460 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be465u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be465u);
L_007be465: ;
    s3_instruction(c, 0x007be465u, 1u, 0x53ull, 0x0ull);
    {   /* 007be465 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be466u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007be466 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be469u, 5u, 0xffc44b17e8ull, 0x0ull);
    {   /* 007be469 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be46eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007be46eu);
    s3_instruction(c, 0x007be46eu, 1u, 0x53ull, 0x0ull);
    {   /* 007be46e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be46fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007be46f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be472u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007be472 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007be476u, 5u, 0xffc44b0ae8ull, 0x0ull);
    {   /* 007be476 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be47bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007be47bu);
    s3_instruction(c, 0x007be47bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007be47b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be47eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007be47e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be480u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007be480 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007be484u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be493; }  /* 007be484 JNE 0x7be493 */
    s3_instruction(c, 0x007be486u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007be486 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be48bu, 5u, 0x2a1954e8ull, 0x0ull);
    {   /* 007be48b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be490u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be490u);
    s3_instruction(c, 0x007be490u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007be490 MOV EAX,dword ptr [EBP + 0x8] */
L_007be493: ;
    s3_instruction(c, 0x007be493u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007be493 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007be496u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007be496 MOV EDI,ESP */
    s3_instruction(c, 0x007be498u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007be498 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be49bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007be49b MOVSD */
    s3_instruction(c, 0x007be49cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007be49c MOVSD */
    s3_instruction(c, 0x007be49du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007be49d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007be49fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007be49f MOVSD */
    s3_instruction(c, 0x007be4a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007be4a0 MOVSD */
    s3_instruction(c, 0x007be4a1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007be4a1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007be4a4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007be4a4 MOV EDI,ESP */
    s3_instruction(c, 0x007be4a6u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 007be4a6 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be4a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007be4a9 MOVSD */
    s3_instruction(c, 0x007be4aau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007be4aa MOVSD */
    s3_instruction(c, 0x007be4abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007be4ab MOVSD */
    s3_instruction(c, 0x007be4acu, 2u, 0x6aull, 0x0ull);
    {   /* 007be4ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007be4ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4afu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007be4af MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007be4b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007be4b2 MOVSD */
    s3_instruction(c, 0x007be4b3u, 6u, 0x11091ffull, 0x0ull);
    {   /* 007be4b3 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7be4b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007be4b9u);
    s3_instruction(c, 0x007be4b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be4b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be4bbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be4cb; }  /* 007be4bb JGE 0x7be4cb */
    s3_instruction(c, 0x007be4bdu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007be4bd PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4c2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007be4c2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007be4c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4c6u, 5u, 0x2a1927e8ull, 0x0ull);
    {   /* 007be4c6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be4cbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007be4cbu);
L_007be4cb: ;
    s3_instruction(c, 0x007be4cbu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be4cb LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be4ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007be4ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4cfu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007be4cf MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007be4d3u, 5u, 0xffc44445e8ull, 0x0ull);
    {   /* 007be4d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be4d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be4d8u);
    s3_instruction(c, 0x007be4d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be4d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be4dau, 1u, 0x59ull, 0x0ull);
    {   /* 007be4da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be4dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be4e3; }  /* 007be4db JGE 0x7be4e3 */
    s3_instruction(c, 0x007be4ddu, 1u, 0x50ull, 0x0ull);
    {   /* 007be4dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4deu, 5u, 0x2a1901e8ull, 0x0ull);
    {   /* 007be4de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be4e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be4e3u);
L_007be4e3: ;
    s3_instruction(c, 0x007be4e3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007be4e3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be4e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007be4e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4e7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be4e7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be4ebu, 5u, 0xffc4442de8ull, 0x0ull);
    {   /* 007be4eb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be4f0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be4f0u);
    s3_instruction(c, 0x007be4f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be4f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be4f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007be4f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be4f3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be4fb; }  /* 007be4f3 JGE 0x7be4fb */
    s3_instruction(c, 0x007be4f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007be4f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4f6u, 5u, 0x2a18e9e8ull, 0x0ull);
    {   /* 007be4f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be4fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be4fbu);
L_007be4fb: ;
    s3_instruction(c, 0x007be4fbu, 1u, 0x53ull, 0x0ull);
    {   /* 007be4fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be4fcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007be4fc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be4ffu, 5u, 0xffc44a81e8ull, 0x0ull);
    {   /* 007be4ff CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be504u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007be504u);
    s3_instruction(c, 0x007be504u, 1u, 0x53ull, 0x0ull);
    {   /* 007be504 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be505u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007be505 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be508u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007be508 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007be50cu, 5u, 0xffc44a74e8ull, 0x0ull);
    {   /* 007be50c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be511u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007be511u);
    s3_instruction(c, 0x007be511u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007be511 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be514u, 1u, 0x50ull, 0x0ull);
    {   /* 007be514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be515u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be515 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be518u, 1u, 0x50ull, 0x0ull);
    {   /* 007be518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be519u, 2u, 0x6aull, 0x0ull);
    {   /* 007be519 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be51bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007be51b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007be51eu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007be51e MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007be522u, 5u, 0xffc69cd4e8ull, 0x0ull);
    {   /* 007be522 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7be527u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007be527u);
    s3_instruction(c, 0x007be527u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007be527 MOV ECX,EAX */
    s3_instruction(c, 0x007be529u, 5u, 0xffc6870ae8ull, 0x0ull);
    {   /* 007be529 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be52eu);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x007be52eu);
    s3_instruction(c, 0x007be52eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007be52e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007be531u, 1u, 0x50ull, 0x0ull);
    {   /* 007be531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be532u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007be532 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007be536u, 5u, 0xffc443e2e8ull, 0x0ull);
    {   /* 007be536 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be53bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be53bu);
    s3_instruction(c, 0x007be53bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007be53b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be53du, 1u, 0x59ull, 0x0ull);
    {   /* 007be53d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be53eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be546; }  /* 007be53e JGE 0x7be546 */
    s3_instruction(c, 0x007be540u, 1u, 0x50ull, 0x0ull);
    {   /* 007be540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be541u, 5u, 0x2a189ee8ull, 0x0ull);
    {   /* 007be541 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be546u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be546u);
L_007be546: ;
    s3_instruction(c, 0x007be546u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007be546 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007be549u, 1u, 0x50ull, 0x0ull);
    {   /* 007be549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be54au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be54a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be54eu, 5u, 0xffc443cae8ull, 0x0ull);
    {   /* 007be54e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7be553u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007be553u);
    s3_instruction(c, 0x007be553u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be553 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be555u, 1u, 0x59ull, 0x0ull);
    {   /* 007be555 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be556u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007be55e; }  /* 007be556 JGE 0x7be55e */
    s3_instruction(c, 0x007be558u, 1u, 0x50ull, 0x0ull);
    {   /* 007be558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be559u, 5u, 0x2a1886e8ull, 0x0ull);
    {   /* 007be559 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be55eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007be55eu);
L_007be55e: ;
    s3_instruction(c, 0x007be55eu, 1u, 0x51ull, 0x0ull);
    {   /* 007be55e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be55fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007be55f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be562u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007be562 MOV ECX,ESP */
    s3_instruction(c, 0x007be564u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007be564 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007be567u, 1u, 0x50ull, 0x0ull);
    {   /* 007be567 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be568u, 5u, 0xffc5603ee8ull, 0x0ull);
    {   /* 007be568 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be56du);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x007be56du);
    s3_instruction(c, 0x007be56du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be56d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be571u, 5u, 0xffc74746e8ull, 0x0ull);
    {   /* 007be571 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x7be576u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x007be576u);
    s3_instruction(c, 0x007be576u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007be576 MOV ECX,EAX */
    s3_instruction(c, 0x007be578u, 5u, 0xffc777f2e8ull, 0x0ull);
    {   /* 007be578 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x7be57du);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x007be57du);
    s3_instruction(c, 0x007be57du, 1u, 0x51ull, 0x0ull);
    {   /* 007be57d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be57eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007be57e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007be581u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007be581 MOV ECX,ESP */
    s3_instruction(c, 0x007be583u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007be583 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007be586u, 1u, 0x50ull, 0x0ull);
    {   /* 007be586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be587u, 5u, 0xffc5601fe8ull, 0x0ull);
    {   /* 007be587 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be58cu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x007be58cu);
    s3_instruction(c, 0x007be58cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007be58c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007be590u, 5u, 0xffc74727e8ull, 0x0ull);
    {   /* 007be590 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x7be595u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x007be595u);
    s3_instruction(c, 0x007be595u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007be595 MOV ECX,EAX */
    s3_instruction(c, 0x007be597u, 5u, 0xffc777d3e8ull, 0x0ull);
    {   /* 007be597 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x7be59cu);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x007be59cu);
    s3_instruction(c, 0x007be59cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007be59c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007be59fu, 5u, 0xffc57107e8ull, 0x0ull);
    {   /* 007be59f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7be5a4u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007be5a4u);
    s3_instruction(c, 0x007be5a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007be5a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007be5a7u, 5u, 0xffc57119e8ull, 0x0ull);
    {   /* 007be5a7 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be5acu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007be5acu);
    s3_instruction(c, 0x007be5acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007be5ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be5afu, 5u, 0xffc57111e8ull, 0x0ull);
    {   /* 007be5af CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be5b4u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007be5b4u);
L_007be5b4: ;
    s3_instruction(c, 0x007be5b4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007be5b4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be5b8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007be5b8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007be5bbu, 5u, 0x134e8ull, 0x0ull);
    {   /* 007be5bb CALL 0x7be6f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be5c0u);
        CALL_FN(007be6f4);
    }
    s3_verify_return(c, 0x007be5c0u);
    s3_instruction(c, 0x007be5c0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007be5c0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007be5c3u, 1u, 0x5full, 0x0ull);
    {   /* 007be5c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007be5c4u, 1u, 0x5eull, 0x0ull);
    {   /* 007be5c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be5c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007be5c5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007be5ccu, 1u, 0x5bull, 0x0ull);
    {   /* 007be5cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007be5cdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007be5cd LEAVE */
    s3_instruction(c, 0x007be5ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007be5ce RET 0x4 */
}
void fn_007be5d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be5d1u, 5u, 0xab8898b8ull, 0x0ull);
    c->r[0] = 0xab8898u;  /* 007be5d1 MOV EAX,0xab8898 */
    s3_instruction(c, 0x007be5d6u, 5u, 0x2a25bde8ull, 0x0ull);
    {   /* 007be5d6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be5dbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007be5dbu);
    s3_instruction(c, 0x007be5dbu, 1u, 0x56ull, 0x0ull);
    {   /* 007be5db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be5dcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be5dc MOV ESI,ECX */
    s3_instruction(c, 0x007be5deu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007be5de MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007be5e1u, 3u, 0x470ffull, 0x0ull);
    {   /* 007be5e1 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be5e4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007be5e4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be5e8u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 007be5e8 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x007be5ebu, 5u, 0x333e8ull, 0x0ull);
    {   /* 007be5eb CALL 0x7be923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be5f0u);
        CALL_FN(007be923);
    }
    s3_verify_return(c, 0x007be5f0u);
    s3_instruction(c, 0x007be5f0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007be5f0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007be5f3u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007be5f3 ADD EAX,0x8 */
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
    s3_instruction(c, 0x007be5f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007be5f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be5f7u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 007be5f7 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be5fau, 5u, 0x278e8ull, 0x0ull);
    {   /* 007be5fa CALL 0x7be877 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be5ffu);
        CALL_FN(007be877);
    }
    s3_verify_return(c, 0x007be5ffu);
    s3_instruction(c, 0x007be5ffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007be5ff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be603u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 007be603 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x007be607u, 1u, 0x5eull, 0x0ull);
    {   /* 007be607 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be608u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be614; }  /* 007be608 JE 0x7be614 */
    s3_instruction(c, 0x007be60au, 2u, 0x6aull, 0x0ull);
    {   /* 007be60a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be60cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007be60c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be60fu, 5u, 0xf6e8ull, 0x0ull);
    {   /* 007be60f CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7be614u);
        CALL_FN(007be70a);
    }
    s3_verify_return(c, 0x007be614u);
L_007be614: ;
    s3_instruction(c, 0x007be614u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007be614 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007be617u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007be617 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007be61eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007be61e LEAVE */
    s3_instruction(c, 0x007be61fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007be61f RET 0x8 */
}
void fn_007be638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be638u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007be638 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007be63bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007be63b RET */
}
void fn_007be675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be675u, 1u, 0x56ull, 0x0ull);
    {   /* 007be675 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be676u, 1u, 0x57ull, 0x0ull);
    {   /* 007be676 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be677u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 007be677 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007be67bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be67b MOV ESI,ECX */
    s3_instruction(c, 0x007be67du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007be67d MOV ECX,EDI */
    s3_instruction(c, 0x007be67fu, 5u, 0x53e8ull, 0x0ull);
    {   /* 007be67f CALL 0x7be6d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be684u);
        CALL_FN(007be6d7);
    }
    s3_verify_return(c, 0x007be684u);
    s3_instruction(c, 0x007be684u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007be684 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007be688u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be697; }  /* 007be688 JE 0x7be697 */
    s3_instruction(c, 0x007be68au, 2u, 0x6aull, 0x0ull);
    {   /* 007be68a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be68cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007be68c MOV ECX,ESI */
    s3_instruction(c, 0x007be68eu, 5u, 0x77e8ull, 0x0ull);
    {   /* 007be68e CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7be693u);
        CALL_FN(007be70a);
    }
    s3_verify_return(c, 0x007be693u);
    s3_instruction(c, 0x007be693u, 4u, 0x46683ull, 0x0ull);
    {   /* 007be693 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007be697: ;
    s3_instruction(c, 0x007be697u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007be697 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007be69au, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 007be69a MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x007be69du, 1u, 0x5full, 0x0ull);
    {   /* 007be69d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007be69eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007be69e MOV EAX,ESI */
    s3_instruction(c, 0x007be6a0u, 1u, 0x5eull, 0x0ull);
    {   /* 007be6a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be6a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007be6a1 RET 0x4 */
}
void fn_007be6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be6a4u, 1u, 0x56ull, 0x0ull);
    {   /* 007be6a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be6a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be6a5 MOV ESI,ECX */
    s3_instruction(c, 0x007be6a7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007be6a7 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007be6abu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be6b8; }  /* 007be6ab JE 0x7be6b8 */
    s3_instruction(c, 0x007be6adu, 2u, 0x6aull, 0x0ull);
    {   /* 007be6ad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be6afu, 5u, 0x56e8ull, 0x0ull);
    {   /* 007be6af CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7be6b4u);
        CALL_FN(007be70a);
    }
    s3_verify_return(c, 0x007be6b4u);
    s3_instruction(c, 0x007be6b4u, 4u, 0x46683ull, 0x0ull);
    {   /* 007be6b4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007be6b8: ;
    s3_instruction(c, 0x007be6b8u, 2u, 0x6aull, 0x0ull);
    {   /* 007be6b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be6bau, 5u, 0x39de8ull, 0x0ull);
    {   /* 007be6ba CALL 0x7bea5c */
        c->r[4] -= 4; wr32(c->r[4], 0x7be6bfu);
        CALL_FN(007bea5c);
    }
    s3_verify_return(c, 0x007be6bfu);
    s3_instruction(c, 0x007be6bfu, 1u, 0x59ull, 0x0ull);
    {   /* 007be6bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be6c0u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 007be6c0 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x007be6c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007be6c7 MOV ECX,EAX */
    s3_instruction(c, 0x007be6c9u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007be6c9 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007be6ccu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007be6cc NEG ECX */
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
    s3_instruction(c, 0x007be6ceu, 2u, 0xc91bull, 0x0ull);
    {   /* 007be6ce SBB ECX,ECX */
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
    s3_instruction(c, 0x007be6d0u, 2u, 0xc823ull, 0x0ull);
    {   /* 007be6d0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be6d2u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 007be6d2 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x007be6d5u, 1u, 0x5eull, 0x0ull);
    {   /* 007be6d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be6d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007be6d6 RET */
}
void fn_007be6d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be6d7u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007be6d7 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007be6dau, 2u, 0xc085ull, 0x0ull);
    {   /* 007be6da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be6dcu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be6f3; }  /* 007be6dc JE 0x7be6f3 */
    s3_instruction(c, 0x007be6deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007be6de MOV ECX,EAX */
    s3_instruction(c, 0x007be6e0u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007be6e0 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007be6e3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007be6e3 NEG ECX */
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
    s3_instruction(c, 0x007be6e5u, 2u, 0xc91bull, 0x0ull);
    {   /* 007be6e5 SBB ECX,ECX */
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
    s3_instruction(c, 0x007be6e7u, 2u, 0xc823ull, 0x0ull);
    {   /* 007be6e7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be6e9u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007be6e9 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007be6ecu, 1u, 0x51ull, 0x0ull);
    {   /* 007be6ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be6edu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007be6ed CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7be6f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007be6f3u);
L_007be6f3: ;
    s3_instruction(c, 0x007be6f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007be6f3 RET */
}
void fn_007be6f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be6f4u, 1u, 0x56ull, 0x0ull);
    {   /* 007be6f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be6f5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be6f5 MOV ESI,ECX */
    s3_instruction(c, 0x007be6f7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007be6f7 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007be6fbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be708; }  /* 007be6fb JE 0x7be708 */
    s3_instruction(c, 0x007be6fdu, 2u, 0x6aull, 0x0ull);
    {   /* 007be6fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be6ffu, 5u, 0x6e8ull, 0x0ull);
    {   /* 007be6ff CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7be704u);
        CALL_FN(007be70a);
    }
    s3_verify_return(c, 0x007be704u);
    s3_instruction(c, 0x007be704u, 4u, 0x46683ull, 0x0ull);
    {   /* 007be704 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007be708: ;
    s3_instruction(c, 0x007be708u, 1u, 0x5eull, 0x0ull);
    {   /* 007be708 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be709u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007be709 RET */
}
void fn_007be70a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be70au, 1u, 0x56ull, 0x0ull);
    {   /* 007be70a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be70bu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 007be70b MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007be70eu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 007be70e LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x007be711u, 2u, 0xdef7ull, 0x0ull);
    {   /* 007be711 NEG ESI */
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
    s3_instruction(c, 0x007be713u, 2u, 0xf61bull, 0x0ull);
    {   /* 007be713 SBB ESI,ESI */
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
    s3_instruction(c, 0x007be715u, 1u, 0x57ull, 0x0ull);
    {   /* 007be715 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be716u, 2u, 0xf023ull, 0x0ull);
    {   /* 007be716 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be718u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 007be718 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be71bu, 1u, 0x57ull, 0x0ull);
    {   /* 007be71b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be71cu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 007be71c CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x7be722u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007be722u);
    s3_instruction(c, 0x007be722u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be722 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be724u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be734; }  /* 007be724 JNE 0x7be734 */
    s3_instruction(c, 0x007be726u, 1u, 0x57ull, 0x0ull);
    {   /* 007be726 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be727u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007be727 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7be72du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007be72du);
    s3_instruction(c, 0x007be72du, 1u, 0x56ull, 0x0ull);
    {   /* 007be72d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be72eu, 5u, 0xffc445fbe8ull, 0x0ull);
    {   /* 007be72e CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7be733u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007be733u);
    s3_instruction(c, 0x007be733u, 1u, 0x59ull, 0x0ull);
    {   /* 007be733 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007be734: ;
    s3_instruction(c, 0x007be734u, 1u, 0x5full, 0x0ull);
    {   /* 007be734 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007be735u, 1u, 0x5eull, 0x0ull);
    {   /* 007be735 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be736u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007be736 RET 0x4 */
}
void fn_007be739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be739u, 1u, 0x56ull, 0x0ull);
    {   /* 007be739 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be73au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be73a MOV ESI,ECX */
    s3_instruction(c, 0x007be73cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 007be73c CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007be740u, 1u, 0x57ull, 0x0ull);
    {   /* 007be740 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be741u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be770; }  /* 007be741 JE 0x7be770 */
    s3_instruction(c, 0x007be743u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 007be743 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007be747u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007be747 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007be749u, 2u, 0x56aull, 0x0ull);
    {   /* 007be749 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be74bu, 1u, 0x50ull, 0x0ull);
    {   /* 007be74b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be74cu, 5u, 0x2a28b3e8ull, 0x0ull);
    {   /* 007be74c CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be751u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x007be751u);
    s3_instruction(c, 0x007be751u, 2u, 0xd233ull, 0x0ull);
    {   /* 007be751 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be753u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x7be753u);  /* 007be753 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007be756u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007be756 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be759u, 1u, 0x59ull, 0x0ull);
    {   /* 007be759 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be75au, 1u, 0x59ull, 0x0ull);
    {   /* 007be75a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be75bu, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 007be75b MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x007be75eu, 2u, 0xf685ull, 0x0ull);
    {   /* 007be75e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be760u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be770; }  /* 007be760 JE 0x7be770 */
    s3_instruction(c, 0x007be762u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 007be762 MOV EDI,dword ptr [EDI] */
L_007be764: ;
    s3_instruction(c, 0x007be764u, 3u, 0x87e39ull, 0x0ull);
    {   /* 007be764 CMP dword ptr [ESI + 0x8],EDI */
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
    s3_instruction(c, 0x007be767u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be777; }  /* 007be767 JE 0x7be777 */
    s3_instruction(c, 0x007be769u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 007be769 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be76cu, 2u, 0xf685ull, 0x0ull);
    {   /* 007be76c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be76eu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007be764; }  /* 007be76e JNE 0x7be764 */
L_007be770: ;
    s3_instruction(c, 0x007be770u, 2u, 0xc033ull, 0x0ull);
    {   /* 007be770 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007be772: ;
    s3_instruction(c, 0x007be772u, 1u, 0x5full, 0x0ull);
    {   /* 007be772 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007be773u, 1u, 0x5eull, 0x0ull);
    {   /* 007be773 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be774u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007be774 RET 0x8 */
L_007be777: ;
    s3_instruction(c, 0x007be777u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 007be777 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x007be77bu, 2u, 0xc985ull, 0x0ull);
    {   /* 007be77b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be77du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be788; }  /* 007be77d JE 0x7be788 */
    s3_instruction(c, 0x007be77fu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 007be77f LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007be782u, 1u, 0x50ull, 0x0ull);
    {   /* 007be782 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be783u, 5u, 0xfffffeede8ull, 0x0ull);
    {   /* 007be783 CALL 0x7be675 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be788u);
        CALL_FN(007be675);
    }
    s3_verify_return(c, 0x007be788u);
L_007be788: ;
    s3_instruction(c, 0x007be788u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 007be788 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007be78bu, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007be772;  /* 007be78b JMP 0x7be772 */
}
void fn_007be78d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be78du, 1u, 0x55ull, 0x0ull);
    {   /* 007be78d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be78eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007be78e MOV EBP,ESP */
    s3_instruction(c, 0x007be790u, 1u, 0x53ull, 0x0ull);
    {   /* 007be790 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be791u, 1u, 0x56ull, 0x0ull);
    {   /* 007be791 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be792u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be792 MOV ESI,ECX */
    s3_instruction(c, 0x007be794u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007be794 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007be798u, 1u, 0x57ull, 0x0ull);
    {   /* 007be798 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be799u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be7a0; }  /* 007be799 JNE 0x7be7a0 */
    s3_instruction(c, 0x007be79bu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007be79b MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007be79eu, 2u, 0xfebull, 0x0ull);
    goto L_007be7af;  /* 007be79e JMP 0x7be7af */
L_007be7a0: ;
    s3_instruction(c, 0x007be7a0u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 007be7a0 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007be7a3u, 3u, 0x14463bull, 0x0ull);
    {   /* 007be7a3 CMP EAX,dword ptr [ESI + 0x14] */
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
    s3_instruction(c, 0x007be7a6u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007be7bd; }  /* 007be7a6 JBE 0x7be7bd */
    s3_instruction(c, 0x007be7a8u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007be7a8 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007be7abu, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 007be7ab LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_007be7af: ;
    s3_instruction(c, 0x007be7afu, 2u, 0xc085ull, 0x0ull);
    {   /* 007be7af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be7b1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be7bd; }  /* 007be7b1 JE 0x7be7bd */
    s3_instruction(c, 0x007be7b3u, 2u, 0x6aull, 0x0ull);
    {   /* 007be7b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be7b5u, 1u, 0x50ull, 0x0ull);
    {   /* 007be7b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be7b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007be7b6 MOV ECX,ESI */
    s3_instruction(c, 0x007be7b8u, 5u, 0x1973e8ull, 0x0ull);
    {   /* 007be7b8 CALL 0x7c0130 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be7bdu);
        CALL_FN(007c0130);
    }
    s3_verify_return(c, 0x007be7bdu);
L_007be7bd: ;
    s3_instruction(c, 0x007be7bdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007be7bd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be7c0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007be7c0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007be7c2u, 2u, 0x56aull, 0x0ull);
    {   /* 007be7c2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be7c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007be7c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be7c5u, 5u, 0x2a283ae8ull, 0x0ull);
    {   /* 007be7c5 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be7cau);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x007be7cau);
    s3_instruction(c, 0x007be7cau, 2u, 0xd233ull, 0x0ull);
    {   /* 007be7ca XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be7ccu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x7be7ccu);  /* 007be7cc DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007be7cfu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007be7cf MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be7d2u, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 007be7d2 MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x007be7d5u, 2u, 0xff85ull, 0x0ull);
    {   /* 007be7d5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be7d7u, 1u, 0x59ull, 0x0ull);
    {   /* 007be7d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be7d8u, 1u, 0x59ull, 0x0ull);
    {   /* 007be7d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be7d9u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 007be7d9 LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x007be7dcu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be7ef; }  /* 007be7dc JE 0x7be7ef */
    s3_instruction(c, 0x007be7deu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007be7de MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be7e1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007be7e1 MOV EAX,dword ptr [EAX] */
L_007be7e3: ;
    s3_instruction(c, 0x007be7e3u, 3u, 0x84739ull, 0x0ull);
    {   /* 007be7e3 CMP dword ptr [EDI + 0x8],EAX */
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
    s3_instruction(c, 0x007be7e6u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be822; }  /* 007be7e6 JE 0x7be822 */
    s3_instruction(c, 0x007be7e8u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 007be7e8 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007be7ebu, 2u, 0xff85ull, 0x0ull);
    {   /* 007be7eb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be7edu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007be7e3; }  /* 007be7ed JNE 0x7be7e3 */
L_007be7ef: ;
    s3_instruction(c, 0x007be7efu, 3u, 0xc46ffull, 0x0ull);
    {   /* 007be7ef INC dword ptr [ESI + 0xc] */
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
    s3_instruction(c, 0x007be7f2u, 6u, 0xbf683c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf683cu);  /* 007be7f2 MOV ECX,dword ptr [0xbf683c] */
    s3_instruction(c, 0x007be7f8u, 5u, 0x1a41e8ull, 0x0ull);
    {   /* 007be7f8 CALL 0x7c023e */
        c->r[4] -= 4; wr32(c->r[4], 0x7be7fdu);
        CALL_FN(007c023e);
    }
    s3_verify_return(c, 0x007be7fdu);
    s3_instruction(c, 0x007be7fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 007be7fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be7ffu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be837; }  /* 007be7ff JE 0x7be837 */
    s3_instruction(c, 0x007be801u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 007be801 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x007be803u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 007be803 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x007be806u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007be806 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007be809u, 6u, 0xb373cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb373ccu));  /* 007be809 MOV dword ptr [EAX],0xb373cc */
    s3_instruction(c, 0x007be80fu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 007be80f MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x007be811u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007be811 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007be814u, 4u, 0x106083ull, 0x0ull);
    {   /* 007be814 AND dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be818u, 6u, 0xb373c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb373c8u));  /* 007be818 MOV dword ptr [EAX],0xb373c8 */
    s3_instruction(c, 0x007be81eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007be81e MOV ESI,EAX */
    s3_instruction(c, 0x007be820u, 2u, 0x17ebull, 0x0ull);
    goto L_007be839;  /* 007be820 JMP 0x7be839 */
L_007be822: ;
    s3_instruction(c, 0x007be822u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 007be822 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x007be826u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be833; }  /* 007be826 JE 0x7be833 */
    s3_instruction(c, 0x007be828u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007be828 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be82bu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 007be82b LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007be82eu, 5u, 0xfffffe42e8ull, 0x0ull);
    {   /* 007be82e CALL 0x7be675 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be833u);
        CALL_FN(007be675);
    }
    s3_verify_return(c, 0x007be833u);
L_007be833: ;
    s3_instruction(c, 0x007be833u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007be833 MOV EAX,EDI */
    s3_instruction(c, 0x007be835u, 2u, 0x17ebull, 0x0ull);
    goto L_007be84e;  /* 007be835 JMP 0x7be84e */
L_007be837: ;
    s3_instruction(c, 0x007be837u, 2u, 0xf633ull, 0x0ull);
    {   /* 007be837 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007be839: ;
    s3_instruction(c, 0x007be839u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 007be839 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x007be83du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be84a; }  /* 007be83d JE 0x7be84a */
    s3_instruction(c, 0x007be83fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007be83f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be842u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007be842 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007be845u, 5u, 0xfffffe2be8ull, 0x0ull);
    {   /* 007be845 CALL 0x7be675 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be84au);
        CALL_FN(007be675);
    }
    s3_verify_return(c, 0x007be84au);
L_007be84a: ;
    s3_instruction(c, 0x007be84au, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 007be84a MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x007be84cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007be84c MOV EAX,ESI */
L_007be84e: ;
    s3_instruction(c, 0x007be84eu, 1u, 0x5full, 0x0ull);
    {   /* 007be84e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007be84fu, 1u, 0x5eull, 0x0ull);
    {   /* 007be84f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be850u, 1u, 0x5bull, 0x0ull);
    {   /* 007be850 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007be851u, 1u, 0x5dull, 0x0ull);
    {   /* 007be851 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007be852u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007be852 RET 0x8 */
}
void fn_007be877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be877u, 1u, 0x56ull, 0x0ull);
    {   /* 007be877 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be878u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be878 MOV ESI,ECX */
    s3_instruction(c, 0x007be87au, 4u, 0x47e83ull, 0x0ull);
    {   /* 007be87a CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007be87eu, 1u, 0x57ull, 0x0ull);
    {   /* 007be87e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be87fu, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be8de; }  /* 007be87f JE 0x7be8de */
    s3_instruction(c, 0x007be881u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 007be881 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007be885u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007be885 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007be887u, 2u, 0x56aull, 0x0ull);
    {   /* 007be887 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be889u, 1u, 0x50ull, 0x0ull);
    {   /* 007be889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be88au, 5u, 0x2a2775e8ull, 0x0ull);
    {   /* 007be88a CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be88fu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x007be88fu);
    s3_instruction(c, 0x007be88fu, 2u, 0xd233ull, 0x0ull);
    {   /* 007be88f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be891u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x7be891u);  /* 007be891 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007be894u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007be894 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be897u, 1u, 0x59ull, 0x0ull);
    {   /* 007be897 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be898u, 1u, 0x59ull, 0x0ull);
    {   /* 007be898 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007be899u, 3u, 0x900c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 007be899 MOV ECX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x007be89cu, 2u, 0xc985ull, 0x0ull);
    {   /* 007be89c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be89eu, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 007be89e LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x007be8a1u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be8de; }  /* 007be8a1 JE 0x7be8de */
    s3_instruction(c, 0x007be8a3u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 007be8a3 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x007be8a5u, 3u, 0x87939ull, 0x0ull);
    {   /* 007be8a5 CMP dword ptr [ECX + 0x8],EDI */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x007be8a8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be8b1; }  /* 007be8a8 JNE 0x7be8b1 */
    s3_instruction(c, 0x007be8aau, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 007be8aa MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007be8adu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 007be8ad MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x007be8afu, 2u, 0x1bebull, 0x0ull);
    goto L_007be8cc;  /* 007be8af JMP 0x7be8cc */
L_007be8b1: ;
    s3_instruction(c, 0x007be8b1u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007be8b1 MOV EAX,dword ptr [ECX + 0x4] */
L_007be8b4: ;
    s3_instruction(c, 0x007be8b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007be8b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be8b6u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be8de; }  /* 007be8b6 JE 0x7be8de */
    s3_instruction(c, 0x007be8b8u, 3u, 0x87839ull, 0x0ull);
    {   /* 007be8b8 CMP dword ptr [EAX + 0x8],EDI */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x007be8bbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be8c4; }  /* 007be8bb JE 0x7be8c4 */
    s3_instruction(c, 0x007be8bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007be8bd MOV ECX,EAX */
    s3_instruction(c, 0x007be8bfu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007be8bf MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007be8c2u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007be8b4;  /* 007be8c2 JMP 0x7be8b4 */
L_007be8c4: ;
    s3_instruction(c, 0x007be8c4u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 007be8c4 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007be8c7u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 007be8c7 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x007be8cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007be8ca MOV ECX,EAX */
L_007be8cc: ;
    s3_instruction(c, 0x007be8ccu, 2u, 0xc985ull, 0x0ull);
    {   /* 007be8cc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be8ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be8d6; }  /* 007be8ce JE 0x7be8d6 */
    s3_instruction(c, 0x007be8d0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007be8d0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007be8d2u, 2u, 0x16aull, 0x0ull);
    {   /* 007be8d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be8d4u, 2u, 0x10ffull, 0x0ull);
    {   /* 007be8d4 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7be8d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007be8d6u);
L_007be8d6: ;
    s3_instruction(c, 0x007be8d6u, 3u, 0xc4effull, 0x0ull);
    {   /* 007be8d6 DEC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x007be8d9u, 2u, 0x16aull, 0x0ull);
    {   /* 007be8d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be8dbu, 1u, 0x58ull, 0x0ull);
    {   /* 007be8db POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007be8dcu, 2u, 0x2ebull, 0x0ull);
    goto L_007be8e0;  /* 007be8dc JMP 0x7be8e0 */
L_007be8de: ;
    s3_instruction(c, 0x007be8deu, 2u, 0xc033ull, 0x0ull);
    {   /* 007be8de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007be8e0: ;
    s3_instruction(c, 0x007be8e0u, 1u, 0x5full, 0x0ull);
    {   /* 007be8e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007be8e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007be8e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be8e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007be8e2 RET 0x4 */
}
void fn_007be8e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be8e5u, 1u, 0x56ull, 0x0ull);
    {   /* 007be8e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be8e6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be8e6 MOV ESI,ECX */
    s3_instruction(c, 0x007be8e8u, 2u, 0x6aull, 0x0ull);
    {   /* 007be8e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be8eau, 3u, 0x1076ffull, 0x0ull);
    {   /* 007be8ea PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be8edu, 5u, 0x190de8ull, 0x0ull);
    {   /* 007be8ed CALL 0x7c01ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7be8f2u);
        CALL_FN(007c01ff);
    }
    s3_verify_return(c, 0x007be8f2u);
    s3_instruction(c, 0x007be8f2u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 007be8f2 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007be8f5u, 2u, 0xc985ull, 0x0ull);
    {   /* 007be8f5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be8f7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be8fe; }  /* 007be8f7 JNE 0x7be8fe */
    s3_instruction(c, 0x007be8f9u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007be8f9 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007be8fcu, 2u, 0x20ebull, 0x0ull);
    goto L_007be91e;  /* 007be8fc JMP 0x7be91e */
L_007be8fe: ;
    s3_instruction(c, 0x007be8feu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 007be8fe LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x007be901u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be901 NEG EAX */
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
    s3_instruction(c, 0x007be903u, 2u, 0xc01bull, 0x0ull);
    {   /* 007be903 SBB EAX,EAX */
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
    s3_instruction(c, 0x007be905u, 2u, 0xc223ull, 0x0ull);
    {   /* 007be905 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be907u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007be907 MOV EDX,ECX */
    s3_instruction(c, 0x007be909u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 007be909 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x007be90cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007be90c NEG EDX */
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
    s3_instruction(c, 0x007be90eu, 2u, 0xd21bull, 0x0ull);
    {   /* 007be90e SBB EDX,EDX */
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
    s3_instruction(c, 0x007be910u, 2u, 0xd123ull, 0x0ull);
    {   /* 007be910 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be912u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 007be912 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x007be915u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 007be915 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007be918u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be918 NEG EAX */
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
    s3_instruction(c, 0x007be91au, 2u, 0xc01bull, 0x0ull);
    {   /* 007be91a SBB EAX,EAX */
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
    s3_instruction(c, 0x007be91cu, 2u, 0xc123ull, 0x0ull);
    {   /* 007be91c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007be91e: ;
    s3_instruction(c, 0x007be91eu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 007be91e MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x007be921u, 1u, 0x5eull, 0x0ull);
    {   /* 007be921 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be922u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007be922 RET */
}
void fn_007be923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be923u, 1u, 0x56ull, 0x0ull);
    {   /* 007be923 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be924u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 007be924 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007be928u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 007be928 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x007be92bu, 2u, 0xdef7ull, 0x0ull);
    {   /* 007be92b NEG ESI */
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
    s3_instruction(c, 0x007be92du, 2u, 0xf61bull, 0x0ull);
    {   /* 007be92d SBB ESI,ESI */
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
    s3_instruction(c, 0x007be92fu, 2u, 0xf023ull, 0x0ull);
    {   /* 007be92f AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be931u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 007be931 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007be934u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007be934 MOV EAX,EDX */
    s3_instruction(c, 0x007be936u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be936 NEG EAX */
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
    s3_instruction(c, 0x007be938u, 1u, 0x57ull, 0x0ull);
    {   /* 007be938 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be939u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 007be939 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x007be93cu, 2u, 0xc01bull, 0x0ull);
    {   /* 007be93c SBB EAX,EAX */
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
    s3_instruction(c, 0x007be93eu, 2u, 0xc785ull, 0x0ull);
    {   /* 007be93e TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be940u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be98d; }  /* 007be940 JNE 0x7be98d */
    s3_instruction(c, 0x007be942u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007be942 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be945u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007be945 MOV EDX,EAX */
    s3_instruction(c, 0x007be947u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007be947 NEG EDX */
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
    s3_instruction(c, 0x007be949u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 007be949 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007be94cu, 2u, 0xd21bull, 0x0ull);
    {   /* 007be94c SBB EDX,EDX */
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
    s3_instruction(c, 0x007be94eu, 2u, 0xd785ull, 0x0ull);
    {   /* 007be94e TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be950u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be95f; }  /* 007be950 JNE 0x7be95f */
    s3_instruction(c, 0x007be952u, 4u, 0x106183ull, 0x0ull);
    {   /* 007be952 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be956u, 4u, 0xc6183ull, 0x0ull);
    {   /* 007be956 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be95au, 5u, 0xc7e9ull, 0x0ull);
    goto L_007bea26;  /* 007be95a JMP 0x7bea26 */
L_007be95f: ;
    s3_instruction(c, 0x007be95fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007be95f MOV EDX,EAX */
    s3_instruction(c, 0x007be961u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007be961 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007be964u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007be964 NEG EDX */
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
    s3_instruction(c, 0x007be966u, 2u, 0xd21bull, 0x0ull);
    {   /* 007be966 SBB EDX,EDX */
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
    s3_instruction(c, 0x007be968u, 2u, 0xd023ull, 0x0ull);
    {   /* 007be968 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be96au, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 007be96a MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x007be96du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007be96d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be970u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 007be970 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007be973u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be973 NEG EAX */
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
    s3_instruction(c, 0x007be975u, 2u, 0xc01bull, 0x0ull);
    {   /* 007be975 SBB EAX,EAX */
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
    s3_instruction(c, 0x007be977u, 2u, 0xc223ull, 0x0ull);
    {   /* 007be977 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be979u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007be979 MOV EDX,EAX */
    s3_instruction(c, 0x007be97bu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007be97b ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007be97eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007be97e NEG EDX */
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
    s3_instruction(c, 0x007be980u, 2u, 0xd21bull, 0x0ull);
    {   /* 007be980 SBB EDX,EDX */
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
    s3_instruction(c, 0x007be982u, 2u, 0xd023ull, 0x0ull);
    {   /* 007be982 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be984u, 4u, 0x86283ull, 0x0ull);
    {   /* 007be984 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be988u, 5u, 0x99e9ull, 0x0ull);
    goto L_007bea26;  /* 007be988 JMP 0x7bea26 */
L_007be98d: ;
    s3_instruction(c, 0x007be98du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007be98d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be990u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007be990 MOV EDI,EAX */
    s3_instruction(c, 0x007be992u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007be992 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be994u, 1u, 0x53ull, 0x0ull);
    {   /* 007be994 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be995u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 007be995 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007be998u, 2u, 0xff1bull, 0x0ull);
    {   /* 007be998 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be99au, 2u, 0xfb85ull, 0x0ull);
    {   /* 007be99a TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be99cu, 1u, 0x5bull, 0x0ull);
    {   /* 007be99c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007be99du, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007be9ca; }  /* 007be99d JNE 0x7be9ca */
    s3_instruction(c, 0x007be99fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007be99f MOV EAX,EDX */
    s3_instruction(c, 0x007be9a1u, 3u, 0x10c283ull, 0x0ull);
    {   /* 007be9a1 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9a4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be9a4 NEG EAX */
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
    s3_instruction(c, 0x007be9a6u, 2u, 0xc01bull, 0x0ull);
    {   /* 007be9a6 SBB EAX,EAX */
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
    s3_instruction(c, 0x007be9a8u, 2u, 0xc223ull, 0x0ull);
    {   /* 007be9a8 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9aau, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 007be9aa MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x007be9adu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007be9ad MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007be9b0u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 007be9b0 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007be9b3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be9b3 NEG EAX */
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
    s3_instruction(c, 0x007be9b5u, 2u, 0xc01bull, 0x0ull);
    {   /* 007be9b5 SBB EAX,EAX */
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
    s3_instruction(c, 0x007be9b7u, 2u, 0xc223ull, 0x0ull);
    {   /* 007be9b7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9b9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007be9b9 MOV EDX,EAX */
    s3_instruction(c, 0x007be9bbu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007be9bb ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007be9beu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007be9be NEG EDX */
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
    s3_instruction(c, 0x007be9c0u, 2u, 0xd21bull, 0x0ull);
    {   /* 007be9c0 SBB EDX,EDX */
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
    s3_instruction(c, 0x007be9c2u, 2u, 0xd023ull, 0x0ull);
    {   /* 007be9c2 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9c4u, 4u, 0x46283ull, 0x0ull);
    {   /* 007be9c4 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9c8u, 2u, 0x5cebull, 0x0ull);
    goto L_007bea26;  /* 007be9c8 JMP 0x7bea26 */
L_007be9ca: ;
    s3_instruction(c, 0x007be9cau, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 007be9ca LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007be9cdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be9cd NEG EAX */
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
    s3_instruction(c, 0x007be9cfu, 2u, 0xc01bull, 0x0ull);
    {   /* 007be9cf SBB EAX,EAX */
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
    s3_instruction(c, 0x007be9d1u, 2u, 0xc723ull, 0x0ull);
    {   /* 007be9d1 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9d3u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 007be9d3 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x007be9d6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007be9d6 NEG EDX */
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
    s3_instruction(c, 0x007be9d8u, 2u, 0xd21bull, 0x0ull);
    {   /* 007be9d8 SBB EDX,EDX */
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
    s3_instruction(c, 0x007be9dau, 2u, 0xd723ull, 0x0ull);
    {   /* 007be9da AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9dcu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007be9dc MOV EDI,EAX */
    s3_instruction(c, 0x007be9deu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007be9de ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007be9e1u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007be9e1 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9e3u, 2u, 0xff1bull, 0x0ull);
    {   /* 007be9e3 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9e5u, 2u, 0xf823ull, 0x0ull);
    {   /* 007be9e5 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9e7u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007be9e7 MOV EAX,EDX */
    s3_instruction(c, 0x007be9e9u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 007be9e9 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9ecu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be9ec NEG EAX */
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
    s3_instruction(c, 0x007be9eeu, 2u, 0xc01bull, 0x0ull);
    {   /* 007be9ee SBB EAX,EAX */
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
    s3_instruction(c, 0x007be9f0u, 2u, 0xc223ull, 0x0ull);
    {   /* 007be9f0 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be9f2u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 007be9f2 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x007be9f5u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007be9f5 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007be9f8u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 007be9f8 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007be9fbu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 007be9fb LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007be9feu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007be9fe NEG EAX */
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
    s3_instruction(c, 0x007bea00u, 2u, 0xc01bull, 0x0ull);
    {   /* 007bea00 SBB EAX,EAX */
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
    s3_instruction(c, 0x007bea02u, 2u, 0xc723ull, 0x0ull);
    {   /* 007bea02 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bea04u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 007bea04 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x007bea07u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007bea07 NEG EDX */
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
    s3_instruction(c, 0x007bea09u, 2u, 0xd21bull, 0x0ull);
    {   /* 007bea09 SBB EDX,EDX */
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
    s3_instruction(c, 0x007bea0bu, 2u, 0xd723ull, 0x0ull);
    {   /* 007bea0b AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bea0du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007bea0d MOV EDI,EAX */
    s3_instruction(c, 0x007bea0fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007bea0f ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007bea12u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007bea12 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bea14u, 2u, 0xff1bull, 0x0ull);
    {   /* 007bea14 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bea16u, 2u, 0xf823ull, 0x0ull);
    {   /* 007bea16 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bea18u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007bea18 MOV EAX,EDX */
    s3_instruction(c, 0x007bea1au, 3u, 0xf0c283ull, 0x0ull);
    {   /* 007bea1a ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bea1du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007bea1d NEG EAX */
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
    s3_instruction(c, 0x007bea1fu, 2u, 0xc01bull, 0x0ull);
    {   /* 007bea1f SBB EAX,EAX */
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
    s3_instruction(c, 0x007bea21u, 2u, 0xc223ull, 0x0ull);
    {   /* 007bea21 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bea23u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 007bea23 MOV dword ptr [EAX + 0x8],EDI */
L_007bea26: ;
    s3_instruction(c, 0x007bea26u, 3u, 0x849ffull, 0x0ull);
    {   /* 007bea26 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x007bea29u, 1u, 0x56ull, 0x0ull);
    {   /* 007bea29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bea2au, 5u, 0xffc442ffe8ull, 0x0ull);
    {   /* 007bea2a CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bea2fu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007bea2fu);
    s3_instruction(c, 0x007bea2fu, 1u, 0x59ull, 0x0ull);
    {   /* 007bea2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bea30u, 1u, 0x5full, 0x0ull);
    {   /* 007bea30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007bea31u, 1u, 0x5eull, 0x0ull);
    {   /* 007bea31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007bea32u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007bea32 RET 0x4 */
}
void fn_007bea5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bea5cu, 5u, 0xab88aeb8ull, 0x0ull);
    c->r[0] = 0xab88aeu;  /* 007bea5c MOV EAX,0xab88ae */
    s3_instruction(c, 0x007bea61u, 5u, 0x2a2132e8ull, 0x0ull);
    {   /* 007bea61 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bea66u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007bea66u);
    s3_instruction(c, 0x007bea66u, 1u, 0x51ull, 0x0ull);
    {   /* 007bea66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bea67u, 6u, 0xbf682c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf682cu);  /* 007bea67 MOV ECX,dword ptr [0xbf682c] */
    s3_instruction(c, 0x007bea6du, 5u, 0x181de8ull, 0x0ull);
    {   /* 007bea6d CALL 0x7c028f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bea72u);
        CALL_FN(007c028f);
    }
    s3_verify_return(c, 0x007bea72u);
    s3_instruction(c, 0x007bea72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bea72 MOV ECX,EAX */
    s3_instruction(c, 0x007bea74u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007bea74 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007bea77u, 2u, 0xc033ull, 0x0ull);
    {   /* 007bea77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bea79u, 2u, 0xc83bull, 0x0ull);
    {   /* 007bea79 CMP ECX,EAX */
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
    s3_instruction(c, 0x007bea7bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007bea7b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007bea7eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bea85; }  /* 007bea7e JE 0x7bea85 */
    s3_instruction(c, 0x007bea80u, 5u, 0x153fe8ull, 0x0ull);
    {   /* 007bea80 CALL 0x7bffc4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bea85u);
        CALL_FN(007bffc4);
    }
    s3_verify_return(c, 0x007bea85u);
L_007bea85: ;
    s3_instruction(c, 0x007bea85u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007bea85 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007bea88u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007bea88 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007bea8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007bea8f LEAVE */
    s3_instruction(c, 0x007bea90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007bea90 RET */
}
void fn_007bffc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bffc4u, 1u, 0x56ull, 0x0ull);
    {   /* 007bffc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bffc5u, 2u, 0xc6aull, 0x0ull);
    {   /* 007bffc5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bffc7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007bffc7 MOV ESI,ECX */
    s3_instruction(c, 0x007bffc9u, 2u, 0x6aull, 0x0ull);
    {   /* 007bffc9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bffcbu, 1u, 0x56ull, 0x0ull);
    {   /* 007bffcb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bffccu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007bffcc MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007bffd2u, 5u, 0x2a1069e8ull, 0x0ull);
    {   /* 007bffd2 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bffd7u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007bffd7u);
    s3_instruction(c, 0x007bffd7u, 7u, 0xb373d80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb373d8u));  /* 007bffd7 MOV dword ptr [ESI + 0xc],0xb373d8 */
    s3_instruction(c, 0x007bffdeu, 4u, 0x246683ull, 0x0ull);
    {   /* 007bffde AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bffe2u, 4u, 0x286683ull, 0x0ull);
    {   /* 007bffe2 AND dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bffe6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007bffe6 ADD ESP,0xc */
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
    s3_instruction(c, 0x007bffe9u, 6u, 0xb373d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb373d4u));  /* 007bffe9 MOV dword ptr [ESI],0xb373d4 */
    s3_instruction(c, 0x007bffefu, 7u, 0xb373d00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb373d0u));  /* 007bffef MOV dword ptr [ESI + 0xc],0xb373d0 */
    s3_instruction(c, 0x007bfff6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007bfff6 MOV EAX,ESI */
    s3_instruction(c, 0x007bfff8u, 1u, 0x5eull, 0x0ull);
    {   /* 007bfff8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007bfff9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007bfff9 RET */
}
