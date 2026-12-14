#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00487d01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00487d01u, 5u, 0xa7fe50b8ull, 0x0ull);
    c->r[0] = 0xa7fe50u;  /* 00487d01 MOV EAX,0xa7fe50 */
    s3_instruction(c, 0x00487d06u, 5u, 0x5d8e8de8ull, 0x0ull);
    {   /* 00487d06 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x487d0bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00487d0bu);
    s3_instruction(c, 0x00487d0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00487d0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d0cu, 1u, 0x56ull, 0x0ull);
    {   /* 00487d0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d0du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00487d0d MOV ESI,ECX */
    s3_instruction(c, 0x00487d0fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00487d0f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00487d12u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00487d12 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00487d15u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00487d15 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487d19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00487d19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487d1bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00487d23; }  /* 00487d1b JE 0x487d23 */
    s3_instruction(c, 0x00487d1du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00487d1d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00487d1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00487d1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d20u, 3u, 0x851ffull, 0x0ull);
    {   /* 00487d20 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x487d23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00487d23u);
L_00487d23: ;
    s3_instruction(c, 0x00487d23u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00487d23 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487d27u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00487d27 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00487d2bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00487d3a; }  /* 00487d2b JE 0x487d3a */
    s3_instruction(c, 0x00487d2du, 2u, 0x6aull, 0x0ull);
    {   /* 00487d2d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d2fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00487d2f MOV ECX,ESI */
    s3_instruction(c, 0x00487d31u, 5u, 0xfffa0d1ae8ull, 0x0ull);
    {   /* 00487d31 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x487d36u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00487d36u);
    s3_instruction(c, 0x00487d36u, 4u, 0x46683ull, 0x0ull);
    {   /* 00487d36 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00487d3a: ;
    s3_instruction(c, 0x00487d3au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00487d3a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00487d3du, 1u, 0x5eull, 0x0ull);
    {   /* 00487d3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00487d3eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00487d3e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00487d45u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00487d45 LEAVE */
    s3_instruction(c, 0x00487d46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00487d46 RET */
}
