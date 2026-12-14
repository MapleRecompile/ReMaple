#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a340b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a340b1u, 5u, 0xaed7ccb8ull, 0x0ull);
    c->r[0] = 0xaed7ccu;  /* 00a340b1 MOV EAX,0xaed7cc */
    s3_instruction(c, 0x00a340b6u, 5u, 0x2cadde8ull, 0x0ull);
    {   /* 00a340b6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa340bbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a340bbu);
    s3_instruction(c, 0x00a340bbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a340bb SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a340beu, 5u, 0x9268ull, 0x0ull);
    {   /* 00a340be PUSH 0x92 */
        uint32_t v_ = 0x92u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a340c3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a340c3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a340c6u, 5u, 0xffcb8903e8ull, 0x0ull);
    {   /* 00a340c6 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa340cbu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a340cbu);
    s3_instruction(c, 0x00a340cbu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a340cb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a340d1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a340d1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a340d5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a340d5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a340d8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a340d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a340d9u, 5u, 0xffa6229de8ull, 0x0ull);
    {   /* 00a340d9 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa340deu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a340deu);
    s3_instruction(c, 0x00a340deu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a340de OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a340e2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a340e2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a340e5u, 5u, 0xff9f4c07e8ull, 0x0ull);
    {   /* 00a340e5 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa340eau);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a340eau);
    s3_instruction(c, 0x00a340eau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a340ea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a340edu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a340ed MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a340f4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a340f4 LEAVE */
    s3_instruction(c, 0x00a340f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a340f5 RET */
}
void fn_00a340f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a340f6u, 5u, 0xaed7e8b8ull, 0x0ull);
    c->r[0] = 0xaed7e8u;  /* 00a340f6 MOV EAX,0xaed7e8 */
    s3_instruction(c, 0x00a340fbu, 5u, 0x2ca98e8ull, 0x0ull);
    {   /* 00a340fb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34100u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a34100u);
    s3_instruction(c, 0x00a34100u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a34100 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00a34103u, 1u, 0x53ull, 0x0ull);
    {   /* 00a34103 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34104u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a34104 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34106u, 6u, 0x38549939ull, 0x0ull);
    {   /* 00a34106 CMP dword ptr [ECX + 0x3854],EBX */
        uint32_t ad_ = (c->r[1] + 0x3854u);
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
    s3_instruction(c, 0x00a3410cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a3410c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a3410fu, 6u, 0xa1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a341b6; }  /* 00a3410f JE 0xa341b6 */
    s3_instruction(c, 0x00a34115u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00a34115 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00a3411au, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 00a3411a MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x00a34120u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a34120 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a34122u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a34129; }  /* 00a34122 JE 0xa34129 */
    s3_instruction(c, 0x00a34124u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a34124 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a34127u, 2u, 0x2ebull, 0x0ull);
    goto L_00a3412b;  /* 00a34127 JMP 0xa3412b */
L_00a34129: ;
    s3_instruction(c, 0x00a34129u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a34129 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3412b: ;
    s3_instruction(c, 0x00a3412bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3412b CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3412du, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00a3412d MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00a34133u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a34137; }  /* 00a34133 JNE 0xa34137 */
    s3_instruction(c, 0x00a34135u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a34135 MOV EAX,ECX */
L_00a34137: ;
    s3_instruction(c, 0x00a34137u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00a34137 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00a3413au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3413f; }  /* 00a3413a JE 0xa3413f */
    s3_instruction(c, 0x00a3413cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3413c MOV ECX,dword ptr [EBP + 0x8] */
L_00a3413f: ;
    s3_instruction(c, 0x00a3413fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3413f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34140u, 1u, 0x51ull, 0x0ull);
    {   /* 00a34140 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34141u, 5u, 0x2d7fae8ull, 0x0ull);
    {   /* 00a34141 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34146u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00a34146u);
    s3_instruction(c, 0x00a34146u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a34146 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34148u, 1u, 0x59ull, 0x0ull);
    {   /* 00a34148 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a34149u, 1u, 0x59ull, 0x0ull);
    {   /* 00a34149 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3414au, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a34172; }  /* 00a3414a JNE 0xa34172 */
    s3_instruction(c, 0x00a3414cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a3414c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3414du, 1u, 0x53ull, 0x0ull);
    {   /* 00a3414d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3414eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a3414e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3414fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a3414f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34150u, 1u, 0x51ull, 0x0ull);
    {   /* 00a34150 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34151u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a34151 MOV EAX,ESP */
    s3_instruction(c, 0x00a34153u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a34153 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a34156u, 5u, 0x11f568ull, 0x0ull);
    {   /* 00a34156 PUSH 0x11f5 */
        uint32_t v_ = 0x11f5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3415bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3415b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3415cu, 5u, 0xffd6a6a4e8ull, 0x0ull);
    {   /* 00a3415c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34161u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a34161u);
    s3_instruction(c, 0x00a34161u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a34161 MOV ECX,EAX */
    s3_instruction(c, 0x00a34163u, 5u, 0xff9d22ede8ull, 0x0ull);
    {   /* 00a34163 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34168u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a34168u);
    s3_instruction(c, 0x00a34168u, 5u, 0xfff5e870e8ull, 0x0ull);
    {   /* 00a34168 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa3416du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a3416du);
    s3_instruction(c, 0x00a3416du, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a3416d ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00a34170u, 2u, 0x44ebull, 0x0ull);
    goto L_00a341b6;  /* 00a34170 JMP 0xa341b6 */
L_00a34172: ;
    s3_instruction(c, 0x00a34172u, 5u, 0x9368ull, 0x0ull);
    {   /* 00a34172 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34177u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a34177 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a3417au, 5u, 0xffcb884fe8ull, 0x0ull);
    {   /* 00a3417a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa3417fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a3417fu);
    s3_instruction(c, 0x00a3417fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3417f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34180u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a34180 MOV ECX,ESP */
    s3_instruction(c, 0x00a34182u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a34182 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a34185u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a34185 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a34188u, 1u, 0x50ull, 0x0ull);
    {   /* 00a34188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34189u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a34189 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a3418du, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a3418d MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a3418fu, 5u, 0xff9e4035e8ull, 0x0ull);
    {   /* 00a3418f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34194u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a34194u);
    s3_instruction(c, 0x00a34194u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a34194 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a34197u, 5u, 0xffa3b233e8ull, 0x0ull);
    {   /* 00a34197 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa3419cu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a3419cu);
    s3_instruction(c, 0x00a3419cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a3419c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a341a2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a341a2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a341a5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a341a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a341a6u, 5u, 0xffa621d0e8ull, 0x0ull);
    {   /* 00a341a6 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa341abu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a341abu);
    s3_instruction(c, 0x00a341abu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a341ab LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a341aeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a341ae MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a341b1u, 5u, 0xff9f4b3be8ull, 0x0ull);
    {   /* 00a341b1 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa341b6u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a341b6u);
L_00a341b6: ;
    s3_instruction(c, 0x00a341b6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a341b6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a341bau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a341ba LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a341bdu, 5u, 0xff9d211de8ull, 0x0ull);
    {   /* 00a341bd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa341c2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a341c2u);
    s3_instruction(c, 0x00a341c2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a341c2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a341c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a341c5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a341ccu, 1u, 0x5bull, 0x0ull);
    {   /* 00a341cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a341cdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a341cd LEAVE */
    s3_instruction(c, 0x00a341ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a341ce RET 0x4 */
}
void fn_00a341d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a341d1u, 5u, 0xaed7fcb8ull, 0x0ull);
    c->r[0] = 0xaed7fcu;  /* 00a341d1 MOV EAX,0xaed7fc */
    s3_instruction(c, 0x00a341d6u, 5u, 0x2c9bde8ull, 0x0ull);
    {   /* 00a341d6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa341dbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a341dbu);
    s3_instruction(c, 0x00a341dbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a341db SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a341deu, 7u, 0x3854b983ull, 0x0ull);
    {   /* 00a341de CMP dword ptr [ECX + 0x3854],0x0 */
        uint32_t ad_ = (c->r[1] + 0x3854u);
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
    s3_instruction(c, 0x00a341e5u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3421e; }  /* 00a341e5 JE 0xa3421e */
    s3_instruction(c, 0x00a341e7u, 5u, 0x9468ull, 0x0ull);
    {   /* 00a341e7 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a341ecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a341ec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a341efu, 5u, 0xffcb87dae8ull, 0x0ull);
    {   /* 00a341ef CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa341f4u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a341f4u);
    s3_instruction(c, 0x00a341f4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a341f4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a341f7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a341f7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a341fbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a341fb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a341feu, 5u, 0xff9d23a3e8ull, 0x0ull);
    {   /* 00a341fe CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34203u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a34203u);
    s3_instruction(c, 0x00a34203u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a34203 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a34209u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a34209 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3420cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3420c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3420du, 5u, 0xffa62169e8ull, 0x0ull);
    {   /* 00a3420d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa34212u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a34212u);
    s3_instruction(c, 0x00a34212u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a34212 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34216u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a34216 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a34219u, 5u, 0xff9f4ad3e8ull, 0x0ull);
    {   /* 00a34219 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3421eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a3421eu);
L_00a3421e: ;
    s3_instruction(c, 0x00a3421eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3421e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a34221u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a34221 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a34228u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a34228 LEAVE */
    s3_instruction(c, 0x00a34229u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a34229 RET 0x4 */
}
void fn_00a3422c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3422cu, 5u, 0xaed810b8ull, 0x0ull);
    c->r[0] = 0xaed810u;  /* 00a3422c MOV EAX,0xaed810 */
    s3_instruction(c, 0x00a34231u, 5u, 0x2c962e8ull, 0x0ull);
    {   /* 00a34231 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34236u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a34236u);
    s3_instruction(c, 0x00a34236u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a34236 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a34239u, 7u, 0x3854b983ull, 0x0ull);
    {   /* 00a34239 CMP dword ptr [ECX + 0x3854],0x0 */
        uint32_t ad_ = (c->r[1] + 0x3854u);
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
    s3_instruction(c, 0x00a34240u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3426e; }  /* 00a34240 JE 0xa3426e */
    s3_instruction(c, 0x00a34242u, 5u, 0x9568ull, 0x0ull);
    {   /* 00a34242 PUSH 0x95 */
        uint32_t v_ = 0x95u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34247u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a34247 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3424au, 5u, 0xffcb877fe8ull, 0x0ull);
    {   /* 00a3424a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa3424fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a3424fu);
    s3_instruction(c, 0x00a3424fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a3424f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a34255u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a34255 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34259u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a34259 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3425cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3425c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3425du, 5u, 0xffa62119e8ull, 0x0ull);
    {   /* 00a3425d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa34262u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a34262u);
    s3_instruction(c, 0x00a34262u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a34262 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34266u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a34266 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a34269u, 5u, 0xff9f4a83e8ull, 0x0ull);
    {   /* 00a34269 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3426eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a3426eu);
L_00a3426e: ;
    s3_instruction(c, 0x00a3426eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3426e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a34271u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a34271 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a34278u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a34278 LEAVE */
    s3_instruction(c, 0x00a34279u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a34279 RET */
}
static void body_00a3427a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa343e3u: goto L_00a343e3;
    case 0xa343f2u: goto L_00a343f2;
    default: break;
    }
    s3_instruction(c, 0x00a3427au, 5u, 0xaed846b8ull, 0x0ull);
    c->r[0] = 0xaed846u;  /* 00a3427a MOV EAX,0xaed846 */
    s3_instruction(c, 0x00a3427fu, 5u, 0x2c914e8ull, 0x0ull);
    {   /* 00a3427f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34284u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a34284u);
    s3_instruction(c, 0x00a34284u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a34284 SUB ESP,0x1c */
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
    s3_instruction(c, 0x00a34287u, 1u, 0x53ull, 0x0ull);
    {   /* 00a34287 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34288u, 1u, 0x56ull, 0x0ull);
    {   /* 00a34288 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34289u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a34289 MOV ESI,ECX */
    s3_instruction(c, 0x00a3428bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3428b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3428du, 6u, 0x38549e39ull, 0x0ull);
    {   /* 00a3428d CMP dword ptr [ESI + 0x3854],EBX */
        uint32_t ad_ = (c->r[6] + 0x3854u);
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
    s3_instruction(c, 0x00a34293u, 1u, 0x57ull, 0x0ull);
    {   /* 00a34293 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34294u, 6u, 0x164840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a343fe; }  /* 00a34294 JE 0xa343fe */
    s3_instruction(c, 0x00a3429au, 5u, 0x9768ull, 0x0ull);
    {   /* 00a3429a PUSH 0x97 */
        uint32_t v_ = 0x97u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3429fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a3429f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a342a2u, 5u, 0xffcb8727e8ull, 0x0ull);
    {   /* 00a342a2 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa342a7u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a342a7u);
    s3_instruction(c, 0x00a342a7u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a342a7 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a342aau, 1u, 0x57ull, 0x0ull);
    {   /* 00a342aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a342abu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a342ab LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a342aeu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a342ae MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a342b1u, 5u, 0xff9d22f0e8ull, 0x0ull);
    {   /* 00a342b1 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa342b6u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a342b6u);
    s3_instruction(c, 0x00a342b6u, 6u, 0x3804868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3804u));  /* 00a342b6 MOV EAX,dword ptr [ESI + 0x3804] */
    s3_instruction(c, 0x00a342bcu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00a342bc SHL EDI,0x3 */
    s3_instruction(c, 0x00a342bfu, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00a342bf MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a342c3u, 3u, 0xc5839ull, 0x0ull);
    {   /* 00a342c3 CMP dword ptr [EAX + 0xc],EBX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00a342c6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a342d2; }  /* 00a342c6 JE 0xa342d2 */
    s3_instruction(c, 0x00a342c8u, 4u, 0x10c7883ull, 0x0ull);
    {   /* 00a342c8 CMP dword ptr [EAX + 0xc],0x1 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a342ccu, 6u, 0x111850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a343e3; }  /* 00a342cc JNE 0xa343e3 */
L_00a342d2: ;
    s3_instruction(c, 0x00a342d2u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00a342d2 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a342d7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a342d7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a342dcu, 5u, 0xff9ced84e8ull, 0x0ull);
    {   /* 00a342dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa342e1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a342e1u);
    TAIL_FN2(00a342e1); return;
L_00a343e3: ;
    s3_instruction(c, 0x00a343e3u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a343e3 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a343e9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a343e9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a343ecu, 1u, 0x50ull, 0x0ull);
    {   /* 00a343ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a343edu, 5u, 0xffa61f89e8ull, 0x0ull);
    {   /* 00a343ed CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa343f2u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a343f2u);
L_00a343f2: ;
    s3_instruction(c, 0x00a343f2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a343f2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a343f6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a343f6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a343f9u, 5u, 0xff9f48f3e8ull, 0x0ull);
    {   /* 00a343f9 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa343feu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a343feu);
L_00a343fe: ;
    s3_instruction(c, 0x00a343feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a343fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a34401u, 1u, 0x5full, 0x0ull);
    {   /* 00a34401 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a34402u, 1u, 0x5eull, 0x0ull);
    {   /* 00a34402 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a34403u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a34403 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a3440au, 1u, 0x5bull, 0x0ull);
    {   /* 00a3440a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3440bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3440b LEAVE */
    s3_instruction(c, 0x00a3440cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a3440c RET 0x4 */
}
void fn_00a3427a(X86 *RECOMP_CTX c) { body_00a3427a(c, 0u); }
void fn_00a343e3(X86 *RECOMP_CTX c) { body_00a3427a(c, 0xa343e3u); }
void fn_00a343f2(X86 *RECOMP_CTX c) { body_00a3427a(c, 0xa343f2u); }
void fn_00a342e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a342e1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a342e1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a342e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a342e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a342e6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a342e6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a342eau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a342f5; }  /* 00a342ea JE 0xa342f5 */
    s3_instruction(c, 0x00a342ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a342ec MOV ECX,EAX */
    s3_instruction(c, 0x00a342eeu, 5u, 0xfff6eebae8ull, 0x0ull);
    {   /* 00a342ee CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa342f3u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00a342f3u);
    s3_instruction(c, 0x00a342f3u, 2u, 0x2ebull, 0x0ull);
    goto L_00a342f7;  /* 00a342f3 JMP 0xa342f7 */
L_00a342f5: ;
    s3_instruction(c, 0x00a342f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a342f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a342f7: ;
    s3_instruction(c, 0x00a342f7u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a342f7 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a342fau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a342fa NEG EAX */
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
    s3_instruction(c, 0x00a342fcu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a342fc SBB EAX,EAX */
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
    s3_instruction(c, 0x00a342feu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a342fe AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34300u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a34300 MOV ECX,EAX */
    s3_instruction(c, 0x00a34302u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a34302 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a34305u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a34305 NEG ECX */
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
    s3_instruction(c, 0x00a34307u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a34307 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a34309u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a34309 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3430bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00a3430b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00a3430eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a3430e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a34311u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a34311 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a34314u, 5u, 0xff9f46b4e8ull, 0x0ull);
    {   /* 00a34314 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa34319u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00a34319u);
    s3_instruction(c, 0x00a34319u, 1u, 0x53ull, 0x0ull);
    {   /* 00a34319 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3431au, 2u, 0x16aull, 0x0ull);
    {   /* 00a3431a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3431cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3431c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3431du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a3431d MOV EAX,ESP */
    s3_instruction(c, 0x00a3431fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a3431f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a34322u, 5u, 0x120f68ull, 0x0ull);
    {   /* 00a34322 PUSH 0x120f */
        uint32_t v_ = 0x120fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34327u, 1u, 0x50ull, 0x0ull);
    {   /* 00a34327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34328u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a34328 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a3432cu, 5u, 0xffd6a4d4e8ull, 0x0ull);
    {   /* 00a3432c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34331u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a34331u);
    s3_instruction(c, 0x00a34331u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a34331 MOV ECX,EAX */
    s3_instruction(c, 0x00a34333u, 5u, 0xff9d211de8ull, 0x0ull);
    {   /* 00a34333 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34338u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a34338u);
    s3_instruction(c, 0x00a34338u, 1u, 0x53ull, 0x0ull);
    {   /* 00a34338 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34339u, 2u, 0x36aull, 0x0ull);
    {   /* 00a34339 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3433bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a3433b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3433eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a3433e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a34342u, 5u, 0xff9f4341e8ull, 0x0ull);
    {   /* 00a34342 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34347u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00a34347u);
    s3_instruction(c, 0x00a34347u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a34347 MOV ECX,EAX */
    s3_instruction(c, 0x00a34349u, 5u, 0xfff78204e8ull, 0x0ull);
    {   /* 00a34349 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3434eu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00a3434eu);
    s3_instruction(c, 0x00a3434eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a3434e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a34351u, 1u, 0x53ull, 0x0ull);
    {   /* 00a34351 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34352u, 1u, 0x53ull, 0x0ull);
    {   /* 00a34352 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34353u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a34353 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34355u, 2u, 0x46aull, 0x0ull);
    {   /* 00a34355 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34357u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00a34357 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3435cu, 5u, 0xfff7846ae8ull, 0x0ull);
    {   /* 00a3435c CALL 0x9ac7cb */
        c->r[4] -= 4; wr32(c->r[4], 0xa34361u);
        recomp_call(c, 0x9ac7cbu);
    }
    s3_verify_return(c, 0x00a34361u);
    s3_instruction(c, 0x00a34361u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a34361 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a34364u, 5u, 0xfff6facfe8ull, 0x0ull);
    {   /* 00a34364 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34369u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00a34369u);
    s3_instruction(c, 0x00a34369u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a34369 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3436cu, 5u, 0xffab9830e8ull, 0x0ull);
    {   /* 00a3436c CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34371u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a34371u);
    s3_instruction(c, 0x00a34371u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a34371 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34374u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a34383; }  /* 00a34374 JE 0xa34383 */
    s3_instruction(c, 0x00a34376u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a34376 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a34379u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a34379 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a3437cu, 5u, 0xff9f4669e8ull, 0x0ull);
    {   /* 00a3437c CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0xa34381u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00a34381u);
    s3_instruction(c, 0x00a34381u, 2u, 0x6febull, 0x0ull);
    TAIL_FN(00a343f2); return;  /* 00a34381 JMP 0xa343f2 */
L_00a34383: ;
    s3_instruction(c, 0x00a34383u, 6u, 0x3804868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3804u));  /* 00a34383 MOV EAX,dword ptr [ESI + 0x3804] */
    s3_instruction(c, 0x00a34389u, 4u, 0x4077c8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00a34389 MOV EDI,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a3438du, 3u, 0xc5f39ull, 0x0ull);
    {   /* 00a3438d CMP dword ptr [EDI + 0xc],EBX */
        uint32_t ad_ = (c->r[7] + 0xcu);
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
    s3_instruction(c, 0x00a34390u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00a343ba); return; }  /* 00a34390 JNE 0xa343ba */
    s3_instruction(c, 0x00a34392u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a34392 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a34395u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a34395 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a34398u, 1u, 0x50ull, 0x0ull);
    {   /* 00a34398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34399u, 5u, 0xffae5a9ce8ull, 0x0ull);
    {   /* 00a34399 CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0xa3439eu);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00a3439eu);
    s3_instruction(c, 0x00a3439eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3439e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00a3439f); return;
}
static void body_00a3439f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa343bau: goto L_00a343ba;
    default: break;
    }
    s3_instruction(c, 0x00a3439fu, 6u, 0x36f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36f4u);  /* 00a3439f LEA ECX,dword ptr [ESI + 0x36f4] */
    s3_instruction(c, 0x00a343a5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a343a5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a343a9u, 5u, 0xff9e3e1be8ull, 0x0ull);
    {   /* 00a343a9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa343aeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a343aeu);
    s3_instruction(c, 0x00a343aeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a343ae LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a343b1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a343b1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a343b5u, 5u, 0xff9d1f25e8ull, 0x0ull);
    {   /* 00a343b5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa343bau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a343bau);
L_00a343ba: ;
    s3_instruction(c, 0x00a343bau, 1u, 0x51ull, 0x0ull);
    {   /* 00a343ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a343bbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a343bb MOV EAX,ESP */
    s3_instruction(c, 0x00a343bdu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a343bd MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a343c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a343c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a343c1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a343c1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a343c4u, 5u, 0xff9f42bfe8ull, 0x0ull);
    {   /* 00a343c4 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0xa343c9u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00a343c9u);
    s3_instruction(c, 0x00a343c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a343c9 MOV ECX,EAX */
    s3_instruction(c, 0x00a343cbu, 5u, 0xffae5a6ae8ull, 0x0ull);
    {   /* 00a343cb CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0xa343d0u);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00a343d0u);
    s3_instruction(c, 0x00a343d0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a343d0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a343d3u, 5u, 0xffa3aff7e8ull, 0x0ull);
    {   /* 00a343d3 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa343d8u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a343d8u);
    s3_instruction(c, 0x00a343d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a343d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a343dbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a343db MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a343deu, 5u, 0xff9f4607e8ull, 0x0ull);
    {   /* 00a343de CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0xa343e3u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00a343e3u);
    TAIL_FN2(00a343e3); return;
}
void fn_00a3439f(X86 *RECOMP_CTX c) { body_00a3439f(c, 0u); }
void fn_00a343ba(X86 *RECOMP_CTX c) { body_00a3439f(c, 0xa343bau); }
void fn_00a3440f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3440fu, 5u, 0xaed860b8ull, 0x0ull);
    c->r[0] = 0xaed860u;  /* 00a3440f MOV EAX,0xaed860 */
    s3_instruction(c, 0x00a34414u, 5u, 0x2c77fe8ull, 0x0ull);
    {   /* 00a34414 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34419u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a34419u);
    s3_instruction(c, 0x00a34419u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a34419 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00a3441cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a3441c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34420u, 7u, 0x3854b983ull, 0x0ull);
    {   /* 00a34420 CMP dword ptr [ECX + 0x3854],0x0 */
        uint32_t ad_ = (c->r[1] + 0x3854u);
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
    s3_instruction(c, 0x00a34427u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3446f; }  /* 00a34427 JE 0xa3446f */
    s3_instruction(c, 0x00a34429u, 5u, 0x9868ull, 0x0ull);
    {   /* 00a34429 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3442eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a3442e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a34431u, 5u, 0xffcb8598e8ull, 0x0ull);
    {   /* 00a34431 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa34436u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a34436u);
    s3_instruction(c, 0x00a34436u, 1u, 0x51ull, 0x0ull);
    {   /* 00a34436 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34437u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a34437 MOV ECX,ESP */
    s3_instruction(c, 0x00a34439u, 3u, 0x2183ull, 0x0ull);
    {   /* 00a34439 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3443cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a3443c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3443fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a3443f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a34442u, 1u, 0x50ull, 0x0ull);
    {   /* 00a34442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34443u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a34443 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a34447u, 5u, 0xff9e3d7de8ull, 0x0ull);
    {   /* 00a34447 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3444cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a3444cu);
    s3_instruction(c, 0x00a3444cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a3444c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a3444fu, 5u, 0xffa3af7be8ull, 0x0ull);
    {   /* 00a3444f CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa34454u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a34454u);
    s3_instruction(c, 0x00a34454u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a34454 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a3445au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a3445a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a3445du, 1u, 0x50ull, 0x0ull);
    {   /* 00a3445d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3445eu, 5u, 0xffa61f18e8ull, 0x0ull);
    {   /* 00a3445e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa34463u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a34463u);
    s3_instruction(c, 0x00a34463u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a34463 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34467u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a34467 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3446au, 5u, 0xff9f4882e8ull, 0x0ull);
    {   /* 00a3446a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3446fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a3446fu);
L_00a3446f: ;
    s3_instruction(c, 0x00a3446fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3446f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34473u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a34473 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a34476u, 5u, 0xff9d1e64e8ull, 0x0ull);
    {   /* 00a34476 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3447bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3447bu);
    s3_instruction(c, 0x00a3447bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3447b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3447eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3447e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a34485u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a34485 LEAVE */
    s3_instruction(c, 0x00a34486u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a34486 RET 0x4 */
}
void fn_00a391b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a391b3u, 6u, 0x3054818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3054u));  /* 00a391b3 MOV EAX,dword ptr [ECX + 0x3054] */
    s3_instruction(c, 0x00a391b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a391b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a391bbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a391bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a391bcu, 1u, 0x57ull, 0x0ull);
    {   /* 00a391bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a391bdu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a391c3; }  /* 00a391bd JNE 0xa391c3 */
    s3_instruction(c, 0x00a391bfu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a391bf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a391c1u, 2u, 0x3ebull, 0x0ull);
    goto L_00a391c6;  /* 00a391c1 JMP 0xa391c6 */
L_00a391c3: ;
    s3_instruction(c, 0x00a391c3u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00a391c3 MOV ESI,dword ptr [EAX + -0x4] */
L_00a391c6: ;
    s3_instruction(c, 0x00a391c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a391c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a391c8u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a391c8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a391cau, 2u, 0x167eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a391e2; }  /* 00a391ca JLE 0xa391e2 */
    s3_instruction(c, 0x00a391ccu, 6u, 0x3054918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x3054u));  /* 00a391cc MOV EDX,dword ptr [ECX + 0x3054] */
L_00a391d2: ;
    s3_instruction(c, 0x00a391d2u, 2u, 0x3a8bull, 0x0ull);
    c->r[7] = rd32(c->r[2]);  /* 00a391d2 MOV EDI,dword ptr [EDX] */
    s3_instruction(c, 0x00a391d4u, 4u, 0xc247c3bull, 0x0ull);
    {   /* 00a391d4 CMP EDI,dword ptr [ESP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a391d8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a391e2; }  /* 00a391d8 JE 0xa391e2 */
    s3_instruction(c, 0x00a391dau, 1u, 0x40ull, 0x0ull);
    {   /* 00a391da INC EAX */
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
    s3_instruction(c, 0x00a391dbu, 3u, 0x4c283ull, 0x0ull);
    {   /* 00a391db ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x00a391deu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a391de CMP EAX,ESI */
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
    s3_instruction(c, 0x00a391e0u, 2u, 0xf07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a391d2; }  /* 00a391e0 JL 0xa391d2 */
L_00a391e2: ;
    s3_instruction(c, 0x00a391e2u, 1u, 0x5full, 0x0ull);
    {   /* 00a391e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a391e3u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a391e3 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a391e5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a391e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a391e6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a391ec; }  /* 00a391e6 JNE 0xa391ec */
    s3_instruction(c, 0x00a391e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a391e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a391eau, 2u, 0x1aebull, 0x0ull);
    goto L_00a39206;  /* 00a391ea JMP 0xa39206 */
L_00a391ec: ;
    s3_instruction(c, 0x00a391ecu, 6u, 0x3058898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x3058u));  /* 00a391ec MOV ECX,dword ptr [ECX + 0x3058] */
    s3_instruction(c, 0x00a391f2u, 3u, 0x25c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x25u);  /* 00a391f2 IMUL EAX,EAX,0x25 */
    s3_instruction(c, 0x00a391f5u, 2u, 0xc803ull, 0x0ull);
    {   /* 00a391f5 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00a391f7u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a391f7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a391f9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a391f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a391fau, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00a391fa MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a391feu, 5u, 0xff9db414e8ull, 0x0ull);
    {   /* 00a391fe CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39203u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a39203u);
    s3_instruction(c, 0x00a39203u, 2u, 0x16aull, 0x0ull);
    {   /* 00a39203 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39205u, 1u, 0x58ull, 0x0ull);
    {   /* 00a39205 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00a39206: ;
    s3_instruction(c, 0x00a39206u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a39206 RET 0x8 */
}
void fn_00a3930b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3930bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00a3930b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3930du, 6u, 0x30489139ull, 0x0ull);
    {   /* 00a3930d CMP dword ptr [ECX + 0x3048],EDX */
        uint32_t ad_ = (c->r[1] + 0x3048u);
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
    s3_instruction(c, 0x00a39313u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a39318; }  /* 00a39313 JNE 0xa39318 */
    s3_instruction(c, 0x00a39315u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a39315 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a39317u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a39317 RET */
L_00a39318: ;
    s3_instruction(c, 0x00a39318u, 6u, 0x3050818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3050u));  /* 00a39318 MOV EAX,dword ptr [ECX + 0x3050] */
    s3_instruction(c, 0x00a3931eu, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00a3931e MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a39321u, 2u, 0xca3bull, 0x0ull);
    {   /* 00a39321 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a39323u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a39329; }  /* 00a39323 JE 0xa39329 */
    s3_instruction(c, 0x00a39325u, 2u, 0x1138ull, 0x0ull);
    {   /* 00a39325 CMP byte ptr [ECX],DL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a39327u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3932d; }  /* 00a39327 JNE 0xa3932d */
L_00a39329: ;
    s3_instruction(c, 0x00a39329u, 2u, 0x36aull, 0x0ull);
    {   /* 00a39329 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3932bu, 1u, 0x58ull, 0x0ull);
    {   /* 00a3932b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3932cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3932c RET */
L_00a3932d: ;
    s3_instruction(c, 0x00a3932du, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00a3932d MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a39330u, 2u, 0xc23bull, 0x0ull);
    {   /* 00a39330 CMP EAX,EDX */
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
    s3_instruction(c, 0x00a39332u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a39338; }  /* 00a39332 JE 0xa39338 */
    s3_instruction(c, 0x00a39334u, 2u, 0x1038ull, 0x0ull);
    {   /* 00a39334 CMP byte ptr [EAX],DL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a39336u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3933c; }  /* 00a39336 JNE 0xa3933c */
L_00a39338: ;
    s3_instruction(c, 0x00a39338u, 2u, 0x46aull, 0x0ull);
    {   /* 00a39338 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3933au, 1u, 0x58ull, 0x0ull);
    {   /* 00a3933a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3933bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3933b RET */
L_00a3933c: ;
    s3_instruction(c, 0x00a3933cu, 2u, 0x56aull, 0x0ull);
    {   /* 00a3933c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3933eu, 1u, 0x58ull, 0x0ull);
    {   /* 00a3933e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3933fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3933f RET */
}
void fn_00a3acb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3acb2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3acb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3acb3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3acb3 MOV ESI,ECX */
    s3_instruction(c, 0x00a3acb5u, 7u, 0x3048be83ull, 0x0ull);
    {   /* 00a3acb5 CMP dword ptr [ESI + 0x3048],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3048u);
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
    s3_instruction(c, 0x00a3acbcu, 6u, 0x30488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3048u);  /* 00a3acbc LEA ECX,dword ptr [ESI + 0x3048] */
    s3_instruction(c, 0x00a3acc2u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3acf1; }  /* 00a3acc2 JE 0xa3acf1 */
    s3_instruction(c, 0x00a3acc4u, 7u, 0x306ebe83ull, 0x0ull);
    {   /* 00a3acc4 CMP dword ptr [ESI + 0x306e],0x0 */
        uint32_t ad_ = (c->r[6] + 0x306eu);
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
    s3_instruction(c, 0x00a3accbu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3acf1; }  /* 00a3accb JE 0xa3acf1 */
    s3_instruction(c, 0x00a3accdu, 6u, 0x20a0b6ffull, 0x0ull);
    {   /* 00a3accd PUSH dword ptr [ESI + 0x20a0] */
        uint32_t v_ = rd32((c->r[6] + 0x20a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3acd3u, 5u, 0xffaf5be3e8ull, 0x0ull);
    {   /* 00a3acd3 CALL 0x5308bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa3acd8u);
        recomp_call(c, 0x5308bbu);
    }
    s3_verify_return(c, 0x00a3acd8u);
    s3_instruction(c, 0x00a3acd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3acd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3acdau, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a3acf1; }  /* 00a3acda JL 0xa3acf1 */
    s3_instruction(c, 0x00a3acdcu, 6u, 0x30588e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3058u));  /* 00a3acdc MOV ECX,dword ptr [ESI + 0x3058] */
    s3_instruction(c, 0x00a3ace2u, 3u, 0x25c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x25u);  /* 00a3ace2 IMUL EAX,EAX,0x25 */
    s3_instruction(c, 0x00a3ace5u, 5u, 0x221017c83ull, 0x0ull);
    {   /* 00a3ace5 CMP dword ptr [ECX + EAX*0x1 + 0x21],0x2 */
        uint32_t ad_ = (c->r[1] + c->r[0] + 0x21u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3aceau, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3acf1; }  /* 00a3acea JNE 0xa3acf1 */
    s3_instruction(c, 0x00a3acecu, 2u, 0x16aull, 0x0ull);
    {   /* 00a3acec PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3aceeu, 1u, 0x58ull, 0x0ull);
    {   /* 00a3acee POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3acefu, 1u, 0x5eull, 0x0ull);
    {   /* 00a3acef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3acf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3acf0 RET */
L_00a3acf1: ;
    s3_instruction(c, 0x00a3acf1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3acf1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3acf3u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3acf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3acf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3acf4 RET */
}
void fn_00a3ae1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3ae1fu, 2u, 0xd233ull, 0x0ull);
    {   /* 00a3ae1f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ae21u, 6u, 0x306e9139ull, 0x0ull);
    {   /* 00a3ae21 CMP dword ptr [ECX + 0x306e],EDX */
        uint32_t ad_ = (c->r[1] + 0x306eu);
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
    s3_instruction(c, 0x00a3ae27u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3ae2c; }  /* 00a3ae27 JNE 0xa3ae2c */
    s3_instruction(c, 0x00a3ae29u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3ae29 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ae2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3ae2b RET */
L_00a3ae2c: ;
    s3_instruction(c, 0x00a3ae2cu, 6u, 0x309c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x309cu));  /* 00a3ae2c MOV EAX,dword ptr [ECX + 0x309c] */
    s3_instruction(c, 0x00a3ae32u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00a3ae32 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a3ae35u, 2u, 0xca3bull, 0x0ull);
    {   /* 00a3ae35 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ae37u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ae3d; }  /* 00a3ae37 JE 0xa3ae3d */
    s3_instruction(c, 0x00a3ae39u, 2u, 0x1138ull, 0x0ull);
    {   /* 00a3ae39 CMP byte ptr [ECX],DL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ae3bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3ae41; }  /* 00a3ae3b JNE 0xa3ae41 */
L_00a3ae3d: ;
    s3_instruction(c, 0x00a3ae3du, 2u, 0x36aull, 0x0ull);
    {   /* 00a3ae3d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ae3fu, 1u, 0x58ull, 0x0ull);
    {   /* 00a3ae3f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3ae40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3ae40 RET */
L_00a3ae41: ;
    s3_instruction(c, 0x00a3ae41u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00a3ae41 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a3ae44u, 2u, 0xc23bull, 0x0ull);
    {   /* 00a3ae44 CMP EAX,EDX */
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
    s3_instruction(c, 0x00a3ae46u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ae4c; }  /* 00a3ae46 JE 0xa3ae4c */
    s3_instruction(c, 0x00a3ae48u, 2u, 0x1038ull, 0x0ull);
    {   /* 00a3ae48 CMP byte ptr [EAX],DL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ae4au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3ae50; }  /* 00a3ae4a JNE 0xa3ae50 */
L_00a3ae4c: ;
    s3_instruction(c, 0x00a3ae4cu, 2u, 0x46aull, 0x0ull);
    {   /* 00a3ae4c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ae4eu, 1u, 0x58ull, 0x0ull);
    {   /* 00a3ae4e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3ae4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3ae4f RET */
L_00a3ae50: ;
    s3_instruction(c, 0x00a3ae50u, 2u, 0x56aull, 0x0ull);
    {   /* 00a3ae50 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ae52u, 1u, 0x58ull, 0x0ull);
    {   /* 00a3ae52 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3ae53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3ae53 RET */
}
void fn_00a3fe77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3fe77u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3fe77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fe78u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fe78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fe79u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00a3fe79 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fe7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3fe7d MOV ESI,ECX */
    s3_instruction(c, 0x00a3fe7fu, 6u, 0x30088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3008u));  /* 00a3fe7f MOV ECX,dword ptr [ESI + 0x3008] */
    s3_instruction(c, 0x00a3fe85u, 5u, 0x315e8ull, 0x0ull);
    {   /* 00a3fe85 CALL 0xa4019f */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fe8au);
        recomp_call(c, 0xa4019fu);
    }
    s3_verify_return(c, 0x00a3fe8au);
    s3_instruction(c, 0x00a3fe8au, 2u, 0xd233ull, 0x0ull);
    {   /* 00a3fe8a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fe8cu, 2u, 0xc23bull, 0x0ull);
    {   /* 00a3fe8c CMP EAX,EDX */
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
    s3_instruction(c, 0x00a3fe8eu, 2u, 0x387cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a3fec8; }  /* 00a3fe8e JL 0xa3fec8 */
    s3_instruction(c, 0x00a3fe90u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00a3fe90 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a3fe94u, 2u, 0xca2bull, 0x0ull);
    {   /* 00a3fe94 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x00a3fe96u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fea6; }  /* 00a3fe96 JE 0xa3fea6 */
    s3_instruction(c, 0x00a3fe98u, 1u, 0x49ull, 0x0ull);
    {   /* 00a3fe98 DEC ECX */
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
    s3_instruction(c, 0x00a3fe99u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fec8; }  /* 00a3fe99 JNE 0xa3fec8 */
    s3_instruction(c, 0x00a3fe9bu, 6u, 0x30088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3008u));  /* 00a3fe9b MOV ECX,dword ptr [ESI + 0x3008] */
    s3_instruction(c, 0x00a3fea1u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 00a3fea1 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00a3fea4u, 2u, 0x9ebull, 0x0ull);
    goto L_00a3feaf;  /* 00a3fea4 JMP 0xa3feaf */
L_00a3fea6: ;
    s3_instruction(c, 0x00a3fea6u, 6u, 0x30088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3008u));  /* 00a3fea6 MOV ECX,dword ptr [ESI + 0x3008] */
    s3_instruction(c, 0x00a3feacu, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 00a3feac MOV ECX,dword ptr [ECX + 0x8] */
L_00a3feaf: ;
    s3_instruction(c, 0x00a3feafu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00a3feaf LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00a3feb2u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00a3feb2 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a3feb6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3feb6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3feb8u, 2u, 0x1039ull, 0x0ull);
    {   /* 00a3feb8 CMP dword ptr [EAX],EDX */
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
    s3_instruction(c, 0x00a3febau, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a3feba SETE BL */
    s3_instruction(c, 0x00a3febdu, 2u, 0xd93bull, 0x0ull);
    {   /* 00a3febd CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3febfu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fec8; }  /* 00a3febf JNE 0xa3fec8 */
    s3_instruction(c, 0x00a3fec1u, 2u, 0x16aull, 0x0ull);
    {   /* 00a3fec1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fec3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a3fec3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a3fec5u, 1u, 0x58ull, 0x0ull);
    {   /* 00a3fec5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3fec6u, 2u, 0x2ebull, 0x0ull);
    goto L_00a3feca;  /* 00a3fec6 JMP 0xa3feca */
L_00a3fec8: ;
    s3_instruction(c, 0x00a3fec8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3fec8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3feca: ;
    s3_instruction(c, 0x00a3fecau, 1u, 0x5eull, 0x0ull);
    {   /* 00a3feca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3fecbu, 1u, 0x5bull, 0x0ull);
    {   /* 00a3fecb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3feccu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a3fecc RET 0xc */
}
