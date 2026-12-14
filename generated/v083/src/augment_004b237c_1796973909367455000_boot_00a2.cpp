#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a2b7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b7ccu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b7cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b7cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2b7cd MOV ESI,ECX */
    s3_instruction(c, 0x00a2b7cfu, 6u, 0xb4000006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40000u));  /* 00a2b7cf MOV dword ptr [ESI],0xb40000 */
    s3_instruction(c, 0x00a2b7d5u, 5u, 0x9bce8ull, 0x0ull);
    {   /* 00a2b7d5 CALL 0xa2c196 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b7dau);
        recomp_call(c, 0xa2c196u);
    }
    s3_verify_return(c, 0x00a2b7dau);
    s3_instruction(c, 0x00a2b7dau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a2b7da TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b7dfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b7ec; }  /* 00a2b7df JE 0xa2b7ec */
    s3_instruction(c, 0x00a2b7e1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b7e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b7e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a2b7e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a2b7e7u, 5u, 0xff9d7a01e8ull, 0x0ull);
    {   /* 00a2b7e7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b7ecu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a2b7ecu);
L_00a2b7ec: ;
    s3_instruction(c, 0x00a2b7ecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2b7ec MOV EAX,ESI */
    s3_instruction(c, 0x00a2b7eeu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b7ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b7efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2b7ef RET 0x4 */
}
void fn_00a2e491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e491u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a2e491 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e496u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e496 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e497u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2e497 MOV ESI,ECX */
    s3_instruction(c, 0x00a2e499u, 6u, 0xb4009806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40098u));  /* 00a2e499 MOV dword ptr [ESI],0xb40098 */
    s3_instruction(c, 0x00a2e49fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e4ad; }  /* 00a2e49f JE 0xa2e4ad */
    s3_instruction(c, 0x00a2e4a1u, 6u, 0xbf689c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf689cu);  /* 00a2e4a1 MOV ECX,dword ptr [0xbf689c] */
    s3_instruction(c, 0x00a2e4a7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e4a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e4a8u, 5u, 0xffffde94e8ull, 0x0ull);
    {   /* 00a2e4a8 CALL 0xa2c341 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e4adu);
        recomp_call(c, 0xa2c341u);
    }
    s3_verify_return(c, 0x00a2e4adu);
L_00a2e4ad: ;
    s3_instruction(c, 0x00a2e4adu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2e4ad MOV EAX,ESI */
    s3_instruction(c, 0x00a2e4afu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2e4af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2e4b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2e4b0 RET 0x4 */
}
