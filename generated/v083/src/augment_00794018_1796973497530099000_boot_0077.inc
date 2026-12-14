#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0077c59f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c59fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0077c59f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c5a4u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c5a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c5a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c5a5 MOV ESI,ECX */
    s3_instruction(c, 0x0077c5a7u, 6u, 0xafe71006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe710u));  /* 0077c5a7 MOV dword ptr [ESI],0xafe710 */
    s3_instruction(c, 0x0077c5adu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c5ba; }  /* 0077c5ad JE 0x77c5ba */
    s3_instruction(c, 0x0077c5afu, 1u, 0x56ull, 0x0ull);
    {   /* 0077c5af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c5b0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c5b0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c5b5u, 5u, 0xffc86c33e8ull, 0x0ull);
    {   /* 0077c5b5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c5bau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c5bau);
L_0077c5ba: ;
    s3_instruction(c, 0x0077c5bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c5ba MOV EAX,ESI */
    s3_instruction(c, 0x0077c5bcu, 1u, 0x5eull, 0x0ull);
    {   /* 0077c5bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c5bdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c5bd RET 0x4 */
}
void fn_0077c5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c5c0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0077c5c0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c5c5u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c5c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c5c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c5c6 MOV ESI,ECX */
    s3_instruction(c, 0x0077c5c8u, 6u, 0xafe71406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe714u));  /* 0077c5c8 MOV dword ptr [ESI],0xafe714 */
    s3_instruction(c, 0x0077c5ceu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c5db; }  /* 0077c5ce JE 0x77c5db */
    s3_instruction(c, 0x0077c5d0u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c5d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c5d1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c5d1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c5d6u, 5u, 0xffc86c12e8ull, 0x0ull);
    {   /* 0077c5d6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c5dbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c5dbu);
L_0077c5db: ;
    s3_instruction(c, 0x0077c5dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c5db MOV EAX,ESI */
    s3_instruction(c, 0x0077c5ddu, 1u, 0x5eull, 0x0ull);
    {   /* 0077c5dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c5deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c5de RET 0x4 */
}
void fn_0077c826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c826u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0077c826 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c82bu, 1u, 0x56ull, 0x0ull);
    {   /* 0077c82b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c82cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c82c MOV ESI,ECX */
    s3_instruction(c, 0x0077c82eu, 6u, 0xafe7ec06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe7ecu));  /* 0077c82e MOV dword ptr [ESI],0xafe7ec */
    s3_instruction(c, 0x0077c834u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c841; }  /* 0077c834 JE 0x77c841 */
    s3_instruction(c, 0x0077c836u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c836 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c837u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c837 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c83cu, 5u, 0xffc869ace8ull, 0x0ull);
    {   /* 0077c83c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c841u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c841u);
L_0077c841: ;
    s3_instruction(c, 0x0077c841u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c841 MOV EAX,ESI */
    s3_instruction(c, 0x0077c843u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c843 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c844u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c844 RET 0x4 */
}
