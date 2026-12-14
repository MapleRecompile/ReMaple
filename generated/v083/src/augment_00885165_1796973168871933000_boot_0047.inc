#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00473601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473601u, 5u, 0xa7ee00b8ull, 0x0ull);
    c->r[0] = 0xa7ee00u;  /* 00473601 MOV EAX,0xa7ee00 */
    s3_instruction(c, 0x00473606u, 5u, 0x5ed58de8ull, 0x0ull);
    {   /* 00473606 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x47360bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0047360bu);
    s3_instruction(c, 0x0047360bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0047360b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0047360eu, 1u, 0x56ull, 0x0ull);
    {   /* 0047360e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047360fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0047360f MOV ESI,ECX */
    s3_instruction(c, 0x00473611u, 5u, 0xe568ull, 0x0ull);
    {   /* 00473611 PUSH 0xe5 */
        uint32_t v_ = 0xe5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473616u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00473616 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00473619u, 5u, 0x2793b0e8ull, 0x0ull);
    {   /* 00473619 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x47361eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0047361eu);
    s3_instruction(c, 0x0047361eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0047361e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00473622u, 2u, 0x316aull, 0x0ull);
    {   /* 00473622 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473624u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00473624 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00473627u, 5u, 0xfff92f1de8ull, 0x0ull);
    {   /* 00473627 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x47362cu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0047362cu);
    s3_instruction(c, 0x0047362cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0047362c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047362fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0047362f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00473632u, 5u, 0xfff92f6fe8ull, 0x0ull);
    {   /* 00473632 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x473637u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00473637u);
    s3_instruction(c, 0x00473637u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00473637 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047363au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0047363a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0047363du, 5u, 0xfff92f64e8ull, 0x0ull);
    {   /* 0047363d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x473642u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00473642u);
    s3_instruction(c, 0x00473642u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00473642 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00473648u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00473648 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0047364bu, 1u, 0x50ull, 0x0ull);
    {   /* 0047364b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047364cu, 5u, 0x22d2ae8ull, 0x0ull);
    {   /* 0047364c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x473651u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00473651u);
    s3_instruction(c, 0x00473651u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00473651 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00473655u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00473655 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00473658u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 00473658 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0047365fu, 5u, 0xfffb568de8ull, 0x0ull);
    {   /* 0047365f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x473664u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00473664u);
    s3_instruction(c, 0x00473664u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00473664 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00473667u, 1u, 0x5eull, 0x0ull);
    {   /* 00473667 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00473668u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00473668 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0047366fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0047366f LEAVE */
    s3_instruction(c, 0x00473670u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00473670 RET 0x8 */
}
void fn_00473673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473673u, 2u, 0x6aull, 0x0ull);
    {   /* 00473673 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473675u, 6u, 0x9a4c181ull, 0x0ull);
    {   /* 00473675 ADD ECX,0x9a4 */
        uint32_t a_ = c->r[1], b_ = 0x9a4u;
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
    s3_instruction(c, 0x0047367bu, 5u, 0x56ce49e8ull, 0x0ull);
    {   /* 0047367b CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x473680u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00473680u);
    s3_instruction(c, 0x00473680u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00473680 RET */
}
