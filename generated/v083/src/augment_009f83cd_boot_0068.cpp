#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0068a300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068a300u, 5u, 0xaa387fb8ull, 0x0ull);
    c->r[0] = 0xaa387fu;  /* 0068a300 MOV EAX,0xaa387f */
    s3_instruction(c, 0x0068a305u, 5u, 0x3d688ee8ull, 0x0ull);
    {   /* 0068a305 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68a30au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068a30au);
    s3_instruction(c, 0x0068a30au, 1u, 0x51ull, 0x0ull);
    {   /* 0068a30a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068a30bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068a30b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068a30cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068a30c MOV ESI,ECX */
    s3_instruction(c, 0x0068a30eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0068a30e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0068a311u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0068a311 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068a315u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 0068a315 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0068a318u, 5u, 0xffd9e9d4e8ull, 0x0ull);
    {   /* 0068a318 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68a31du);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0068a31du);
    s3_instruction(c, 0x0068a31du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068a31d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068a321u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0068a321 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0068a324u, 6u, 0xaf857801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8578u));  /* 0068a324 MOV dword ptr [ECX],0xaf8578 */
    s3_instruction(c, 0x0068a32au, 5u, 0x1475e8ull, 0x0ull);
    {   /* 0068a32a CALL 0x68b7a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68a32fu);
        recomp_call(c, 0x68b7a4u);
    }
    s3_verify_return(c, 0x0068a32fu);
    s3_instruction(c, 0x0068a32fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068a32f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068a332u, 1u, 0x5eull, 0x0ull);
    {   /* 0068a332 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068a333u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068a333 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068a33au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068a33a LEAVE */
    s3_instruction(c, 0x0068a33bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068a33b RET */
}
