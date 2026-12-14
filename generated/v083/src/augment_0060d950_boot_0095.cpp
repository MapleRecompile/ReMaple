#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0095b734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095b734u, 1u, 0x55ull, 0x0ull);
    {   /* 0095b734 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b735u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0095b735 MOV EBP,ESP */
    s3_instruction(c, 0x0095b737u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0095b737 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x0095b73au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0095b73a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b73eu, 1u, 0x56ull, 0x0ull);
    {   /* 0095b73e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b73fu, 6u, 0x1f08b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x1f08u));  /* 0095b73f MOV ESI,dword ptr [ECX + 0x1f08] */
    s3_instruction(c, 0x0095b745u, 2u, 0xf685ull, 0x0ull);
    {   /* 0095b745 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b747u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095b7ac; }  /* 0095b747 JE 0x95b7ac */
    s3_instruction(c, 0x0095b749u, 1u, 0x53ull, 0x0ull);
    {   /* 0095b749 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b74au, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0095b74a MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0095b74du, 1u, 0x57ull, 0x0ull);
    {   /* 0095b74d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0095b74e: ;
    s3_instruction(c, 0x0095b74eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095b74e MOV ECX,ESI */
    s3_instruction(c, 0x0095b750u, 3u, 0x4798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 0095b750 MOV EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0095b753u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0095b753 MOV EAX,ESI */
    s3_instruction(c, 0x0095b755u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 0095b755 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x0095b758u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0095b758 NEG EAX */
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
    s3_instruction(c, 0x0095b75au, 2u, 0xc01bull, 0x0ull);
    {   /* 0095b75a SBB EAX,EAX */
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
    s3_instruction(c, 0x0095b75cu, 2u, 0xc623ull, 0x0ull);
    {   /* 0095b75c AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b75eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095b75e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095b761u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0095b761 MOV EDX,EAX */
    s3_instruction(c, 0x0095b763u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0095b763 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0095b766u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0095b766 NEG EDX */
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
    s3_instruction(c, 0x0095b768u, 2u, 0xd21bull, 0x0ull);
    {   /* 0095b768 SBB EDX,EDX */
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
    s3_instruction(c, 0x0095b76au, 2u, 0xd023ull, 0x0ull);
    {   /* 0095b76a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b76cu, 2u, 0x16aull, 0x0ull);
    {   /* 0095b76c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b76eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0095b76e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095b771u, 1u, 0x50ull, 0x0ull);
    {   /* 0095b771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b772u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095b772 MOV ECX,EDI */
    s3_instruction(c, 0x0095b774u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0095b774 MOV ESI,EDX */
    s3_instruction(c, 0x0095b776u, 5u, 0xffe4815be8ull, 0x0ull);
    {   /* 0095b776 CALL 0x7a38d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95b77bu);
        recomp_call(c, 0x7a38d6u);
    }
    s3_verify_return(c, 0x0095b77bu);
    s3_instruction(c, 0x0095b77bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0095b77b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095b77eu, 1u, 0x50ull, 0x0ull);
    {   /* 0095b77e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b77fu, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 0095b77f CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x95b785u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095b785u);
    s3_instruction(c, 0x0095b785u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095b785 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b787u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095b7a6; }  /* 0095b787 JNE 0x95b7a6 */
    s3_instruction(c, 0x0095b789u, 3u, 0x875ffull, 0x0ull);
    {   /* 0095b789 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b78cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0095b78c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095b78fu, 1u, 0x50ull, 0x0ull);
    {   /* 0095b78f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b790u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0095b790 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0095b793u, 1u, 0x50ull, 0x0ull);
    {   /* 0095b793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b794u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 0095b794 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x95b79au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095b79au);
    s3_instruction(c, 0x0095b79au, 2u, 0xc085ull, 0x0ull);
    {   /* 0095b79a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b79cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095b7a6; }  /* 0095b79c JE 0x95b7a6 */
    s3_instruction(c, 0x0095b79eu, 3u, 0xfc45ffull, 0x0ull);
    {   /* 0095b79e INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0095b7a1u, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 0095b7a1 MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x0095b7a3u, 3u, 0x4c383ull, 0x0ull);
    {   /* 0095b7a3 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
L_0095b7a6: ;
    s3_instruction(c, 0x0095b7a6u, 2u, 0xf685ull, 0x0ull);
    {   /* 0095b7a6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b7a8u, 2u, 0xa475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0095b74e; }  /* 0095b7a8 JNE 0x95b74e */
    s3_instruction(c, 0x0095b7aau, 1u, 0x5full, 0x0ull);
    {   /* 0095b7aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095b7abu, 1u, 0x5bull, 0x0ull);
    {   /* 0095b7ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0095b7ac: ;
    s3_instruction(c, 0x0095b7acu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0095b7ac MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0095b7afu, 1u, 0x5eull, 0x0ull);
    {   /* 0095b7af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095b7b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095b7b0 LEAVE */
    s3_instruction(c, 0x0095b7b1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0095b7b1 RET 0x8 */
}
