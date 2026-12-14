#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a14e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e98u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14e98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14e99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14e99 MOV ESI,ECX */
    s3_instruction(c, 0x00a14e9bu, 6u, 0xb3f5a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f5a0u));  /* 00a14e9b MOV dword ptr [ESI],0xb3f5a0 */
    s3_instruction(c, 0x00a14ea1u, 5u, 0xffd9fe3de8ull, 0x0ull);
    {   /* 00a14ea1 CALL 0x7b4ce3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14ea6u);
        recomp_call(c, 0x7b4ce3u);
    }
    s3_verify_return(c, 0x00a14ea6u);
    s3_instruction(c, 0x00a14ea6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a14ea6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14eabu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14eb8; }  /* 00a14eab JE 0xa14eb8 */
    s3_instruction(c, 0x00a14eadu, 1u, 0x56ull, 0x0ull);
    {   /* 00a14ead PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14eaeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a14eae MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a14eb3u, 5u, 0xff9ee335e8ull, 0x0ull);
    {   /* 00a14eb3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa14eb8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a14eb8u);
L_00a14eb8: ;
    s3_instruction(c, 0x00a14eb8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14eb8 MOV EAX,ESI */
    s3_instruction(c, 0x00a14ebau, 1u, 0x5eull, 0x0ull);
    {   /* 00a14eba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14ebbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a14ebb RET 0x4 */
}
void fn_00a14ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14ebeu, 1u, 0x56ull, 0x0ull);
    {   /* 00a14ebe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14ebfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14ebf MOV ESI,ECX */
    s3_instruction(c, 0x00a14ec1u, 6u, 0xb3f59806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f598u));  /* 00a14ec1 MOV dword ptr [ESI],0xb3f598 */
    s3_instruction(c, 0x00a14ec7u, 5u, 0x1ab0e8ull, 0x0ull);
    {   /* 00a14ec7 CALL 0xa1697c */
        c->r[4] -= 4; wr32(c->r[4], 0xa14eccu);
        recomp_call(c, 0xa1697cu);
    }
    s3_verify_return(c, 0x00a14eccu);
    s3_instruction(c, 0x00a14eccu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a14ecc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14ed1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14ede; }  /* 00a14ed1 JE 0xa14ede */
    s3_instruction(c, 0x00a14ed3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14ed3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14ed4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a14ed4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a14ed9u, 5u, 0xff9ee30fe8ull, 0x0ull);
    {   /* 00a14ed9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa14edeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a14edeu);
L_00a14ede: ;
    s3_instruction(c, 0x00a14edeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14ede MOV EAX,ESI */
    s3_instruction(c, 0x00a14ee0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14ee0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14ee1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a14ee1 RET 0x4 */
}
void fn_00a14ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14ee4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14ee4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14ee5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14ee5 MOV ESI,ECX */
    s3_instruction(c, 0x00a14ee7u, 6u, 0xb3f59406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f594u));  /* 00a14ee7 MOV dword ptr [ESI],0xb3f594 */
    s3_instruction(c, 0x00a14eedu, 5u, 0x1cd2e8ull, 0x0ull);
    {   /* 00a14eed CALL 0xa16bc4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14ef2u);
        recomp_call(c, 0xa16bc4u);
    }
    s3_verify_return(c, 0x00a14ef2u);
    s3_instruction(c, 0x00a14ef2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a14ef2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14ef7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14f04; }  /* 00a14ef7 JE 0xa14f04 */
    s3_instruction(c, 0x00a14ef9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14ef9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14efau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a14efa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a14effu, 5u, 0xff9ee2e9e8ull, 0x0ull);
    {   /* 00a14eff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa14f04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a14f04u);
L_00a14f04: ;
    s3_instruction(c, 0x00a14f04u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14f04 MOV EAX,ESI */
    s3_instruction(c, 0x00a14f06u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14f06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14f07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a14f07 RET 0x4 */
}
