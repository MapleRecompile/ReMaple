#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009e98c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e98c2u, 1u, 0x56ull, 0x0ull);
    {   /* 009e98c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e98c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009e98c3 MOV ESI,ECX */
    s3_instruction(c, 0x009e98c5u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009e98c5 CALL 0x9e98e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e98cau);
        recomp_call(c, 0x9e98e6u);
    }
    s3_verify_return(c, 0x009e98cau);
    s3_instruction(c, 0x009e98cau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009e98ca TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e98cfu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009e98df; }  /* 009e98cf JE 0x9e98df */
    s3_instruction(c, 0x009e98d1u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009e98d1 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009e98d4u, 1u, 0x50ull, 0x0ull);
    {   /* 009e98d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e98d5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009e98d5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009e98dau, 5u, 0xffa1990ee8ull, 0x0ull);
    {   /* 009e98da CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9e98dfu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009e98dfu);
L_009e98df: ;
    s3_instruction(c, 0x009e98dfu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009e98df LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009e98e2u, 1u, 0x5eull, 0x0ull);
    {   /* 009e98e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009e98e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009e98e3 RET 0x4 */
}
