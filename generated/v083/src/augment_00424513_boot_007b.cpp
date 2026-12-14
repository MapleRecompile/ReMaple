#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007b2829(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b2829u, 5u, 0xab7ff0b8ull, 0x0ull);
    c->r[0] = 0xab7ff0u;  /* 007b2829 MOV EAX,0xab7ff0 */
    s3_instruction(c, 0x007b282eu, 5u, 0x2ae365e8ull, 0x0ull);
    {   /* 007b282e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2833u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b2833u);
    s3_instruction(c, 0x007b2833u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2833 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2834u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2834 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2835u, 1u, 0x56ull, 0x0ull);
    {   /* 007b2835 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2836u, 3u, 0x10718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x10u));  /* 007b2836 MOV ESI,dword ptr [ECX + 0x10] */
L_007b2839: ;
    s3_instruction(c, 0x007b2839u, 2u, 0xf685ull, 0x0ull);
    {   /* 007b2839 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b283bu, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b28a5; }  /* 007b283b JE 0x7b28a5 */
    s3_instruction(c, 0x007b283du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b283d MOV ECX,ESI */
    s3_instruction(c, 0x007b283fu, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 007b283f MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007b2842u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b2842 MOV EAX,ESI */
    s3_instruction(c, 0x007b2844u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 007b2844 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x007b2847u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007b2847 NEG EAX */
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
    s3_instruction(c, 0x007b2849u, 2u, 0xc01bull, 0x0ull);
    {   /* 007b2849 SBB EAX,EAX */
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
    s3_instruction(c, 0x007b284bu, 2u, 0xc623ull, 0x0ull);
    {   /* 007b284b AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b284du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007b284d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007b2850u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b2850 MOV EDX,EAX */
    s3_instruction(c, 0x007b2852u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007b2852 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007b2855u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b2855 NEG EDX */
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
    s3_instruction(c, 0x007b2857u, 2u, 0xd21bull, 0x0ull);
    {   /* 007b2857 SBB EDX,EDX */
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
    s3_instruction(c, 0x007b2859u, 2u, 0xd023ull, 0x0ull);
    {   /* 007b2859 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b285bu, 2u, 0xc985ull, 0x0ull);
    {   /* 007b285b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b285du, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 007b285d MOV ESI,EDX */
    s3_instruction(c, 0x007b285fu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007b285f MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007b2862u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2871; }  /* 007b2862 JE 0x7b2871 */
    s3_instruction(c, 0x007b2864u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007b2864 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007b2867u, 1u, 0x51ull, 0x0ull);
    {   /* 007b2867 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2868u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007b2868 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7b286eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b286eu);
    s3_instruction(c, 0x007b286eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007b286e MOV ECX,dword ptr [EBP + -0x10] */
L_007b2871: ;
    s3_instruction(c, 0x007b2871u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007b2871 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2875u, 7u, 0x4faa8e207981ull, 0x0ull);
    {   /* 007b2875 CMP dword ptr [ECX + 0x20],0x4faa8e */
        uint32_t ad_ = (c->r[1] + 0x20u);
        uint32_t a_ = rd32(ad_), b_ = 0x4faa8eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b287cu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b288d; }  /* 007b287c JE 0x7b288d */
    s3_instruction(c, 0x007b287eu, 3u, 0x38418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x38u));  /* 007b287e MOV EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x007b2881u, 3u, 0xe2c083ull, 0x0ull);
    {   /* 007b2881 ADD EAX,-0x1e */
        uint32_t a_ = c->r[0], b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x007b2884u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2885u, 5u, 0x1f8fe8ull, 0x0ull);
    {   /* 007b2885 CALL 0x7b4819 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b288au);
        recomp_call(c, 0x7b4819u);
    }
    s3_verify_return(c, 0x007b288au);
    s3_instruction(c, 0x007b288au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007b288a MOV ECX,dword ptr [EBP + -0x10] */
L_007b288d: ;
    s3_instruction(c, 0x007b288du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b288d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2891u, 2u, 0xc985ull, 0x0ull);
    {   /* 007b2891 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2893u, 2u, 0xa474ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007b2839; }  /* 007b2893 JE 0x7b2839 */
    s3_instruction(c, 0x007b2895u, 2u, 0x6aull, 0x0ull);
    {   /* 007b2895 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2897u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b2897 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b289au, 5u, 0x2255e8ull, 0x0ull);
    {   /* 007b289a CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b289fu);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b289fu);
    s3_instruction(c, 0x007b289fu, 4u, 0xf06583ull, 0x0ull);
    {   /* 007b289f AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b28a3u, 2u, 0x94ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007b2839;  /* 007b28a3 JMP 0x7b2839 */
L_007b28a5: ;
    s3_instruction(c, 0x007b28a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b28a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b28a8u, 1u, 0x5eull, 0x0ull);
    {   /* 007b28a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b28a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b28a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b28b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b28b0 LEAVE */
    s3_instruction(c, 0x007b28b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b28b1 RET */
}
void fn_007b28b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b28b2u, 5u, 0xab801cb8ull, 0x0ull);
    c->r[0] = 0xab801cu;  /* 007b28b2 MOV EAX,0xab801c */
    s3_instruction(c, 0x007b28b7u, 5u, 0x2ae2dce8ull, 0x0ull);
    {   /* 007b28b7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b28bcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b28bcu);
    s3_instruction(c, 0x007b28bcu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 007b28bc SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x007b28bfu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 007b28bf MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x007b28c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b28c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b28c4u, 1u, 0x53ull, 0x0ull);
    {   /* 007b28c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b28c5u, 1u, 0x56ull, 0x0ull);
    {   /* 007b28c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b28c6u, 1u, 0x57ull, 0x0ull);
    {   /* 007b28c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b28c7u, 6u, 0x157840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b2a24; }  /* 007b28c7 JE 0x7b2a24 */
    s3_instruction(c, 0x007b28cdu, 2u, 0x3ebull, 0x0ull);
    goto L_007b28d2;  /* 007b28cd JMP 0x7b28d2 */
L_007b28cf: ;
    s3_instruction(c, 0x007b28cfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007b28cf MOV EAX,dword ptr [EBP + -0x10] */
L_007b28d2: ;
    s3_instruction(c, 0x007b28d2u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b28d2 MOV EDX,EAX */
    s3_instruction(c, 0x007b28d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007b28d4 MOV ECX,EAX */
    s3_instruction(c, 0x007b28d6u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007b28d6 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007b28d9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b28d9 NEG EDX */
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
    s3_instruction(c, 0x007b28dbu, 2u, 0xd21bull, 0x0ull);
    {   /* 007b28db SBB EDX,EDX */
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
    s3_instruction(c, 0x007b28ddu, 2u, 0xd023ull, 0x0ull);
    {   /* 007b28dd AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b28dfu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 007b28df MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x007b28e2u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b28e2 MOV EDX,EAX */
    s3_instruction(c, 0x007b28e4u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007b28e4 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007b28e7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b28e7 NEG EDX */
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
    s3_instruction(c, 0x007b28e9u, 2u, 0xd21bull, 0x0ull);
    {   /* 007b28e9 SBB EDX,EDX */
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
    s3_instruction(c, 0x007b28ebu, 2u, 0xd023ull, 0x0ull);
    {   /* 007b28eb AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b28edu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007b28ed MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007b28f0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007b28f0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b28f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b28f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b28f4u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 007b28f4 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x007b28f7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007b28f7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007b28fau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2906; }  /* 007b28fa JE 0x7b2906 */
    s3_instruction(c, 0x007b28fcu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007b28fc ADD EAX,0x4 */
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
    s3_instruction(c, 0x007b28ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007b28ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2900u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007b2900 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7b2906u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b2906u);
L_007b2906: ;
    s3_instruction(c, 0x007b2906u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 007b2906 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007b290cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007b290c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007b290fu, 1u, 0x50ull, 0x0ull);
    {   /* 007b290f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2910u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007b2910 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007b2913u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007b2913 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7b2915u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b2915u);
    s3_instruction(c, 0x007b2915u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007b2915 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007b291au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007b291a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007b291du, 1u, 0x57ull, 0x0ull);
    {   /* 007b291d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b291eu, 1u, 0x50ull, 0x0ull);
    {   /* 007b291e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b291fu, 5u, 0xffc50268e8ull, 0x0ull);
    {   /* 007b291f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2924u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007b2924u);
    s3_instruction(c, 0x007b2924u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b2924 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b2926u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2926 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2927u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2927 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2928u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b2930; }  /* 007b2928 JGE 0x7b2930 */
    s3_instruction(c, 0x007b292au, 1u, 0x50ull, 0x0ull);
    {   /* 007b292a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b292bu, 5u, 0x2ad4b4e8ull, 0x0ull);
    {   /* 007b292b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2930u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2930u);
L_007b2930: ;
    s3_instruction(c, 0x007b2930u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007b2930 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007b2933u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2934u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007b2934 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007b2938u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007b2938 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7b293au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b293au);
    s3_instruction(c, 0x007b293au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007b293a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007b293du, 1u, 0x57ull, 0x0ull);
    {   /* 007b293d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b293eu, 1u, 0x50ull, 0x0ull);
    {   /* 007b293e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b293fu, 5u, 0xffc50248e8ull, 0x0ull);
    {   /* 007b293f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2944u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007b2944u);
    s3_instruction(c, 0x007b2944u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b2944 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b2946u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2946 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2947u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2947 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2948u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b2950; }  /* 007b2948 JGE 0x7b2950 */
    s3_instruction(c, 0x007b294au, 1u, 0x50ull, 0x0ull);
    {   /* 007b294a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b294bu, 5u, 0x2ad494e8ull, 0x0ull);
    {   /* 007b294b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2950u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2950u);
L_007b2950: ;
    s3_instruction(c, 0x007b2950u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007b2950 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007b2953u, 3u, 0x285839ull, 0x0ull);
    {   /* 007b2953 CMP dword ptr [EAX + 0x28],EBX */
        uint32_t ad_ = (c->r[0] + 0x28u);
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
    s3_instruction(c, 0x007b2956u, 3u, 0x28708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x28u);  /* 007b2956 LEA ESI,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x007b2959u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007b2959 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b295du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b2969; }  /* 007b295d JNE 0x7b2969 */
    s3_instruction(c, 0x007b295fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007b295f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2964u, 5u, 0x2ad47be8ull, 0x0ull);
    {   /* 007b2964 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2969u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2969u);
L_007b2969: ;
    s3_instruction(c, 0x007b2969u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007b2969 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007b296bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007b296b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b296eu, 1u, 0x50ull, 0x0ull);
    {   /* 007b296e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b296fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b296f MOV ECX,ESI */
    s3_instruction(c, 0x007b2971u, 5u, 0xffc61a50e8ull, 0x0ull);
    {   /* 007b2971 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2976u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x007b2976u);
    s3_instruction(c, 0x007b2976u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007b2976 MOV ESI,EAX */
    s3_instruction(c, 0x007b2978u, 2u, 0x1e39ull, 0x0ull);
    {   /* 007b2978 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007b297au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007b297a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007b297eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b298a; }  /* 007b297e JNE 0x7b298a */
    s3_instruction(c, 0x007b2980u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007b2980 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2985u, 5u, 0x2ad45ae8ull, 0x0ull);
    {   /* 007b2985 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b298au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b298au);
L_007b298a: ;
    s3_instruction(c, 0x007b298au, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 007b298a MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x007b298cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007b298c SUB ESP,0x10 */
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
    s3_instruction(c, 0x007b298fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007b298f MOV EDI,ESP */
    s3_instruction(c, 0x007b2991u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 007b2991 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007b2994u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2994 MOVSD */
    s3_instruction(c, 0x007b2995u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2995 MOVSD */
    s3_instruction(c, 0x007b2996u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2996 MOVSD */
    s3_instruction(c, 0x007b2997u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007b2997 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007b2999u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2999 MOVSD */
    s3_instruction(c, 0x007b299au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007b299a SUB ESP,0x10 */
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
    s3_instruction(c, 0x007b299du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007b299d MOV EDI,ESP */
    s3_instruction(c, 0x007b299fu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 007b299f LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007b29a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b29a2 MOVSD */
    s3_instruction(c, 0x007b29a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b29a3 MOVSD */
    s3_instruction(c, 0x007b29a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b29a4 MOVSD */
    s3_instruction(c, 0x007b29a5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b29a5 MOVSD */
    s3_instruction(c, 0x007b29a6u, 2u, 0xf633ull, 0x0ull);
    {   /* 007b29a6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b29a8u, 1u, 0x56ull, 0x0ull);
    {   /* 007b29a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29a9u, 5u, 0xd268ull, 0x0ull);
    {   /* 007b29a9 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29aeu, 1u, 0x53ull, 0x0ull);
    {   /* 007b29ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29afu, 6u, 0x9090ffull, 0x0ull);
    {   /* 007b29af CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7b29b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b29b5u);
    s3_instruction(c, 0x007b29b5u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b29b5 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b29b7u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b29c5; }  /* 007b29b7 JGE 0x7b29c5 */
    s3_instruction(c, 0x007b29b9u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007b29b9 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29beu, 1u, 0x53ull, 0x0ull);
    {   /* 007b29be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007b29bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29c0u, 5u, 0x2ad42de8ull, 0x0ull);
    {   /* 007b29c0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b29c5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007b29c5u);
L_007b29c5: ;
    s3_instruction(c, 0x007b29c5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007b29c5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b29c8u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b29c8 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b29cau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007b29ca MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b29ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b29d6; }  /* 007b29ce JE 0x7b29d6 */
    s3_instruction(c, 0x007b29d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007b29d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007b29d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007b29d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29d3u, 3u, 0x851ffull, 0x0ull);
    {   /* 007b29d3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7b29d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b29d6u);
L_007b29d6: ;
    s3_instruction(c, 0x007b29d6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007b29d6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007b29d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007b29d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007b29da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007b29deu, 5u, 0xffc4ff3ae8ull, 0x0ull);
    {   /* 007b29de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b29e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007b29e3u);
    s3_instruction(c, 0x007b29e3u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b29e3 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b29e5u, 1u, 0x59ull, 0x0ull);
    {   /* 007b29e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b29e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b29ee; }  /* 007b29e6 JGE 0x7b29ee */
    s3_instruction(c, 0x007b29e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007b29e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29e9u, 5u, 0x2ad3f6e8ull, 0x0ull);
    {   /* 007b29e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b29eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b29eeu);
L_007b29ee: ;
    s3_instruction(c, 0x007b29eeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007b29ee AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b29f2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007b29f2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007b29f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007b29f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b29f6u, 5u, 0xffc4ff22e8ull, 0x0ull);
    {   /* 007b29f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b29fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007b29fbu);
    s3_instruction(c, 0x007b29fbu, 2u, 0xc63bull, 0x0ull);
    {   /* 007b29fb CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b29fdu, 1u, 0x59ull, 0x0ull);
    {   /* 007b29fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b29feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b2a06; }  /* 007b29fe JGE 0x7b2a06 */
    s3_instruction(c, 0x007b2a00u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2a00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2a01u, 5u, 0x2ad3dee8ull, 0x0ull);
    {   /* 007b2a01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2a06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2a06u);
L_007b2a06: ;
    s3_instruction(c, 0x007b2a06u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b2a06 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2a0au, 3u, 0xe87539ull, 0x0ull);
    {   /* 007b2a0a CMP dword ptr [EBP + -0x18],ESI */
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
    s3_instruction(c, 0x007b2a0du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2a1b; }  /* 007b2a0d JE 0x7b2a1b */
    s3_instruction(c, 0x007b2a0fu, 1u, 0x56ull, 0x0ull);
    {   /* 007b2a0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2a10u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007b2a10 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007b2a13u, 5u, 0x20dce8ull, 0x0ull);
    {   /* 007b2a13 CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2a18u);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b2a18u);
    s3_instruction(c, 0x007b2a18u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 007b2a18 MOV dword ptr [EBP + -0x18],ESI */
L_007b2a1b: ;
    s3_instruction(c, 0x007b2a1bu, 3u, 0xf07539ull, 0x0ull);
    {   /* 007b2a1b CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007b2a1eu, 6u, 0xfffffeab850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007b28cf; }  /* 007b2a1e JNE 0x7b28cf */
L_007b2a24: ;
    s3_instruction(c, 0x007b2a24u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b2a24 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b2a27u, 1u, 0x5full, 0x0ull);
    {   /* 007b2a27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b2a28u, 1u, 0x5eull, 0x0ull);
    {   /* 007b2a28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b2a29u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b2a29 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b2a30u, 1u, 0x5bull, 0x0ull);
    {   /* 007b2a30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007b2a31u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b2a31 LEAVE */
    s3_instruction(c, 0x007b2a32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b2a32 RET */
}
void fn_007b2a33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b2a33u, 5u, 0xab8048b8ull, 0x0ull);
    c->r[0] = 0xab8048u;  /* 007b2a33 MOV EAX,0xab8048 */
    s3_instruction(c, 0x007b2a38u, 5u, 0x2ae15be8ull, 0x0ull);
    {   /* 007b2a38 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2a3du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b2a3du);
    s3_instruction(c, 0x007b2a3du, 3u, 0x30ec83ull, 0x0ull);
    {   /* 007b2a3d SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x007b2a40u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 007b2a40 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x007b2a43u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b2a43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2a45u, 1u, 0x53ull, 0x0ull);
    {   /* 007b2a45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2a46u, 1u, 0x56ull, 0x0ull);
    {   /* 007b2a46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2a47u, 1u, 0x57ull, 0x0ull);
    {   /* 007b2a47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2a48u, 6u, 0x153840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b2ba1; }  /* 007b2a48 JE 0x7b2ba1 */
    s3_instruction(c, 0x007b2a4eu, 2u, 0x3ebull, 0x0ull);
    goto L_007b2a53;  /* 007b2a4e JMP 0x7b2a53 */
L_007b2a50: ;
    s3_instruction(c, 0x007b2a50u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007b2a50 MOV EAX,dword ptr [EBP + -0x10] */
L_007b2a53: ;
    s3_instruction(c, 0x007b2a53u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b2a53 MOV EDX,EAX */
    s3_instruction(c, 0x007b2a55u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007b2a55 MOV ECX,EAX */
    s3_instruction(c, 0x007b2a57u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007b2a57 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007b2a5au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b2a5a NEG EDX */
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
    s3_instruction(c, 0x007b2a5cu, 2u, 0xd21bull, 0x0ull);
    {   /* 007b2a5c SBB EDX,EDX */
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
    s3_instruction(c, 0x007b2a5eu, 2u, 0xd023ull, 0x0ull);
    {   /* 007b2a5e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2a60u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 007b2a60 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x007b2a63u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007b2a63 MOV EDX,EAX */
    s3_instruction(c, 0x007b2a65u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007b2a65 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007b2a68u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007b2a68 NEG EDX */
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
    s3_instruction(c, 0x007b2a6au, 2u, 0xd21bull, 0x0ull);
    {   /* 007b2a6a SBB EDX,EDX */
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
    s3_instruction(c, 0x007b2a6cu, 2u, 0xd023ull, 0x0ull);
    {   /* 007b2a6c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2a6eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007b2a6e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007b2a71u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007b2a71 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2a73u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b2a73 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b2a75u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 007b2a75 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x007b2a78u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007b2a78 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007b2a7bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2a87; }  /* 007b2a7b JE 0x7b2a87 */
    s3_instruction(c, 0x007b2a7du, 3u, 0x4c083ull, 0x0ull);
    {   /* 007b2a7d ADD EAX,0x4 */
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
    s3_instruction(c, 0x007b2a80u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2a81u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007b2a81 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7b2a87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b2a87u);
L_007b2a87: ;
    s3_instruction(c, 0x007b2a87u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 007b2a87 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007b2a8du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007b2a8d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007b2a90u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2a90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2a91u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007b2a91 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007b2a94u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007b2a94 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7b2a96u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b2a96u);
    s3_instruction(c, 0x007b2a96u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007b2a96 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007b2a9bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007b2a9b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007b2a9eu, 1u, 0x57ull, 0x0ull);
    {   /* 007b2a9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2a9fu, 1u, 0x50ull, 0x0ull);
    {   /* 007b2a9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2aa0u, 5u, 0xffc500e7e8ull, 0x0ull);
    {   /* 007b2aa0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2aa5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007b2aa5u);
    s3_instruction(c, 0x007b2aa5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b2aa5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b2aa7u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2aa7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2aa8u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2aa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2aa9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b2ab1; }  /* 007b2aa9 JGE 0x7b2ab1 */
    s3_instruction(c, 0x007b2aabu, 1u, 0x50ull, 0x0ull);
    {   /* 007b2aab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2aacu, 5u, 0x2ad333e8ull, 0x0ull);
    {   /* 007b2aac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2ab1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2ab1u);
L_007b2ab1: ;
    s3_instruction(c, 0x007b2ab1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007b2ab1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007b2ab4u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2ab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ab5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007b2ab5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007b2ab9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007b2ab9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7b2abbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b2abbu);
    s3_instruction(c, 0x007b2abbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007b2abb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007b2abeu, 1u, 0x57ull, 0x0ull);
    {   /* 007b2abe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2abfu, 1u, 0x50ull, 0x0ull);
    {   /* 007b2abf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ac0u, 5u, 0xffc500c7e8ull, 0x0ull);
    {   /* 007b2ac0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2ac5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007b2ac5u);
    s3_instruction(c, 0x007b2ac5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007b2ac5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007b2ac7u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2ac7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2ac8u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2ac8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2ac9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b2ad1; }  /* 007b2ac9 JGE 0x7b2ad1 */
    s3_instruction(c, 0x007b2acbu, 1u, 0x50ull, 0x0ull);
    {   /* 007b2acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2accu, 5u, 0x2ad313e8ull, 0x0ull);
    {   /* 007b2acc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2ad1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2ad1u);
L_007b2ad1: ;
    s3_instruction(c, 0x007b2ad1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007b2ad1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007b2ad4u, 3u, 0x285839ull, 0x0ull);
    {   /* 007b2ad4 CMP dword ptr [EAX + 0x28],EBX */
        uint32_t ad_ = (c->r[0] + 0x28u);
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
    s3_instruction(c, 0x007b2ad7u, 3u, 0x28708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x28u);  /* 007b2ad7 LEA ESI,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x007b2adau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007b2ada MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b2adeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b2aea; }  /* 007b2ade JNE 0x7b2aea */
    s3_instruction(c, 0x007b2ae0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007b2ae0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2ae5u, 5u, 0x2ad2fae8ull, 0x0ull);
    {   /* 007b2ae5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2aeau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2aeau);
L_007b2aea: ;
    s3_instruction(c, 0x007b2aeau, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007b2aea MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007b2aecu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007b2aec LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b2aefu, 1u, 0x50ull, 0x0ull);
    {   /* 007b2aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2af0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b2af0 MOV ECX,ESI */
    s3_instruction(c, 0x007b2af2u, 5u, 0xffc618cfe8ull, 0x0ull);
    {   /* 007b2af2 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2af7u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x007b2af7u);
    s3_instruction(c, 0x007b2af7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007b2af7 MOV ESI,EAX */
    s3_instruction(c, 0x007b2af9u, 2u, 0x1e39ull, 0x0ull);
    {   /* 007b2af9 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007b2afbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007b2afb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007b2affu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b2b0b; }  /* 007b2aff JNE 0x7b2b0b */
    s3_instruction(c, 0x007b2b01u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007b2b01 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b06u, 5u, 0x2ad2d9e8ull, 0x0ull);
    {   /* 007b2b06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2b0bu);
L_007b2b0b: ;
    s3_instruction(c, 0x007b2b0bu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 007b2b0b MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x007b2b0du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007b2b0d SUB ESP,0x10 */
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
    s3_instruction(c, 0x007b2b10u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007b2b10 MOV EDI,ESP */
    s3_instruction(c, 0x007b2b12u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 007b2b12 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007b2b15u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2b15 MOVSD */
    s3_instruction(c, 0x007b2b16u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2b16 MOVSD */
    s3_instruction(c, 0x007b2b17u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2b17 MOVSD */
    s3_instruction(c, 0x007b2b18u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007b2b18 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007b2b1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2b1a MOVSD */
    s3_instruction(c, 0x007b2b1bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007b2b1b SUB ESP,0x10 */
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
    s3_instruction(c, 0x007b2b1eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007b2b1e MOV EDI,ESP */
    s3_instruction(c, 0x007b2b20u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 007b2b20 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007b2b23u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2b23 MOVSD */
    s3_instruction(c, 0x007b2b24u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2b24 MOVSD */
    s3_instruction(c, 0x007b2b25u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2b25 MOVSD */
    s3_instruction(c, 0x007b2b26u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007b2b26 MOVSD */
    s3_instruction(c, 0x007b2b27u, 2u, 0xf633ull, 0x0ull);
    {   /* 007b2b27 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2b29u, 1u, 0x56ull, 0x0ull);
    {   /* 007b2b29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b2au, 1u, 0x56ull, 0x0ull);
    {   /* 007b2b2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b2bu, 1u, 0x53ull, 0x0ull);
    {   /* 007b2b2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b2cu, 6u, 0x9090ffull, 0x0ull);
    {   /* 007b2b2c CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b2b32u);
    s3_instruction(c, 0x007b2b32u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b2b32 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2b34u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b2b42; }  /* 007b2b34 JGE 0x7b2b42 */
    s3_instruction(c, 0x007b2b36u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007b2b36 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b3bu, 1u, 0x53ull, 0x0ull);
    {   /* 007b2b3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b3cu, 1u, 0x50ull, 0x0ull);
    {   /* 007b2b3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b3du, 5u, 0x2ad2b0e8ull, 0x0ull);
    {   /* 007b2b3d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b42u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007b2b42u);
L_007b2b42: ;
    s3_instruction(c, 0x007b2b42u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007b2b42 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b2b45u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b2b45 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2b47u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007b2b47 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b2b4bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2b53; }  /* 007b2b4b JE 0x7b2b53 */
    s3_instruction(c, 0x007b2b4du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007b2b4d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007b2b4fu, 1u, 0x50ull, 0x0ull);
    {   /* 007b2b4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b50u, 3u, 0x851ffull, 0x0ull);
    {   /* 007b2b50 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b2b53u);
L_007b2b53: ;
    s3_instruction(c, 0x007b2b53u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007b2b53 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007b2b56u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2b56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b57u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007b2b57 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007b2b5bu, 5u, 0xffc4fdbde8ull, 0x0ull);
    {   /* 007b2b5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007b2b60u);
    s3_instruction(c, 0x007b2b60u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b2b60 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2b62u, 1u, 0x59ull, 0x0ull);
    {   /* 007b2b62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2b63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b2b6b; }  /* 007b2b63 JGE 0x7b2b6b */
    s3_instruction(c, 0x007b2b65u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b66u, 5u, 0x2ad279e8ull, 0x0ull);
    {   /* 007b2b66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2b6bu);
L_007b2b6b: ;
    s3_instruction(c, 0x007b2b6bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007b2b6b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2b6fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007b2b6f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007b2b72u, 1u, 0x50ull, 0x0ull);
    {   /* 007b2b72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b73u, 5u, 0xffc4fda5e8ull, 0x0ull);
    {   /* 007b2b73 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b78u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007b2b78u);
    s3_instruction(c, 0x007b2b78u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b2b78 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2b7au, 1u, 0x59ull, 0x0ull);
    {   /* 007b2b7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b2b7bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b2b83; }  /* 007b2b7b JGE 0x7b2b83 */
    s3_instruction(c, 0x007b2b7du, 1u, 0x50ull, 0x0ull);
    {   /* 007b2b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b7eu, 5u, 0x2ad261e8ull, 0x0ull);
    {   /* 007b2b7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b2b83u);
L_007b2b83: ;
    s3_instruction(c, 0x007b2b83u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b2b83 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b2b87u, 3u, 0xe87539ull, 0x0ull);
    {   /* 007b2b87 CMP dword ptr [EBP + -0x18],ESI */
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
    s3_instruction(c, 0x007b2b8au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b2b98; }  /* 007b2b8a JE 0x7b2b98 */
    s3_instruction(c, 0x007b2b8cu, 1u, 0x56ull, 0x0ull);
    {   /* 007b2b8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b2b8du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007b2b8d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007b2b90u, 5u, 0x1f5fe8ull, 0x0ull);
    {   /* 007b2b90 CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b2b95u);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b2b95u);
    s3_instruction(c, 0x007b2b95u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 007b2b95 MOV dword ptr [EBP + -0x18],ESI */
L_007b2b98: ;
    s3_instruction(c, 0x007b2b98u, 3u, 0xf07539ull, 0x0ull);
    {   /* 007b2b98 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007b2b9bu, 6u, 0xfffffeaf850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007b2a50; }  /* 007b2b9b JNE 0x7b2a50 */
L_007b2ba1: ;
    s3_instruction(c, 0x007b2ba1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b2ba1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b2ba4u, 1u, 0x5full, 0x0ull);
    {   /* 007b2ba4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b2ba5u, 1u, 0x5eull, 0x0ull);
    {   /* 007b2ba5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b2ba6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b2ba6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b2badu, 1u, 0x5bull, 0x0ull);
    {   /* 007b2bad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007b2baeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b2bae LEAVE */
    s3_instruction(c, 0x007b2bafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b2baf RET */
}
void fn_007b8f7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b8f7eu, 1u, 0x55ull, 0x0ull);
    {   /* 007b8f7e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8f7fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007b8f7f MOV EBP,ESP */
    s3_instruction(c, 0x007b8f81u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 007b8f81 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007b8f84u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 007b8f84 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x007b8f87u, 1u, 0x53ull, 0x0ull);
    {   /* 007b8f87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8f88u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 007b8f88 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b8f8bu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007b8f8b MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007b8f8eu, 1u, 0x56ull, 0x0ull);
    {   /* 007b8f8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8f8fu, 1u, 0x57ull, 0x0ull);
    {   /* 007b8f8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8f90u, 2u, 0xc933ull, 0x0ull);
    {   /* 007b8f90 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8f92u, 2u, 0xf633ull, 0x0ull);
    {   /* 007b8f92 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8f94u, 2u, 0x16aull, 0x0ull);
    {   /* 007b8f94 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8f96u, 2u, 0xc22bull, 0x0ull);
    {   /* 007b8f96 SUB EAX,EDX */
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
    s3_instruction(c, 0x007b8f98u, 1u, 0x56ull, 0x0ull);
    {   /* 007b8f98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8f99u, 2u, 0xce1bull, 0x0ull);
    {   /* 007b8f99 SBB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x007b8f9bu, 1u, 0x51ull, 0x0ull);
    {   /* 007b8f9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8f9cu, 1u, 0x50ull, 0x0ull);
    {   /* 007b8f9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8f9du, 5u, 0x2a998ee8ull, 0x0ull);
    {   /* 007b8f9d CALL 0xa62930 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b8fa2u);
        recomp_call(c, 0xa62930u);
    }
    s3_verify_return(c, 0x007b8fa2u);
    s3_instruction(c, 0x007b8fa2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007b8fa2 MOV ESI,EAX */
    s3_instruction(c, 0x007b8fa4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007b8fa4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007b8fa7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007b8fa7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007b8fa9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007b8fa9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8fabu, 2u, 0xf02bull, 0x0ull);
    {   /* 007b8fab SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x007b8fadu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007b8fad MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007b8fafu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 007b8faf MOV EDI,EDX */
    s3_instruction(c, 0x007b8fb1u, 2u, 0xf91bull, 0x0ull);
    {   /* 007b8fb1 SBB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x007b8fb3u, 2u, 0xf003ull, 0x0ull);
    {   /* 007b8fb3 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x007b8fb5u, 2u, 0xf913ull, 0x0ull);
    {   /* 007b8fb5 ADC EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8fb7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007b8fb7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8fb9u, 3u, 0x105d39ull, 0x0ull);
    {   /* 007b8fb9 CMP dword ptr [EBP + 0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x007b8fbcu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b8fd4; }  /* 007b8fbc JE 0x7b8fd4 */
    s3_instruction(c, 0x007b8fbeu, 5u, 0xc968ull, 0x0ull);
    {   /* 007b8fbe PUSH 0xc9 */
        uint32_t v_ = 0xc9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fc3u, 5u, 0x2a69c00068ull, 0x0ull);
    {   /* 007b8fc3 PUSH 0x2a69c000 */
        uint32_t v_ = 0x2a69c000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fc8u, 1u, 0x57ull, 0x0ull);
    {   /* 007b8fc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fc9u, 1u, 0x56ull, 0x0ull);
    {   /* 007b8fc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fcau, 5u, 0x2a99a1e8ull, 0x0ull);
    {   /* 007b8fca CALL 0xa62970 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b8fcfu);
        recomp_call(c, 0xa62970u);
    }
    s3_verify_return(c, 0x007b8fcfu);
    s3_instruction(c, 0x007b8fcfu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007b8fcf MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007b8fd2u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007b8fd2 MOV dword ptr [ECX],EAX */
L_007b8fd4: ;
    s3_instruction(c, 0x007b8fd4u, 3u, 0x145d39ull, 0x0ull);
    {   /* 007b8fd4 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x007b8fd7u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b8ff6; }  /* 007b8fd7 JE 0x7b8ff6 */
    s3_instruction(c, 0x007b8fd9u, 2u, 0x86aull, 0x0ull);
    {   /* 007b8fd9 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fdbu, 5u, 0x61c4680068ull, 0x0ull);
    {   /* 007b8fdb PUSH 0x61c46800 */
        uint32_t v_ = 0x61c46800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fe0u, 1u, 0x57ull, 0x0ull);
    {   /* 007b8fe0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fe1u, 1u, 0x56ull, 0x0ull);
    {   /* 007b8fe1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fe2u, 5u, 0x2a9989e8ull, 0x0ull);
    {   /* 007b8fe2 CALL 0xa62970 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b8fe7u);
        recomp_call(c, 0xa62970u);
    }
    s3_verify_return(c, 0x007b8fe7u);
    s3_instruction(c, 0x007b8fe7u, 1u, 0x53ull, 0x0ull);
    {   /* 007b8fe7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fe8u, 2u, 0x186aull, 0x0ull);
    {   /* 007b8fe8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8feau, 1u, 0x52ull, 0x0ull);
    {   /* 007b8fea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8febu, 1u, 0x50ull, 0x0ull);
    {   /* 007b8feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8fecu, 5u, 0x2a9d2fe8ull, 0x0ull);
    {   /* 007b8fec CALL 0xa62d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b8ff1u);
        recomp_call(c, 0xa62d20u);
    }
    s3_verify_return(c, 0x007b8ff1u);
    s3_instruction(c, 0x007b8ff1u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 007b8ff1 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007b8ff4u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007b8ff4 MOV dword ptr [ECX],EAX */
L_007b8ff6: ;
    s3_instruction(c, 0x007b8ff6u, 3u, 0x185d39ull, 0x0ull);
    {   /* 007b8ff6 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x007b8ff9u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b9017; }  /* 007b8ff9 JE 0x7b9017 */
    s3_instruction(c, 0x007b8ffbu, 1u, 0x53ull, 0x0ull);
    {   /* 007b8ffb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8ffcu, 5u, 0x23c3460068ull, 0x0ull);
    {   /* 007b8ffc PUSH 0x23c34600 */
        uint32_t v_ = 0x23c34600u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b9001u, 1u, 0x57ull, 0x0ull);
    {   /* 007b9001 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b9002u, 1u, 0x56ull, 0x0ull);
    {   /* 007b9002 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b9003u, 5u, 0x2a9968e8ull, 0x0ull);
    {   /* 007b9003 CALL 0xa62970 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b9008u);
        recomp_call(c, 0xa62970u);
    }
    s3_verify_return(c, 0x007b9008u);
    s3_instruction(c, 0x007b9008u, 1u, 0x53ull, 0x0ull);
    {   /* 007b9008 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b9009u, 2u, 0x3c6aull, 0x0ull);
    {   /* 007b9009 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b900bu, 1u, 0x52ull, 0x0ull);
    {   /* 007b900b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b900cu, 1u, 0x50ull, 0x0ull);
    {   /* 007b900c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b900du, 5u, 0x2a9d0ee8ull, 0x0ull);
    {   /* 007b900d CALL 0xa62d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b9012u);
        recomp_call(c, 0xa62d20u);
    }
    s3_verify_return(c, 0x007b9012u);
    s3_instruction(c, 0x007b9012u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 007b9012 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007b9015u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007b9015 MOV dword ptr [ECX],EAX */
L_007b9017: ;
    s3_instruction(c, 0x007b9017u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 007b9017 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x007b901au, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b9038; }  /* 007b901a JE 0x7b9038 */
    s3_instruction(c, 0x007b901cu, 1u, 0x53ull, 0x0ull);
    {   /* 007b901c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b901du, 5u, 0x98968068ull, 0x0ull);
    {   /* 007b901d PUSH 0x989680 */
        uint32_t v_ = 0x989680u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b9022u, 1u, 0x57ull, 0x0ull);
    {   /* 007b9022 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b9023u, 1u, 0x56ull, 0x0ull);
    {   /* 007b9023 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b9024u, 5u, 0x2a9947e8ull, 0x0ull);
    {   /* 007b9024 CALL 0xa62970 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b9029u);
        recomp_call(c, 0xa62970u);
    }
    s3_verify_return(c, 0x007b9029u);
    s3_instruction(c, 0x007b9029u, 1u, 0x53ull, 0x0ull);
    {   /* 007b9029 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b902au, 2u, 0x3c6aull, 0x0ull);
    {   /* 007b902a PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b902cu, 1u, 0x52ull, 0x0ull);
    {   /* 007b902c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b902du, 1u, 0x50ull, 0x0ull);
    {   /* 007b902d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b902eu, 5u, 0x2a9cede8ull, 0x0ull);
    {   /* 007b902e CALL 0xa62d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b9033u);
        recomp_call(c, 0xa62d20u);
    }
    s3_verify_return(c, 0x007b9033u);
    s3_instruction(c, 0x007b9033u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 007b9033 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x007b9036u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007b9036 MOV dword ptr [ECX],EAX */
L_007b9038: ;
    s3_instruction(c, 0x007b9038u, 1u, 0x5full, 0x0ull);
    {   /* 007b9038 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b9039u, 1u, 0x5eull, 0x0ull);
    {   /* 007b9039 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b903au, 1u, 0x5bull, 0x0ull);
    {   /* 007b903a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007b903bu, 1u, 0x5dull, 0x0ull);
    {   /* 007b903b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007b903cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b903c RET */
}
void fn_007bbf27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bbf27u, 5u, 0xab862cb8ull, 0x0ull);
    c->r[0] = 0xab862cu;  /* 007bbf27 MOV EAX,0xab862c */
    s3_instruction(c, 0x007bbf2cu, 5u, 0x2a4c67e8ull, 0x0ull);
    {   /* 007bbf2c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bbf31u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007bbf31u);
    s3_instruction(c, 0x007bbf31u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 007bbf31 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x007bbf34u, 1u, 0x53ull, 0x0ull);
    {   /* 007bbf34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbf35u, 1u, 0x56ull, 0x0ull);
    {   /* 007bbf35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbf36u, 1u, 0x57ull, 0x0ull);
    {   /* 007bbf36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbf37u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 007bbf37 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007bbf3au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007bbf3a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007bbf3cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007bbf3c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007bbf3e CMP EAX,EBX */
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
    s3_instruction(c, 0x007bbf40u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007bbf40 MOV ESI,ECX */
    s3_instruction(c, 0x007bbf42u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bbf50; }  /* 007bbf42 JE 0x7bbf50 */
    s3_instruction(c, 0x007bbf44u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007bbf44 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007bbf47u, 1u, 0x50ull, 0x0ull);
    {   /* 007bbf47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbf48u, 5u, 0xffc6cdc6e8ull, 0x0ull);
    {   /* 007bbf48 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bbf4du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007bbf4du);
    s3_instruction(c, 0x007bbf4du, 1u, 0x59ull, 0x0ull);
    {   /* 007bbf4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bbf4eu, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 007bbf4e MOV dword ptr [EDI],EBX */
L_007bbf50: ;
    s3_instruction(c, 0x007bbf50u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007bbf50 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007bbf53u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bbf53 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bbf55u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bbfb0; }  /* 007bbf55 JE 0x7bbfb0 */
    s3_instruction(c, 0x007bbf57u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 007bbf57 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x007bbf5au, 2u, 0x5476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007bbfb0; }  /* 007bbf5a JBE 0x7bbfb0 */
    s3_instruction(c, 0x007bbf5cu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 007bbf5c MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007bbf5fu, 2u, 0xff33ull, 0x0ull);
    {   /* 007bbf5f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf61u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007bbf61 MOV dword ptr [EBP + -0x18],EBX */
L_007bbf64: ;
    s3_instruction(c, 0x007bbf64u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007bbf64 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007bbf67u, 2u, 0xc085ull, 0x0ull);
    {   /* 007bbf67 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf69u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bbfb0; }  /* 007bbf69 JE 0x7bbfb0 */
    s3_instruction(c, 0x007bbf6bu, 3u, 0xfc783bull, 0x0ull);
    {   /* 007bbf6b CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf6eu, 2u, 0x4073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007bbfb0; }  /* 007bbf6e JAE 0x7bbfb0 */
    s3_instruction(c, 0x007bbf70u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007bbf70 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007bbf73u, 2u, 0xc103ull, 0x0ull);
    {   /* 007bbf73 ADD EAX,ECX */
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
    s3_instruction(c, 0x007bbf75u, 2u, 0x1039ull, 0x0ull);
    {   /* 007bbf75 CMP dword ptr [EAX],EDX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf77u, 2u, 0x137full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007bbf8c; }  /* 007bbf77 JG 0x7bbf8c */
    s3_instruction(c, 0x007bbf79u, 3u, 0x4503bull, 0x0ull);
    {   /* 007bbf79 CMP EDX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf7cu, 2u, 0xe7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007bbf8c; }  /* 007bbf7c JG 0x7bbf8c */
    s3_instruction(c, 0x007bbf7eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007bbf7e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007bbf81u, 2u, 0x16aull, 0x0ull);
    {   /* 007bbf81 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbf83u, 1u, 0x49ull, 0x0ull);
    {   /* 007bbf83 DEC ECX */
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
    s3_instruction(c, 0x007bbf84u, 1u, 0x5bull, 0x0ull);
    {   /* 007bbf84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007bbf85u, 2u, 0xe3d3ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 007bbf85 SHL EBX,CL */
    s3_instruction(c, 0x007bbf87u, 3u, 0xc5885ull, 0x0ull);
    {   /* 007bbf87 TEST dword ptr [EAX + 0xc],EBX */
        uint32_t r_ = (rd32((c->r[0] + 0xcu)) & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf8au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bbf93; }  /* 007bbf8a JNE 0x7bbf93 */
L_007bbf8c: ;
    s3_instruction(c, 0x007bbf8cu, 1u, 0x47ull, 0x0ull);
    {   /* 007bbf8c INC EDI */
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
    s3_instruction(c, 0x007bbf8du, 4u, 0x18e84583ull, 0x0ull);
    {   /* 007bbf8d ADD dword ptr [EBP + -0x18],0x18 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf91u, 2u, 0xd1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007bbf64;  /* 007bbf91 JMP 0x7bbf64 */
L_007bbf93: ;
    s3_instruction(c, 0x007bbf93u, 2u, 0xff85ull, 0x0ull);
    {   /* 007bbf93 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbf95u, 2u, 0x197cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007bbfb0; }  /* 007bbf95 JL 0x7bbfb0 */
    s3_instruction(c, 0x007bbf97u, 3u, 0x7f3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u);  /* 007bbf97 LEA EDI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x007bbf9au, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007bbf9a SHL EDI,0x3 */
    s3_instruction(c, 0x007bbf9du, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 007bbf9d MOV EBX,EDI */
    s3_instruction(c, 0x007bbf9fu, 3u, 0x45e03ull, 0x0ull);
    {   /* 007bbf9f ADD EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbfa2u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 007bbfa2 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7bbfa8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bbfa8u);
    s3_instruction(c, 0x007bbfa8u, 3u, 0x8462bull, 0x0ull);
    {   /* 007bbfa8 SUB EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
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
    s3_instruction(c, 0x007bbfabu, 3u, 0x8433bull, 0x0ull);
    {   /* 007bbfab CMP EAX,dword ptr [EBX + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbfaeu, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007bbfb7; }  /* 007bbfae JAE 0x7bbfb7 */
L_007bbfb0: ;
    s3_instruction(c, 0x007bbfb0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007bbfb0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbfb2u, 5u, 0x25ce9ull, 0x0ull);
    goto L_007bc213;  /* 007bbfb2 JMP 0x7bc213 */
L_007bbfb7: ;
    s3_instruction(c, 0x007bbfb7u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 007bbfb7 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7bbfbdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bbfbdu);
    s3_instruction(c, 0x007bbfbdu, 4u, 0xec6583ull, 0x0ull);
    {   /* 007bbfbd AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbfc1u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 007bbfc1 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x007bbfc4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007bbfc4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbfc8u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 007bbfc8 MOV EBX,EDI */
    s3_instruction(c, 0x007bbfcau, 3u, 0x45e03ull, 0x0ull);
    {   /* 007bbfca ADD EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbfcdu, 5u, 0x2a5c9be8ull, 0x0ull);
    {   /* 007bbfcd CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bbfd2u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x007bbfd2u);
    s3_instruction(c, 0x007bbfd2u, 2u, 0x646aull, 0x0ull);
    {   /* 007bbfd2 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbfd4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007bbfd4 CDQ */
    s3_instruction(c, 0x007bbfd5u, 1u, 0x59ull, 0x0ull);
    {   /* 007bbfd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bbfd6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7bbfd6u);  /* 007bbfd6 IDIV ECX */
    s3_instruction(c, 0x007bbfd8u, 3u, 0x10533bull, 0x0ull);
    {   /* 007bbfd8 CMP EDX,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bbfdbu, 2u, 0x397dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bc016; }  /* 007bbfdb JGE 0x7bc016 */
    s3_instruction(c, 0x007bbfddu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007bbfdd LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007bbfe0u, 5u, 0x71768ull, 0x0ull);
    {   /* 007bbfe0 PUSH 0x717 */
        uint32_t v_ = 0x717u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbfe5u, 1u, 0x50ull, 0x0ull);
    {   /* 007bbfe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbfe6u, 5u, 0xfffe281ae8ull, 0x0ull);
    {   /* 007bbfe6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bbfebu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bbfebu);
    s3_instruction(c, 0x007bbfebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bbfeb MOV ECX,EAX */
    s3_instruction(c, 0x007bbfedu, 5u, 0xffc4a284e8ull, 0x0ull);
    {   /* 007bbfed CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bbff2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bbff2u);
    s3_instruction(c, 0x007bbff2u, 1u, 0x50ull, 0x0ull);
    {   /* 007bbff2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bbff3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007bbff3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bbff6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007bbff6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007bbffau, 5u, 0xffc60f94e8ull, 0x0ull);
    {   /* 007bbffa CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bbfffu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007bbfffu);
    s3_instruction(c, 0x007bbfffu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007bbfff MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007bc002u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007bc002 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc006u, 2u, 0xc085ull, 0x0ull);
    {   /* 007bc006 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc008u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bc051; }  /* 007bc008 JE 0x7bc051 */
    s3_instruction(c, 0x007bc00au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007bc00a ADD EAX,-0xc */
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
    s3_instruction(c, 0x007bc00du, 1u, 0x50ull, 0x0ull);
    {   /* 007bc00d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc00eu, 5u, 0xffc47394e8ull, 0x0ull);
    {   /* 007bc00e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc013u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007bc013u);
    s3_instruction(c, 0x007bc013u, 1u, 0x59ull, 0x0ull);
    {   /* 007bc013 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bc014u, 2u, 0x3bebull, 0x0ull);
    goto L_007bc051;  /* 007bc014 JMP 0x7bc051 */
L_007bc016: ;
    s3_instruction(c, 0x007bc016u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007bc016 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007bc019u, 5u, 0x71868ull, 0x0ull);
    {   /* 007bc019 PUSH 0x718 */
        uint32_t v_ = 0x718u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc01eu, 1u, 0x50ull, 0x0ull);
    {   /* 007bc01e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc01fu, 5u, 0xfffe27e1e8ull, 0x0ull);
    {   /* 007bc01f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc024u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bc024u);
    s3_instruction(c, 0x007bc024u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bc024 MOV ECX,EAX */
    s3_instruction(c, 0x007bc026u, 5u, 0xffc4a24be8ull, 0x0ull);
    {   /* 007bc026 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc02bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bc02bu);
    s3_instruction(c, 0x007bc02bu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 007bc02b MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007bc02eu, 4u, 0x140f74ffull, 0x0ull);
    {   /* 007bc02e PUSH dword ptr [EDI + ECX*0x1 + 0x14] */
        uint32_t v_ = rd32((c->r[7] + c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc032u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007bc032 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007bc034u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc035u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007bc035 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bc038u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc039u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007bc039 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007bc03du, 5u, 0xffc5a7dfe8ull, 0x0ull);
    {   /* 007bc03d CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc042u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007bc042u);
    s3_instruction(c, 0x007bc042u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007bc042 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc046u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007bc046 ADD ESP,0xc */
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
    s3_instruction(c, 0x007bc049u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007bc049 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007bc04cu, 5u, 0xffc4660de8ull, 0x0ull);
    {   /* 007bc04c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc051u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007bc051u);
L_007bc051: ;
    s3_instruction(c, 0x007bc051u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007bc051 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007bc056u, 1u, 0x56ull, 0x0ull);
    {   /* 007bc056 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc057u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007bc057 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007bc05au, 5u, 0xffc46f26e8ull, 0x0ull);
    {   /* 007bc05a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc05fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007bc05fu);
    s3_instruction(c, 0x007bc05fu, 1u, 0x56ull, 0x0ull);
    {   /* 007bc05f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc060u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007bc060 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007bc063u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007bc063 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007bc067u, 5u, 0xffc46f19e8ull, 0x0ull);
    {   /* 007bc067 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc06cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007bc06cu);
    s3_instruction(c, 0x007bc06cu, 2u, 0xff33ull, 0x0ull);
    {   /* 007bc06c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc06eu, 1u, 0x57ull, 0x0ull);
    {   /* 007bc06e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc06fu, 1u, 0x57ull, 0x0ull);
    {   /* 007bc06f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc070u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007bc070 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007bc073u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc074u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007bc074 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007bc077u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc078u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007bc078 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bc07bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007bc07b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007bc07fu, 5u, 0xffc58608e8ull, 0x0ull);
    {   /* 007bc07f CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc084u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bc084u);
    s3_instruction(c, 0x007bc084u, 1u, 0x51ull, 0x0ull);
    {   /* 007bc084 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc085u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bc085 MOV ECX,ESP */
    s3_instruction(c, 0x007bc087u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007bc087 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007bc08au, 1u, 0x50ull, 0x0ull);
    {   /* 007bc08a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc08bu, 5u, 0xffc472f2e8ull, 0x0ull);
    {   /* 007bc08b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc090u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007bc090u);
    s3_instruction(c, 0x007bc090u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007bc090 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007bc093u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc094u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007bc094 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007bc098u, 5u, 0xffc4a3d5e8ull, 0x0ull);
    {   /* 007bc098 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc09du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007bc09du);
    s3_instruction(c, 0x007bc09du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bc09d MOV ECX,EAX */
    s3_instruction(c, 0x007bc09fu, 5u, 0xffc465dce8ull, 0x0ull);
    {   /* 007bc09f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc0a4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007bc0a4u);
    s3_instruction(c, 0x007bc0a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bc0a4 MOV ECX,EAX */
    s3_instruction(c, 0x007bc0a6u, 5u, 0xffc479e8e8ull, 0x0ull);
    {   /* 007bc0a6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc0abu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007bc0abu);
    s3_instruction(c, 0x007bc0abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bc0ab MOV ECX,EAX */
    s3_instruction(c, 0x007bc0adu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007bc0ad MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007bc0b1u, 5u, 0xffc471fce8ull, 0x0ull);
    {   /* 007bc0b1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc0b6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007bc0b6u);
    s3_instruction(c, 0x007bc0b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc0b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc0b8u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007bc0b8 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007bc0bbu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007bc0bb MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007bc0beu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bc0dd; }  /* 007bc0be JE 0x7bc0dd */
    s3_instruction(c, 0x007bc0c0u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007bc0c0 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007bc0c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc0c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc0c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007bc0c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bc0c7u, 5u, 0xffc491e1e8ull, 0x0ull);
    {   /* 007bc0c7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc0ccu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007bc0ccu);
    s3_instruction(c, 0x007bc0ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc0cc CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc0ceu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bc0dd; }  /* 007bc0ce JGE 0x7bc0dd */
    s3_instruction(c, 0x007bc0d0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007bc0d0 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc0d5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bc0dd; }  /* 007bc0d5 JE 0x7bc0dd */
    s3_instruction(c, 0x007bc0d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc0d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc0d8u, 5u, 0x2a3d07e8ull, 0x0ull);
    {   /* 007bc0d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc0ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bc0ddu);
L_007bc0dd: ;
    s3_instruction(c, 0x007bc0ddu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007bc0dd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007bc0e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc0e1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007bc0e1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007bc0e5u, 5u, 0xffc46833e8ull, 0x0ull);
    {   /* 007bc0e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc0eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bc0eau);
    s3_instruction(c, 0x007bc0eau, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc0ea CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc0ecu, 1u, 0x59ull, 0x0ull);
    {   /* 007bc0ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bc0edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bc0f5; }  /* 007bc0ed JGE 0x7bc0f5 */
    s3_instruction(c, 0x007bc0efu, 1u, 0x50ull, 0x0ull);
    {   /* 007bc0ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc0f0u, 5u, 0x2a3cefe8ull, 0x0ull);
    {   /* 007bc0f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc0f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bc0f5u);
L_007bc0f5: ;
    s3_instruction(c, 0x007bc0f5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007bc0f5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007bc0f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc0f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc0f9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007bc0f9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007bc0fdu, 5u, 0xffc4681be8ull, 0x0ull);
    {   /* 007bc0fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc102u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bc102u);
    s3_instruction(c, 0x007bc102u, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc102 CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc104u, 1u, 0x59ull, 0x0ull);
    {   /* 007bc104 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bc105u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bc10d; }  /* 007bc105 JGE 0x7bc10d */
    s3_instruction(c, 0x007bc107u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc108u, 5u, 0x2a3cd7e8ull, 0x0ull);
    {   /* 007bc108 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc10du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bc10du);
L_007bc10d: ;
    s3_instruction(c, 0x007bc10du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007bc10d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007bc110u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc111u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007bc111 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007bc115u, 5u, 0xffc46803e8ull, 0x0ull);
    {   /* 007bc115 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc11au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bc11au);
    s3_instruction(c, 0x007bc11au, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc11a CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc11cu, 1u, 0x59ull, 0x0ull);
    {   /* 007bc11c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bc11du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bc125; }  /* 007bc11d JGE 0x7bc125 */
    s3_instruction(c, 0x007bc11fu, 1u, 0x50ull, 0x0ull);
    {   /* 007bc11f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc120u, 5u, 0x2a3cbfe8ull, 0x0ull);
    {   /* 007bc120 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc125u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bc125u);
L_007bc125: ;
    s3_instruction(c, 0x007bc125u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007bc125 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bc128u, 2u, 0xcf3bull, 0x0ull);
    {   /* 007bc128 CMP ECX,EDI */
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
    s3_instruction(c, 0x007bc12au, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_007bc1f5; }  /* 007bc12a JE 0x7bc1f5 */
    s3_instruction(c, 0x007bc130u, 5u, 0xffc4ddbae8ull, 0x0ull);
    {   /* 007bc130 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc135u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x007bc135u);
    s3_instruction(c, 0x007bc135u, 2u, 0xc085ull, 0x0ull);
    {   /* 007bc135 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc137u, 6u, 0xb5860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007bc1f2; }  /* 007bc137 JBE 0x7bc1f2 */
    s3_instruction(c, 0x007bc13du, 2u, 0x206aull, 0x0ull);
    {   /* 007bc13d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc13fu, 1u, 0x58ull, 0x0ull);
    {   /* 007bc13f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007bc140u, 5u, 0x2a504be8ull, 0x0ull);
    {   /* 007bc140 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc145u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007bc145u);
    s3_instruction(c, 0x007bc145u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007bc145 MOV EAX,ESP */
    s3_instruction(c, 0x007bc147u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc148u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007bc148 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bc14bu, 5u, 0xffc464ebe8ull, 0x0ull);
    {   /* 007bc14b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc150u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007bc150u);
    s3_instruction(c, 0x007bc150u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bc150 MOV ECX,EAX */
    s3_instruction(c, 0x007bc152u, 5u, 0xffc4dd98e8ull, 0x0ull);
    {   /* 007bc152 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc157u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x007bc157u);
    s3_instruction(c, 0x007bc157u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007bc157 MOV ESI,EAX */
    s3_instruction(c, 0x007bc159u, 5u, 0x2a5b0fe8ull, 0x0ull);
    {   /* 007bc159 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc15eu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x007bc15eu);
    s3_instruction(c, 0x007bc15eu, 2u, 0xd233ull, 0x0ull);
    {   /* 007bc15e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc160u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x7bc160u);  /* 007bc160 DIV ESI */
    s3_instruction(c, 0x007bc162u, 1u, 0x52ull, 0x0ull);
    {   /* 007bc162 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc163u, 5u, 0xffc58954e8ull, 0x0ull);
    {   /* 007bc163 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc168u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007bc168u);
    s3_instruction(c, 0x007bc168u, 1u, 0x59ull, 0x0ull);
    {   /* 007bc168 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bc169u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bc169 MOV ECX,ESP */
    s3_instruction(c, 0x007bc16bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007bc16b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007bc16eu, 1u, 0x50ull, 0x0ull);
    {   /* 007bc16e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc16fu, 5u, 0xffc4720ee8ull, 0x0ull);
    {   /* 007bc16f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc174u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007bc174u);
    s3_instruction(c, 0x007bc174u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007bc174 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007bc177u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc178u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007bc178 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bc17bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007bc17b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007bc17fu, 5u, 0xffc464b7e8ull, 0x0ull);
    {   /* 007bc17f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc184u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007bc184u);
    s3_instruction(c, 0x007bc184u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bc184 MOV ECX,EAX */
    s3_instruction(c, 0x007bc186u, 5u, 0xffc477aae8ull, 0x0ull);
    {   /* 007bc186 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc18bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007bc18bu);
    s3_instruction(c, 0x007bc18bu, 4u, 0x8388366ull, 0x0ull);
    {   /* 007bc18b CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc18fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007bc18f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007bc193u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bc19a; }  /* 007bc193 JNE 0x7bc19a */
    s3_instruction(c, 0x007bc195u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 007bc195 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007bc198u, 2u, 0x5ebull, 0x0ull);
    goto L_007bc19f;  /* 007bc198 JMP 0x7bc19f */
L_007bc19a: ;
    s3_instruction(c, 0x007bc19au, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 007bc19a MOV EAX,0xaf0e08 */
L_007bc19f: ;
    s3_instruction(c, 0x007bc19fu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 007bc19f MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007bc1a2u, 2u, 0xff6aull, 0x0ull);
    {   /* 007bc1a2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc1a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007bc1a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc1a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007bc1a5 MOV ECX,ESI */
    s3_instruction(c, 0x007bc1a7u, 5u, 0xffcaba49e8ull, 0x0ull);
    {   /* 007bc1a7 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc1acu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x007bc1acu);
    s3_instruction(c, 0x007bc1acu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007bc1ac LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007bc1afu, 1u, 0x50ull, 0x0ull);
    {   /* 007bc1af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc1b0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007bc1b0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007bc1b4u, 5u, 0xffc46764e8ull, 0x0ull);
    {   /* 007bc1b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc1b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bc1b9u);
    s3_instruction(c, 0x007bc1b9u, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc1b9 CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc1bbu, 1u, 0x59ull, 0x0ull);
    {   /* 007bc1bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bc1bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bc1c4; }  /* 007bc1bc JGE 0x7bc1c4 */
    s3_instruction(c, 0x007bc1beu, 1u, 0x50ull, 0x0ull);
    {   /* 007bc1be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc1bfu, 5u, 0x2a3c20e8ull, 0x0ull);
    {   /* 007bc1bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc1c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bc1c4u);
L_007bc1c4: ;
    s3_instruction(c, 0x007bc1c4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007bc1c4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007bc1c6u, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc1c6 CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc1c8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bc1d3; }  /* 007bc1c8 JE 0x7bc1d3 */
    s3_instruction(c, 0x007bc1cau, 3u, 0x3880ull, 0x0ull);
    {   /* 007bc1ca CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x007bc1cdu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bc1d3; }  /* 007bc1cd JE 0x7bc1d3 */
    s3_instruction(c, 0x007bc1cfu, 2u, 0xc033ull, 0x0ull);
    {   /* 007bc1cf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc1d1u, 2u, 0x3ebull, 0x0ull);
    goto L_007bc1d6;  /* 007bc1d1 JMP 0x7bc1d6 */
L_007bc1d3: ;
    s3_instruction(c, 0x007bc1d3u, 2u, 0x16aull, 0x0ull);
    {   /* 007bc1d3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc1d5u, 1u, 0x58ull, 0x0ull);
    {   /* 007bc1d5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_007bc1d6: ;
    s3_instruction(c, 0x007bc1d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 007bc1d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc1d8u, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc1d8 CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc1dau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007bc1da MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bc1ddu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007bc1dd SETE CL */
    s3_instruction(c, 0x007bc1e0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007bc1e0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc1e4u, 2u, 0xc73bull, 0x0ull);
    {   /* 007bc1e4 CMP EAX,EDI */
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
    s3_instruction(c, 0x007bc1e6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007bc1e6 MOV ESI,ECX */
    s3_instruction(c, 0x007bc1e8u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bc205; }  /* 007bc1e8 JE 0x7bc205 */
    s3_instruction(c, 0x007bc1eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bc1ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bc1ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007bc1ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc1edu, 3u, 0x851ffull, 0x0ull);
    {   /* 007bc1ed CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bc1f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bc1f0u);
    s3_instruction(c, 0x007bc1f0u, 2u, 0x13ebull, 0x0ull);
    goto L_007bc205;  /* 007bc1f0 JMP 0x7bc205 */
L_007bc1f2: ;
    s3_instruction(c, 0x007bc1f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007bc1f2 MOV ECX,dword ptr [EBP + -0x10] */
L_007bc1f5: ;
    s3_instruction(c, 0x007bc1f5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007bc1f5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc1f9u, 2u, 0xcf3bull, 0x0ull);
    {   /* 007bc1f9 CMP ECX,EDI */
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
    s3_instruction(c, 0x007bc1fbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bc203; }  /* 007bc1fb JE 0x7bc203 */
    s3_instruction(c, 0x007bc1fdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007bc1fd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007bc1ffu, 1u, 0x51ull, 0x0ull);
    {   /* 007bc1ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bc200u, 3u, 0x850ffull, 0x0ull);
    {   /* 007bc200 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bc203u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bc203u);
L_007bc203: ;
    s3_instruction(c, 0x007bc203u, 2u, 0xf633ull, 0x0ull);
    {   /* 007bc203 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007bc205: ;
    s3_instruction(c, 0x007bc205u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007bc205 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bc209u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007bc209 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bc20cu, 5u, 0xffc4644de8ull, 0x0ull);
    {   /* 007bc20c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bc211u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007bc211u);
    s3_instruction(c, 0x007bc211u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007bc211 MOV EAX,ESI */
L_007bc213: ;
    s3_instruction(c, 0x007bc213u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007bc213 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007bc216u, 3u, 0x9c658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff9cu);  /* 007bc216 LEA ESP,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007bc219u, 1u, 0x5full, 0x0ull);
    {   /* 007bc219 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007bc21au, 1u, 0x5eull, 0x0ull);
    {   /* 007bc21a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007bc21bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007bc21b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007bc222u, 1u, 0x5bull, 0x0ull);
    {   /* 007bc222 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007bc223u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007bc223 LEAVE */
    s3_instruction(c, 0x007bc224u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007bc224 RET 0xc */
}
void fn_007bd262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bd262u, 5u, 0xab8688b8ull, 0x0ull);
    c->r[0] = 0xab8688u;  /* 007bd262 MOV EAX,0xab8688 */
    s3_instruction(c, 0x007bd267u, 5u, 0x2a392ce8ull, 0x0ull);
    {   /* 007bd267 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd26cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007bd26cu);
    s3_instruction(c, 0x007bd26cu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 007bd26c SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x007bd26fu, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 007bd26f MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x007bd274u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd274 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd275u, 1u, 0x56ull, 0x0ull);
    {   /* 007bd275 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd276u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007bd276 MOV ESI,ECX */
    s3_instruction(c, 0x007bd278u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 007bd278 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007bd27bu, 1u, 0x57ull, 0x0ull);
    {   /* 007bd27b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd27cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007bd27c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bd27fu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd27f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd280u, 5u, 0xffcf01a6e8ull, 0x0ull);
    {   /* 007bd280 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd285u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x007bd285u);
    s3_instruction(c, 0x007bd285u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007bd285 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007bd288u, 5u, 0xffc58411e8ull, 0x0ull);
    {   /* 007bd288 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd28du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007bd28du);
    s3_instruction(c, 0x007bd28du, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 007bd28d MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x007bd290u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007bd290 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd292u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd292 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd294u, 6u, 0x2e9840full, 0x0ull);
    if (c->eflags_zf) { goto L_007bd583; }  /* 007bd294 JE 0x7bd583 */
    s3_instruction(c, 0x007bd29au, 2u, 0x3ebull, 0x0ull);
    goto L_007bd29f;  /* 007bd29a JMP 0x7bd29f */
L_007bd29c: ;
    s3_instruction(c, 0x007bd29cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007bd29c MOV EAX,dword ptr [EBP + -0x14] */
L_007bd29f: ;
    s3_instruction(c, 0x007bd29fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd29f MOV ECX,EAX */
    s3_instruction(c, 0x007bd2a1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007bd2a1 MOV EDX,EAX */
    s3_instruction(c, 0x007bd2a3u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007bd2a3 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007bd2a6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007bd2a6 NEG EDX */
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
    s3_instruction(c, 0x007bd2a8u, 2u, 0xd21bull, 0x0ull);
    {   /* 007bd2a8 SBB EDX,EDX */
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
    s3_instruction(c, 0x007bd2aau, 2u, 0xd023ull, 0x0ull);
    {   /* 007bd2aa AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd2acu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 007bd2ac MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x007bd2afu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007bd2af MOV EDX,EAX */
    s3_instruction(c, 0x007bd2b1u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007bd2b1 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007bd2b4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007bd2b4 NEG EDX */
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
    s3_instruction(c, 0x007bd2b6u, 2u, 0xd21bull, 0x0ull);
    {   /* 007bd2b6 SBB EDX,EDX */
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
    s3_instruction(c, 0x007bd2b8u, 2u, 0xd023ull, 0x0ull);
    {   /* 007bd2b8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd2bau, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007bd2ba MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007bd2bdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007bd2bd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007bd2c0u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 007bd2c0 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x007bd2c3u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 007bd2c3 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x007bd2c6u, 5u, 0x140ce8ull, 0x0ull);
    {   /* 007bd2c6 CALL 0x7be6d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd2cbu);
        recomp_call(c, 0x7be6d7u);
    }
    s3_verify_return(c, 0x007bd2cbu);
    s3_instruction(c, 0x007bd2cbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007bd2cb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007bd2ceu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 007bd2ce CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7bd2d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd2d4u);
    s3_instruction(c, 0x007bd2d4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007bd2d4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd2d7u, 2u, 0x1939ull, 0x0ull);
    {   /* 007bd2d7 CMP dword ptr [ECX],EBX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x007bd2d9u, 6u, 0x287850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007bd566; }  /* 007bd2d9 JNE 0x7bd566 */
    s3_instruction(c, 0x007bd2dfu, 3u, 0x1c412bull, 0x0ull);
    {   /* 007bd2df SUB EAX,dword ptr [ECX + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x1cu));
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
    s3_instruction(c, 0x007bd2e2u, 5u, 0x7083dull, 0x0ull);
    {   /* 007bd2e2 CMP EAX,0x708 */
        uint32_t a_ = c->r[0], b_ = 0x708u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd2e7u, 6u, 0x2798e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007bd566; }  /* 007bd2e7 JLE 0x7bd566 */
    s3_instruction(c, 0x007bd2edu, 2u, 0x16aull, 0x0ull);
    {   /* 007bd2ed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd2efu, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 007bd2ef PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd2f4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007bd2f4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007bd2f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd2f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd2f8u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007bd2f8 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007bd2fbu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 007bd2fb MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x007bd2feu, 3u, 0x5e883ull, 0x0ull);
    {   /* 007bd2fe SUB EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x007bd301u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd302u, 3u, 0xc71ffull, 0x0ull);
    {   /* 007bd302 PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd305u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 007bd305 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x007bd30bu, 5u, 0x288275e8ull, 0x0ull);
    {   /* 007bd30b CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd310u);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x007bd310u);
    s3_instruction(c, 0x007bd310u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007bd310 MOV EDI,EAX */
    s3_instruction(c, 0x007bd312u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007bd312 CMP EDI,EBX */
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
    s3_instruction(c, 0x007bd314u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bd335; }  /* 007bd314 JNE 0x7bd335 */
    s3_instruction(c, 0x007bd316u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007bd316 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd319u, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bd319 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd31cu, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 007bd31c MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x007bd322u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bd322 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd325u, 5u, 0x28834de8ull, 0x0ull);
    {   /* 007bd325 CALL 0xa45677 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd32au);
        recomp_call(c, 0xa45677u);
    }
    s3_verify_return(c, 0x007bd32au);
    s3_instruction(c, 0x007bd32au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007bd32a MOV EDI,EAX */
    s3_instruction(c, 0x007bd32cu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007bd32c MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd32fu, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 007bd32f MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007bd332u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007bd332 MOV dword ptr [EBP + -0x10],EAX */
L_007bd335: ;
    s3_instruction(c, 0x007bd335u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd335 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd336u, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 007bd336 MOV ESI,0xff */
    s3_instruction(c, 0x007bd33bu, 1u, 0x56ull, 0x0ull);
    {   /* 007bd33b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd33cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bd33c MOV ECX,EDI */
    s3_instruction(c, 0x007bd33eu, 5u, 0xffd7a2a6e8ull, 0x0ull);
    {   /* 007bd33e CALL 0x5375e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd343u);
        recomp_call(c, 0x5375e9u);
    }
    s3_verify_return(c, 0x007bd343u);
    s3_instruction(c, 0x007bd343u, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 007bd343 IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x007bd349u, 5u, 0x3fffb1df2dull, 0x0ull);
    {   /* 007bd349 SUB EAX,0x3fffb1df */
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
    s3_instruction(c, 0x007bd34eu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd34e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd34fu, 1u, 0x51ull, 0x0ull);
    {   /* 007bd34f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd350u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd350 MOV ECX,ESP */
    s3_instruction(c, 0x007bd352u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007bd352 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007bd355u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd355 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd356u, 5u, 0xffc758b5e8ull, 0x0ull);
    {   /* 007bd356 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd35bu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007bd35bu);
    s3_instruction(c, 0x007bd35bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007bd35b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007bd35eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007bd35e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007bd362u, 5u, 0x12d1e8ull, 0x0ull);
    {   /* 007bd362 CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd367u);
        recomp_call(c, 0x7be638u);
    }
    s3_verify_return(c, 0x007bd367u);
    s3_instruction(c, 0x007bd367u, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bd367 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd36au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007bd36a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007bd36du, 5u, 0x12c6e8ull, 0x0ull);
    {   /* 007bd36d CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd372u);
        recomp_call(c, 0x7be638u);
    }
    s3_verify_return(c, 0x007bd372u);
    s3_instruction(c, 0x007bd372u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bd372 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd375u, 1u, 0x51ull, 0x0ull);
    {   /* 007bd375 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd376u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd376 MOV ECX,ESP */
    s3_instruction(c, 0x007bd378u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 007bd378 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x007bd37bu, 1u, 0x53ull, 0x0ull);
    {   /* 007bd37b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd37cu, 5u, 0xffc7585ce8ull, 0x0ull);
    {   /* 007bd37c CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd381u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007bd381u);
    s3_instruction(c, 0x007bd381u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007bd381 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd384u, 5u, 0xa9a68ull, 0x0ull);
    {   /* 007bd384 PUSH 0xa9a */
        uint32_t v_ = 0xa9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd389u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd389 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd38au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007bd38a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007bd38eu, 5u, 0xfffe1472e8ull, 0x0ull);
    {   /* 007bd38e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd393u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bd393u);
    s3_instruction(c, 0x007bd393u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd393 MOV ECX,EAX */
    s3_instruction(c, 0x007bd395u, 5u, 0xffc48edce8ull, 0x0ull);
    {   /* 007bd395 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd39au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bd39au);
    s3_instruction(c, 0x007bd39au, 1u, 0x53ull, 0x0ull);
    {   /* 007bd39a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd39bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd39b MOV ECX,EAX */
    s3_instruction(c, 0x007bd39du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007bd39d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007bd3a1u, 5u, 0xffc572e6e8ull, 0x0ull);
    {   /* 007bd3a1 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd3a6u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bd3a6u);
    s3_instruction(c, 0x007bd3a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd3a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3a7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007bd3a7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007bd3aau, 1u, 0x50ull, 0x0ull);
    {   /* 007bd3aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3abu, 5u, 0xffc814bfe8ull, 0x0ull);
    {   /* 007bd3ab CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd3b0u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007bd3b0u);
    s3_instruction(c, 0x007bd3b0u, 3u, 0x28c483ull, 0x0ull);
    {   /* 007bd3b0 ADD ESP,0x28 */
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
    s3_instruction(c, 0x007bd3b3u, 2u, 0x30ffull, 0x0ull);
    {   /* 007bd3b3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3b5u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007bd3b5 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd3b8u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 007bd3b8 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bd3bbu, 5u, 0xffc6b352e8ull, 0x0ull);
    {   /* 007bd3bb CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd3c0u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007bd3c0u);
    s3_instruction(c, 0x007bd3c0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007bd3c0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007bd3c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd3c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd3c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd3cd; }  /* 007bd3c5 JE 0x7bd3cd */
    s3_instruction(c, 0x007bd3c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bd3c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bd3c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd3c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3cau, 3u, 0x851ffull, 0x0ull);
    {   /* 007bd3ca CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bd3cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd3cdu);
L_007bd3cd: ;
    s3_instruction(c, 0x007bd3cdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007bd3cd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007bd3d0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bd3d0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bd3d3u, 5u, 0xffc45286e8ull, 0x0ull);
    {   /* 007bd3d3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd3d8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007bd3d8u);
    s3_instruction(c, 0x007bd3d8u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd3d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3d9u, 1u, 0x56ull, 0x0ull);
    {   /* 007bd3d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3dau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007bd3da MOV ECX,EDI */
    s3_instruction(c, 0x007bd3dcu, 5u, 0xffd7a208e8ull, 0x0ull);
    {   /* 007bd3dc CALL 0x5375e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd3e1u);
        recomp_call(c, 0x5375e9u);
    }
    s3_verify_return(c, 0x007bd3e1u);
    s3_instruction(c, 0x007bd3e1u, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 007bd3e1 IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x007bd3e7u, 5u, 0x3fffb1e02dull, 0x0ull);
    {   /* 007bd3e7 SUB EAX,0x3fffb1e0 */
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
    s3_instruction(c, 0x007bd3ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd3ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3edu, 1u, 0x51ull, 0x0ull);
    {   /* 007bd3ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3eeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd3ee MOV ECX,ESP */
    s3_instruction(c, 0x007bd3f0u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 007bd3f0 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x007bd3f3u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd3f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd3f4u, 5u, 0xffc75817e8ull, 0x0ull);
    {   /* 007bd3f4 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd3f9u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007bd3f9u);
    s3_instruction(c, 0x007bd3f9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007bd3f9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007bd3fcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007bd3fc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007bd400u, 5u, 0x1233e8ull, 0x0ull);
    {   /* 007bd400 CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd405u);
        recomp_call(c, 0x7be638u);
    }
    s3_verify_return(c, 0x007bd405u);
    s3_instruction(c, 0x007bd405u, 3u, 0x1070ffull, 0x0ull);
    {   /* 007bd405 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd408u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007bd408 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007bd40bu, 5u, 0x1228e8ull, 0x0ull);
    {   /* 007bd40b CALL 0x7be638 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd410u);
        recomp_call(c, 0x7be638u);
    }
    s3_verify_return(c, 0x007bd410u);
    s3_instruction(c, 0x007bd410u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007bd410 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd413u, 1u, 0x51ull, 0x0ull);
    {   /* 007bd413 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd414u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007bd414 MOV ECX,ESP */
    s3_instruction(c, 0x007bd416u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007bd416 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007bd419u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd419 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd41au, 5u, 0xffc757bee8ull, 0x0ull);
    {   /* 007bd41a CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd41fu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007bd41fu);
    s3_instruction(c, 0x007bd41fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007bd41f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007bd422u, 5u, 0xa9b68ull, 0x0ull);
    {   /* 007bd422 PUSH 0xa9b */
        uint32_t v_ = 0xa9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd427u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd427 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd428u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007bd428 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007bd42cu, 5u, 0xfffe13d4e8ull, 0x0ull);
    {   /* 007bd42c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd431u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007bd431u);
    s3_instruction(c, 0x007bd431u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd431 MOV ECX,EAX */
    s3_instruction(c, 0x007bd433u, 5u, 0xffc48e3ee8ull, 0x0ull);
    {   /* 007bd433 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd438u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007bd438u);
    s3_instruction(c, 0x007bd438u, 1u, 0x53ull, 0x0ull);
    {   /* 007bd438 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd439u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007bd439 MOV ECX,EAX */
    s3_instruction(c, 0x007bd43bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007bd43b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007bd43fu, 5u, 0xffc57248e8ull, 0x0ull);
    {   /* 007bd43f CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd444u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007bd444u);
    s3_instruction(c, 0x007bd444u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd445u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007bd445 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bd448u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd449u, 5u, 0xffc81421e8ull, 0x0ull);
    {   /* 007bd449 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd44eu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007bd44eu);
    s3_instruction(c, 0x007bd44eu, 3u, 0x28c483ull, 0x0ull);
    {   /* 007bd44e ADD ESP,0x28 */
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
    s3_instruction(c, 0x007bd451u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007bd451 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd454u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007bd454 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007bd456u, 3u, 0x18718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x18u));  /* 007bd456 MOV ESI,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x007bd459u, 3u, 0x18c183ull, 0x0ull);
    {   /* 007bd459 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x007bd45cu, 2u, 0xf03bull, 0x0ull);
    {   /* 007bd45c CMP ESI,EAX */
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
    s3_instruction(c, 0x007bd45eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007bd45e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007bd462u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd475; }  /* 007bd462 JE 0x7bd475 */
    s3_instruction(c, 0x007bd464u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007bd464 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007bd466u, 5u, 0xffc758cde8ull, 0x0ull);
    {   /* 007bd466 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd46bu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x007bd46bu);
    s3_instruction(c, 0x007bd46bu, 2u, 0xf33bull, 0x0ull);
    {   /* 007bd46b CMP ESI,EBX */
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
    s3_instruction(c, 0x007bd46du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd475; }  /* 007bd46d JE 0x7bd475 */
    s3_instruction(c, 0x007bd46fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007bd46f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007bd471u, 1u, 0x56ull, 0x0ull);
    {   /* 007bd471 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd472u, 3u, 0x850ffull, 0x0ull);
    {   /* 007bd472 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bd475u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd475u);
L_007bd475: ;
    s3_instruction(c, 0x007bd475u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007bd475 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007bd478u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd478 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd47au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007bd47a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007bd47eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd486; }  /* 007bd47e JE 0x7bd486 */
    s3_instruction(c, 0x007bd480u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bd480 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bd482u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd483u, 3u, 0x851ffull, 0x0ull);
    {   /* 007bd483 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bd486u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd486u);
L_007bd486: ;
    s3_instruction(c, 0x007bd486u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007bd486 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007bd489u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bd489 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bd48cu, 5u, 0xffc451cde8ull, 0x0ull);
    {   /* 007bd48c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd491u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007bd491u);
    s3_instruction(c, 0x007bd491u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 007bd491 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007bd497u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007bd497 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007bd49au, 1u, 0x50ull, 0x0ull);
    {   /* 007bd49a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd49bu, 2u, 0xd6ffull, 0x0ull);
    {   /* 007bd49b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7bd49du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd49du);
    s3_instruction(c, 0x007bd49du, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007bd49d MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007bd4a2u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007bd4a2 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007bd4a5u, 1u, 0x57ull, 0x0ull);
    {   /* 007bd4a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd4a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd4a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd4a7u, 5u, 0xffc456e0e8ull, 0x0ull);
    {   /* 007bd4a7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd4acu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007bd4acu);
    s3_instruction(c, 0x007bd4acu, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd4ac CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd4aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007bd4ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bd4afu, 1u, 0x59ull, 0x0ull);
    {   /* 007bd4af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bd4b0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bd4b8; }  /* 007bd4b0 JGE 0x7bd4b8 */
    s3_instruction(c, 0x007bd4b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd4b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd4b3u, 5u, 0x2a292ce8ull, 0x0ull);
    {   /* 007bd4b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd4b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bd4b8u);
L_007bd4b8: ;
    s3_instruction(c, 0x007bd4b8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007bd4b8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007bd4bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd4bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd4bcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007bd4bc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007bd4c0u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007bd4c0 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7bd4c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd4c2u);
    s3_instruction(c, 0x007bd4c2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007bd4c2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007bd4c5u, 1u, 0x57ull, 0x0ull);
    {   /* 007bd4c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd4c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd4c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd4c7u, 5u, 0xffc456c0e8ull, 0x0ull);
    {   /* 007bd4c7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd4ccu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007bd4ccu);
    s3_instruction(c, 0x007bd4ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd4cc CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd4ceu, 1u, 0x59ull, 0x0ull);
    {   /* 007bd4ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bd4cfu, 1u, 0x59ull, 0x0ull);
    {   /* 007bd4cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bd4d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bd4d8; }  /* 007bd4d0 JGE 0x7bd4d8 */
    s3_instruction(c, 0x007bd4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd4d3u, 5u, 0x2a290ce8ull, 0x0ull);
    {   /* 007bd4d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd4d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bd4d8u);
L_007bd4d8: ;
    s3_instruction(c, 0x007bd4d8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007bd4d8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd4dbu, 3u, 0x145839ull, 0x0ull);
    {   /* 007bd4db CMP dword ptr [EAX + 0x14],EBX */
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
    s3_instruction(c, 0x007bd4deu, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 007bd4de LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x007bd4e1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007bd4e1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007bd4e5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bd4f1; }  /* 007bd4e5 JNE 0x7bd4f1 */
    s3_instruction(c, 0x007bd4e7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007bd4e7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd4ecu, 5u, 0x2a28f3e8ull, 0x0ull);
    {   /* 007bd4ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd4f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bd4f1u);
L_007bd4f1: ;
    s3_instruction(c, 0x007bd4f1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007bd4f1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007bd4f3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bd4f3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bd4f6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bd4f6 MOV EDI,ESP */
    s3_instruction(c, 0x007bd4f8u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 007bd4f8 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007bd4fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd4fb MOVSD */
    s3_instruction(c, 0x007bd4fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd4fc MOVSD */
    s3_instruction(c, 0x007bd4fdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007bd4fd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007bd4ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd4ff MOVSD */
    s3_instruction(c, 0x007bd500u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd500 MOVSD */
    s3_instruction(c, 0x007bd501u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007bd501 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007bd504u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007bd504 MOV EDI,ESP */
    s3_instruction(c, 0x007bd506u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 007bd506 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007bd509u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd509 MOVSD */
    s3_instruction(c, 0x007bd50au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd50a MOVSD */
    s3_instruction(c, 0x007bd50bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd50b MOVSD */
    s3_instruction(c, 0x007bd50cu, 2u, 0x206aull, 0x0ull);
    {   /* 007bd50c PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd50eu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd50e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd50fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007bd50f MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007bd512u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007bd512 MOVSD */
    s3_instruction(c, 0x007bd513u, 6u, 0x11091ffull, 0x0ull);
    {   /* 007bd513 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7bd519u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007bd519u);
    s3_instruction(c, 0x007bd519u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd519 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd51bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bd52b; }  /* 007bd51b JGE 0x7bd52b */
    s3_instruction(c, 0x007bd51du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007bd51d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd522u, 3u, 0xd875ffull, 0x0ull);
    {   /* 007bd522 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd525u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd526u, 5u, 0x2a28c7e8ull, 0x0ull);
    {   /* 007bd526 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd52bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007bd52bu);
L_007bd52b: ;
    s3_instruction(c, 0x007bd52bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007bd52b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007bd52eu, 1u, 0x50ull, 0x0ull);
    {   /* 007bd52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd52fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007bd52f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007bd533u, 5u, 0xffc453e5e8ull, 0x0ull);
    {   /* 007bd533 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd538u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bd538u);
    s3_instruction(c, 0x007bd538u, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd538 CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd53au, 1u, 0x59ull, 0x0ull);
    {   /* 007bd53a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bd53bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bd543; }  /* 007bd53b JGE 0x7bd543 */
    s3_instruction(c, 0x007bd53du, 1u, 0x50ull, 0x0ull);
    {   /* 007bd53d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd53eu, 5u, 0x2a28a1e8ull, 0x0ull);
    {   /* 007bd53e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd543u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bd543u);
L_007bd543: ;
    s3_instruction(c, 0x007bd543u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007bd543 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007bd546u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd547u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007bd547 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007bd54au, 5u, 0xffc453cee8ull, 0x0ull);
    {   /* 007bd54a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd54fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007bd54fu);
    s3_instruction(c, 0x007bd54fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007bd54f CMP EAX,EBX */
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
    s3_instruction(c, 0x007bd551u, 1u, 0x59ull, 0x0ull);
    {   /* 007bd551 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007bd552u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007bd55a; }  /* 007bd552 JGE 0x7bd55a */
    s3_instruction(c, 0x007bd554u, 1u, 0x50ull, 0x0ull);
    {   /* 007bd554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd555u, 5u, 0x2a288ae8ull, 0x0ull);
    {   /* 007bd555 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd55au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007bd55au);
L_007bd55a: ;
    s3_instruction(c, 0x007bd55au, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007bd55a MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007bd55du, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 007bd55d MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x007bd563u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007bd563 MOV ECX,dword ptr [EBP + -0x30] */
L_007bd566: ;
    s3_instruction(c, 0x007bd566u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007bd566 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd56au, 2u, 0xcb3bull, 0x0ull);
    {   /* 007bd56a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bd56cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bd57a; }  /* 007bd56c JE 0x7bd57a */
    s3_instruction(c, 0x007bd56eu, 1u, 0x53ull, 0x0ull);
    {   /* 007bd56e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bd56fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007bd56f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007bd572u, 5u, 0x1193e8ull, 0x0ull);
    {   /* 007bd572 CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7bd577u);
        recomp_call(c, 0x7be70au);
    }
    s3_verify_return(c, 0x007bd577u);
    s3_instruction(c, 0x007bd577u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 007bd577 MOV dword ptr [EBP + -0x30],EBX */
L_007bd57a: ;
    s3_instruction(c, 0x007bd57au, 3u, 0xec5d39ull, 0x0ull);
    {   /* 007bd57a CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x007bd57du, 6u, 0xfffffd19850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007bd29c; }  /* 007bd57d JNE 0x7bd29c */
L_007bd583: ;
    s3_instruction(c, 0x007bd583u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007bd583 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007bd586u, 1u, 0x5full, 0x0ull);
    {   /* 007bd586 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007bd587u, 1u, 0x5eull, 0x0ull);
    {   /* 007bd587 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007bd588u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007bd588 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007bd58fu, 1u, 0x5bull, 0x0ull);
    {   /* 007bd58f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007bd590u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007bd590 LEAVE */
    s3_instruction(c, 0x007bd591u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007bd591 RET 0x4 */
}
