#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004907d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004907d5u, 5u, 0xa80cd0b8ull, 0x0ull);
    c->r[0] = 0xa80cd0u;  /* 004907d5 MOV EAX,0xa80cd0 */
    s3_instruction(c, 0x004907dau, 5u, 0x5d03b9e8ull, 0x0ull);
    {   /* 004907da CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4907dfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004907dfu);
    s3_instruction(c, 0x004907dfu, 1u, 0x51ull, 0x0ull);
    {   /* 004907df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004907e0u, 1u, 0x56ull, 0x0ull);
    {   /* 004907e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004907e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004907e1 MOV ESI,ECX */
    s3_instruction(c, 0x004907e3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004907e3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004907e7u, 1u, 0x51ull, 0x0ull);
    {   /* 004907e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004907e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004907e8 MOV ECX,ESP */
    s3_instruction(c, 0x004907eau, 3u, 0x2183ull, 0x0ull);
    {   /* 004907ea AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004907edu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004907ed LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004907f0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004907f0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004907f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004907f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004907f4u, 5u, 0xfff879d0e8ull, 0x0ull);
    {   /* 004907f4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4907f9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004907f9u);
    s3_instruction(c, 0x004907f9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004907f9 MOV ECX,ESI */
    s3_instruction(c, 0x004907fbu, 5u, 0xffffff01e8ull, 0x0ull);
    {   /* 004907fb CALL 0x490701 */
        c->r[4] -= 4; wr32(c->r[4], 0x490800u);
        recomp_call(c, 0x490701u);
    }
    s3_verify_return(c, 0x00490800u);
    s3_instruction(c, 0x00490800u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00490800 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490804u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00490804 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490807u, 5u, 0xfff75ad3e8ull, 0x0ull);
    {   /* 00490807 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49080cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049080cu);
    s3_instruction(c, 0x0049080cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049080c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049080fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049080f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00490816u, 1u, 0x5eull, 0x0ull);
    {   /* 00490816 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490817u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00490817 LEAVE */
    s3_instruction(c, 0x00490818u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00490818 RET 0x4 */
}
