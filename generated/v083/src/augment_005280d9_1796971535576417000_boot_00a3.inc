#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a3081e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3081eu, 5u, 0xaed682b8ull, 0x0ull);
    c->r[0] = 0xaed682u;  /* 00a3081e MOV EAX,0xaed682 */
    s3_instruction(c, 0x00a30823u, 5u, 0x30370e8ull, 0x0ull);
    {   /* 00a30823 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30828u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a30828u);
    s3_instruction(c, 0x00a30828u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30828 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30829u, 6u, 0xbf6a100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a10u);  /* 00a30829 MOV ECX,dword ptr [0xbf6a10] */
    s3_instruction(c, 0x00a3082fu, 5u, 0xa32e8ull, 0x0ull);
    {   /* 00a3082f CALL 0xa31266 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30834u);
        recomp_call(c, 0xa31266u);
    }
    s3_verify_return(c, 0x00a30834u);
    s3_instruction(c, 0x00a30834u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a30834 MOV ECX,EAX */
    s3_instruction(c, 0x00a30836u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a30836 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a30839u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a30839 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3083bu, 2u, 0xc83bull, 0x0ull);
    {   /* 00a3083b CMP ECX,EAX */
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
    s3_instruction(c, 0x00a3083du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a3083d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a30840u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30847; }  /* 00a30840 JE 0xa30847 */
    s3_instruction(c, 0x00a30842u, 5u, 0x4cfe8ull, 0x0ull);
    {   /* 00a30842 CALL 0xa30d16 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30847u);
        recomp_call(c, 0xa30d16u);
    }
    s3_verify_return(c, 0x00a30847u);
L_00a30847: ;
    s3_instruction(c, 0x00a30847u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a30847 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3084au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3084a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a30851u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30851 LEAVE */
    s3_instruction(c, 0x00a30852u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30852 RET */
}
