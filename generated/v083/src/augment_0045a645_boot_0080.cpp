#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00801b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801b94u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00801b94 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00801b97u, 2u, 0xc085ull, 0x0ull);
    {   /* 00801b97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801b99u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00801bb0; }  /* 00801b99 JE 0x801bb0 */
    s3_instruction(c, 0x00801b9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00801b9b MOV ECX,EAX */
    s3_instruction(c, 0x00801b9du, 3u, 0x8c083ull, 0x0ull);
    {   /* 00801b9d ADD EAX,0x8 */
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
    s3_instruction(c, 0x00801ba0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00801ba0 NEG ECX */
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
    s3_instruction(c, 0x00801ba2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00801ba2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00801ba4u, 2u, 0xc823ull, 0x0ull);
    {   /* 00801ba4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801ba6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00801ba6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00801ba9u, 1u, 0x51ull, 0x0ull);
    {   /* 00801ba9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801baau, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00801baa CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x801bb0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00801bb0u);
L_00801bb0: ;
    s3_instruction(c, 0x00801bb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00801bb0 RET */
}
void fn_00801bb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801bb1u, 1u, 0x56ull, 0x0ull);
    {   /* 00801bb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801bb2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00801bb2 MOV ESI,ECX */
    s3_instruction(c, 0x00801bb4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00801bb4 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00801bb8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00801bc5; }  /* 00801bb8 JE 0x801bc5 */
    s3_instruction(c, 0x00801bbau, 2u, 0x6aull, 0x0ull);
    {   /* 00801bba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801bbcu, 5u, 0x130e8ull, 0x0ull);
    {   /* 00801bbc CALL 0x801cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x801bc1u);
        CALL_FN(00801cf1);
    }
    s3_verify_return(c, 0x00801bc1u);
    s3_instruction(c, 0x00801bc1u, 4u, 0x46683ull, 0x0ull);
    {   /* 00801bc1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00801bc5: ;
    s3_instruction(c, 0x00801bc5u, 1u, 0x5eull, 0x0ull);
    {   /* 00801bc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00801bc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00801bc6 RET */
}
void fn_00801cf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801cf1u, 1u, 0x56ull, 0x0ull);
    {   /* 00801cf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801cf2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00801cf2 MOV ESI,ECX */
    s3_instruction(c, 0x00801cf4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00801cf4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00801cf7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00801cf7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801cf9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00801d00; }  /* 00801cf9 JE 0x801d00 */
    s3_instruction(c, 0x00801cfbu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00801cfb ADD EAX,0x8 */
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
    s3_instruction(c, 0x00801cfeu, 2u, 0x2ebull, 0x0ull);
    goto L_00801d02;  /* 00801cfe JMP 0x801d02 */
L_00801d00: ;
    s3_instruction(c, 0x00801d00u, 2u, 0xc033ull, 0x0ull);
    {   /* 00801d00 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00801d02: ;
    s3_instruction(c, 0x00801d02u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00801d02 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00801d05u, 1u, 0x50ull, 0x0ull);
    {   /* 00801d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d06u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00801d06 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x801d0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00801d0cu);
    s3_instruction(c, 0x00801d0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00801d0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801d0eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00801d3d; }  /* 00801d0e JNE 0x801d3d */
    s3_instruction(c, 0x00801d10u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00801d10 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00801d13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00801d13 MOV ECX,EAX */
    s3_instruction(c, 0x00801d15u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00801d15 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00801d18u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00801d18 NEG ECX */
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
    s3_instruction(c, 0x00801d1au, 2u, 0xc91bull, 0x0ull);
    {   /* 00801d1a SBB ECX,ECX */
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
    s3_instruction(c, 0x00801d1cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00801d1c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801d1eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00801d1e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00801d21u, 1u, 0x51ull, 0x0ull);
    {   /* 00801d21 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d22u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00801d22 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x801d28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00801d28u);
    s3_instruction(c, 0x00801d28u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00801d28 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00801d2bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00801d2b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801d2du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00801d34; }  /* 00801d2d JE 0x801d34 */
    s3_instruction(c, 0x00801d2fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00801d2f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00801d32u, 2u, 0x2ebull, 0x0ull);
    goto L_00801d36;  /* 00801d32 JMP 0x801d36 */
L_00801d34: ;
    s3_instruction(c, 0x00801d34u, 2u, 0xc033ull, 0x0ull);
    {   /* 00801d34 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00801d36: ;
    s3_instruction(c, 0x00801d36u, 1u, 0x50ull, 0x0ull);
    {   /* 00801d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d37u, 5u, 0xffc00ff2e8ull, 0x0ull);
    {   /* 00801d37 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x801d3cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00801d3cu);
    s3_instruction(c, 0x00801d3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00801d3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00801d3d: ;
    s3_instruction(c, 0x00801d3du, 1u, 0x5eull, 0x0ull);
    {   /* 00801d3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00801d3eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00801d3e RET 0x4 */
}
void fn_00804bf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00804bf2u, 5u, 0xabff3eb8ull, 0x0ull);
    c->r[0] = 0xabff3eu;  /* 00804bf2 MOV EAX,0xabff3e */
    s3_instruction(c, 0x00804bf7u, 5u, 0x25bf9ce8ull, 0x0ull);
    {   /* 00804bf7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x804bfcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00804bfcu);
    s3_instruction(c, 0x00804bfcu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00804bfc SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00804bffu, 1u, 0x53ull, 0x0ull);
    {   /* 00804bff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c00u, 1u, 0x56ull, 0x0ull);
    {   /* 00804c00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c01u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00804c01 MOV ESI,ECX */
    s3_instruction(c, 0x00804c03u, 1u, 0x57ull, 0x0ull);
    {   /* 00804c03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c04u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00804c04 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00804c07u, 5u, 0xffce8df0e8ull, 0x0ull);
    {   /* 00804c07 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x804c0cu);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x00804c0cu);
    s3_instruction(c, 0x00804c0cu, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 00804c0c LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x00804c0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804c0f MOV ECX,EAX */
    s3_instruction(c, 0x00804c11u, 2u, 0xff33ull, 0x0ull);
    {   /* 00804c11 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804c13u, 3u, 0x83c083ull, 0x0ull);
    {   /* 00804c13 ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x00804c16u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00804c16 NEG ECX */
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
    s3_instruction(c, 0x00804c18u, 2u, 0xc91bull, 0x0ull);
    {   /* 00804c18 SBB ECX,ECX */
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
    s3_instruction(c, 0x00804c1au, 2u, 0xc823ull, 0x0ull);
    {   /* 00804c1a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804c1cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00804c1c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00804c1fu, 6u, 0xbedef80d89ull, 0x0ull);
    wr32(0xbedef8u, (uint32_t)(c->r[1]));  /* 00804c1f MOV dword ptr [0xbedef8],ECX */
    s3_instruction(c, 0x00804c25u, 6u, 0x809e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x80u);  /* 00804c25 LEA EBX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00804c2bu, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 00804c2b MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x00804c2du, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00804c2d PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c32u, 5u, 0x47391d68ull, 0x0ull);
    {   /* 00804c32 PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c37u, 2u, 0x56aull, 0x0ull);
    {   /* 00804c37 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c39u, 2u, 0x86aull, 0x0ull);
    {   /* 00804c39 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c3bu, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 00804c3b LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00804c41u, 1u, 0x50ull, 0x0ull);
    {   /* 00804c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c42u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00804c42 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00804c46u, 5u, 0x25cdf3e8ull, 0x0ull);
    {   /* 00804c46 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x804c4bu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00804c4bu);
    s3_instruction(c, 0x00804c4bu, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 00804c4b MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x00804c51u, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 00804c51 LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x00804c54u, 1u, 0x50ull, 0x0ull);
    {   /* 00804c54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c55u, 2u, 0xc6aull, 0x0ull);
    {   /* 00804c55 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c57u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00804c57 MOV ECX,EBX */
    s3_instruction(c, 0x00804c59u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804c59 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804c5du, 6u, 0xb38c1806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38c18u));  /* 00804c5d MOV dword ptr [ESI],0xb38c18 */
    s3_instruction(c, 0x00804c63u, 7u, 0xb38bcc0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb38bccu));  /* 00804c63 MOV dword ptr [ESI + 0x4],0xb38bcc */
    s3_instruction(c, 0x00804c6au, 7u, 0xb38bc80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb38bc8u));  /* 00804c6a MOV dword ptr [ESI + 0x8],0xb38bc8 */
    s3_instruction(c, 0x00804c71u, 5u, 0xffc5e8e3e8ull, 0x0ull);
    {   /* 00804c71 CALL 0x463559 */
        c->r[4] -= 4; wr32(c->r[4], 0x804c76u);
        recomp_call(c, 0x463559u);
    }
    s3_verify_return(c, 0x00804c76u);
    s3_instruction(c, 0x00804c76u, 2u, 0xf633ull, 0x0ull);
    {   /* 00804c76 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00804c78: ;
    s3_instruction(c, 0x00804c78u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00804c78 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00804c7bu, 5u, 0x58268ull, 0x0ull);
    {   /* 00804c7b PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c80u, 1u, 0x50ull, 0x0ull);
    {   /* 00804c80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c81u, 5u, 0xfff99b7fe8ull, 0x0ull);
    {   /* 00804c81 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804c86u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804c86u);
    s3_instruction(c, 0x00804c86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804c86 MOV ECX,EAX */
    s3_instruction(c, 0x00804c88u, 5u, 0xffc015e9e8ull, 0x0ull);
    {   /* 00804c88 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x804c8du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00804c8du);
    s3_instruction(c, 0x00804c8du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00804c8d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00804c8fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00804c8f MOV ECX,ESI */
    s3_instruction(c, 0x00804c91u, 2u, 0xb03ull, 0x0ull);
    {   /* 00804c91 ADD ECX,dword ptr [EBX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x00804c93u, 1u, 0x57ull, 0x0ull);
    {   /* 00804c93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c94u, 1u, 0x51ull, 0x0ull);
    {   /* 00804c94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c95u, 1u, 0x50ull, 0x0ull);
    {   /* 00804c95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804c96u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00804c96 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00804c9au, 5u, 0xffc5e9d1e8ull, 0x0ull);
    {   /* 00804c9a CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x804c9fu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x00804c9fu);
    s3_instruction(c, 0x00804c9fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00804c9f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00804ca2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00804ca2 ADD ESP,0xc */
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
    s3_instruction(c, 0x00804ca5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00804ca5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00804ca7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804ca7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804cabu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00804cb7; }  /* 00804cab JE 0x804cb7 */
    s3_instruction(c, 0x00804cadu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00804cad ADD EAX,-0xc */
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
    s3_instruction(c, 0x00804cb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00804cb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804cb1u, 5u, 0xffbfe6f1e8ull, 0x0ull);
    {   /* 00804cb1 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x804cb6u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00804cb6u);
    s3_instruction(c, 0x00804cb6u, 1u, 0x59ull, 0x0ull);
    {   /* 00804cb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00804cb7: ;
    s3_instruction(c, 0x00804cb7u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00804cb7 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00804cbau, 3u, 0x30fe83ull, 0x0ull);
    {   /* 00804cba CMP ESI,0x30 */
        uint32_t a_ = c->r[6], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804cbdu, 2u, 0xb97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00804c78; }  /* 00804cbd JL 0x804c78 */
    s3_instruction(c, 0x00804cbfu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00804cbf PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804cc4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00804cc4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804cc7u, 5u, 0xffbfe2b9e8ull, 0x0ull);
    {   /* 00804cc7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x804cccu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00804cccu);
    s3_instruction(c, 0x00804cccu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804ccc LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804ccfu, 1u, 0x50ull, 0x0ull);
    {   /* 00804ccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804cd0u, 5u, 0xff00000068ull, 0x0ull);
    {   /* 00804cd0 PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804cd5u, 2u, 0xc6aull, 0x0ull);
    {   /* 00804cd5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804cd7u, 1u, 0x51ull, 0x0ull);
    {   /* 00804cd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804cd8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00804cd8 MOV EAX,ESP */
    s3_instruction(c, 0x00804cdau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00804cda MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00804cddu, 5u, 0x1597beull, 0x0ull);
    c->r[6] = 0x1597u;  /* 00804cdd MOV ESI,0x1597 */
    s3_instruction(c, 0x00804ce2u, 1u, 0x56ull, 0x0ull);
    {   /* 00804ce2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ce3u, 1u, 0x50ull, 0x0ull);
    {   /* 00804ce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ce4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00804ce4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00804ce8u, 5u, 0xfff99b18e8ull, 0x0ull);
    {   /* 00804ce8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804cedu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804cedu);
    s3_instruction(c, 0x00804cedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804ced MOV ECX,EAX */
    s3_instruction(c, 0x00804cefu, 5u, 0xffc0159ee8ull, 0x0ull);
    {   /* 00804cef CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804cf4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804cf4u);
    s3_instruction(c, 0x00804cf4u, 1u, 0x57ull, 0x0ull);
    {   /* 00804cf4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804cf5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00804cf5 MOV ECX,EBX */
    s3_instruction(c, 0x00804cf7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00804cf7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00804cfbu, 5u, 0xffc5e9d5e8ull, 0x0ull);
    {   /* 00804cfb CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d00u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00804d00u);
    s3_instruction(c, 0x00804d00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804d00 MOV ECX,EAX */
    s3_instruction(c, 0x00804d02u, 5u, 0xffc237a1e8ull, 0x0ull);
    {   /* 00804d02 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d07u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00804d07u);
    s3_instruction(c, 0x00804d07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804d07 MOV ECX,EAX */
    s3_instruction(c, 0x00804d09u, 5u, 0xffc5e70ce8ull, 0x0ull);
    {   /* 00804d09 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x804d0eu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00804d0eu);
    s3_instruction(c, 0x00804d0eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804d0e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804d11u, 1u, 0x50ull, 0x0ull);
    {   /* 00804d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d12u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804d12 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804d16u, 5u, 0xffbfdc02e8ull, 0x0ull);
    {   /* 00804d16 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x804d1bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00804d1bu);
    s3_instruction(c, 0x00804d1bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00804d1b CMP EAX,EDI */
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
    s3_instruction(c, 0x00804d1du, 1u, 0x59ull, 0x0ull);
    {   /* 00804d1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804d1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804d26; }  /* 00804d1e JGE 0x804d26 */
    s3_instruction(c, 0x00804d20u, 1u, 0x50ull, 0x0ull);
    {   /* 00804d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d21u, 5u, 0x25b0bee8ull, 0x0ull);
    {   /* 00804d21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00804d26u);
L_00804d26: ;
    s3_instruction(c, 0x00804d26u, 5u, 0x583bfull, 0x0ull);
    c->r[7] = 0x583u;  /* 00804d26 MOV EDI,0x583 */
    s3_instruction(c, 0x00804d2bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00804d2b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00804d2eu, 1u, 0x57ull, 0x0ull);
    {   /* 00804d2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00804d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d30u, 5u, 0xfff99ad0e8ull, 0x0ull);
    {   /* 00804d30 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d35u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804d35u);
    s3_instruction(c, 0x00804d35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804d35 MOV ECX,EAX */
    s3_instruction(c, 0x00804d37u, 5u, 0xffc01556e8ull, 0x0ull);
    {   /* 00804d37 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d3cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804d3cu);
    s3_instruction(c, 0x00804d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00804d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d3du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00804d3d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804d40u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00804d40 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00804d44u, 5u, 0xffc5d96ae8ull, 0x0ull);
    {   /* 00804d44 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d49u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00804d49u);
    s3_instruction(c, 0x00804d49u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804d49 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804d4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00804d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d4du, 5u, 0xff00000068ull, 0x0ull);
    {   /* 00804d4d PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d52u, 2u, 0xc6aull, 0x0ull);
    {   /* 00804d52 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d54u, 1u, 0x51ull, 0x0ull);
    {   /* 00804d54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d55u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00804d55 MOV EAX,ESP */
    s3_instruction(c, 0x00804d57u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00804d57 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00804d5au, 1u, 0x56ull, 0x0ull);
    {   /* 00804d5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00804d5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d5cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00804d5c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00804d60u, 5u, 0xfff99aa0e8ull, 0x0ull);
    {   /* 00804d60 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d65u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804d65u);
    s3_instruction(c, 0x00804d65u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804d65 MOV ECX,EAX */
    s3_instruction(c, 0x00804d67u, 5u, 0xffc01526e8ull, 0x0ull);
    {   /* 00804d67 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d6cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804d6cu);
    s3_instruction(c, 0x00804d6cu, 2u, 0x16aull, 0x0ull);
    {   /* 00804d6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d6eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00804d6e MOV ECX,EBX */
    s3_instruction(c, 0x00804d70u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00804d70 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00804d74u, 5u, 0xffc5e95ce8ull, 0x0ull);
    {   /* 00804d74 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d79u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00804d79u);
    s3_instruction(c, 0x00804d79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804d79 MOV ECX,EAX */
    s3_instruction(c, 0x00804d7bu, 5u, 0xffc23728e8ull, 0x0ull);
    {   /* 00804d7b CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d80u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00804d80u);
    s3_instruction(c, 0x00804d80u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804d80 MOV ECX,EAX */
    s3_instruction(c, 0x00804d82u, 5u, 0xffc5e693e8ull, 0x0ull);
    {   /* 00804d82 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x804d87u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00804d87u);
    s3_instruction(c, 0x00804d87u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804d87 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00804d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d8bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00804d8b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00804d8fu, 5u, 0xffbfdb89e8ull, 0x0ull);
    {   /* 00804d8f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x804d94u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00804d94u);
    s3_instruction(c, 0x00804d94u, 2u, 0xc085ull, 0x0ull);
    {   /* 00804d94 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804d96u, 1u, 0x59ull, 0x0ull);
    {   /* 00804d96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804d97u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804d9f; }  /* 00804d97 JGE 0x804d9f */
    s3_instruction(c, 0x00804d99u, 1u, 0x50ull, 0x0ull);
    {   /* 00804d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804d9au, 5u, 0x25b045e8ull, 0x0ull);
    {   /* 00804d9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x804d9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00804d9fu);
L_00804d9f: ;
    s3_instruction(c, 0x00804d9fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00804d9f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00804da2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804da2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804da6u, 5u, 0xffbfdfefe8ull, 0x0ull);
    {   /* 00804da6 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x804dabu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00804dabu);
    s3_instruction(c, 0x00804dabu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00804dab PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804db0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00804db0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804db3u, 5u, 0xffbfe1cde8ull, 0x0ull);
    {   /* 00804db3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x804db8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00804db8u);
    s3_instruction(c, 0x00804db8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804db8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804dbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00804dbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804dbcu, 5u, 0xffff000068ull, 0x0ull);
    {   /* 00804dbc PUSH 0xffff0000 */
        uint32_t v_ = 0xffff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804dc1u, 2u, 0xc6aull, 0x0ull);
    {   /* 00804dc1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804dc3u, 1u, 0x51ull, 0x0ull);
    {   /* 00804dc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804dc4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00804dc4 MOV EAX,ESP */
    s3_instruction(c, 0x00804dc6u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00804dc6 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00804dc9u, 1u, 0x56ull, 0x0ull);
    {   /* 00804dc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804dcau, 1u, 0x50ull, 0x0ull);
    {   /* 00804dca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804dcbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00804dcb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00804dcfu, 5u, 0xfff99a31e8ull, 0x0ull);
    {   /* 00804dcf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804dd4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804dd4u);
    s3_instruction(c, 0x00804dd4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804dd4 MOV ECX,EAX */
    s3_instruction(c, 0x00804dd6u, 5u, 0xffc014b7e8ull, 0x0ull);
    {   /* 00804dd6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804ddbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804ddbu);
    s3_instruction(c, 0x00804ddbu, 2u, 0x26aull, 0x0ull);
    {   /* 00804ddb PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804dddu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00804ddd MOV ECX,EBX */
    s3_instruction(c, 0x00804ddfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00804ddf MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00804de3u, 5u, 0xffc5e8ede8ull, 0x0ull);
    {   /* 00804de3 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804de8u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00804de8u);
    s3_instruction(c, 0x00804de8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804de8 MOV ECX,EAX */
    s3_instruction(c, 0x00804deau, 5u, 0xffc236b9e8ull, 0x0ull);
    {   /* 00804dea CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x804defu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00804defu);
    s3_instruction(c, 0x00804defu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804def MOV ECX,EAX */
    s3_instruction(c, 0x00804df1u, 5u, 0xffc5e624e8ull, 0x0ull);
    {   /* 00804df1 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x804df6u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00804df6u);
    s3_instruction(c, 0x00804df6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804df6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804df9u, 1u, 0x50ull, 0x0ull);
    {   /* 00804df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804dfau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804dfa MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804dfeu, 5u, 0xffbfdb1ae8ull, 0x0ull);
    {   /* 00804dfe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x804e03u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00804e03u);
    s3_instruction(c, 0x00804e03u, 2u, 0xc085ull, 0x0ull);
    {   /* 00804e03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804e05u, 1u, 0x59ull, 0x0ull);
    {   /* 00804e05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804e06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804e0e; }  /* 00804e06 JGE 0x804e0e */
    s3_instruction(c, 0x00804e08u, 1u, 0x50ull, 0x0ull);
    {   /* 00804e08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e09u, 5u, 0x25afd6e8ull, 0x0ull);
    {   /* 00804e09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00804e0eu);
L_00804e0e: ;
    s3_instruction(c, 0x00804e0eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00804e0e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00804e11u, 1u, 0x57ull, 0x0ull);
    {   /* 00804e11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e12u, 1u, 0x50ull, 0x0ull);
    {   /* 00804e12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e13u, 5u, 0xfff999ede8ull, 0x0ull);
    {   /* 00804e13 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e18u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804e18u);
    s3_instruction(c, 0x00804e18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804e18 MOV ECX,EAX */
    s3_instruction(c, 0x00804e1au, 5u, 0xffc01473e8ull, 0x0ull);
    {   /* 00804e1a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e1fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804e1fu);
    s3_instruction(c, 0x00804e1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00804e1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00804e20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804e23u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00804e23 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00804e27u, 5u, 0xffc5d887e8ull, 0x0ull);
    {   /* 00804e27 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e2cu);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00804e2cu);
    s3_instruction(c, 0x00804e2cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804e2c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804e2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00804e2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e30u, 5u, 0xffff000068ull, 0x0ull);
    {   /* 00804e30 PUSH 0xffff0000 */
        uint32_t v_ = 0xffff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e35u, 2u, 0xc6aull, 0x0ull);
    {   /* 00804e35 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e37u, 1u, 0x51ull, 0x0ull);
    {   /* 00804e37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e38u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00804e38 MOV EAX,ESP */
    s3_instruction(c, 0x00804e3au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00804e3a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00804e3du, 1u, 0x56ull, 0x0ull);
    {   /* 00804e3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00804e3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e3fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00804e3f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00804e43u, 5u, 0xfff999bde8ull, 0x0ull);
    {   /* 00804e43 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e48u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804e48u);
    s3_instruction(c, 0x00804e48u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804e48 MOV ECX,EAX */
    s3_instruction(c, 0x00804e4au, 5u, 0xffc01443e8ull, 0x0ull);
    {   /* 00804e4a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e4fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804e4fu);
    s3_instruction(c, 0x00804e4fu, 2u, 0x36aull, 0x0ull);
    {   /* 00804e4f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e51u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00804e51 MOV ECX,EBX */
    s3_instruction(c, 0x00804e53u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00804e53 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00804e57u, 5u, 0xffc5e879e8ull, 0x0ull);
    {   /* 00804e57 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e5cu);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00804e5cu);
    s3_instruction(c, 0x00804e5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804e5c MOV ECX,EAX */
    s3_instruction(c, 0x00804e5eu, 5u, 0xffc23645e8ull, 0x0ull);
    {   /* 00804e5e CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e63u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00804e63u);
    s3_instruction(c, 0x00804e63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804e63 MOV ECX,EAX */
    s3_instruction(c, 0x00804e65u, 5u, 0xffc5e5b0e8ull, 0x0ull);
    {   /* 00804e65 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x804e6au);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00804e6au);
    s3_instruction(c, 0x00804e6au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804e6a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804e6du, 1u, 0x50ull, 0x0ull);
    {   /* 00804e6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e6eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00804e6e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00804e72u, 5u, 0xffbfdaa6e8ull, 0x0ull);
    {   /* 00804e72 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x804e77u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00804e77u);
    s3_instruction(c, 0x00804e77u, 2u, 0xc085ull, 0x0ull);
    {   /* 00804e77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804e79u, 1u, 0x59ull, 0x0ull);
    {   /* 00804e79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804e7au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804e82; }  /* 00804e7a JGE 0x804e82 */
    s3_instruction(c, 0x00804e7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00804e7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e7du, 5u, 0x25af62e8ull, 0x0ull);
    {   /* 00804e7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00804e82u);
L_00804e82: ;
    s3_instruction(c, 0x00804e82u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00804e82 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00804e85u, 2u, 0xc985ull, 0x0ull);
    {   /* 00804e85 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804e87u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804e87 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804e8bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00804e92; }  /* 00804e8b JE 0x804e92 */
    s3_instruction(c, 0x00804e8du, 5u, 0xffbfe013e8ull, 0x0ull);
    {   /* 00804e8d CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804e92u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00804e92u);
L_00804e92: ;
    s3_instruction(c, 0x00804e92u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804e92 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804e95u, 1u, 0x50ull, 0x0ull);
    {   /* 00804e95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804e96u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00804e96 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x804e9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00804e9cu);
    s3_instruction(c, 0x00804e9cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804e9c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804e9fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00804e9f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 00804ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ea5u, 5u, 0xffbfdce2e8ull, 0x0ull);
    {   /* 00804ea5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x804eaau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00804eaau);
    s3_instruction(c, 0x00804eaau, 2u, 0xc085ull, 0x0ull);
    {   /* 00804eaa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804eacu, 1u, 0x59ull, 0x0ull);
    {   /* 00804eac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804eadu, 1u, 0x59ull, 0x0ull);
    {   /* 00804ead POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804eaeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804eb6; }  /* 00804eae JGE 0x804eb6 */
    s3_instruction(c, 0x00804eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00804eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804eb1u, 5u, 0x25af2ee8ull, 0x0ull);
    {   /* 00804eb1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x804eb6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00804eb6u);
L_00804eb6: ;
    s3_instruction(c, 0x00804eb6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804eb6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804eb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00804eb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ebau, 5u, 0xff00ff0068ull, 0x0ull);
    {   /* 00804eba PUSH 0xff00ff00 */
        uint32_t v_ = 0xff00ff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ebfu, 2u, 0xc6aull, 0x0ull);
    {   /* 00804ebf PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ec1u, 1u, 0x51ull, 0x0ull);
    {   /* 00804ec1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ec2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00804ec2 MOV EAX,ESP */
    s3_instruction(c, 0x00804ec4u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00804ec4 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00804ec7u, 1u, 0x56ull, 0x0ull);
    {   /* 00804ec7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ec8u, 1u, 0x50ull, 0x0ull);
    {   /* 00804ec8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ec9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00804ec9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00804ecdu, 5u, 0xfff99933e8ull, 0x0ull);
    {   /* 00804ecd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804ed2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804ed2u);
    s3_instruction(c, 0x00804ed2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804ed2 MOV ECX,EAX */
    s3_instruction(c, 0x00804ed4u, 5u, 0xffc013b9e8ull, 0x0ull);
    {   /* 00804ed4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804ed9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804ed9u);
    s3_instruction(c, 0x00804ed9u, 2u, 0x46aull, 0x0ull);
    {   /* 00804ed9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804edbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00804edb MOV ECX,EBX */
    s3_instruction(c, 0x00804eddu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00804edd MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00804ee1u, 5u, 0xffc5e7efe8ull, 0x0ull);
    {   /* 00804ee1 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804ee6u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00804ee6u);
    s3_instruction(c, 0x00804ee6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804ee6 MOV ECX,EAX */
    s3_instruction(c, 0x00804ee8u, 5u, 0xffc235bbe8ull, 0x0ull);
    {   /* 00804ee8 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x804eedu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00804eedu);
    s3_instruction(c, 0x00804eedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804eed MOV ECX,EAX */
    s3_instruction(c, 0x00804eefu, 5u, 0xffc5e526e8ull, 0x0ull);
    {   /* 00804eef CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x804ef4u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00804ef4u);
    s3_instruction(c, 0x00804ef4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804ef4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804ef7u, 1u, 0x50ull, 0x0ull);
    {   /* 00804ef7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ef8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804ef8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804efcu, 5u, 0xffbfda1ce8ull, 0x0ull);
    {   /* 00804efc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x804f01u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00804f01u);
    s3_instruction(c, 0x00804f01u, 2u, 0xc085ull, 0x0ull);
    {   /* 00804f01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804f03u, 1u, 0x59ull, 0x0ull);
    {   /* 00804f03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804f04u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804f0c; }  /* 00804f04 JGE 0x804f0c */
    s3_instruction(c, 0x00804f06u, 1u, 0x50ull, 0x0ull);
    {   /* 00804f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f07u, 5u, 0x25aed8e8ull, 0x0ull);
    {   /* 00804f07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00804f0cu);
L_00804f0c: ;
    s3_instruction(c, 0x00804f0cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00804f0c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00804f0fu, 1u, 0x57ull, 0x0ull);
    {   /* 00804f0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f10u, 1u, 0x50ull, 0x0ull);
    {   /* 00804f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f11u, 5u, 0xfff998efe8ull, 0x0ull);
    {   /* 00804f11 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f16u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804f16u);
    s3_instruction(c, 0x00804f16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804f16 MOV ECX,EAX */
    s3_instruction(c, 0x00804f18u, 5u, 0xffc01375e8ull, 0x0ull);
    {   /* 00804f18 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f1du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804f1du);
    s3_instruction(c, 0x00804f1du, 1u, 0x50ull, 0x0ull);
    {   /* 00804f1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f1eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00804f1e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804f21u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00804f21 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00804f25u, 5u, 0xffc5d789e8ull, 0x0ull);
    {   /* 00804f25 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f2au);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00804f2au);
    s3_instruction(c, 0x00804f2au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804f2a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804f2du, 1u, 0x50ull, 0x0ull);
    {   /* 00804f2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f2eu, 5u, 0xff00ff0068ull, 0x0ull);
    {   /* 00804f2e PUSH 0xff00ff00 */
        uint32_t v_ = 0xff00ff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f33u, 2u, 0xc6aull, 0x0ull);
    {   /* 00804f33 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f35u, 1u, 0x51ull, 0x0ull);
    {   /* 00804f35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f36u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00804f36 MOV EAX,ESP */
    s3_instruction(c, 0x00804f38u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00804f38 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00804f3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00804f3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00804f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f3du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00804f3d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00804f41u, 5u, 0xfff998bfe8ull, 0x0ull);
    {   /* 00804f41 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f46u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804f46u);
    s3_instruction(c, 0x00804f46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804f46 MOV ECX,EAX */
    s3_instruction(c, 0x00804f48u, 5u, 0xffc01345e8ull, 0x0ull);
    {   /* 00804f48 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f4du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804f4du);
    s3_instruction(c, 0x00804f4du, 2u, 0x56aull, 0x0ull);
    {   /* 00804f4d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f4fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00804f4f MOV ECX,EBX */
    s3_instruction(c, 0x00804f51u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00804f51 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00804f55u, 5u, 0xffc5e77be8ull, 0x0ull);
    {   /* 00804f55 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f5au);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00804f5au);
    s3_instruction(c, 0x00804f5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804f5a MOV ECX,EAX */
    s3_instruction(c, 0x00804f5cu, 5u, 0xffc23547e8ull, 0x0ull);
    {   /* 00804f5c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f61u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00804f61u);
    s3_instruction(c, 0x00804f61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804f61 MOV ECX,EAX */
    s3_instruction(c, 0x00804f63u, 5u, 0xffc5e4b2e8ull, 0x0ull);
    {   /* 00804f63 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x804f68u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00804f68u);
    s3_instruction(c, 0x00804f68u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804f68 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804f6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00804f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f6cu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00804f6c MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00804f70u, 5u, 0xffbfd9a8e8ull, 0x0ull);
    {   /* 00804f70 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x804f75u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00804f75u);
    s3_instruction(c, 0x00804f75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00804f75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804f77u, 1u, 0x59ull, 0x0ull);
    {   /* 00804f77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804f78u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804f80; }  /* 00804f78 JGE 0x804f80 */
    s3_instruction(c, 0x00804f7au, 1u, 0x50ull, 0x0ull);
    {   /* 00804f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f7bu, 5u, 0x25ae64e8ull, 0x0ull);
    {   /* 00804f7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00804f80u);
L_00804f80: ;
    s3_instruction(c, 0x00804f80u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00804f80 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00804f83u, 2u, 0xc985ull, 0x0ull);
    {   /* 00804f83 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804f85u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804f85 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804f89u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00804f90; }  /* 00804f89 JE 0x804f90 */
    s3_instruction(c, 0x00804f8bu, 5u, 0xffbfdf15e8ull, 0x0ull);
    {   /* 00804f8b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804f90u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00804f90u);
L_00804f90: ;
    s3_instruction(c, 0x00804f90u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804f90 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804f93u, 1u, 0x50ull, 0x0ull);
    {   /* 00804f93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804f94u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00804f94 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x804f9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00804f9au);
    s3_instruction(c, 0x00804f9au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804f9a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804f9du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00804f9d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00804fa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fa3u, 5u, 0xffbfdbe4e8ull, 0x0ull);
    {   /* 00804fa3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x804fa8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00804fa8u);
    s3_instruction(c, 0x00804fa8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00804fa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804faau, 1u, 0x59ull, 0x0ull);
    {   /* 00804faa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804fabu, 1u, 0x59ull, 0x0ull);
    {   /* 00804fab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00804facu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804fb4; }  /* 00804fac JGE 0x804fb4 */
    s3_instruction(c, 0x00804faeu, 1u, 0x50ull, 0x0ull);
    {   /* 00804fae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fafu, 5u, 0x25ae30e8ull, 0x0ull);
    {   /* 00804faf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x804fb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00804fb4u);
L_00804fb4: ;
    s3_instruction(c, 0x00804fb4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804fb4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804fb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00804fb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fb8u, 5u, 0xff0000ff68ull, 0x0ull);
    {   /* 00804fb8 PUSH 0xff0000ff */
        uint32_t v_ = 0xff0000ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fbdu, 2u, 0xc6aull, 0x0ull);
    {   /* 00804fbd PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fbfu, 1u, 0x51ull, 0x0ull);
    {   /* 00804fbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fc0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00804fc0 MOV EAX,ESP */
    s3_instruction(c, 0x00804fc2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00804fc2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00804fc5u, 1u, 0x56ull, 0x0ull);
    {   /* 00804fc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00804fc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fc7u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00804fc7 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00804fcbu, 5u, 0xfff99835e8ull, 0x0ull);
    {   /* 00804fcb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x804fd0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00804fd0u);
    s3_instruction(c, 0x00804fd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804fd0 MOV ECX,EAX */
    s3_instruction(c, 0x00804fd2u, 5u, 0xffc012bbe8ull, 0x0ull);
    {   /* 00804fd2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x804fd7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00804fd7u);
    s3_instruction(c, 0x00804fd7u, 2u, 0x66aull, 0x0ull);
    {   /* 00804fd7 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804fd9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00804fd9 MOV ECX,EBX */
    s3_instruction(c, 0x00804fdbu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00804fdb MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00804fdfu, 5u, 0xffc5e6f1e8ull, 0x0ull);
    {   /* 00804fdf CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x804fe4u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00804fe4u);
    s3_instruction(c, 0x00804fe4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804fe4 MOV ECX,EAX */
    s3_instruction(c, 0x00804fe6u, 5u, 0xffc234bde8ull, 0x0ull);
    {   /* 00804fe6 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x804febu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00804febu);
    s3_instruction(c, 0x00804febu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00804feb MOV ECX,EAX */
    s3_instruction(c, 0x00804fedu, 5u, 0xffc5e428e8ull, 0x0ull);
    {   /* 00804fed CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x804ff2u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00804ff2u);
    s3_instruction(c, 0x00804ff2u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00804ff2 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00804ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 00804ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00804ff6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00804ff6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00804ffau, 5u, 0xffbfd91ee8ull, 0x0ull);
    {   /* 00804ffa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x804fffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00804fffu);
    s3_instruction(c, 0x00804fffu, 2u, 0xc085ull, 0x0ull);
    {   /* 00804fff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00805001u, 1u, 0x59ull, 0x0ull);
    {   /* 00805001 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00805002u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080500a; }  /* 00805002 JGE 0x80500a */
    s3_instruction(c, 0x00805004u, 1u, 0x50ull, 0x0ull);
    {   /* 00805004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805005u, 5u, 0x25addae8ull, 0x0ull);
    {   /* 00805005 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x80500au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0080500au);
L_0080500a: ;
    s3_instruction(c, 0x0080500au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080500a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080500du, 1u, 0x57ull, 0x0ull);
    {   /* 0080500d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080500eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080500e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080500fu, 5u, 0xfff997f1e8ull, 0x0ull);
    {   /* 0080500f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x805014u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00805014u);
    s3_instruction(c, 0x00805014u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00805014 MOV ECX,EAX */
    s3_instruction(c, 0x00805016u, 5u, 0xffc01277e8ull, 0x0ull);
    {   /* 00805016 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x80501bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0080501bu);
    s3_instruction(c, 0x0080501bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080501b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080501cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0080501c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080501fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0080501f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00805023u, 5u, 0xffc5d68be8ull, 0x0ull);
    {   /* 00805023 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x805028u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00805028u);
    s3_instruction(c, 0x00805028u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00805028 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080502bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080502b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080502cu, 5u, 0xff0000ff68ull, 0x0ull);
    {   /* 0080502c PUSH 0xff0000ff */
        uint32_t v_ = 0xff0000ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805031u, 2u, 0xc6aull, 0x0ull);
    {   /* 00805031 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805033u, 1u, 0x51ull, 0x0ull);
    {   /* 00805033 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805034u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00805034 MOV EAX,ESP */
    s3_instruction(c, 0x00805036u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00805036 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00805039u, 1u, 0x56ull, 0x0ull);
    {   /* 00805039 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080503au, 1u, 0x50ull, 0x0ull);
    {   /* 0080503a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080503bu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0080503b MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0080503fu, 5u, 0xfff997c1e8ull, 0x0ull);
    {   /* 0080503f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x805044u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00805044u);
    s3_instruction(c, 0x00805044u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00805044 MOV ECX,EAX */
    s3_instruction(c, 0x00805046u, 5u, 0xffc01247e8ull, 0x0ull);
    {   /* 00805046 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x80504bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0080504bu);
    s3_instruction(c, 0x0080504bu, 2u, 0x76aull, 0x0ull);
    {   /* 0080504b PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080504du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0080504d MOV ECX,EBX */
    s3_instruction(c, 0x0080504fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0080504f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00805053u, 5u, 0xffc5e67de8ull, 0x0ull);
    {   /* 00805053 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x805058u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00805058u);
    s3_instruction(c, 0x00805058u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00805058 MOV ECX,EAX */
    s3_instruction(c, 0x0080505au, 5u, 0xffc23449e8ull, 0x0ull);
    {   /* 0080505a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x80505fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0080505fu);
    s3_instruction(c, 0x0080505fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080505f MOV ECX,EAX */
    s3_instruction(c, 0x00805061u, 5u, 0xffc5e3b4e8ull, 0x0ull);
    {   /* 00805061 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x805066u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00805066u);
    s3_instruction(c, 0x00805066u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00805066 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00805069u, 1u, 0x50ull, 0x0ull);
    {   /* 00805069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080506au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0080506a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0080506eu, 5u, 0xffbfd8aae8ull, 0x0ull);
    {   /* 0080506e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x805073u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00805073u);
    s3_instruction(c, 0x00805073u, 2u, 0xc085ull, 0x0ull);
    {   /* 00805073 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00805075u, 1u, 0x59ull, 0x0ull);
    {   /* 00805075 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00805076u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080507e; }  /* 00805076 JGE 0x80507e */
    s3_instruction(c, 0x00805078u, 1u, 0x50ull, 0x0ull);
    {   /* 00805078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805079u, 5u, 0x25ad66e8ull, 0x0ull);
    {   /* 00805079 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x80507eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0080507eu);
L_0080507e: ;
    s3_instruction(c, 0x0080507eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0080507e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00805081u, 2u, 0xc985ull, 0x0ull);
    {   /* 00805081 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00805083u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00805083 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00805087u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080508e; }  /* 00805087 JE 0x80508e */
    s3_instruction(c, 0x00805089u, 5u, 0xffbfde17e8ull, 0x0ull);
    {   /* 00805089 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x80508eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0080508eu);
L_0080508e: ;
    s3_instruction(c, 0x0080508eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0080508e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00805091u, 1u, 0x50ull, 0x0ull);
    {   /* 00805091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805092u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00805092 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x805098u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00805098u);
    s3_instruction(c, 0x00805098u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00805098 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080509bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0080509b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008050a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050a1u, 5u, 0xffbfdae6e8ull, 0x0ull);
    {   /* 008050a1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8050a6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008050a6u);
    s3_instruction(c, 0x008050a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008050a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008050a8u, 1u, 0x59ull, 0x0ull);
    {   /* 008050a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008050a9u, 1u, 0x59ull, 0x0ull);
    {   /* 008050a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008050aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008050b2; }  /* 008050aa JGE 0x8050b2 */
    s3_instruction(c, 0x008050acu, 1u, 0x50ull, 0x0ull);
    {   /* 008050ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050adu, 5u, 0x25ad32e8ull, 0x0ull);
    {   /* 008050ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8050b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008050b2u);
L_008050b2: ;
    s3_instruction(c, 0x008050b2u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008050b2 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008050b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008050b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050b6u, 2u, 0xff6aull, 0x0ull);
    {   /* 008050b6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050b8u, 2u, 0xc6aull, 0x0ull);
    {   /* 008050b8 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050bau, 1u, 0x51ull, 0x0ull);
    {   /* 008050ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050bbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008050bb MOV EAX,ESP */
    s3_instruction(c, 0x008050bdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008050bd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008050c0u, 1u, 0x56ull, 0x0ull);
    {   /* 008050c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008050c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050c2u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008050c2 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008050c6u, 5u, 0xfff9973ae8ull, 0x0ull);
    {   /* 008050c6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8050cbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008050cbu);
    s3_instruction(c, 0x008050cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008050cb MOV ECX,EAX */
    s3_instruction(c, 0x008050cdu, 5u, 0xffc011c0e8ull, 0x0ull);
    {   /* 008050cd CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8050d2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008050d2u);
    s3_instruction(c, 0x008050d2u, 2u, 0x86aull, 0x0ull);
    {   /* 008050d2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050d4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008050d4 MOV ECX,EBX */
    s3_instruction(c, 0x008050d6u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008050d6 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008050dau, 5u, 0xffc5e5f6e8ull, 0x0ull);
    {   /* 008050da CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8050dfu);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x008050dfu);
    s3_instruction(c, 0x008050dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008050df MOV ECX,EAX */
    s3_instruction(c, 0x008050e1u, 5u, 0xffc233c2e8ull, 0x0ull);
    {   /* 008050e1 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8050e6u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008050e6u);
    s3_instruction(c, 0x008050e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008050e6 MOV ECX,EAX */
    s3_instruction(c, 0x008050e8u, 5u, 0xffc5e32de8ull, 0x0ull);
    {   /* 008050e8 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x8050edu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x008050edu);
    s3_instruction(c, 0x008050edu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008050ed LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008050f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008050f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008050f1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008050f1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008050f5u, 5u, 0xffbfd823e8ull, 0x0ull);
    {   /* 008050f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8050fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008050fau);
    s3_instruction(c, 0x008050fau, 2u, 0xc085ull, 0x0ull);
    {   /* 008050fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008050fcu, 1u, 0x59ull, 0x0ull);
    {   /* 008050fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008050fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00805105; }  /* 008050fd JGE 0x805105 */
    s3_instruction(c, 0x008050ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008050ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805100u, 5u, 0x25acdfe8ull, 0x0ull);
    {   /* 00805100 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x805105u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00805105u);
L_00805105: ;
    s3_instruction(c, 0x00805105u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00805105 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00805108u, 1u, 0x57ull, 0x0ull);
    {   /* 00805108 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805109u, 1u, 0x50ull, 0x0ull);
    {   /* 00805109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080510au, 5u, 0xfff996f6e8ull, 0x0ull);
    {   /* 0080510a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80510fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080510fu);
    s3_instruction(c, 0x0080510fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080510f MOV ECX,EAX */
    s3_instruction(c, 0x00805111u, 5u, 0xffc0117ce8ull, 0x0ull);
    {   /* 00805111 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x805116u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00805116u);
    s3_instruction(c, 0x00805116u, 1u, 0x50ull, 0x0ull);
    {   /* 00805116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805117u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00805117 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080511au, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0080511a MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0080511eu, 5u, 0xffc5d590e8ull, 0x0ull);
    {   /* 0080511e CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x805123u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00805123u);
    s3_instruction(c, 0x00805123u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00805123 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00805126u, 1u, 0x50ull, 0x0ull);
    {   /* 00805126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805127u, 2u, 0xff6aull, 0x0ull);
    {   /* 00805127 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805129u, 2u, 0xc6aull, 0x0ull);
    {   /* 00805129 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080512bu, 1u, 0x51ull, 0x0ull);
    {   /* 0080512b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080512cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0080512c MOV EAX,ESP */
    s3_instruction(c, 0x0080512eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0080512e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00805131u, 1u, 0x56ull, 0x0ull);
    {   /* 00805131 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805132u, 1u, 0x50ull, 0x0ull);
    {   /* 00805132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805133u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00805133 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00805137u, 5u, 0xfff996c9e8ull, 0x0ull);
    {   /* 00805137 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80513cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080513cu);
    s3_instruction(c, 0x0080513cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080513c MOV ECX,EAX */
    s3_instruction(c, 0x0080513eu, 5u, 0xffc0114fe8ull, 0x0ull);
    {   /* 0080513e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x805143u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00805143u);
    s3_instruction(c, 0x00805143u, 2u, 0x96aull, 0x0ull);
    {   /* 00805143 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805145u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00805145 MOV ECX,EBX */
    s3_instruction(c, 0x00805147u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00805147 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0080514bu, 5u, 0xffc5e585e8ull, 0x0ull);
    {   /* 0080514b CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x805150u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00805150u);
    s3_instruction(c, 0x00805150u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00805150 MOV ECX,EAX */
    s3_instruction(c, 0x00805152u, 5u, 0xffc23351e8ull, 0x0ull);
    {   /* 00805152 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x805157u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00805157u);
    s3_instruction(c, 0x00805157u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00805157 MOV ECX,EAX */
    s3_instruction(c, 0x00805159u, 5u, 0xffc5e2bce8ull, 0x0ull);
    {   /* 00805159 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x80515eu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0080515eu);
    s3_instruction(c, 0x0080515eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0080515e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00805161u, 1u, 0x50ull, 0x0ull);
    {   /* 00805161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805162u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00805162 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00805166u, 5u, 0xffbfd7b2e8ull, 0x0ull);
    {   /* 00805166 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x80516bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0080516bu);
    s3_instruction(c, 0x0080516bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0080516b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080516du, 1u, 0x59ull, 0x0ull);
    {   /* 0080516d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0080516eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00805176; }  /* 0080516e JGE 0x805176 */
    s3_instruction(c, 0x00805170u, 1u, 0x50ull, 0x0ull);
    {   /* 00805170 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805171u, 5u, 0x25ac6ee8ull, 0x0ull);
    {   /* 00805171 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x805176u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00805176u);
L_00805176: ;
    s3_instruction(c, 0x00805176u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00805176 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00805179u, 2u, 0xc985ull, 0x0ull);
    {   /* 00805179 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080517bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080517b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080517fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00805186; }  /* 0080517f JE 0x805186 */
    s3_instruction(c, 0x00805181u, 5u, 0xffbfdd1fe8ull, 0x0ull);
    {   /* 00805181 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x805186u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00805186u);
L_00805186: ;
    s3_instruction(c, 0x00805186u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00805186 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00805189u, 1u, 0x50ull, 0x0ull);
    {   /* 00805189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080518au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0080518a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x805190u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00805190u);
    s3_instruction(c, 0x00805190u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00805190 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00805193u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00805193 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805198u, 1u, 0x50ull, 0x0ull);
    {   /* 00805198 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805199u, 5u, 0xffbfd9eee8ull, 0x0ull);
    {   /* 00805199 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x80519eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0080519eu);
    s3_instruction(c, 0x0080519eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0080519e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008051a0u, 1u, 0x59ull, 0x0ull);
    {   /* 008051a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008051a1u, 1u, 0x59ull, 0x0ull);
    {   /* 008051a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008051a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008051aa; }  /* 008051a2 JGE 0x8051aa */
    s3_instruction(c, 0x008051a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008051a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051a5u, 5u, 0x25ac3ae8ull, 0x0ull);
    {   /* 008051a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8051aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008051aau);
L_008051aa: ;
    s3_instruction(c, 0x008051aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008051aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008051adu, 1u, 0x50ull, 0x0ull);
    {   /* 008051ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051aeu, 5u, 0xff51378c68ull, 0x0ull);
    {   /* 008051ae PUSH 0xff51378c */
        uint32_t v_ = 0xff51378cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051b3u, 2u, 0xc6aull, 0x0ull);
    {   /* 008051b3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051b5u, 1u, 0x51ull, 0x0ull);
    {   /* 008051b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051b6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008051b6 MOV EAX,ESP */
    s3_instruction(c, 0x008051b8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008051b8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008051bbu, 1u, 0x56ull, 0x0ull);
    {   /* 008051bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008051bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051bdu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008051bd MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008051c1u, 5u, 0xfff9963fe8ull, 0x0ull);
    {   /* 008051c1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8051c6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008051c6u);
    s3_instruction(c, 0x008051c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008051c6 MOV ECX,EAX */
    s3_instruction(c, 0x008051c8u, 5u, 0xffc010c5e8ull, 0x0ull);
    {   /* 008051c8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8051cdu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008051cdu);
    s3_instruction(c, 0x008051cdu, 2u, 0xa6aull, 0x0ull);
    {   /* 008051cd PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051cfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008051cf MOV ECX,EBX */
    s3_instruction(c, 0x008051d1u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008051d1 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008051d5u, 5u, 0xffc5e4fbe8ull, 0x0ull);
    {   /* 008051d5 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8051dau);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x008051dau);
    s3_instruction(c, 0x008051dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008051da MOV ECX,EAX */
    s3_instruction(c, 0x008051dcu, 5u, 0xffc232c7e8ull, 0x0ull);
    {   /* 008051dc CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8051e1u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008051e1u);
    s3_instruction(c, 0x008051e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008051e1 MOV ECX,EAX */
    s3_instruction(c, 0x008051e3u, 5u, 0xffc5e232e8ull, 0x0ull);
    {   /* 008051e3 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x8051e8u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x008051e8u);
    s3_instruction(c, 0x008051e8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008051e8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008051ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008051eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051ecu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008051ec MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008051f0u, 5u, 0xffbfd728e8ull, 0x0ull);
    {   /* 008051f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8051f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008051f5u);
    s3_instruction(c, 0x008051f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008051f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008051f7u, 1u, 0x59ull, 0x0ull);
    {   /* 008051f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008051f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00805200; }  /* 008051f8 JGE 0x805200 */
    s3_instruction(c, 0x008051fau, 1u, 0x50ull, 0x0ull);
    {   /* 008051fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008051fbu, 5u, 0x25abe4e8ull, 0x0ull);
    {   /* 008051fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x805200u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00805200u);
L_00805200: ;
    s3_instruction(c, 0x00805200u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00805200 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00805203u, 1u, 0x57ull, 0x0ull);
    {   /* 00805203 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805204u, 1u, 0x50ull, 0x0ull);
    {   /* 00805204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805205u, 5u, 0xfff995fbe8ull, 0x0ull);
    {   /* 00805205 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80520au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080520au);
    s3_instruction(c, 0x0080520au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080520a MOV ECX,EAX */
    s3_instruction(c, 0x0080520cu, 5u, 0xffc01081e8ull, 0x0ull);
    {   /* 0080520c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x805211u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00805211u);
    s3_instruction(c, 0x00805211u, 1u, 0x50ull, 0x0ull);
    {   /* 00805211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805212u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00805212 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00805215u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00805215 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00805219u, 5u, 0xffc5d495e8ull, 0x0ull);
    {   /* 00805219 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x80521eu);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0080521eu);
    s3_instruction(c, 0x0080521eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0080521e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00805221u, 1u, 0x50ull, 0x0ull);
    {   /* 00805221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805222u, 5u, 0xff51378c68ull, 0x0ull);
    {   /* 00805222 PUSH 0xff51378c */
        uint32_t v_ = 0xff51378cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805227u, 2u, 0xc6aull, 0x0ull);
    {   /* 00805227 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805229u, 1u, 0x51ull, 0x0ull);
    {   /* 00805229 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080522au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0080522a MOV EAX,ESP */
    s3_instruction(c, 0x0080522cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0080522c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0080522fu, 1u, 0x56ull, 0x0ull);
    {   /* 0080522f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805230u, 1u, 0x50ull, 0x0ull);
    {   /* 00805230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805231u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00805231 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00805235u, 5u, 0xfff995cbe8ull, 0x0ull);
    {   /* 00805235 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80523au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080523au);
    s3_instruction(c, 0x0080523au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080523a MOV ECX,EAX */
    s3_instruction(c, 0x0080523cu, 5u, 0xffc01051e8ull, 0x0ull);
    {   /* 0080523c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x805241u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00805241u);
    s3_instruction(c, 0x00805241u, 2u, 0xb6aull, 0x0ull);
    {   /* 00805241 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805243u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00805243 MOV ECX,EBX */
    s3_instruction(c, 0x00805245u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00805245 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00805249u, 5u, 0xffc5e487e8ull, 0x0ull);
    {   /* 00805249 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x80524eu);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x0080524eu);
    s3_instruction(c, 0x0080524eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080524e MOV ECX,EAX */
    s3_instruction(c, 0x00805250u, 5u, 0xffc23253e8ull, 0x0ull);
    {   /* 00805250 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x805255u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00805255u);
    s3_instruction(c, 0x00805255u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00805255 MOV ECX,EAX */
    s3_instruction(c, 0x00805257u, 5u, 0xffc5e1bee8ull, 0x0ull);
    {   /* 00805257 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x80525cu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0080525cu);
    s3_instruction(c, 0x0080525cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0080525c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080525fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080525f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805260u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00805260 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00805264u, 5u, 0xffbfd6b4e8ull, 0x0ull);
    {   /* 00805264 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x805269u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00805269u);
    s3_instruction(c, 0x00805269u, 2u, 0xc085ull, 0x0ull);
    {   /* 00805269 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080526bu, 1u, 0x59ull, 0x0ull);
    {   /* 0080526b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0080526cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00805274; }  /* 0080526c JGE 0x805274 */
    s3_instruction(c, 0x0080526eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080526e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080526fu, 5u, 0x25ab70e8ull, 0x0ull);
    {   /* 0080526f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x805274u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00805274u);
L_00805274: ;
    s3_instruction(c, 0x00805274u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00805274 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00805277u, 2u, 0xc985ull, 0x0ull);
    {   /* 00805277 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00805279u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00805280; }  /* 00805279 JE 0x805280 */
    s3_instruction(c, 0x0080527bu, 5u, 0xffbfdc25e8ull, 0x0ull);
    {   /* 0080527b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x805280u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00805280u);
L_00805280: ;
    s3_instruction(c, 0x00805280u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00805280 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00805283u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00805283 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00805286u, 1u, 0x5full, 0x0ull);
    {   /* 00805286 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00805287u, 1u, 0x5eull, 0x0ull);
    {   /* 00805287 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00805288u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00805288 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080528fu, 1u, 0x5bull, 0x0ull);
    {   /* 0080528f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00805290u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00805290 LEAVE */
    s3_instruction(c, 0x00805291u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00805291 RET */
}
void fn_00805331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00805331u, 5u, 0xabffacb8ull, 0x0ull);
    c->r[0] = 0xabffacu;  /* 00805331 MOV EAX,0xabffac */
    s3_instruction(c, 0x00805336u, 5u, 0x25b85de8ull, 0x0ull);
    {   /* 00805336 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80533bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080533bu);
    s3_instruction(c, 0x0080533bu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0080533b SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0080533eu, 1u, 0x53ull, 0x0ull);
    {   /* 0080533e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080533fu, 1u, 0x56ull, 0x0ull);
    {   /* 0080533f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805340u, 1u, 0x57ull, 0x0ull);
    {   /* 00805340 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805341u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00805341 MOV ESI,ECX */
    s3_instruction(c, 0x00805343u, 7u, 0xff000000988e83ull, 0x0ull);
    {   /* 00805343 OR dword ptr [ESI + 0x98],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x98u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080534au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0080534a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080534cu, 2u, 0x146aull, 0x0ull);
    {   /* 0080534c PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080534eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080534e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00805353u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00805353 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00805356u, 6u, 0x8c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 00805356 MOV dword ptr [ESI + 0x8c],EBX */
    s3_instruction(c, 0x0080535cu, 5u, 0xffbfdd04e8ull, 0x0ull);
    {   /* 0080535c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x805361u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00805361u);
    TAIL_FN(00805361); return;
}
void fn_00805361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00805361u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00805361 MOV EDI,EAX */
    s3_instruction(c, 0x00805363u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00805363 CMP EDI,EBX */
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
    s3_instruction(c, 0x00805365u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080538b; }  /* 00805365 JE 0x80538b */
    s3_instruction(c, 0x00805367u, 2u, 0xc6aull, 0x0ull);
    {   /* 00805367 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805369u, 1u, 0x53ull, 0x0ull);
    {   /* 00805369 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080536au, 1u, 0x57ull, 0x0ull);
    {   /* 0080536a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080536bu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0080536b MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00805371u, 5u, 0x25bccae8ull, 0x0ull);
    {   /* 00805371 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x805376u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00805376u);
    s3_instruction(c, 0x00805376u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00805376 ADD ESP,0xc */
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
    s3_instruction(c, 0x00805379u, 6u, 0xaf173007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf1730u));  /* 00805379 MOV dword ptr [EDI],0xaf1730 */
    s3_instruction(c, 0x0080537fu, 7u, 0xc81047c7ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(0xc8u));  /* 0080537f MOV dword ptr [EDI + 0x10],0xc8 */
    s3_instruction(c, 0x00805386u, 3u, 0xc5f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 00805386 MOV dword ptr [EDI + 0xc],EBX */
    s3_instruction(c, 0x00805389u, 2u, 0x2ebull, 0x0ull);
    goto L_0080538d;  /* 00805389 JMP 0x80538d */
L_0080538b: ;
    s3_instruction(c, 0x0080538bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0080538b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080538d: ;
    s3_instruction(c, 0x0080538du, 2u, 0xfb3bull, 0x0ull);
    {   /* 0080538d CMP EDI,EBX */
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
    s3_instruction(c, 0x0080538fu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0080538f MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00805392u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080539e; }  /* 00805392 JE 0x80539e */
    s3_instruction(c, 0x00805394u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00805394 ADD EDI,0x4 */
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
    s3_instruction(c, 0x00805397u, 1u, 0x57ull, 0x0ull);
    {   /* 00805397 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805398u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00805398 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x80539eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080539eu);
L_0080539e: ;
    s3_instruction(c, 0x0080539eu, 1u, 0x53ull, 0x0ull);
    {   /* 0080539e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080539fu, 1u, 0x53ull, 0x0ull);
    {   /* 0080539f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008053a0u, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 008053a0 LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x008053a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008053a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008053a7u, 6u, 0xc4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc4u);  /* 008053a7 LEA EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x008053adu, 1u, 0x50ull, 0x0ull);
    {   /* 008053ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008053aeu, 1u, 0x51ull, 0x0ull);
    {   /* 008053ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008053afu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008053af LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008053b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008053b2 MOV ECX,ESP */
    s3_instruction(c, 0x008053b4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008053b4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008053b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008053b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008053b8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008053b8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008053bcu, 5u, 0xffc22e50e8ull, 0x0ull);
    {   /* 008053bc CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x8053c1u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x008053c1u);
    s3_instruction(c, 0x008053c1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008053c1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008053c4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008053c4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008053c8u, 5u, 0xffc5e0e5e8ull, 0x0ull);
    {   /* 008053c8 CALL 0x4634b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8053cdu);
        recomp_call(c, 0x4634b2u);
    }
    s3_verify_return(c, 0x008053cdu);
    s3_instruction(c, 0x008053cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008053cd MOV ECX,EAX */
    s3_instruction(c, 0x008053cfu, 5u, 0x198980e8ull, 0x0ull);
    {   /* 008053cf CALL 0x99dd54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8053d4u);
        recomp_call(c, 0x99dd54u);
    }
    s3_verify_return(c, 0x008053d4u);
    s3_instruction(c, 0x008053d4u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 008053d4 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x008053d7u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 008053d7 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x008053ddu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008053dd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008053e0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008053ee; }  /* 008053e0 JE 0x8053ee */
    s3_instruction(c, 0x008053e2u, 1u, 0x53ull, 0x0ull);
    {   /* 008053e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008053e3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008053e3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008053e6u, 5u, 0xffc5e104e8ull, 0x0ull);
    {   /* 008053e6 CALL 0x4634ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8053ebu);
        recomp_call(c, 0x4634efu);
    }
    s3_verify_return(c, 0x008053ebu);
    s3_instruction(c, 0x008053ebu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008053eb MOV dword ptr [EBP + -0x14],EBX */
L_008053ee: ;
    s3_instruction(c, 0x008053eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008053ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008053f2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008053f2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008053f5u, 5u, 0xffc00ee5e8ull, 0x0ull);
    {   /* 008053f5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8053fau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008053fau);
    s3_instruction(c, 0x008053fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008053fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008053fdu, 1u, 0x5full, 0x0ull);
    {   /* 008053fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008053feu, 1u, 0x5eull, 0x0ull);
    {   /* 008053fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008053ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008053ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00805406u, 1u, 0x5bull, 0x0ull);
    {   /* 00805406 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00805407u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00805407 LEAVE */
    s3_instruction(c, 0x00805408u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00805408 RET 0x4 */
}
void fn_0080540b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080540bu, 6u, 0x8c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8cu));  /* 0080540b MOV EAX,dword ptr [ECX + 0x8c] */
    s3_instruction(c, 0x00805411u, 3u, 0x2cc083ull, 0x0ull);
    {   /* 00805411 ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x00805414u, 10u, 0x1e0000008481c7ull, 0x0ull);
    wr32((c->r[1] + 0x84u), (uint32_t)(0x1eu));  /* 00805414 MOV dword ptr [ECX + 0x84],0x1e */
    s3_instruction(c, 0x0080541eu, 10u, 0x160000008881c7ull, 0x0ull);
    wr32((c->r[1] + 0x88u), (uint32_t)(0x16u));  /* 0080541e MOV dword ptr [ECX + 0x88],0x16 */
    s3_instruction(c, 0x00805428u, 10u, 0x10a0000009081c7ull, 0x0ull);
    wr32((c->r[1] + 0x90u), (uint32_t)(0x10au));  /* 00805428 MOV dword ptr [ECX + 0x90],0x10a */
    s3_instruction(c, 0x00805432u, 6u, 0x948189ull, 0x0ull);
    wr32((c->r[1] + 0x94u), (uint32_t)(c->r[0]));  /* 00805432 MOV dword ptr [ECX + 0x94],EAX */
    s3_instruction(c, 0x00805438u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00805438 RET */
}
void fn_00805439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00805439u, 1u, 0x53ull, 0x0ull);
    {   /* 00805439 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080543au, 1u, 0x56ull, 0x0ull);
    {   /* 0080543a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080543bu, 6u, 0x90b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x90u));  /* 0080543b MOV ESI,dword ptr [ECX + 0x90] */
    s3_instruction(c, 0x00805441u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00805441 MOV EAX,ESI */
    s3_instruction(c, 0x00805443u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00805443 CDQ */
    s3_instruction(c, 0x00805444u, 2u, 0xc22bull, 0x0ull);
    {   /* 00805444 SUB EAX,EDX */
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
    s3_instruction(c, 0x00805446u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00805446 MOV EDX,EAX */
    s3_instruction(c, 0x00805448u, 5u, 0xbe2738a1ull, 0x0ull);
    c->r[0] = rd32(0xbe2738u);  /* 00805448 MOV EAX,dword ptr [0xbe2738] */
    s3_instruction(c, 0x0080544du, 1u, 0x57ull, 0x0ull);
    {   /* 0080544d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080544eu, 2u, 0xfad1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x1u);  /* 0080544e SAR EDX,0x1 */
    s3_instruction(c, 0x00805450u, 2u, 0xc22bull, 0x0ull);
    {   /* 00805450 SUB EAX,EDX */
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
    s3_instruction(c, 0x00805452u, 2u, 0x6aull, 0x0ull);
    {   /* 00805452 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805454u, 1u, 0x5bull, 0x0ull);
    {   /* 00805454 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00805455u, 2u, 0x279ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00805459; }  /* 00805455 JNS 0x805459 */
    s3_instruction(c, 0x00805457u, 2u, 0xc033ull, 0x0ull);
    {   /* 00805457 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00805459: ;
    s3_instruction(c, 0x00805459u, 5u, 0x320baull, 0x0ull);
    c->r[2] = 0x320u;  /* 00805459 MOV EDX,0x320 */
    s3_instruction(c, 0x0080545eu, 2u, 0xd62bull, 0x0ull);
    {   /* 0080545e SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00805460u, 2u, 0xc23bull, 0x0ull);
    {   /* 00805460 CMP EAX,EDX */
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
    s3_instruction(c, 0x00805462u, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00805466; }  /* 00805462 JLE 0x805466 */
    s3_instruction(c, 0x00805464u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00805464 MOV EAX,EDX */
L_00805466: ;
    s3_instruction(c, 0x00805466u, 6u, 0x94918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x94u));  /* 00805466 MOV EDX,dword ptr [ECX + 0x94] */
    s3_instruction(c, 0x0080546cu, 5u, 0x258bfull, 0x0ull);
    c->r[7] = 0x258u;  /* 0080546c MOV EDI,0x258 */
    s3_instruction(c, 0x00805471u, 2u, 0xfa2bull, 0x0ull);
    {   /* 00805471 SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x00805473u, 2u, 0x279ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00805477; }  /* 00805473 JNS 0x805477 */
    s3_instruction(c, 0x00805475u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00805475 MOV EBX,EDI */
L_00805477: ;
    s3_instruction(c, 0x00805477u, 2u, 0x6aull, 0x0ull);
    {   /* 00805477 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805479u, 2u, 0x16aull, 0x0ull);
    {   /* 00805479 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080547bu, 2u, 0xa6aull, 0x0ull);
    {   /* 0080547b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080547du, 1u, 0x52ull, 0x0ull);
    {   /* 0080547d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080547eu, 1u, 0x56ull, 0x0ull);
    {   /* 0080547e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080547fu, 1u, 0x53ull, 0x0ull);
    {   /* 0080547f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805480u, 1u, 0x50ull, 0x0ull);
    {   /* 00805480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805481u, 5u, 0xffce860ee8ull, 0x0ull);
    {   /* 00805481 CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x805486u);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x00805486u);
    s3_instruction(c, 0x00805486u, 1u, 0x5full, 0x0ull);
    {   /* 00805486 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00805487u, 1u, 0x5eull, 0x0ull);
    {   /* 00805487 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00805488u, 1u, 0x5bull, 0x0ull);
    {   /* 00805488 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00805489u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00805489 RET */
}
