#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005f02aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f02aau, 1u, 0x56ull, 0x0ull);
    {   /* 005f02aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f02abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f02ab MOV ESI,ECX */
    s3_instruction(c, 0x005f02adu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 005f02ad CALL 0x5f02ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f02b2u);
        recomp_call(c, 0x5f02ceu);
    }
    s3_verify_return(c, 0x005f02b2u);
    s3_instruction(c, 0x005f02b2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005f02b2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f02b7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f02c7; }  /* 005f02b7 JE 0x5f02c7 */
    s3_instruction(c, 0x005f02b9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 005f02b9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x005f02bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005f02bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f02bdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005f02bd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005f02c2u, 5u, 0xffe12f26e8ull, 0x0ull);
    {   /* 005f02c2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5f02c7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005f02c7u);
L_005f02c7: ;
    s3_instruction(c, 0x005f02c7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 005f02c7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x005f02cau, 1u, 0x5eull, 0x0ull);
    {   /* 005f02ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f02cbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f02cb RET 0x4 */
}
