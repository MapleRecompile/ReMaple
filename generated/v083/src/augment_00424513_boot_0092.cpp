#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0092c544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c544u, 1u, 0x53ull, 0x0ull);
    {   /* 0092c544 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c545u, 6u, 0xbebf9c1d8bull, 0x0ull);
    c->r[3] = rd32(0xbebf9cu);  /* 0092c545 MOV EBX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0092c54bu, 1u, 0x56ull, 0x0ull);
    {   /* 0092c54b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c54cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092c54c MOV ESI,ECX */
    s3_instruction(c, 0x0092c54eu, 7u, 0x600000588be83ull, 0x0ull);
    {   /* 0092c54e CMP dword ptr [ESI + 0x588],0x6 */
        uint32_t ad_ = (c->r[6] + 0x588u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c555u, 1u, 0x57ull, 0x0ull);
    {   /* 0092c555 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c556u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0092c556 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0092c559u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092c587; }  /* 0092c559 JNE 0x92c587 */
    s3_instruction(c, 0x0092c55bu, 6u, 0x5a8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5a8u);  /* 0092c55b LEA EAX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x0092c561u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c562u, 6u, 0x5a4b6ffull, 0x0ull);
    {   /* 0092c562 PUSH dword ptr [ESI + 0x5a4] */
        uint32_t v_ = rd32((c->r[6] + 0x5a4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c568u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0092c568 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0092c56au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092c56a MOV ECX,EDI */
    s3_instruction(c, 0x0092c56cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0092c56c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x92c56fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092c56fu);
    s3_instruction(c, 0x0092c56fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092c56f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c570u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0092c570 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0092c572u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092c572 MOV ECX,EDI */
    s3_instruction(c, 0x0092c574u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0092c574 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x92c577u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092c577u);
    s3_instruction(c, 0x0092c577u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c578u, 6u, 0x588b6ffull, 0x0ull);
    {   /* 0092c578 PUSH dword ptr [ESI + 0x588] */
        uint32_t v_ = rd32((c->r[6] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c57eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092c57e MOV ECX,EBX */
    s3_instruction(c, 0x0092c580u, 5u, 0xffb72bc5e8ull, 0x0ull);
    {   /* 0092c580 CALL 0x49f14a */
        c->r[4] -= 4; wr32(c->r[4], 0x92c585u);
        CALL_FN(0049f14a);
    }
    s3_verify_return(c, 0x0092c585u);
    s3_instruction(c, 0x0092c585u, 2u, 0x23ebull, 0x0ull);
    goto L_0092c5aa;  /* 0092c585 JMP 0x92c5aa */
L_0092c587: ;
    s3_instruction(c, 0x0092c587u, 6u, 0x5a4b6ffull, 0x0ull);
    {   /* 0092c587 PUSH dword ptr [ESI + 0x5a4] */
        uint32_t v_ = rd32((c->r[6] + 0x5a4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c58du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0092c58d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0092c58fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092c58f MOV ECX,EDI */
    s3_instruction(c, 0x0092c591u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0092c591 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x92c594u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092c594u);
    s3_instruction(c, 0x0092c594u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c595u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0092c595 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0092c597u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092c597 MOV ECX,EDI */
    s3_instruction(c, 0x0092c599u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0092c599 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x92c59cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092c59cu);
    s3_instruction(c, 0x0092c59cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092c59c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c59du, 6u, 0x588b6ffull, 0x0ull);
    {   /* 0092c59d PUSH dword ptr [ESI + 0x588] */
        uint32_t v_ = rd32((c->r[6] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5a3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092c5a3 MOV ECX,EBX */
    s3_instruction(c, 0x0092c5a5u, 5u, 0xffb72b78e8ull, 0x0ull);
    {   /* 0092c5a5 CALL 0x49f122 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c5aau);
        recomp_call(c, 0x49f122u);
    }
    s3_verify_return(c, 0x0092c5aau);
L_0092c5aa: ;
    s3_instruction(c, 0x0092c5aau, 1u, 0x5full, 0x0ull);
    {   /* 0092c5aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092c5abu, 1u, 0x5eull, 0x0ull);
    {   /* 0092c5ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092c5acu, 1u, 0x5bull, 0x0ull);
    {   /* 0092c5ac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092c5adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092c5ad RET */
}
void fn_0092c5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c5e4u, 1u, 0x55ull, 0x0ull);
    {   /* 0092c5e4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5e5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092c5e5 MOV EBP,ESP */
    s3_instruction(c, 0x0092c5e7u, 1u, 0x56ull, 0x0ull);
    {   /* 0092c5e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5e8u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0092c5e8 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0092c5ebu, 1u, 0x56ull, 0x0ull);
    {   /* 0092c5eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5ecu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0092c5ec PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5efu, 3u, 0x875ffull, 0x0ull);
    {   /* 0092c5ef PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5f2u, 5u, 0xb3bf0e8ull, 0x0ull);
    {   /* 0092c5f2 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c5f7u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0092c5f7u);
    s3_instruction(c, 0x0092c5f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092c5f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c5f9u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c617; }  /* 0092c5f9 JE 0x92c617 */
    s3_instruction(c, 0x0092c5fbu, 2u, 0xf685ull, 0x0ull);
    {   /* 0092c5fb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c5fdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c604; }  /* 0092c5fd JE 0x92c604 */
    s3_instruction(c, 0x0092c5ffu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0092c5ff CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0092c602u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092c617; }  /* 0092c602 JNE 0x92c617 */
L_0092c604: ;
    s3_instruction(c, 0x0092c604u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0092c604 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0092c608u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0092c614; }  /* 0092c608 JL 0x92c614 */
    s3_instruction(c, 0x0092c60au, 4u, 0x190c7d83ull, 0x0ull);
    {   /* 0092c60a CMP dword ptr [EBP + 0xc],0x19 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c60eu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092c614; }  /* 0092c60e JGE 0x92c614 */
    s3_instruction(c, 0x0092c610u, 2u, 0x16aull, 0x0ull);
    {   /* 0092c610 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c612u, 2u, 0x2ebull, 0x0ull);
    goto L_0092c616;  /* 0092c612 JMP 0x92c616 */
L_0092c614: ;
    s3_instruction(c, 0x0092c614u, 2u, 0x26aull, 0x0ull);
    {   /* 0092c614 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0092c616: ;
    s3_instruction(c, 0x0092c616u, 1u, 0x58ull, 0x0ull);
    {   /* 0092c616 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0092c617: ;
    s3_instruction(c, 0x0092c617u, 1u, 0x5eull, 0x0ull);
    {   /* 0092c617 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092c618u, 1u, 0x5dull, 0x0ull);
    {   /* 0092c618 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0092c619u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0092c619 RET 0xc */
}
void fn_0092e154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e154u, 5u, 0xadb52ab8ull, 0x0ull);
    c->r[0] = 0xadb52au;  /* 0092e154 MOV EAX,0xadb52a */
    s3_instruction(c, 0x0092e159u, 5u, 0x132a3ae8ull, 0x0ull);
    {   /* 0092e159 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e15eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092e15eu);
    s3_instruction(c, 0x0092e15eu, 1u, 0x51ull, 0x0ull);
    {   /* 0092e15e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e15fu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e15f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e160u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092e160 MOV ESI,ECX */
    s3_instruction(c, 0x0092e162u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0092e162 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0092e165u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0092e165 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0092e168u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e168 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e16au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0092e16a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092e171u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e179; }  /* 0092e171 JE 0x92e179 */
    s3_instruction(c, 0x0092e173u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e173 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e175u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e176u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e176 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e179u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e179u);
L_0092e179: ;
    s3_instruction(c, 0x0092e179u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0092e179 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0092e17cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e17c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e17eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092e17e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092e182u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e18a; }  /* 0092e182 JE 0x92e18a */
    s3_instruction(c, 0x0092e184u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e184 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e186u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e187u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e187 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e18au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e18au);
L_0092e18a: ;
    s3_instruction(c, 0x0092e18au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0092e18a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0092e18du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0092e18d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e191u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e191 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e193u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e19b; }  /* 0092e193 JE 0x92e19b */
    s3_instruction(c, 0x0092e195u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e195 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e197u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e198u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e198 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e19bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e19bu);
L_0092e19b: ;
    s3_instruction(c, 0x0092e19bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e19b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e19fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092e19f MOV ECX,ESI */
    s3_instruction(c, 0x0092e1a1u, 5u, 0xffc99b31e8ull, 0x0ull);
    {   /* 0092e1a1 CALL 0x5c7cd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e1a6u);
        CALL_FN(005c7cd7);
    }
    s3_verify_return(c, 0x0092e1a6u);
    s3_instruction(c, 0x0092e1a6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092e1a6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092e1a9u, 1u, 0x5eull, 0x0ull);
    {   /* 0092e1a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092e1aau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092e1aa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092e1b1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092e1b1 LEAVE */
    s3_instruction(c, 0x0092e1b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e1b2 RET */
}
void fn_0092e1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e1b3u, 5u, 0xadb6f5b8ull, 0x0ull);
    c->r[0] = 0xadb6f5u;  /* 0092e1b3 MOV EAX,0xadb6f5 */
    s3_instruction(c, 0x0092e1b8u, 5u, 0x1329dbe8ull, 0x0ull);
    {   /* 0092e1b8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e1bdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092e1bdu);
    s3_instruction(c, 0x0092e1bdu, 1u, 0x51ull, 0x0ull);
    {   /* 0092e1bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e1beu, 1u, 0x53ull, 0x0ull);
    {   /* 0092e1be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e1bfu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e1bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e1c0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092e1c0 MOV ESI,ECX */
    s3_instruction(c, 0x0092e1c2u, 7u, 0xb3cebcf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3cebcu));  /* 0092e1c2 MOV dword ptr [ESI + -0x8],0xb3cebc */
    s3_instruction(c, 0x0092e1c9u, 7u, 0xb3ce98fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3ce98u));  /* 0092e1c9 MOV dword ptr [ESI + -0x4],0xb3ce98 */
    s3_instruction(c, 0x0092e1d0u, 6u, 0xb3ce9406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ce94u));  /* 0092e1d0 MOV dword ptr [ESI],0xb3ce94 */
    s3_instruction(c, 0x0092e1d6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0092e1d6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0092e1d9u, 10u, 0xce7c0000008086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(0xb3ce7cu));  /* 0092e1d9 MOV dword ptr [ESI + 0x80],0xb3ce7c */
    s3_instruction(c, 0x0092e1e3u, 6u, 0x1f1c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1f1cu));  /* 0092e1e3 MOV EAX,dword ptr [ESI + 0x1f1c] */
    s3_instruction(c, 0x0092e1e9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0092e1e9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e1ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e1eb CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e1edu, 7u, 0x1efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1eu));  /* 0092e1ed MOV dword ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0092e1f4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e1fc; }  /* 0092e1f4 JE 0x92e1fc */
    s3_instruction(c, 0x0092e1f6u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 0092e1f6 MOV dword ptr [EAX],0x1 */
L_0092e1fc: ;
    s3_instruction(c, 0x0092e1fcu, 6u, 0x2a90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2a90u));  /* 0092e1fc MOV EAX,dword ptr [ESI + 0x2a90] */
    s3_instruction(c, 0x0092e202u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e202 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e204u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e204 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e205u, 6u, 0x2a90be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2a90u);  /* 0092e205 LEA EDI,dword ptr [ESI + 0x2a90] */
    s3_instruction(c, 0x0092e20bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e216; }  /* 0092e20b JE 0x92e216 */
    s3_instruction(c, 0x0092e20du, 1u, 0x50ull, 0x0ull);
    {   /* 0092e20d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e20eu, 5u, 0x5b78ce8ull, 0x0ull);
    {   /* 0092e20e CALL 0x98999f */
        c->r[4] -= 4; wr32(c->r[4], 0x92e213u);
        recomp_call(c, 0x98999fu);
    }
    s3_verify_return(c, 0x0092e213u);
    s3_instruction(c, 0x0092e213u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e213 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e214u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0092e214 MOV dword ptr [EDI],EBX */
L_0092e216: ;
    s3_instruction(c, 0x0092e216u, 6u, 0x2ad4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2ad4u));  /* 0092e216 MOV EAX,dword ptr [ESI + 0x2ad4] */
    s3_instruction(c, 0x0092e21cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e21c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e21eu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0092e21e MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0092e222u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e22a; }  /* 0092e222 JE 0x92e22a */
    s3_instruction(c, 0x0092e224u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e224 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e226u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e227u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e227 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e22au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e22au);
L_0092e22a: ;
    s3_instruction(c, 0x0092e22au, 6u, 0x2acc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2accu));  /* 0092e22a MOV EAX,dword ptr [ESI + 0x2acc] */
    s3_instruction(c, 0x0092e230u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e230 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e232u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0092e232 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0092e236u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e23e; }  /* 0092e236 JE 0x92e23e */
    s3_instruction(c, 0x0092e238u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e238 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e23au, 1u, 0x50ull, 0x0ull);
    {   /* 0092e23a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e23bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e23b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e23eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e23eu);
L_0092e23e: ;
    s3_instruction(c, 0x0092e23eu, 6u, 0x2ac8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2ac8u));  /* 0092e23e MOV EAX,dword ptr [ESI + 0x2ac8] */
    s3_instruction(c, 0x0092e244u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e244 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e246u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0092e246 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0092e24au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e252; }  /* 0092e24a JE 0x92e252 */
    s3_instruction(c, 0x0092e24cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e24c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e24eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e24e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e24fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e24f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e252u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e252u);
L_0092e252: ;
    s3_instruction(c, 0x0092e252u, 6u, 0x2ab08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ab0u);  /* 0092e252 LEA ECX,dword ptr [ESI + 0x2ab0] */
    s3_instruction(c, 0x0092e258u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0092e258 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0092e25cu, 5u, 0xfffffef3e8ull, 0x0ull);
    {   /* 0092e25c CALL 0x92e154 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e261u);
        CALL_FN(0092e154);
    }
    s3_verify_return(c, 0x0092e261u);
    s3_instruction(c, 0x0092e261u, 6u, 0x2a94be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2a94u);  /* 0092e261 LEA EDI,dword ptr [ESI + 0x2a94] */
    s3_instruction(c, 0x0092e267u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 0092e267 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0092e26au, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0092e26a MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0092e26eu, 5u, 0xffae7452e8ull, 0x0ull);
    {   /* 0092e26e CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e273u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0092e273u);
    s3_instruction(c, 0x0092e273u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e273 MOV ECX,EDI */
    s3_instruction(c, 0x0092e275u, 6u, 0xaf6a4407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf6a44u));  /* 0092e275 MOV dword ptr [EDI],0xaf6a44 */
    s3_instruction(c, 0x0092e27bu, 5u, 0xffcc0207e8ull, 0x0ull);
    {   /* 0092e27b CALL 0x5ee487 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e280u);
        recomp_call(c, 0x5ee487u);
    }
    s3_verify_return(c, 0x0092e280u);
    s3_instruction(c, 0x0092e280u, 6u, 0x2a789e39ull, 0x0ull);
    {   /* 0092e280 CMP dword ptr [ESI + 0x2a78],EBX */
        uint32_t ad_ = (c->r[6] + 0x2a78u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e286u, 6u, 0x2a74be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2a74u);  /* 0092e286 LEA EDI,dword ptr [ESI + 0x2a74] */
    s3_instruction(c, 0x0092e28cu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0092e28c MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0092e290u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e29d; }  /* 0092e290 JE 0x92e29d */
    s3_instruction(c, 0x0092e292u, 1u, 0x53ull, 0x0ull);
    {   /* 0092e292 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e293u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e293 MOV ECX,EDI */
    s3_instruction(c, 0x0092e295u, 5u, 0x15a0de8ull, 0x0ull);
    {   /* 0092e295 CALL 0x943ca7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e29au);
        recomp_call(c, 0x943ca7u);
    }
    s3_verify_return(c, 0x0092e29au);
    s3_instruction(c, 0x0092e29au, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0092e29a MOV dword ptr [EDI + 0x4],EBX */
L_0092e29d: ;
    s3_instruction(c, 0x0092e29du, 6u, 0x2a6c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2a6cu));  /* 0092e29d MOV EAX,dword ptr [ESI + 0x2a6c] */
    s3_instruction(c, 0x0092e2a3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e2a3 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e2a5u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0092e2a5 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0092e2a9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e2b6; }  /* 0092e2a9 JE 0x92e2b6 */
    s3_instruction(c, 0x0092e2abu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e2ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e2acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0092e2ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0092e2b1u, 5u, 0xffad4f37e8ull, 0x0ull);
    {   /* 0092e2b1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x92e2b6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0092e2b6u);
L_0092e2b6: ;
    s3_instruction(c, 0x0092e2b6u, 6u, 0x2a608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a60u);  /* 0092e2b6 LEA ECX,dword ptr [ESI + 0x2a60] */
    s3_instruction(c, 0x0092e2bcu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0092e2bc MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0092e2c0u, 5u, 0x16443e8ull, 0x0ull);
    {   /* 0092e2c0 CALL 0x944708 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e2c5u);
        recomp_call(c, 0x944708u);
    }
    s3_verify_return(c, 0x0092e2c5u);
    s3_instruction(c, 0x0092e2c5u, 6u, 0x2a4c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a4cu);  /* 0092e2c5 LEA ECX,dword ptr [ESI + 0x2a4c] */
    s3_instruction(c, 0x0092e2cbu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0092e2cb MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0092e2cfu, 6u, 0xb3cf0001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf00u));  /* 0092e2cf MOV dword ptr [ECX],0xb3cf00 */
    s3_instruction(c, 0x0092e2d5u, 5u, 0x163f4e8ull, 0x0ull);
    {   /* 0092e2d5 CALL 0x9446ce */
        c->r[4] -= 4; wr32(c->r[4], 0x92e2dau);
        CALL_FN(009446ce);
    }
    s3_verify_return(c, 0x0092e2dau);
    s3_instruction(c, 0x0092e2dau, 6u, 0x2a448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a44u);  /* 0092e2da LEA ECX,dword ptr [ESI + 0x2a44] */
    s3_instruction(c, 0x0092e2e0u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0092e2e0 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0092e2e4u, 5u, 0xffb28f5ce8ull, 0x0ull);
    {   /* 0092e2e4 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e2e9u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0092e2e9u);
    s3_instruction(c, 0x0092e2e9u, 5u, 0x92e0d468ull, 0x0ull);
    {   /* 0092e2e9 PUSH 0x92e0d4 */
        uint32_t v_ = 0x92e0d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e2eeu, 2u, 0x4b6aull, 0x0ull);
    {   /* 0092e2ee PUSH 0x4b */
        uint32_t v_ = 0x4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e2f0u, 2u, 0x246aull, 0x0ull);
    {   /* 0092e2f0 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e2f2u, 6u, 0x1fa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1fa4u);  /* 0092e2f2 LEA EAX,dword ptr [ESI + 0x1fa4] */
    s3_instruction(c, 0x0092e2f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e2f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e2f9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0092e2f9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0092e2fdu, 5u, 0x132d96e8ull, 0x0ull);
    {   /* 0092e2fd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e302u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0092e302u);
    s3_instruction(c, 0x0092e302u, 6u, 0x1f94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1f94u));  /* 0092e302 MOV EAX,dword ptr [ESI + 0x1f94] */
    s3_instruction(c, 0x0092e308u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e308 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e30au, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0092e30a MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0092e30eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e316; }  /* 0092e30e JE 0x92e316 */
    s3_instruction(c, 0x0092e310u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e310 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e312u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e313u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e313 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e316u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e316u);
L_0092e316: ;
    s3_instruction(c, 0x0092e316u, 6u, 0x1f90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1f90u));  /* 0092e316 MOV EAX,dword ptr [ESI + 0x1f90] */
    s3_instruction(c, 0x0092e31cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e31c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e31eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0092e31e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0092e322u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e32a; }  /* 0092e322 JE 0x92e32a */
    s3_instruction(c, 0x0092e324u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e324 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e326u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e327u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e327 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e32au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e32au);
L_0092e32a: ;
    s3_instruction(c, 0x0092e32au, 6u, 0x1f74868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1f74u));  /* 0092e32a MOV EAX,dword ptr [ESI + 0x1f74] */
    s3_instruction(c, 0x0092e330u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e330 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e332u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0092e332 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0092e336u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e33e; }  /* 0092e336 JE 0x92e33e */
    s3_instruction(c, 0x0092e338u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e338 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e33au, 1u, 0x50ull, 0x0ull);
    {   /* 0092e33a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e33bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e33b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e33eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e33eu);
L_0092e33e: ;
    s3_instruction(c, 0x0092e33eu, 6u, 0x1f608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f60u);  /* 0092e33e LEA ECX,dword ptr [ESI + 0x1f60] */
    s3_instruction(c, 0x0092e344u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0092e344 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0092e348u, 6u, 0xb3cf0401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf04u));  /* 0092e348 MOV dword ptr [ECX],0xb3cf04 */
    s3_instruction(c, 0x0092e34eu, 5u, 0x161f1e8ull, 0x0ull);
    {   /* 0092e34e CALL 0x944544 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e353u);
        CALL_FN(00944544);
    }
    s3_verify_return(c, 0x0092e353u);
    s3_instruction(c, 0x0092e353u, 6u, 0x1f3c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1f3cu));  /* 0092e353 MOV EAX,dword ptr [ESI + 0x1f3c] */
    s3_instruction(c, 0x0092e359u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e359 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e35bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0092e35b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0092e35fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e367; }  /* 0092e35f JE 0x92e367 */
    s3_instruction(c, 0x0092e361u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e361 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e363u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e364u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e364 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e367u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e367u);
L_0092e367: ;
    s3_instruction(c, 0x0092e367u, 6u, 0x1f38868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1f38u));  /* 0092e367 MOV EAX,dword ptr [ESI + 0x1f38] */
    s3_instruction(c, 0x0092e36du, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e36d CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e36fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0092e36f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0092e373u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e37b; }  /* 0092e373 JE 0x92e37b */
    s3_instruction(c, 0x0092e375u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e375 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e377u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e378u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e378 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e37bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e37bu);
L_0092e37b: ;
    s3_instruction(c, 0x0092e37bu, 6u, 0x1f248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f24u);  /* 0092e37b LEA ECX,dword ptr [ESI + 0x1f24] */
    s3_instruction(c, 0x0092e381u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0092e381 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0092e385u, 5u, 0x157d6e8ull, 0x0ull);
    {   /* 0092e385 CALL 0x943b60 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e38au);
        recomp_call(c, 0x943b60u);
    }
    s3_verify_return(c, 0x0092e38au);
    s3_instruction(c, 0x0092e38au, 6u, 0x1f1c9e39ull, 0x0ull);
    {   /* 0092e38a CMP dword ptr [ESI + 0x1f1c],EBX */
        uint32_t ad_ = (c->r[6] + 0x1f1cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e390u, 6u, 0x1f18be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1f18u);  /* 0092e390 LEA EDI,dword ptr [ESI + 0x1f18] */
    s3_instruction(c, 0x0092e396u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0092e396 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092e39au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e3a7; }  /* 0092e39a JE 0x92e3a7 */
    s3_instruction(c, 0x0092e39cu, 1u, 0x53ull, 0x0ull);
    {   /* 0092e39c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e39du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e39d MOV ECX,EDI */
    s3_instruction(c, 0x0092e39fu, 5u, 0xffb176f9e8ull, 0x0ull);
    {   /* 0092e39f CALL 0x445a9d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e3a4u);
        recomp_call(c, 0x445a9du);
    }
    s3_verify_return(c, 0x0092e3a4u);
    s3_instruction(c, 0x0092e3a4u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0092e3a4 MOV dword ptr [EDI + 0x4],EBX */
L_0092e3a7: ;
    s3_instruction(c, 0x0092e3a7u, 6u, 0x1ef48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ef4u);  /* 0092e3a7 LEA ECX,dword ptr [ESI + 0x1ef4] */
    s3_instruction(c, 0x0092e3adu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0092e3ad MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0092e3b1u, 6u, 0xb3cf0801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf08u));  /* 0092e3b1 MOV dword ptr [ECX],0xb3cf08 */
    s3_instruction(c, 0x0092e3b7u, 5u, 0x15ffee8ull, 0x0ull);
    {   /* 0092e3b7 CALL 0x9443ba */
        c->r[4] -= 4; wr32(c->r[4], 0x92e3bcu);
        CALL_FN(009443ba);
    }
    s3_verify_return(c, 0x0092e3bcu);
    s3_instruction(c, 0x0092e3bcu, 6u, 0x1edc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1edcu);  /* 0092e3bc LEA ECX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0092e3c2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0092e3c2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0092e3c6u, 6u, 0xb3cf0c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf0cu));  /* 0092e3c6 MOV dword ptr [ECX],0xb3cf0c */
    s3_instruction(c, 0x0092e3ccu, 5u, 0x15e48e8ull, 0x0ull);
    {   /* 0092e3cc CALL 0x944219 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e3d1u);
        CALL_FN(00944219);
    }
    s3_verify_return(c, 0x0092e3d1u);
    s3_instruction(c, 0x0092e3d1u, 6u, 0x1ed48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ed4u);  /* 0092e3d1 LEA ECX,dword ptr [ESI + 0x1ed4] */
    s3_instruction(c, 0x0092e3d7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0092e3d7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0092e3dbu, 5u, 0x15bd7e8ull, 0x0ull);
    {   /* 0092e3db CALL 0x943fb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e3e0u);
        recomp_call(c, 0x943fb7u);
    }
    s3_verify_return(c, 0x0092e3e0u);
    s3_instruction(c, 0x0092e3e0u, 6u, 0x1eb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1eb8u));  /* 0092e3e0 MOV EAX,dword ptr [ESI + 0x1eb8] */
    s3_instruction(c, 0x0092e3e6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e3e6 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e3e8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0092e3e8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0092e3ecu, 1u, 0x5full, 0x0ull);
    {   /* 0092e3ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092e3edu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e3fa; }  /* 0092e3ed JE 0x92e3fa */
    s3_instruction(c, 0x0092e3efu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e3ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e3f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0092e3f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0092e3f5u, 5u, 0xffad4df3e8ull, 0x0ull);
    {   /* 0092e3f5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x92e3fau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0092e3fau);
L_0092e3fa: ;
    s3_instruction(c, 0x0092e3fau, 6u, 0x1e988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e98u);  /* 0092e3fa LEA ECX,dword ptr [ESI + 0x1e98] */
    s3_instruction(c, 0x0092e400u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0092e400 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092e404u, 5u, 0xffad7ed6e8ull, 0x0ull);
    {   /* 0092e404 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x92e409u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0092e409u);
    s3_instruction(c, 0x0092e409u, 5u, 0x7940c368ull, 0x0ull);
    {   /* 0092e409 PUSH 0x7940c3 */
        uint32_t v_ = 0x7940c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e40eu, 2u, 0x76aull, 0x0ull);
    {   /* 0092e40e PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e410u, 2u, 0x86aull, 0x0ull);
    {   /* 0092e410 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e412u, 6u, 0x1e54868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1e54u);  /* 0092e412 LEA EAX,dword ptr [ESI + 0x1e54] */
    s3_instruction(c, 0x0092e418u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e419u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0092e419 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092e41du, 5u, 0x132c76e8ull, 0x0ull);
    {   /* 0092e41d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e422u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0092e422u);
    s3_instruction(c, 0x0092e422u, 6u, 0x11a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11a8u);  /* 0092e422 LEA ECX,dword ptr [ESI + 0x11a8] */
    s3_instruction(c, 0x0092e428u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092e428 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092e42cu, 5u, 0xffad7eaee8ull, 0x0ull);
    {   /* 0092e42c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x92e431u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0092e431u);
    s3_instruction(c, 0x0092e431u, 6u, 0x11a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11a4u);  /* 0092e431 LEA ECX,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x0092e437u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0092e437 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0092e43bu, 5u, 0xffad7e9fe8ull, 0x0ull);
    {   /* 0092e43b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x92e440u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0092e440u);
    s3_instruction(c, 0x0092e440u, 6u, 0x119c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x119cu));  /* 0092e440 MOV EAX,dword ptr [ESI + 0x119c] */
    s3_instruction(c, 0x0092e446u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e446 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e448u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092e448 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092e44cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e454; }  /* 0092e44c JE 0x92e454 */
    s3_instruction(c, 0x0092e44eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e44e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e450u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e451u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e451 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e454u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e454u);
L_0092e454: ;
    s3_instruction(c, 0x0092e454u, 6u, 0x11808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1180u);  /* 0092e454 LEA ECX,dword ptr [ESI + 0x1180] */
    s3_instruction(c, 0x0092e45au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092e45a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092e45eu, 6u, 0xb3cf1001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3cf10u));  /* 0092e45e MOV dword ptr [ECX],0xb3cf10 */
    s3_instruction(c, 0x0092e464u, 5u, 0x15abbe8ull, 0x0ull);
    {   /* 0092e464 CALL 0x943f24 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e469u);
        CALL_FN(00943f24);
    }
    s3_verify_return(c, 0x0092e469u);
    s3_instruction(c, 0x0092e469u, 3u, 0xf84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff8u);  /* 0092e469 LEA ECX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092e46cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0092e46c NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e46eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0092e46e SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e470u, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 0092e470 LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0092e476u, 2u, 0xc823ull, 0x0ull);
    {   /* 0092e476 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e478u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0092e478 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0092e47bu, 5u, 0xffb21c9ce8ull, 0x0ull);
    {   /* 0092e47b CALL 0x45011c */
        c->r[4] -= 4; wr32(c->r[4], 0x92e480u);
        recomp_call(c, 0x45011cu);
    }
    s3_verify_return(c, 0x0092e480u);
    s3_instruction(c, 0x0092e480u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e480 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e484u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092e484 MOV ECX,ESI */
    s3_instruction(c, 0x0092e486u, 5u, 0xffcc1e43e8ull, 0x0ull);
    {   /* 0092e486 CALL 0x5f02ce */
        c->r[4] -= 4; wr32(c->r[4], 0x92e48bu);
        recomp_call(c, 0x5f02ceu);
    }
    s3_verify_return(c, 0x0092e48bu);
    s3_instruction(c, 0x0092e48bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092e48b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092e48eu, 1u, 0x5eull, 0x0ull);
    {   /* 0092e48e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092e48fu, 1u, 0x5bull, 0x0ull);
    {   /* 0092e48f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092e490u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092e490 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092e497u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092e497 LEAVE */
    s3_instruction(c, 0x0092e498u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e498 RET */
}
void fn_0092e916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e916u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e917u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e917 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e918u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092e918 MOV ESI,ECX */
    s3_instruction(c, 0x0092e91au, 2u, 0xff33ull, 0x0ull);
    {   /* 0092e91a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0092e91c: ;
    s3_instruction(c, 0x0092e91cu, 6u, 0x1e54868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1e54u));  /* 0092e91c MOV EAX,dword ptr [ESI + 0x1e54] */
    s3_instruction(c, 0x0092e922u, 4u, 0x4384c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] + 0x4u));  /* 0092e922 MOV ECX,dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x0092e926u, 2u, 0xc985ull, 0x0ull);
    {   /* 0092e926 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e928u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e937; }  /* 0092e928 JE 0x92e937 */
    s3_instruction(c, 0x0092e92au, 5u, 0xffdd62c4e8ull, 0x0ull);
    {   /* 0092e92a CALL 0x704bf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e92fu);
        CALL_FN(00704bf3);
    }
    s3_verify_return(c, 0x0092e92fu);
    s3_instruction(c, 0x0092e92fu, 3u, 0x8c783ull, 0x0ull);
    {   /* 0092e92f ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e932u, 3u, 0x18ff83ull, 0x0ull);
    {   /* 0092e932 CMP EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e935u, 2u, 0xe57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0092e91c; }  /* 0092e935 JL 0x92e91c */
L_0092e937: ;
    s3_instruction(c, 0x0092e937u, 6u, 0xffffff78be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xffffff78u);  /* 0092e937 LEA EDI,dword ptr [ESI + -0x88] */
    s3_instruction(c, 0x0092e93du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e93d MOV ECX,EDI */
    s3_instruction(c, 0x0092e93fu, 5u, 0x20e8ull, 0x0ull);
    {   /* 0092e93f CALL 0x92e964 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e944u);
        CALL_FN(0092e964);
    }
    s3_verify_return(c, 0x0092e944u);
    s3_instruction(c, 0x0092e944u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e944 MOV ECX,EDI */
    s3_instruction(c, 0x0092e946u, 5u, 0xaab1e8ull, 0x0ull);
    {   /* 0092e946 CALL 0x9393fc */
        c->r[4] -= 4; wr32(c->r[4], 0x92e94bu);
        recomp_call(c, 0x9393fcu);
    }
    s3_verify_return(c, 0x0092e94bu);
    s3_instruction(c, 0x0092e94bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e94b MOV ECX,EDI */
    s3_instruction(c, 0x0092e94du, 5u, 0x1420be8ull, 0x0ull);
    {   /* 0092e94d CALL 0x942b5d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e952u);
        CALL_FN(00942b5d);
    }
    s3_verify_return(c, 0x0092e952u);
    s3_instruction(c, 0x0092e952u, 3u, 0x1d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1du);  /* 0092e952 LEA EAX,dword ptr [ESI + 0x1d] */
    s3_instruction(c, 0x0092e955u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e956u, 6u, 0x2a308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a30u);  /* 0092e956 LEA ECX,dword ptr [ESI + 0x2a30] */
    s3_instruction(c, 0x0092e95cu, 5u, 0xffc97ef6e8ull, 0x0ull);
    {   /* 0092e95c CALL 0x5c6857 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e961u);
        CALL_FN(005c6857);
    }
    s3_verify_return(c, 0x0092e961u);
    s3_instruction(c, 0x0092e961u, 1u, 0x5full, 0x0ull);
    {   /* 0092e961 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092e962u, 1u, 0x5eull, 0x0ull);
    {   /* 0092e962 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092e963u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e963 RET */
}
void fn_0092e964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e964u, 5u, 0xadb774b8ull, 0x0ull);
    c->r[0] = 0xadb774u;  /* 0092e964 MOV EAX,0xadb774 */
    s3_instruction(c, 0x0092e969u, 5u, 0x13222ae8ull, 0x0ull);
    {   /* 0092e969 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e96eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092e96eu);
    s3_instruction(c, 0x0092e96eu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 0092e96e SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x0092e971u, 1u, 0x53ull, 0x0ull);
    {   /* 0092e971 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e972u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e972 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e973u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e973 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e974u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092e974 MOV ESI,ECX */
    s3_instruction(c, 0x0092e976u, 6u, 0x1ed8b6ffull, 0x0ull);
    {   /* 0092e976 PUSH dword ptr [ESI + 0x1ed8] */
        uint32_t v_ = rd32((c->r[6] + 0x1ed8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e97cu, 6u, 0x1ed0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1ed0u);  /* 0092e97c LEA EDI,dword ptr [ESI + 0x1ed0] */
    s3_instruction(c, 0x0092e982u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e982 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e983u, 5u, 0xffae7bdbe8ull, 0x0ull);
    {   /* 0092e983 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e988u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0092e988u);
    s3_instruction(c, 0x0092e988u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e988 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e989u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e989 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e98au, 6u, 0x1ec4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1ec4u);  /* 0092e98a LEA EDX,dword ptr [ESI + 0x1ec4] */
    s3_instruction(c, 0x0092e990u, 2u, 0xc933ull, 0x0ull);
    {   /* 0092e990 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e992u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0092e992 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0092e995u, 5u, 0xffae7c17e8ull, 0x0ull);
    {   /* 0092e995 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e99au);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0092e99au);
    s3_instruction(c, 0x0092e99au, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0092e99a MOV EDX,EDI */
    s3_instruction(c, 0x0092e99cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0092e99c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e99eu, 6u, 0x1ecc8689ull, 0x0ull);
    wr32((c->r[6] + 0x1eccu), (uint32_t)(c->r[0]));  /* 0092e99e MOV dword ptr [ESI + 0x1ecc],EAX */
    s3_instruction(c, 0x0092e9a4u, 5u, 0xffae7c08e8ull, 0x0ull);
    {   /* 0092e9a4 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e9a9u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0092e9a9u);
    s3_instruction(c, 0x0092e9a9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0092e9a9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e9abu, 6u, 0x1ed88689ull, 0x0ull);
    wr32((c->r[6] + 0x1ed8u), (uint32_t)(c->r[0]));  /* 0092e9ab MOV dword ptr [ESI + 0x1ed8],EAX */
    s3_instruction(c, 0x0092e9b1u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0092e9b1 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0092e9b4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0092e9b4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0092e9b7u, 7u, 0xbd8590ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xbd8590u));  /* 0092e9b7 MOV dword ptr [EBP + -0x14],0xbd8590 */
L_0092e9be: ;
    s3_instruction(c, 0x0092e9beu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0092e9be MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092e9c1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092e9c1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e9c3u, 7u, 0xa586848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0xa5u));  /* 0092e9c3 MOV EAX,dword ptr [ESI + EAX*0x4 + 0xa5] */
    s3_instruction(c, 0x0092e9cau, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e9ca CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e9ccu, 6u, 0x106840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092ead8; }  /* 0092e9cc JE 0x92ead8 */
    s3_instruction(c, 0x0092e9d2u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0092e9d2 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0092e9d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e9d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e9d9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0092e9d9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0092e9dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e9dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e9ddu, 5u, 0xffcabe5ae8ull, 0x0ull);
    {   /* 0092e9dd CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x92e9e2u);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x0092e9e2u);
    s3_instruction(c, 0x0092e9e2u, 2u, 0x30ffull, 0x0ull);
    {   /* 0092e9e2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e9e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092e9e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092e9e7u, 5u, 0xffad3dd2e8ull, 0x0ull);
    {   /* 0092e9e7 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x92e9ecu);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x0092e9ecu);
    s3_instruction(c, 0x0092e9ecu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0092e9ec MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0092e9efu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092e9ef CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e9f1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e9f9; }  /* 0092e9f1 JE 0x92e9f9 */
    s3_instruction(c, 0x0092e9f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e9f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e9f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e9f6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e9f6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e9f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e9f9u);
L_0092e9f9: ;
    s3_instruction(c, 0x0092e9f9u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0092e9f9 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e9fcu, 6u, 0xd6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092ead8; }  /* 0092e9fc JE 0x92ead8 */
    s3_instruction(c, 0x0092ea02u, 1u, 0x53ull, 0x0ull);
    {   /* 0092ea02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea03u, 1u, 0x51ull, 0x0ull);
    {   /* 0092ea03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea04u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0092ea04 MOV EAX,ESP */
    s3_instruction(c, 0x0092ea06u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0092ea06 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0092ea09u, 5u, 0x97668ull, 0x0ull);
    {   /* 0092ea09 PUSH 0x976 */
        uint32_t v_ = 0x976u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092ea0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea0fu, 5u, 0xffe6fdf1e8ull, 0x0ull);
    {   /* 0092ea0f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea14u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092ea14u);
    s3_instruction(c, 0x0092ea14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092ea14 MOV ECX,EAX */
    s3_instruction(c, 0x0092ea16u, 5u, 0xffad7877e8ull, 0x0ull);
    {   /* 0092ea16 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea1bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0092ea1bu);
    s3_instruction(c, 0x0092ea1bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0092ea1b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0092ea1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092ea1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea1fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092ea1f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092ea22u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0092ea22 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0092ea25u, 5u, 0xffad3c11e8ull, 0x0ull);
    {   /* 0092ea25 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea2au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0092ea2au);
    s3_instruction(c, 0x0092ea2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092ea2a MOV ECX,EAX */
    s3_instruction(c, 0x0092ea2cu, 5u, 0xffad4f04e8ull, 0x0ull);
    {   /* 0092ea2c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea31u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0092ea31u);
    s3_instruction(c, 0x0092ea31u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ea31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea32u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092ea32 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092ea36u, 5u, 0xffae6305e8ull, 0x0ull);
    {   /* 0092ea36 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea3bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0092ea3bu);
    s3_instruction(c, 0x0092ea3bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0092ea3b MOV EDI,EAX */
    s3_instruction(c, 0x0092ea3du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0092ea3d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0092ea40u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ea40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea41u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0092ea41 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0092ea44u, 5u, 0xffad3ed4e8ull, 0x0ull);
    {   /* 0092ea44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092ea49u);
    s3_instruction(c, 0x0092ea49u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0092ea49 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ea4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092ea4c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ea4eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092ea56; }  /* 0092ea4e JGE 0x92ea56 */
    s3_instruction(c, 0x0092ea50u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ea50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea51u, 5u, 0x13138ee8ull, 0x0ull);
    {   /* 0092ea51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092ea56u);
L_0092ea56: ;
    s3_instruction(c, 0x0092ea56u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0092ea56 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ea58u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ea6d; }  /* 0092ea58 JE 0x92ea6d */
    s3_instruction(c, 0x0092ea5au, 6u, 0x1ec4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1ec4u);  /* 0092ea5a LEA EDX,dword ptr [ESI + 0x1ec4] */
    s3_instruction(c, 0x0092ea60u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092ea60 MOV ECX,EDI */
    s3_instruction(c, 0x0092ea62u, 5u, 0xffae7b4ae8ull, 0x0ull);
    {   /* 0092ea62 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea67u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0092ea67u);
    s3_instruction(c, 0x0092ea67u, 6u, 0x1ecc8689ull, 0x0ull);
    wr32((c->r[6] + 0x1eccu), (uint32_t)(c->r[0]));  /* 0092ea67 MOV dword ptr [ESI + 0x1ecc],EAX */
L_0092ea6d: ;
    s3_instruction(c, 0x0092ea6du, 1u, 0x53ull, 0x0ull);
    {   /* 0092ea6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea6eu, 1u, 0x51ull, 0x0ull);
    {   /* 0092ea6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea6fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0092ea6f MOV EAX,ESP */
    s3_instruction(c, 0x0092ea71u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0092ea71 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0092ea74u, 5u, 0x97768ull, 0x0ull);
    {   /* 0092ea74 PUSH 0x977 */
        uint32_t v_ = 0x977u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea79u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ea79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea7au, 5u, 0xffe6fd86e8ull, 0x0ull);
    {   /* 0092ea7a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea7fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092ea7fu);
    s3_instruction(c, 0x0092ea7fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092ea7f MOV ECX,EAX */
    s3_instruction(c, 0x0092ea81u, 5u, 0xffad780ce8ull, 0x0ull);
    {   /* 0092ea81 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea86u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0092ea86u);
    s3_instruction(c, 0x0092ea86u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0092ea86 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0092ea89u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ea89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea8au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092ea8a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092ea8du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0092ea8d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0092ea90u, 5u, 0xffad3ba6e8ull, 0x0ull);
    {   /* 0092ea90 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea95u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0092ea95u);
    s3_instruction(c, 0x0092ea95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092ea95 MOV ECX,EAX */
    s3_instruction(c, 0x0092ea97u, 5u, 0xffad4e99e8ull, 0x0ull);
    {   /* 0092ea97 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ea9cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0092ea9cu);
    s3_instruction(c, 0x0092ea9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092ea9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ea9du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092ea9d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092eaa1u, 5u, 0xffae629ae8ull, 0x0ull);
    {   /* 0092eaa1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x92eaa6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0092eaa6u);
    s3_instruction(c, 0x0092eaa6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0092eaa6 MOV EDI,EAX */
    s3_instruction(c, 0x0092eaa8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0092eaa8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0092eaabu, 1u, 0x50ull, 0x0ull);
    {   /* 0092eaab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eaacu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0092eaac MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0092eaafu, 5u, 0xffad3e69e8ull, 0x0ull);
    {   /* 0092eaaf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92eab4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092eab4u);
    s3_instruction(c, 0x0092eab4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0092eab4 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eab7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092eab7 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eab9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092eac1; }  /* 0092eab9 JGE 0x92eac1 */
    s3_instruction(c, 0x0092eabbu, 1u, 0x50ull, 0x0ull);
    {   /* 0092eabb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eabcu, 5u, 0x131323e8ull, 0x0ull);
    {   /* 0092eabc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92eac1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092eac1u);
L_0092eac1: ;
    s3_instruction(c, 0x0092eac1u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0092eac1 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eac3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ead8; }  /* 0092eac3 JE 0x92ead8 */
    s3_instruction(c, 0x0092eac5u, 6u, 0x1ed0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1ed0u);  /* 0092eac5 LEA EDX,dword ptr [ESI + 0x1ed0] */
    s3_instruction(c, 0x0092eacbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092eacb MOV ECX,EDI */
    s3_instruction(c, 0x0092eacdu, 5u, 0xffae7adfe8ull, 0x0ull);
    {   /* 0092eacd CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ead2u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0092ead2u);
    s3_instruction(c, 0x0092ead2u, 6u, 0x1ed88689ull, 0x0ull);
    wr32((c->r[6] + 0x1ed8u), (uint32_t)(c->r[0]));  /* 0092ead2 MOV dword ptr [ESI + 0x1ed8],EAX */
L_0092ead8: ;
    s3_instruction(c, 0x0092ead8u, 4u, 0x4ec4583ull, 0x0ull);
    {   /* 0092ead8 ADD dword ptr [EBP + -0x14],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eadcu, 7u, 0xbd85a0ec7d81ull, 0x0ull);
    {   /* 0092eadc CMP dword ptr [EBP + -0x14],0xbd85a0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xbd85a0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eae3u, 6u, 0xfffffed58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0092e9be; }  /* 0092eae3 JL 0x92e9be */
    s3_instruction(c, 0x0092eae9u, 6u, 0x1ed8b6ffull, 0x0ull);
    {   /* 0092eae9 PUSH dword ptr [ESI + 0x1ed8] */
        uint32_t v_ = rd32((c->r[6] + 0x1ed8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eaefu, 6u, 0x1ed0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1ed0u);  /* 0092eaef LEA EAX,dword ptr [ESI + 0x1ed0] */
    s3_instruction(c, 0x0092eaf5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092eaf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eaf6u, 5u, 0xffae7a68e8ull, 0x0ull);
    {   /* 0092eaf6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x92eafbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0092eafbu);
    s3_instruction(c, 0x0092eafbu, 3u, 0xe4453bull, 0x0ull);
    {   /* 0092eafb CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eafeu, 1u, 0x59ull, 0x0ull);
    {   /* 0092eafe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092eaffu, 1u, 0x59ull, 0x0ull);
    {   /* 0092eaff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092eb00u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092eb10; }  /* 0092eb00 JNE 0x92eb10 */
    s3_instruction(c, 0x0092eb02u, 6u, 0x1f28868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1f28u));  /* 0092eb02 MOV EAX,dword ptr [ESI + 0x1f28] */
    s3_instruction(c, 0x0092eb08u, 6u, 0x169863bull, 0x0ull);
    {   /* 0092eb08 CMP EAX,dword ptr [ESI + 0x169] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x169u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eb0eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092eb17; }  /* 0092eb0e JE 0x92eb17 */
L_0092eb10: ;
    s3_instruction(c, 0x0092eb10u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092eb10 MOV ECX,ESI */
    s3_instruction(c, 0x0092eb12u, 5u, 0x142b5e8ull, 0x0ull);
    {   /* 0092eb12 CALL 0x942dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x92eb17u);
        recomp_call(c, 0x942dccu);
    }
    s3_verify_return(c, 0x0092eb17u);
L_0092eb17: ;
    s3_instruction(c, 0x0092eb17u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092eb17 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092eb1au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092eb1a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eb1eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092eb1e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eb20u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092eb28; }  /* 0092eb20 JE 0x92eb28 */
    s3_instruction(c, 0x0092eb22u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092eb22 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092eb24u, 1u, 0x50ull, 0x0ull);
    {   /* 0092eb24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eb25u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092eb25 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92eb28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092eb28u);
L_0092eb28: ;
    s3_instruction(c, 0x0092eb28u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092eb28 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092eb2bu, 1u, 0x5full, 0x0ull);
    {   /* 0092eb2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092eb2cu, 1u, 0x5eull, 0x0ull);
    {   /* 0092eb2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092eb2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092eb2d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092eb34u, 1u, 0x5bull, 0x0ull);
    {   /* 0092eb34 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092eb35u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092eb35 LEAVE */
    s3_instruction(c, 0x0092eb36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092eb36 RET */
}
void fn_0092ecd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092ecd1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0092ecd1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0092ecd5u, 1u, 0x53ull, 0x0ull);
    {   /* 0092ecd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ecd6u, 1u, 0x56ull, 0x0ull);
    {   /* 0092ecd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ecd7u, 1u, 0x57ull, 0x0ull);
    {   /* 0092ecd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ecd8u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 0092ecd8 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0092ecdcu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0092ecdc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ecdeu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0092ecde CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ece0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092ece0 MOV ESI,ECX */
    s3_instruction(c, 0x0092ece2u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092ecf0; }  /* 0092ece2 JNE 0x92ecf0 */
    s3_instruction(c, 0x0092ece4u, 6u, 0x4e8863bull, 0x0ull);
    {   /* 0092ece4 CMP EAX,dword ptr [ESI + 0x4e8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4e8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eceau, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092edac; }  /* 0092ecea JE 0x92edac */
L_0092ecf0: ;
    s3_instruction(c, 0x0092ecf0u, 1u, 0x57ull, 0x0ull);
    {   /* 0092ecf0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ecf1u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ecf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ecf2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ecf2 MOV ECX,ESI */
    s3_instruction(c, 0x0092ecf4u, 5u, 0xffb233f8e8ull, 0x0ull);
    {   /* 0092ecf4 CALL 0x4520f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ecf9u);
        CALL_FN(004520f1);
    }
    s3_verify_return(c, 0x0092ecf9u);
    s3_instruction(c, 0x0092ecf9u, 6u, 0x4a09e39ull, 0x0ull);
    {   /* 0092ecf9 CMP dword ptr [ESI + 0x4a0],EBX */
        uint32_t ad_ = (c->r[6] + 0x4a0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ecffu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ed06; }  /* 0092ecff JE 0x92ed06 */
    s3_instruction(c, 0x0092ed01u, 2u, 0x26aull, 0x0ull);
    {   /* 0092ed01 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ed03u, 1u, 0x58ull, 0x0ull);
    {   /* 0092ed03 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0092ed04u, 2u, 0x8ebull, 0x0ull);
    goto L_0092ed0e;  /* 0092ed04 JMP 0x92ed0e */
L_0092ed06: ;
    s3_instruction(c, 0x0092ed06u, 1u, 0x53ull, 0x0ull);
    {   /* 0092ed06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ed07u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ed07 MOV ECX,ESI */
    s3_instruction(c, 0x0092ed09u, 5u, 0xffb2313ee8ull, 0x0ull);
    {   /* 0092ed09 CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x92ed0eu);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x0092ed0eu);
L_0092ed0e: ;
    s3_instruction(c, 0x0092ed0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092ed0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ed0fu, 6u, 0x2a308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a30u);  /* 0092ed0f LEA ECX,dword ptr [ESI + 0x2a30] */
    s3_instruction(c, 0x0092ed15u, 5u, 0xffc97b11e8ull, 0x0ull);
    {   /* 0092ed15 CALL 0x5c682b */
        c->r[4] -= 4; wr32(c->r[4], 0x92ed1au);
        CALL_FN(005c682b);
    }
    s3_verify_return(c, 0x0092ed1au);
    s3_instruction(c, 0x0092ed1au, 6u, 0x4e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4e8u));  /* 0092ed1a MOV EAX,dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x0092ed20u, 3u, 0xfee083ull, 0x0ull);
    {   /* 0092ed20 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed23u, 3u, 0x12f883ull, 0x0ull);
    {   /* 0092ed23 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed26u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092ed3f; }  /* 0092ed26 JNE 0x92ed3f */
    s3_instruction(c, 0x0092ed28u, 6u, 0xffffff78868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffff78u));  /* 0092ed28 MOV EAX,dword ptr [ESI + -0x88] */
    s3_instruction(c, 0x0092ed2eu, 2u, 0xd233ull, 0x0ull);
    {   /* 0092ed2e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed30u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0092ed30 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed32u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0092ed32 SETE DL */
    s3_instruction(c, 0x0092ed35u, 6u, 0xffffff788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffff78u);  /* 0092ed35 LEA ECX,dword ptr [ESI + -0x88] */
    s3_instruction(c, 0x0092ed3bu, 1u, 0x52ull, 0x0ull);
    {   /* 0092ed3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ed3cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0092ed3c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x92ed3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ed3fu);
L_0092ed3f: ;
    s3_instruction(c, 0x0092ed3fu, 6u, 0x1f149e39ull, 0x0ull);
    {   /* 0092ed3f CMP dword ptr [ESI + 0x1f14],EBX */
        uint32_t ad_ = (c->r[6] + 0x1f14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed45u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ed64; }  /* 0092ed45 JE 0x92ed64 */
    s3_instruction(c, 0x0092ed47u, 6u, 0x4e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4e8u));  /* 0092ed47 MOV EAX,dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x0092ed4du, 3u, 0xfee083ull, 0x0ull);
    {   /* 0092ed4d AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed50u, 3u, 0x12f883ull, 0x0ull);
    {   /* 0092ed50 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed53u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ed64; }  /* 0092ed53 JE 0x92ed64 */
    s3_instruction(c, 0x0092ed55u, 6u, 0xffffff78868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffff78u));  /* 0092ed55 MOV EAX,dword ptr [ESI + -0x88] */
    s3_instruction(c, 0x0092ed5bu, 6u, 0xffffff788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffff78u);  /* 0092ed5b LEA ECX,dword ptr [ESI + -0x88] */
    s3_instruction(c, 0x0092ed61u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0092ed61 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x92ed64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ed64u);
L_0092ed64: ;
    s3_instruction(c, 0x0092ed64u, 6u, 0x1e9c9e39ull, 0x0ull);
    {   /* 0092ed64 CMP dword ptr [ESI + 0x1e9c],EBX */
        uint32_t ad_ = (c->r[6] + 0x1e9cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed6au, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092edac; }  /* 0092ed6a JE 0x92edac */
    s3_instruction(c, 0x0092ed6cu, 1u, 0x53ull, 0x0ull);
    {   /* 0092ed6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ed6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ed6d MOV ECX,ESI */
    s3_instruction(c, 0x0092ed6fu, 5u, 0xffb230d8e8ull, 0x0ull);
    {   /* 0092ed6f CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x92ed74u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x0092ed74u);
    s3_instruction(c, 0x0092ed74u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0092ed74 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed77u, 2u, 0x237cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0092ed9c; }  /* 0092ed77 JL 0x92ed9c */
    s3_instruction(c, 0x0092ed79u, 3u, 0x4f883ull, 0x0ull);
    {   /* 0092ed79 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed7cu, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0092ed8d; }  /* 0092ed7c JLE 0x92ed8d */
    s3_instruction(c, 0x0092ed7eu, 3u, 0x21f883ull, 0x0ull);
    {   /* 0092ed7e CMP EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed81u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ed8d; }  /* 0092ed81 JE 0x92ed8d */
    s3_instruction(c, 0x0092ed83u, 3u, 0x25f883ull, 0x0ull);
    {   /* 0092ed83 CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed86u, 2u, 0x147eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0092ed9c; }  /* 0092ed86 JLE 0x92ed9c */
    s3_instruction(c, 0x0092ed88u, 3u, 0x28f883ull, 0x0ull);
    {   /* 0092ed88 CMP EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ed8bu, 2u, 0xf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0092ed9c; }  /* 0092ed8b JG 0x92ed9c */
L_0092ed8d: ;
    s3_instruction(c, 0x0092ed8du, 6u, 0x1e9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1e9cu));  /* 0092ed8d MOV EAX,dword ptr [ESI + 0x1e9c] */
    s3_instruction(c, 0x0092ed93u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0092ed93 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x0092ed9au, 2u, 0x10ebull, 0x0ull);
    goto L_0092edac;  /* 0092ed9a JMP 0x92edac */
L_0092ed9c: ;
    s3_instruction(c, 0x0092ed9cu, 6u, 0x1e9cbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1e9cu));  /* 0092ed9c MOV EDI,dword ptr [ESI + 0x1e9c] */
    s3_instruction(c, 0x0092eda2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092eda2 MOV ECX,ESI */
    s3_instruction(c, 0x0092eda4u, 5u, 0xffd15661e8ull, 0x0ull);
    {   /* 0092eda4 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x92eda9u);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x0092eda9u);
    s3_instruction(c, 0x0092eda9u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0092eda9 MOV dword ptr [EDI + 0x4],EAX */
L_0092edac: ;
    s3_instruction(c, 0x0092edacu, 1u, 0x5full, 0x0ull);
    {   /* 0092edac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092edadu, 1u, 0x5eull, 0x0ull);
    {   /* 0092edad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092edaeu, 1u, 0x5bull, 0x0ull);
    {   /* 0092edae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092edafu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0092edaf RET 0x8 */
}
void fn_0092ef56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092ef56u, 1u, 0x55ull, 0x0ull);
    {   /* 0092ef56 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef57u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092ef57 MOV EBP,ESP */
    s3_instruction(c, 0x0092ef59u, 1u, 0x51ull, 0x0ull);
    {   /* 0092ef59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef5au, 6u, 0xffffff78818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xffffff78u));  /* 0092ef5a MOV EAX,dword ptr [ECX + -0x88] */
    s3_instruction(c, 0x0092ef60u, 1u, 0x53ull, 0x0ull);
    {   /* 0092ef60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef61u, 6u, 0xffffff78998dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xffffff78u);  /* 0092ef61 LEA EBX,dword ptr [ECX + -0x88] */
    s3_instruction(c, 0x0092ef67u, 1u, 0x56ull, 0x0ull);
    {   /* 0092ef67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef68u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0092ef68 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0092ef6bu, 1u, 0x57ull, 0x0ull);
    {   /* 0092ef6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef6cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092ef6c MOV ECX,EBX */
    s3_instruction(c, 0x0092ef6eu, 3u, 0x850ffull, 0x0ull);
    {   /* 0092ef6e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92ef71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ef71u);
    s3_instruction(c, 0x0092ef71u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0092ef71 MOV ESI,EAX */
    s3_instruction(c, 0x0092ef73u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ef73 MOV ECX,ESI */
    s3_instruction(c, 0x0092ef75u, 5u, 0xfff95602e8ull, 0x0ull);
    {   /* 0092ef75 CALL 0x8c457c */
        c->r[4] -= 4; wr32(c->r[4], 0x92ef7au);
        recomp_call(c, 0x8c457cu);
    }
    s3_verify_return(c, 0x0092ef7au);
    s3_instruction(c, 0x0092ef7au, 6u, 0x50cb6ffull, 0x0ull);
    {   /* 0092ef7a PUSH dword ptr [ESI + 0x50c] */
        uint32_t v_ = rd32((c->r[6] + 0x50cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef80u, 6u, 0x50cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x50cu);  /* 0092ef80 LEA EDI,dword ptr [ESI + 0x50c] */
    s3_instruction(c, 0x0092ef86u, 6u, 0x504c681ull, 0x0ull);
    {   /* 0092ef86 ADD ESI,0x504 */
        uint32_t a_ = c->r[6], b_ = 0x504u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ef8cu, 1u, 0x56ull, 0x0ull);
    {   /* 0092ef8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef8du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0092ef8d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0092ef90u, 5u, 0xffae75cee8ull, 0x0ull);
    {   /* 0092ef90 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ef95u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0092ef95u);
    s3_instruction(c, 0x0092ef95u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092ef95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ef97u, 1u, 0x59ull, 0x0ull);
    {   /* 0092ef97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092ef98u, 1u, 0x59ull, 0x0ull);
    {   /* 0092ef98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092ef99u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092efa8; }  /* 0092ef99 JE 0x92efa8 */
    s3_instruction(c, 0x0092ef9bu, 2u, 0x37ffull, 0x0ull);
    {   /* 0092ef9b PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef9du, 1u, 0x56ull, 0x0ull);
    {   /* 0092ef9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ef9eu, 5u, 0xffae75c0e8ull, 0x0ull);
    {   /* 0092ef9e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x92efa3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0092efa3u);
    s3_instruction(c, 0x0092efa3u, 1u, 0x59ull, 0x0ull);
    {   /* 0092efa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092efa4u, 1u, 0x59ull, 0x0ull);
    {   /* 0092efa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092efa5u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0092efa5 MOV dword ptr [EBP + 0xc],EAX */
L_0092efa8: ;
    s3_instruction(c, 0x0092efa8u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0092efa8 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0092efabu, 7u, 0x4e0be83ull, 0x0ull);
    {   /* 0092efab CMP dword ptr [ESI + 0x4e0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4e0u);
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
    s3_instruction(c, 0x0092efb2u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092efe2; }  /* 0092efb2 JNE 0x92efe2 */
    s3_instruction(c, 0x0092efb4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0092efb4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092efb7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092efb7 MOV ECX,ESI */
    s3_instruction(c, 0x0092efb9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0092efb9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092efbcu, 3u, 0x875ffull, 0x0ull);
    {   /* 0092efbc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092efbfu, 5u, 0xffb24b0de8ull, 0x0ull);
    {   /* 0092efbf CALL 0x453ad1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92efc4u);
        CALL_FN(00453ad1);
    }
    s3_verify_return(c, 0x0092efc4u);
    s3_instruction(c, 0x0092efc4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092efc4 MOV ECX,EBX */
    s3_instruction(c, 0x0092efc6u, 5u, 0x1ee8ull, 0x0ull);
    {   /* 0092efc6 CALL 0x92efe9 */
        c->r[4] -= 4; wr32(c->r[4], 0x92efcbu);
        CALL_FN(0092efe9);
    }
    s3_verify_return(c, 0x0092efcbu);
    s3_instruction(c, 0x0092efcbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092efcb MOV ECX,ESI */
    s3_instruction(c, 0x0092efcdu, 5u, 0xffb229d8e8ull, 0x0ull);
    {   /* 0092efcd CALL 0x4519aa */
        c->r[4] -= 4; wr32(c->r[4], 0x92efd2u);
        recomp_call(c, 0x4519aau);
    }
    s3_verify_return(c, 0x0092efd2u);
    s3_instruction(c, 0x0092efd2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092efd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092efd3u, 3u, 0x8c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffff8cu);  /* 0092efd3 LEA ECX,dword ptr [ESI + -0x74] */
    s3_instruction(c, 0x0092efd6u, 5u, 0xffb5f87fe8ull, 0x0ull);
    {   /* 0092efd6 CALL 0x48e85a */
        c->r[4] -= 4; wr32(c->r[4], 0x92efdbu);
        recomp_call(c, 0x48e85au);
    }
    s3_verify_return(c, 0x0092efdbu);
    s3_instruction(c, 0x0092efdbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092efdb MOV ECX,EBX */
    s3_instruction(c, 0x0092efddu, 5u, 0x11ed5e8ull, 0x0ull);
    {   /* 0092efdd CALL 0x940eb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92efe2u);
        CALL_FN(00940eb7);
    }
    s3_verify_return(c, 0x0092efe2u);
L_0092efe2: ;
    s3_instruction(c, 0x0092efe2u, 1u, 0x5full, 0x0ull);
    {   /* 0092efe2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092efe3u, 1u, 0x5eull, 0x0ull);
    {   /* 0092efe3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092efe4u, 1u, 0x5bull, 0x0ull);
    {   /* 0092efe4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092efe5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092efe5 LEAVE */
    s3_instruction(c, 0x0092efe6u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0092efe6 RET 0xc */
}
void fn_0092efe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092efe9u, 5u, 0xadb86fb8ull, 0x0ull);
    c->r[0] = 0xadb86fu;  /* 0092efe9 MOV EAX,0xadb86f */
    s3_instruction(c, 0x0092efeeu, 5u, 0x131ba5e8ull, 0x0ull);
    {   /* 0092efee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92eff3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092eff3u);
    s3_instruction(c, 0x0092eff3u, 3u, 0x7cec83ull, 0x0ull);
    {   /* 0092eff3 SUB ESP,0x7c */
        uint32_t a_ = c->r[4], b_ = 0x7cu;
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
    s3_instruction(c, 0x0092eff6u, 1u, 0x53ull, 0x0ull);
    {   /* 0092eff6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eff7u, 1u, 0x56ull, 0x0ull);
    {   /* 0092eff7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eff8u, 1u, 0x57ull, 0x0ull);
    {   /* 0092eff8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eff9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0092eff9 MOV EBX,ECX */
    s3_instruction(c, 0x0092effbu, 2u, 0xff33ull, 0x0ull);
    {   /* 0092effb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092effdu, 6u, 0x568bb39ull, 0x0ull);
    {   /* 0092effd CMP dword ptr [EBX + 0x568],EDI */
        uint32_t ad_ = (c->r[3] + 0x568u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f003u, 6u, 0xb29850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0092fb32; }  /* 0092f003 JNE 0x92fb32 */
    s3_instruction(c, 0x0092f009u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0092f009 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0092f00bu, 3u, 0x850ffull, 0x0ull);
    {   /* 0092f00b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f00eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f00eu);
    s3_instruction(c, 0x0092f00eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0092f00e MOV ESI,EAX */
    s3_instruction(c, 0x0092f010u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0092f010 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092f013u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0092f013 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0092f019u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f01au, 5u, 0xffb22e2de8ull, 0x0ull);
    {   /* 0092f01a CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x92f01fu);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x0092f01fu);
    s3_instruction(c, 0x0092f01fu, 6u, 0x434b6ffull, 0x0ull);
    {   /* 0092f01f PUSH dword ptr [ESI + 0x434] */
        uint32_t v_ = rd32((c->r[6] + 0x434u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f025u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0092f025 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0092f028u, 6u, 0x42c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x42cu);  /* 0092f028 LEA EAX,dword ptr [ESI + 0x42c] */
    s3_instruction(c, 0x0092f02eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f02e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f02fu, 5u, 0xffae752fe8ull, 0x0ull);
    {   /* 0092f02f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f034u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0092f034u);
    s3_instruction(c, 0x0092f034u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092f034 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f036u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f036 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f037u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f037 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f038u, 6u, 0x4e8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f526; }  /* 0092f038 JE 0x92f526 */
    s3_instruction(c, 0x0092f03eu, 4u, 0x26e07d83ull, 0x0ull);
    {   /* 0092f03e CMP dword ptr [EBP + -0x20],0x26 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f042u, 6u, 0x4de840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f526; }  /* 0092f042 JE 0x92f526 */
    s3_instruction(c, 0x0092f048u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092f048 MOV ECX,ESI */
    s3_instruction(c, 0x0092f04au, 5u, 0xfff955e4e8ull, 0x0ull);
    {   /* 0092f04a CALL 0x8c4633 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f04fu);
        recomp_call(c, 0x8c4633u);
    }
    s3_verify_return(c, 0x0092f04fu);
    s3_instruction(c, 0x0092f04fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f04f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f051u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092f074; }  /* 0092f051 JE 0x92f074 */
    s3_instruction(c, 0x0092f053u, 6u, 0x1154bb39ull, 0x0ull);
    {   /* 0092f053 CMP dword ptr [EBX + 0x1154],EDI */
        uint32_t ad_ = (c->r[3] + 0x1154u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f059u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f065; }  /* 0092f059 JNE 0x92f065 */
    s3_instruction(c, 0x0092f05bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f05b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f060u, 5u, 0x130d7fe8ull, 0x0ull);
    {   /* 0092f060 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f065u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f065u);
L_0092f065: ;
    s3_instruction(c, 0x0092f065u, 6u, 0x1154b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x1154u));  /* 0092f065 MOV ESI,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f06bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092f06b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092f06du, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0092f06d PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f072u, 2u, 0x1cebull, 0x0ull);
    goto L_0092f090;  /* 0092f072 JMP 0x92f090 */
L_0092f074: ;
    s3_instruction(c, 0x0092f074u, 6u, 0x1154bb39ull, 0x0ull);
    {   /* 0092f074 CMP dword ptr [EBX + 0x1154],EDI */
        uint32_t ad_ = (c->r[3] + 0x1154u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f07au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f086; }  /* 0092f07a JNE 0x92f086 */
    s3_instruction(c, 0x0092f07cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f07c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f081u, 5u, 0x130d5ee8ull, 0x0ull);
    {   /* 0092f081 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f086u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f086u);
L_0092f086: ;
    s3_instruction(c, 0x0092f086u, 6u, 0x1154b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x1154u));  /* 0092f086 MOV ESI,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f08cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092f08c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092f08eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0092f08e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0092f090: ;
    s3_instruction(c, 0x0092f090u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f090 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f091u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0092f091 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f097u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f097u);
    s3_instruction(c, 0x0092f097u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092f097 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f099u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f0a7; }  /* 0092f099 JGE 0x92f0a7 */
    s3_instruction(c, 0x0092f09bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092f09b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0a0u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f0a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f0a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0a2u, 5u, 0x130d4be8ull, 0x0ull);
    {   /* 0092f0a2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f0a7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f0a7u);
L_0092f0a7: ;
    s3_instruction(c, 0x0092f0a7u, 2u, 0x36aull, 0x0ull);
    {   /* 0092f0a7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0a9u, 2u, 0xfe6aull, 0x0ull);
    {   /* 0092f0a9 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0abu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0092f0ab LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f0aeu, 5u, 0xffad3ef8e8ull, 0x0ull);
    {   /* 0092f0ae CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f0b3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092f0b3u);
    s3_instruction(c, 0x0092f0b3u, 6u, 0x1154bb39ull, 0x0ull);
    {   /* 0092f0b3 CMP dword ptr [EBX + 0x1154],EDI */
        uint32_t ad_ = (c->r[3] + 0x1154u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f0b9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0092f0b9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0092f0bcu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0092f0bc MOV ESI,0x80004003 */
    s3_instruction(c, 0x0092f0c1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f0c9; }  /* 0092f0c1 JNE 0x92f0c9 */
    s3_instruction(c, 0x0092f0c3u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f0c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0c4u, 5u, 0x130d1be8ull, 0x0ull);
    {   /* 0092f0c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f0c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f0c9u);
L_0092f0c9: ;
    s3_instruction(c, 0x0092f0c9u, 6u, 0x11548b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1154u));  /* 0092f0c9 MOV ECX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f0cfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0092f0cf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f0d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f0d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0d3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092f0d3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092f0d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f0d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0d7u, 5u, 0xffae531fe8ull, 0x0ull);
    {   /* 0092f0d7 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x92f0dcu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0092f0dcu);
    s3_instruction(c, 0x0092f0dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0092f0dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092f0dfu, 5u, 0xffae65c7e8ull, 0x0ull);
    {   /* 0092f0df CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f0e4u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0092f0e4u);
    s3_instruction(c, 0x0092f0e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092f0e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f0e8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0092f0e8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f0ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f0eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0ecu, 5u, 0xffad382ce8ull, 0x0ull);
    {   /* 0092f0ec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f0f1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f0f1u);
    s3_instruction(c, 0x0092f0f1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092f0f1 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f0f3u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f0f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f0f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f0fc; }  /* 0092f0f4 JGE 0x92f0fc */
    s3_instruction(c, 0x0092f0f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f0f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f0f7u, 5u, 0x130ce8e8ull, 0x0ull);
    {   /* 0092f0f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f0fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f0fcu);
L_0092f0fc: ;
    s3_instruction(c, 0x0092f0fcu, 6u, 0x528bb39ull, 0x0ull);
    {   /* 0092f0fc CMP dword ptr [EBX + 0x528],EDI */
        uint32_t ad_ = (c->r[3] + 0x528u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f102u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0092f102 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0092f105u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0092f105 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0092f108u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f116; }  /* 0092f108 JNE 0x92f116 */
    s3_instruction(c, 0x0092f10au, 6u, 0x53cbb39ull, 0x0ull);
    {   /* 0092f10a CMP dword ptr [EBX + 0x53c],EDI */
        uint32_t ad_ = (c->r[3] + 0x53cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f110u, 6u, 0x272840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f388; }  /* 0092f110 JE 0x92f388 */
L_0092f116: ;
    s3_instruction(c, 0x0092f116u, 4u, 0x9e07d83ull, 0x0ull);
    {   /* 0092f116 CMP dword ptr [EBP + -0x20],0x9 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f11au, 6u, 0x283840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f3a3; }  /* 0092f11a JE 0x92f3a3 */
    s3_instruction(c, 0x0092f120u, 4u, 0xae07d83ull, 0x0ull);
    {   /* 0092f120 CMP dword ptr [EBP + -0x20],0xa */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f124u, 6u, 0x279840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f3a3; }  /* 0092f124 JE 0x92f3a3 */
L_0092f12a: ;
    s3_instruction(c, 0x0092f12au, 6u, 0x570838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x570u));  /* 0092f12a MOV EAX,dword ptr [EBX + 0x570] */
    s3_instruction(c, 0x0092f130u, 2u, 0x124ull, 0x0ull);
    {   /* 0092f130 AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f132u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 0092f132 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f134u, 2u, 0xc01bull, 0x0ull);
    {   /* 0092f134 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f136u, 3u, 0x3ce083ull, 0x0ull);
    {   /* 0092f136 AND EAX,0x3c */
        uint32_t r_ = (c->r[0] & 0x3cu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f139u, 3u, 0xe2c083ull, 0x0ull);
    {   /* 0092f139 ADD EAX,-0x1e */
        uint32_t a_ = c->r[0], b_ = 0xffffffe2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f13cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0092f13c MOV dword ptr [EBP + -0x14],EAX */
L_0092f13f: ;
    s3_instruction(c, 0x0092f13fu, 6u, 0x1154bb39ull, 0x0ull);
    {   /* 0092f13f CMP dword ptr [EBX + 0x1154],EDI */
        uint32_t ad_ = (c->r[3] + 0x1154u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f145u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f14d; }  /* 0092f145 JNE 0x92f14d */
    s3_instruction(c, 0x0092f147u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f147 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f148u, 5u, 0x130c97e8ull, 0x0ull);
    {   /* 0092f148 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f14du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f14du);
L_0092f14d: ;
    s3_instruction(c, 0x0092f14du, 6u, 0x11548b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1154u));  /* 0092f14d MOV ECX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f153u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f153 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f156u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f157u, 5u, 0xffb12945e8ull, 0x0ull);
    {   /* 0092f157 CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f15cu);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x0092f15cu);
    s3_instruction(c, 0x0092f15cu, 6u, 0x1154bb39ull, 0x0ull);
    {   /* 0092f15c CMP dword ptr [EBX + 0x1154],EDI */
        uint32_t ad_ = (c->r[3] + 0x1154u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f162u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0092f162 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092f169u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f171; }  /* 0092f169 JNE 0x92f171 */
    s3_instruction(c, 0x0092f16bu, 1u, 0x56ull, 0x0ull);
    {   /* 0092f16b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f16cu, 5u, 0x130c73e8ull, 0x0ull);
    {   /* 0092f16c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f171u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f171u);
L_0092f171: ;
    s3_instruction(c, 0x0092f171u, 6u, 0x1154838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1154u));  /* 0092f171 MOV EAX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f177u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 0092f177 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x0092f17cu, 3u, 0x987d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff98u);  /* 0092f17c LEA EDI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f17fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f17f MOVSD */
    s3_instruction(c, 0x0092f180u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f180 MOVSD */
    s3_instruction(c, 0x0092f181u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092f181 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092f183u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f183 MOVSD */
    s3_instruction(c, 0x0092f184u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f184 MOVSD */
    s3_instruction(c, 0x0092f185u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092f185 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092f188u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092f188 MOV EDI,ESP */
    s3_instruction(c, 0x0092f18au, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 0092f18a LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f18du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f18d MOVSD */
    s3_instruction(c, 0x0092f18eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f18e MOVSD */
    s3_instruction(c, 0x0092f18fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f18f MOVSD */
    s3_instruction(c, 0x0092f190u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f191u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092f191 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092f194u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f194 MOVSD */
    s3_instruction(c, 0x0092f195u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0092f195 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f198u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f198u);
    s3_instruction(c, 0x0092f198u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f198 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f19au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f1aa; }  /* 0092f19a JGE 0x92f1aa */
    s3_instruction(c, 0x0092f19cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092f19c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1a1u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0092f1a1 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f1a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1a5u, 5u, 0x130c48e8ull, 0x0ull);
    {   /* 0092f1a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f1aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f1aau);
L_0092f1aa: ;
    s3_instruction(c, 0x0092f1aau, 7u, 0x1154bb83ull, 0x0ull);
    {   /* 0092f1aa CMP dword ptr [EBX + 0x1154],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1154u);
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
    s3_instruction(c, 0x0092f1b1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f1bd; }  /* 0092f1b1 JNE 0x92f1bd */
    s3_instruction(c, 0x0092f1b3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f1b3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1b8u, 5u, 0x130c27e8ull, 0x0ull);
    {   /* 0092f1b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f1bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f1bdu);
L_0092f1bd: ;
    s3_instruction(c, 0x0092f1bdu, 6u, 0x1154838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1154u));  /* 0092f1bd MOV EAX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f1c3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092f1c3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092f1c5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092f1c5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092f1c8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092f1c8 MOV EDI,ESP */
    s3_instruction(c, 0x0092f1cau, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 0092f1ca LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f1cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f1cd MOVSD */
    s3_instruction(c, 0x0092f1ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f1ce MOVSD */
    s3_instruction(c, 0x0092f1cfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f1cf MOVSD */
    s3_instruction(c, 0x0092f1d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f1d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1d1u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092f1d1 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092f1d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f1d4 MOVSD */
    s3_instruction(c, 0x0092f1d5u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0092f1d5 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f1d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f1d8u);
    s3_instruction(c, 0x0092f1d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f1d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f1dau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f1ea; }  /* 0092f1da JGE 0x92f1ea */
    s3_instruction(c, 0x0092f1dcu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092f1dc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1e1u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0092f1e1 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f1e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1e5u, 5u, 0x130c08e8ull, 0x0ull);
    {   /* 0092f1e5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f1eau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f1eau);
L_0092f1ea: ;
    s3_instruction(c, 0x0092f1eau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092f1ea PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f1efu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0092f1ef LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092f1f2u, 5u, 0xffad3d8ee8ull, 0x0ull);
    {   /* 0092f1f2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f1f7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092f1f7u);
    s3_instruction(c, 0x0092f1f7u, 7u, 0x1154bb83ull, 0x0ull);
    {   /* 0092f1f7 CMP dword ptr [EBX + 0x1154],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1154u);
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
    s3_instruction(c, 0x0092f1feu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092f1fe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092f202u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f20e; }  /* 0092f202 JNE 0x92f20e */
    s3_instruction(c, 0x0092f204u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f204 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f209u, 5u, 0x130bd6e8ull, 0x0ull);
    {   /* 0092f209 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f20eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f20eu);
L_0092f20e: ;
    s3_instruction(c, 0x0092f20eu, 6u, 0x11548b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1154u));  /* 0092f20e MOV ECX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f214u, 5u, 0xffb0825de8ull, 0x0ull);
    {   /* 0092f214 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f219u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0092f219u);
    s3_instruction(c, 0x0092f219u, 5u, 0xc805ull, 0x0ull);
    {   /* 0092f219 ADD EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f21eu, 2u, 0x36aull, 0x0ull);
    {   /* 0092f21e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f220u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f221u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0092f221 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f224u, 5u, 0xffad3d82e8ull, 0x0ull);
    {   /* 0092f224 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f229u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092f229u);
    s3_instruction(c, 0x0092f229u, 7u, 0x1154bb83ull, 0x0ull);
    {   /* 0092f229 CMP dword ptr [EBX + 0x1154],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1154u);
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
    s3_instruction(c, 0x0092f230u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0092f230 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0092f234u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f240; }  /* 0092f234 JNE 0x92f240 */
    s3_instruction(c, 0x0092f236u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f236 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f23bu, 5u, 0x130ba4e8ull, 0x0ull);
    {   /* 0092f23b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f240u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f240u);
L_0092f240: ;
    s3_instruction(c, 0x0092f240u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092f240 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092f243u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092f243 MOV EDI,ESP */
    s3_instruction(c, 0x0092f245u, 6u, 0x1154838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1154u));  /* 0092f245 MOV EAX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f24bu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0092f24b LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092f24eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f24e MOVSD */
    s3_instruction(c, 0x0092f24fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f24f MOVSD */
    s3_instruction(c, 0x0092f250u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092f250 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092f252u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f252 MOVSD */
    s3_instruction(c, 0x0092f253u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f253 MOVSD */
    s3_instruction(c, 0x0092f254u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092f254 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092f257u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092f257 MOV EDI,ESP */
    s3_instruction(c, 0x0092f259u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0092f259 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f25cu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0092f25c LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f25fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0092f25f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f262u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f262 MOVSD */
    s3_instruction(c, 0x0092f263u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f263 MOVSD */
    s3_instruction(c, 0x0092f264u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f264 MOVSD */
    s3_instruction(c, 0x0092f265u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f265 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f266u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092f266 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092f269u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f269 MOVSD */
    s3_instruction(c, 0x0092f26au, 6u, 0x9091ffull, 0x0ull);
    {   /* 0092f26a CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f270u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f270u);
    s3_instruction(c, 0x0092f270u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f270 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f272u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f282; }  /* 0092f272 JGE 0x92f282 */
    s3_instruction(c, 0x0092f274u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092f274 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f279u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0092f279 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f27cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f27c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f27du, 5u, 0x130b70e8ull, 0x0ull);
    {   /* 0092f27d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f282u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f282u);
L_0092f282: ;
    s3_instruction(c, 0x0092f282u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0092f282 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f285u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f286u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092f286 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092f28au, 5u, 0xffad368ee8ull, 0x0ull);
    {   /* 0092f28a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f28fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f28fu);
    s3_instruction(c, 0x0092f28fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f28f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f291u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f291 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f292u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f29a; }  /* 0092f292 JGE 0x92f29a */
    s3_instruction(c, 0x0092f294u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f295u, 5u, 0x130b4ae8ull, 0x0ull);
    {   /* 0092f295 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f29au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f29au);
L_0092f29a: ;
    s3_instruction(c, 0x0092f29au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0092f29a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092f29du, 1u, 0x50ull, 0x0ull);
    {   /* 0092f29d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f29eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092f29e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092f2a2u, 5u, 0xffad3676e8ull, 0x0ull);
    {   /* 0092f2a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f2a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f2a7u);
    s3_instruction(c, 0x0092f2a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f2a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f2a9u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f2a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f2aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f2b2; }  /* 0092f2aa JGE 0x92f2b2 */
    s3_instruction(c, 0x0092f2acu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f2ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f2adu, 5u, 0x130b32e8ull, 0x0ull);
    {   /* 0092f2ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f2b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f2b2u);
L_0092f2b2: ;
    s3_instruction(c, 0x0092f2b2u, 7u, 0x1150bb83ull, 0x0ull);
    {   /* 0092f2b2 CMP dword ptr [EBX + 0x1150],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1150u);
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
    s3_instruction(c, 0x0092f2b9u, 6u, 0x1150b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1150u);  /* 0092f2b9 LEA ESI,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0092f2bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f2cb; }  /* 0092f2bf JNE 0x92f2cb */
    s3_instruction(c, 0x0092f2c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f2c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f2c6u, 5u, 0x130b19e8ull, 0x0ull);
    {   /* 0092f2c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f2cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f2cbu);
L_0092f2cb: ;
    s3_instruction(c, 0x0092f2cbu, 7u, 0x1154bb83ull, 0x0ull);
    {   /* 0092f2cb CMP dword ptr [EBX + 0x1154],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1154u);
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
    s3_instruction(c, 0x0092f2d2u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0092f2d2 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0092f2d4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f2e0; }  /* 0092f2d4 JNE 0x92f2e0 */
    s3_instruction(c, 0x0092f2d6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f2d6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f2dbu, 5u, 0x130b04e8ull, 0x0ull);
    {   /* 0092f2db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f2e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f2e0u);
L_0092f2e0: ;
    s3_instruction(c, 0x0092f2e0u, 6u, 0x1154b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x1154u));  /* 0092f2e0 MOV ESI,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f2e6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092f2e6 MOV ECX,EDI */
    s3_instruction(c, 0x0092f2e8u, 5u, 0xffb140bae8ull, 0x0ull);
    {   /* 0092f2e8 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f2edu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x0092f2edu);
    s3_instruction(c, 0x0092f2edu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0092f2ed MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0092f2efu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f2ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f2f0u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f2f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f2f1u, 6u, 0xd891ffull, 0x0ull);
    {   /* 0092f2f1 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f2f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f2f7u);
    s3_instruction(c, 0x0092f2f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f2f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f2f9u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f307; }  /* 0092f2f9 JGE 0x92f307 */
    s3_instruction(c, 0x0092f2fbu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092f2fb PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f300u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f300 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f301u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f302u, 5u, 0x130aebe8ull, 0x0ull);
    {   /* 0092f302 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f307u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f307u);
L_0092f307: ;
    s3_instruction(c, 0x0092f307u, 6u, 0x88b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x88u);  /* 0092f307 LEA ESI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0092f30du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092f30d MOV ECX,ESI */
    s3_instruction(c, 0x0092f30fu, 5u, 0xffb22856e8ull, 0x0ull);
    {   /* 0092f30f CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x92f314u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0092f314u);
    s3_instruction(c, 0x0092f314u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0092f314 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0092f317u, 2u, 0xc933ull, 0x0ull);
    {   /* 0092f317 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f319u, 3u, 0xfff883ull, 0x0ull);
    {   /* 0092f319 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f31cu, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 0092f31c SETG CL */
    s3_instruction(c, 0x0092f31fu, 3u, 0xbf048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 4u);  /* 0092f31f LEA EAX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x0092f322u, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 0092f322 IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x0092f328u, 7u, 0xac8318c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[6] + 0xac8u));  /* 0092f328 MOV ECX,dword ptr [ECX + ESI*0x1 + 0xac8] */
    s3_instruction(c, 0x0092f32fu, 5u, 0x8817c83ull, 0x0ull);
    {   /* 0092f32f CMP dword ptr [ECX + EAX*0x4 + 0x8],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u + 0x8u);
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
    s3_instruction(c, 0x0092f334u, 3u, 0x81348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 4u);  /* 0092f334 LEA ESI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0092f337u, 2u, 0x7675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f3af; }  /* 0092f337 JNE 0x92f3af */
    s3_instruction(c, 0x0092f339u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0092f339 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0092f33bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092f33b MOV ECX,EBX */
    s3_instruction(c, 0x0092f33du, 3u, 0x4050ffull, 0x0ull);
    {   /* 0092f33d CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f340u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f340u);
    s3_instruction(c, 0x0092f340u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0092f340 CDQ */
    s3_instruction(c, 0x0092f341u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0092f341 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0092f346u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x92f346u);  /* 0092f346 IDIV ECX */
    s3_instruction(c, 0x0092f348u, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 0092f348 MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x0092f34eu, 1u, 0x56ull, 0x0ull);
    {   /* 0092f34e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f34fu, 1u, 0x57ull, 0x0ull);
    {   /* 0092f34f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f350u, 1u, 0x48ull, 0x0ull);
    {   /* 0092f350 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f351u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0092f351 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f353u, 2u, 0xc01bull, 0x0ull);
    {   /* 0092f353 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f355u, 5u, 0xff67698225ull, 0x0ull);
    {   /* 0092f355 AND EAX,0xff676982 */
        uint32_t r_ = (c->r[0] & 0xff676982u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f35au, 5u, 0xd7511805ull, 0x0ull);
    {   /* 0092f35a ADD EAX,0xd75118 */
        uint32_t a_ = c->r[0], b_ = 0xd75118u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f35fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f35f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f360u, 5u, 0xffae14e3e8ull, 0x0ull);
    {   /* 0092f360 CALL 0x410848 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f365u);
        CALL_FN(00410848);
    }
    s3_verify_return(c, 0x0092f365u);
    s3_instruction(c, 0x0092f365u, 4u, 0x87e83ull, 0x0ull);
    {   /* 0092f365 CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0092f369u, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f3af; }  /* 0092f369 JNE 0x92f3af */
    s3_instruction(c, 0x0092f36bu, 5u, 0x22000006b8ull, 0x0ull);
    c->r[0] = 0x22000006u;  /* 0092f36b MOV EAX,0x22000006 */
    s3_instruction(c, 0x0092f370u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0092f370 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0092f373u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092f373 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092f376u, 5u, 0xb4476068ull, 0x0ull);
    {   /* 0092f376 PUSH 0xb44760 */
        uint32_t v_ = 0xb44760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f37bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092f37b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092f37eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f37e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f37fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092f37f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092f383u, 5u, 0x13182fe8ull, 0x0ull);
    {   /* 0092f383 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f388u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0092f388u);
L_0092f388: ;
    s3_instruction(c, 0x0092f388u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0092f388 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0092f38bu, 3u, 0x24f883ull, 0x0ull);
    {   /* 0092f38b CMP EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f38eu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092f3a3; }  /* 0092f38e JE 0x92f3a3 */
    s3_instruction(c, 0x0092f390u, 3u, 0x25f883ull, 0x0ull);
    {   /* 0092f390 CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f393u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092f3a3; }  /* 0092f393 JE 0x92f3a3 */
    s3_instruction(c, 0x0092f395u, 3u, 0x6bf883ull, 0x0ull);
    {   /* 0092f395 CMP EAX,0x6b */
        uint32_t a_ = c->r[0], b_ = 0x6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f398u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092f3a3; }  /* 0092f398 JE 0x92f3a3 */
    s3_instruction(c, 0x0092f39au, 3u, 0x6af883ull, 0x0ull);
    {   /* 0092f39a CMP EAX,0x6a */
        uint32_t a_ = c->r[0], b_ = 0x6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f39du, 6u, 0xfffffd87850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0092f12a; }  /* 0092f39d JNE 0x92f12a */
L_0092f3a3: ;
    s3_instruction(c, 0x0092f3a3u, 7u, 0x32f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x32u));  /* 0092f3a3 MOV dword ptr [EBP + -0x10],0x32 */
    s3_instruction(c, 0x0092f3aau, 5u, 0xfffffd90e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0092f13f;  /* 0092f3aa JMP 0x92f13f */
L_0092f3af: ;
    s3_instruction(c, 0x0092f3afu, 3u, 0xc7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 0092f3af MOV EDI,dword ptr [ESI + 0xc] */
L_0092f3b2: ;
    s3_instruction(c, 0x0092f3b2u, 2u, 0xff85ull, 0x0ull);
    {   /* 0092f3b2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3b4u, 6u, 0x14b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f505; }  /* 0092f3b4 JE 0x92f505 */
    s3_instruction(c, 0x0092f3bau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092f3ba MOV ECX,EDI */
    s3_instruction(c, 0x0092f3bcu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 0092f3bc MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0092f3bfu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0092f3bf MOV EAX,EDI */
    s3_instruction(c, 0x0092f3c1u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 0092f3c1 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3c4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0092f3c4 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3c6u, 2u, 0xc01bull, 0x0ull);
    {   /* 0092f3c6 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3c8u, 2u, 0xc723ull, 0x0ull);
    {   /* 0092f3c8 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3cau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0092f3ca MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0092f3cdu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0092f3cd MOV EDX,EAX */
    s3_instruction(c, 0x0092f3cfu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0092f3cf ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3d2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0092f3d2 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3d4u, 2u, 0xd21bull, 0x0ull);
    {   /* 0092f3d4 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3d6u, 2u, 0xd023ull, 0x0ull);
    {   /* 0092f3d6 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f3d8u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092f3d8 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f3ddu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0092f3dd LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f3e0u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0092f3e0 MOV EDI,EDX */
    s3_instruction(c, 0x0092f3e2u, 5u, 0xffad3b9ee8ull, 0x0ull);
    {   /* 0092f3e2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f3e7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092f3e7u);
    s3_instruction(c, 0x0092f3e7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092f3e7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f3ecu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0092f3ec LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092f3efu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0092f3ef MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092f3f3u, 5u, 0xffad3b8de8ull, 0x0ull);
    {   /* 0092f3f3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f3f8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092f3f8u);
    s3_instruction(c, 0x0092f3f8u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0092f3f8 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0092f3fbu, 2u, 0x36aull, 0x0ull);
    {   /* 0092f3fb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f3fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f3fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f3feu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0092f3fe LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092f401u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0092f401 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092f405u, 5u, 0xffad3ba1e8ull, 0x0ull);
    {   /* 0092f405 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f40au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092f40au);
    s3_instruction(c, 0x0092f40au, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0092f40a MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0092f40du, 2u, 0x36aull, 0x0ull);
    {   /* 0092f40d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f40fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f40f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f410u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0092f410 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f413u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0092f413 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0092f417u, 5u, 0xffad3b8fe8ull, 0x0ull);
    {   /* 0092f417 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f41cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092f41cu);
    s3_instruction(c, 0x0092f41cu, 2u, 0x36aull, 0x0ull);
    {   /* 0092f41c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f41eu, 2u, 0x6aull, 0x0ull);
    {   /* 0092f41e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f420u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0092f420 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092f423u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0092f423 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0092f427u, 5u, 0xffad3b7fe8ull, 0x0ull);
    {   /* 0092f427 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f42cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092f42cu);
    s3_instruction(c, 0x0092f42cu, 7u, 0x1154bb83ull, 0x0ull);
    {   /* 0092f42c CMP dword ptr [EBX + 0x1154],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1154u);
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
    s3_instruction(c, 0x0092f433u, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 0092f433 MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0092f436u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0092f436 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0092f43au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f446; }  /* 0092f43a JNE 0x92f446 */
    s3_instruction(c, 0x0092f43cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f43c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f441u, 5u, 0x13099ee8ull, 0x0ull);
    {   /* 0092f441 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f446u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f446u);
L_0092f446: ;
    s3_instruction(c, 0x0092f446u, 6u, 0x11548b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1154u));  /* 0092f446 MOV ECX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f44cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092f44c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f44fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f44f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f450u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0092f450 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092f453u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f454u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0092f454 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092f457u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f458u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0092f458 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f45bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f45b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f45cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0092f45c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092f45fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f45f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f460u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f460 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f461u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0092f461 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0092f467u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f468u, 5u, 0xffaf773ee8ull, 0x0ull);
    {   /* 0092f468 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f46du);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0092f46du);
    s3_instruction(c, 0x0092f46du, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0092f46d LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0092f473u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f474u, 5u, 0xffad34a4e8ull, 0x0ull);
    {   /* 0092f474 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f479u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f479u);
    s3_instruction(c, 0x0092f479u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f479 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f47bu, 1u, 0x59ull, 0x0ull);
    {   /* 0092f47b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f47cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f484; }  /* 0092f47c JGE 0x92f484 */
    s3_instruction(c, 0x0092f47eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f47e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f47fu, 5u, 0x130960e8ull, 0x0ull);
    {   /* 0092f47f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f484u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f484u);
L_0092f484: ;
    s3_instruction(c, 0x0092f484u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0092f484 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092f487u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f488u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0092f488 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0092f48cu, 5u, 0xffad348ce8ull, 0x0ull);
    {   /* 0092f48c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f491u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f491u);
    s3_instruction(c, 0x0092f491u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f491 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f493u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f493 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f494u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f49c; }  /* 0092f494 JGE 0x92f49c */
    s3_instruction(c, 0x0092f496u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f497u, 5u, 0x130948e8ull, 0x0ull);
    {   /* 0092f497 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f49cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f49cu);
L_0092f49c: ;
    s3_instruction(c, 0x0092f49cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0092f49c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f49fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f49f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f4a0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0092f4a0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0092f4a4u, 5u, 0xffad3474e8ull, 0x0ull);
    {   /* 0092f4a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f4a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f4a9u);
    s3_instruction(c, 0x0092f4a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f4a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f4abu, 1u, 0x59ull, 0x0ull);
    {   /* 0092f4ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f4acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f4b4; }  /* 0092f4ac JGE 0x92f4b4 */
    s3_instruction(c, 0x0092f4aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f4ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f4afu, 5u, 0x130930e8ull, 0x0ull);
    {   /* 0092f4af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f4b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f4b4u);
L_0092f4b4: ;
    s3_instruction(c, 0x0092f4b4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0092f4b4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092f4b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f4b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f4b8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0092f4b8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092f4bcu, 5u, 0xffad345ce8ull, 0x0ull);
    {   /* 0092f4bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f4c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f4c1u);
    s3_instruction(c, 0x0092f4c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f4c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f4c3u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f4c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f4c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f4cc; }  /* 0092f4c4 JGE 0x92f4cc */
    s3_instruction(c, 0x0092f4c6u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f4c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f4c7u, 5u, 0x130918e8ull, 0x0ull);
    {   /* 0092f4c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f4ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f4ccu);
L_0092f4cc: ;
    s3_instruction(c, 0x0092f4ccu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0092f4cc LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092f4cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f4cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f4d0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0092f4d0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092f4d4u, 5u, 0xffad3444e8ull, 0x0ull);
    {   /* 0092f4d4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f4d9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f4d9u);
    s3_instruction(c, 0x0092f4d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f4d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f4dbu, 1u, 0x59ull, 0x0ull);
    {   /* 0092f4db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f4dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f4e4; }  /* 0092f4dc JGE 0x92f4e4 */
    s3_instruction(c, 0x0092f4deu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f4de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f4dfu, 5u, 0x130900e8ull, 0x0ull);
    {   /* 0092f4df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f4e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f4e4u);
L_0092f4e4: ;
    s3_instruction(c, 0x0092f4e4u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092f4e4 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f4e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f4e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f4e8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092f4e8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092f4ecu, 5u, 0xffad342ce8ull, 0x0ull);
    {   /* 0092f4ec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f4f1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f4f1u);
    s3_instruction(c, 0x0092f4f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f4f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f4f3u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f4f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f4f4u, 6u, 0xfffffeb88d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0092f3b2; }  /* 0092f4f4 JGE 0x92f3b2 */
    s3_instruction(c, 0x0092f4fau, 1u, 0x50ull, 0x0ull);
    {   /* 0092f4fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f4fbu, 5u, 0x1308e4e8ull, 0x0ull);
    {   /* 0092f4fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f500u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f500u);
    s3_instruction(c, 0x0092f500u, 5u, 0xfffffeade9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0092f3b2;  /* 0092f500 JMP 0x92f3b2 */
L_0092f505: ;
    s3_instruction(c, 0x0092f505u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092f505 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f509u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f509 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f50cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f50du, 5u, 0xffad340be8ull, 0x0ull);
    {   /* 0092f50d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f512u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f512u);
    s3_instruction(c, 0x0092f512u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f512 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f514u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f514 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f515u, 6u, 0x6178d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fb32; }  /* 0092f515 JGE 0x92fb32 */
    s3_instruction(c, 0x0092f51bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f51b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f51cu, 5u, 0x1308c3e8ull, 0x0ull);
    {   /* 0092f51c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f521u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f521u);
    s3_instruction(c, 0x0092f521u, 5u, 0x60ce9ull, 0x0ull);
    goto L_0092fb32;  /* 0092f521 JMP 0x92fb32 */
L_0092f526: ;
    s3_instruction(c, 0x0092f526u, 6u, 0x1154bb39ull, 0x0ull);
    {   /* 0092f526 CMP dword ptr [EBX + 0x1154],EDI */
        uint32_t ad_ = (c->r[3] + 0x1154u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f52cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f538; }  /* 0092f52c JNE 0x92f538 */
    s3_instruction(c, 0x0092f52eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f52e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f533u, 5u, 0x1308ace8ull, 0x0ull);
    {   /* 0092f533 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f538u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f538u);
L_0092f538: ;
    s3_instruction(c, 0x0092f538u, 6u, 0x11548b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1154u));  /* 0092f538 MOV ECX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f53eu, 5u, 0xffb0377fe8ull, 0x0ull);
    {   /* 0092f53e CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f543u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x0092f543u);
    s3_instruction(c, 0x0092f543u, 5u, 0xff000000a9ull, 0x0ull);
    {   /* 0092f543 TEST EAX,0xff000000 */
        uint32_t r_ = (c->r[0] & 0xff000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f548u, 6u, 0x5e4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092fb32; }  /* 0092f548 JE 0x92fb32 */
    s3_instruction(c, 0x0092f54eu, 6u, 0x1154bb39ull, 0x0ull);
    {   /* 0092f54e CMP dword ptr [EBX + 0x1154],EDI */
        uint32_t ad_ = (c->r[3] + 0x1154u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f554u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f560; }  /* 0092f554 JNE 0x92f560 */
    s3_instruction(c, 0x0092f556u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f556 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f55bu, 5u, 0x130884e8ull, 0x0ull);
    {   /* 0092f55b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f560u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f560u);
L_0092f560: ;
    s3_instruction(c, 0x0092f560u, 6u, 0x1154b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x1154u));  /* 0092f560 MOV ESI,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f566u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092f566 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092f568u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0092f568 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f56du, 1u, 0x56ull, 0x0ull);
    {   /* 0092f56d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f56eu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0092f56e CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f574u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f574u);
    s3_instruction(c, 0x0092f574u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092f574 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f576u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f584; }  /* 0092f576 JGE 0x92f584 */
    s3_instruction(c, 0x0092f578u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092f578 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f57du, 1u, 0x56ull, 0x0ull);
    {   /* 0092f57d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f57eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f57e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f57fu, 5u, 0x13086ee8ull, 0x0ull);
    {   /* 0092f57f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f584u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f584u);
L_0092f584: ;
    s3_instruction(c, 0x0092f584u, 2u, 0x36aull, 0x0ull);
    {   /* 0092f584 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f586u, 2u, 0xfe6aull, 0x0ull);
    {   /* 0092f586 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f588u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0092f588 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f58bu, 5u, 0xffad3a1be8ull, 0x0ull);
    {   /* 0092f58b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f590u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092f590u);
    s3_instruction(c, 0x0092f590u, 6u, 0x1154bb39ull, 0x0ull);
    {   /* 0092f590 CMP dword ptr [EBX + 0x1154],EDI */
        uint32_t ad_ = (c->r[3] + 0x1154u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f596u, 2u, 0xa6aull, 0x0ull);
    {   /* 0092f596 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f598u, 1u, 0x5eull, 0x0ull);
    {   /* 0092f598 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092f599u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0092f599 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0092f59cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f5a8; }  /* 0092f59c JNE 0x92f5a8 */
    s3_instruction(c, 0x0092f59eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f59e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f5a3u, 5u, 0x13083ce8ull, 0x0ull);
    {   /* 0092f5a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f5a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f5a8u);
L_0092f5a8: ;
    s3_instruction(c, 0x0092f5a8u, 6u, 0x11548b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1154u));  /* 0092f5a8 MOV ECX,dword ptr [EBX + 0x1154] */
    s3_instruction(c, 0x0092f5aeu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f5ae LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f5b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f5b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f5b2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092f5b2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092f5b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f5b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f5b6u, 5u, 0xffae4e40e8ull, 0x0ull);
    {   /* 0092f5b6 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x92f5bbu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0092f5bbu);
    s3_instruction(c, 0x0092f5bbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0092f5bb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092f5beu, 5u, 0xffae60e8e8ull, 0x0ull);
    {   /* 0092f5be CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f5c3u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0092f5c3u);
    s3_instruction(c, 0x0092f5c3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092f5c3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f5c7u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f5c7 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f5cau, 1u, 0x50ull, 0x0ull);
    {   /* 0092f5ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f5cbu, 5u, 0xffad334de8ull, 0x0ull);
    {   /* 0092f5cb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f5d0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f5d0u);
    s3_instruction(c, 0x0092f5d0u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092f5d0 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f5d2u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f5d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f5d3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f5db; }  /* 0092f5d3 JGE 0x92f5db */
    s3_instruction(c, 0x0092f5d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f5d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f5d6u, 5u, 0x130809e8ull, 0x0ull);
    {   /* 0092f5d6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f5dbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f5dbu);
L_0092f5db: ;
    s3_instruction(c, 0x0092f5dbu, 6u, 0x528bb39ull, 0x0ull);
    {   /* 0092f5db CMP dword ptr [EBX + 0x528],EDI */
        uint32_t ad_ = (c->r[3] + 0x528u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f5e1u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 0092f5e1 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x0092f5e4u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 0092f5e4 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x0092f5e7u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f5f5; }  /* 0092f5e7 JNE 0x92f5f5 */
    s3_instruction(c, 0x0092f5e9u, 6u, 0x53cbb39ull, 0x0ull);
    {   /* 0092f5e9 CMP dword ptr [EBX + 0x53c],EDI */
        uint32_t ad_ = (c->r[3] + 0x53cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f5efu, 6u, 0x348840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f93d; }  /* 0092f5ef JE 0x92f93d */
L_0092f5f5: ;
    s3_instruction(c, 0x0092f5f5u, 4u, 0x9e07d83ull, 0x0ull);
    {   /* 0092f5f5 CMP dword ptr [EBP + -0x20],0x9 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f5f9u, 6u, 0x359840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f958; }  /* 0092f5f9 JE 0x92f958 */
    s3_instruction(c, 0x0092f5ffu, 3u, 0xe07539ull, 0x0ull);
    {   /* 0092f5ff CMP dword ptr [EBP + -0x20],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f602u, 6u, 0x350840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092f958; }  /* 0092f602 JE 0x92f958 */
L_0092f608: ;
    s3_instruction(c, 0x0092f608u, 6u, 0x570838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x570u));  /* 0092f608 MOV EAX,dword ptr [EBX + 0x570] */
    s3_instruction(c, 0x0092f60eu, 2u, 0x124ull, 0x0ull);
    {   /* 0092f60e AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f610u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 0092f610 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f612u, 2u, 0xc01bull, 0x0ull);
    {   /* 0092f612 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f614u, 3u, 0x3ce083ull, 0x0ull);
    {   /* 0092f614 AND EAX,0x3c */
        uint32_t r_ = (c->r[0] & 0x3cu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f617u, 3u, 0xe2c083ull, 0x0ull);
    {   /* 0092f617 ADD EAX,-0x1e */
        uint32_t a_ = c->r[0], b_ = 0xffffffe2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f61au, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0092f61a MOV dword ptr [EBP + -0x30],EAX */
L_0092f61d: ;
    s3_instruction(c, 0x0092f61du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0092f61d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0092f620u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092f620 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f625u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0092f625 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f628u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 0092f628 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092f62fu, 5u, 0xffad3951e8ull, 0x0ull);
    {   /* 0092f62f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f634u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092f634u);
    s3_instruction(c, 0x0092f634u, 2u, 0x36aull, 0x0ull);
    {   /* 0092f634 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f636u, 1u, 0x57ull, 0x0ull);
    {   /* 0092f636 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f637u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0092f637 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f63au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0092f63a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0092f63eu, 5u, 0xffad3968e8ull, 0x0ull);
    {   /* 0092f63e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92f643u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092f643u);
    s3_instruction(c, 0x0092f643u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0092f643 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f649u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0092f649 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0092f64du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f659; }  /* 0092f64d JNE 0x92f659 */
    s3_instruction(c, 0x0092f64fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f64f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f654u, 5u, 0x13078be8ull, 0x0ull);
    {   /* 0092f654 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f659u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f659u);
L_0092f659: ;
    s3_instruction(c, 0x0092f659u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0092f659 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0092f65fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092f65f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f662u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f663u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f663 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f666u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f667u, 1u, 0x57ull, 0x0ull);
    {   /* 0092f667 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f668u, 1u, 0x57ull, 0x0ull);
    {   /* 0092f668 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f669u, 1u, 0x57ull, 0x0ull);
    {   /* 0092f669 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f66au, 1u, 0x57ull, 0x0ull);
    {   /* 0092f66a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f66bu, 1u, 0x57ull, 0x0ull);
    {   /* 0092f66b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f66cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092f66c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092f66fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f66f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f670u, 5u, 0xffaf7609e8ull, 0x0ull);
    {   /* 0092f670 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x92f675u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0092f675u);
    s3_instruction(c, 0x0092f675u, 2u, 0x30ffull, 0x0ull);
    {   /* 0092f675 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f677u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092f677 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092f67au, 5u, 0xffaf9093e8ull, 0x0ull);
    {   /* 0092f67a CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f67fu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0092f67fu);
    s3_instruction(c, 0x0092f67fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0092f67f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092f682u, 5u, 0xffae603ee8ull, 0x0ull);
    {   /* 0092f682 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f687u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0092f687u);
    s3_instruction(c, 0x0092f687u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f687 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f68au, 1u, 0x50ull, 0x0ull);
    {   /* 0092f68a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f68bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0092f68b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0092f68fu, 5u, 0xffad3289e8ull, 0x0ull);
    {   /* 0092f68f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f694u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f694u);
    s3_instruction(c, 0x0092f694u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092f694 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f696u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f696 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f697u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f69f; }  /* 0092f697 JGE 0x92f69f */
    s3_instruction(c, 0x0092f699u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f699 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f69au, 5u, 0x130745e8ull, 0x0ull);
    {   /* 0092f69a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f69fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f69fu);
L_0092f69f: ;
    s3_instruction(c, 0x0092f69fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092f69f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f6a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f6a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f6a3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0092f6a3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092f6a7u, 5u, 0xffad3271e8ull, 0x0ull);
    {   /* 0092f6a7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f6acu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f6acu);
    s3_instruction(c, 0x0092f6acu, 2u, 0xc73bull, 0x0ull);
    {   /* 0092f6ac CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f6aeu, 1u, 0x59ull, 0x0ull);
    {   /* 0092f6ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f6afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f6b7; }  /* 0092f6af JGE 0x92f6b7 */
    s3_instruction(c, 0x0092f6b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f6b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f6b2u, 5u, 0x13072de8ull, 0x0ull);
    {   /* 0092f6b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f6b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f6b7u);
L_0092f6b7: ;
    s3_instruction(c, 0x0092f6b7u, 6u, 0x1150bb39ull, 0x0ull);
    {   /* 0092f6b7 CMP dword ptr [EBX + 0x1150],EDI */
        uint32_t ad_ = (c->r[3] + 0x1150u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f6bdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f6c9; }  /* 0092f6bd JNE 0x92f6c9 */
    s3_instruction(c, 0x0092f6bfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f6bf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f6c4u, 5u, 0x13071be8ull, 0x0ull);
    {   /* 0092f6c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f6c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f6c9u);
L_0092f6c9: ;
    s3_instruction(c, 0x0092f6c9u, 6u, 0x11508b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1150u));  /* 0092f6c9 MOV ECX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0092f6cfu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0092f6cf LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0092f6d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f6d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f6d6u, 5u, 0xffb123c6e8ull, 0x0ull);
    {   /* 0092f6d6 CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f6dbu);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x0092f6dbu);
    s3_instruction(c, 0x0092f6dbu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0092f6db MOV ESI,EAX */
    s3_instruction(c, 0x0092f6ddu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092f6dd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092f6e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092f6e0 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f6e2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0092f6e2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0092f6e6u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f6f5; }  /* 0092f6e6 JNE 0x92f6f5 */
    s3_instruction(c, 0x0092f6e8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f6e8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f6edu, 5u, 0x1306f2e8ull, 0x0ull);
    {   /* 0092f6ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f6f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f6f2u);
    s3_instruction(c, 0x0092f6f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092f6f2 MOV EAX,dword ptr [EBP + -0x10] */
L_0092f6f5: ;
    s3_instruction(c, 0x0092f6f5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092f6f5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092f6f7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092f6f7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092f6fau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092f6fa MOV EDI,ESP */
    s3_instruction(c, 0x0092f6fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f6fc MOVSD */
    s3_instruction(c, 0x0092f6fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f6fd MOVSD */
    s3_instruction(c, 0x0092f6feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f6fe MOVSD */
    s3_instruction(c, 0x0092f6ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f6ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f700u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092f700 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092f703u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f703 MOVSD */
    s3_instruction(c, 0x0092f704u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0092f704 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f707u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f707u);
    s3_instruction(c, 0x0092f707u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f707 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f709u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f719; }  /* 0092f709 JGE 0x92f719 */
    s3_instruction(c, 0x0092f70bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092f70b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f710u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0092f710 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f713u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f714u, 5u, 0x1306d9e8ull, 0x0ull);
    {   /* 0092f714 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f719u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f719u);
L_0092f719: ;
    s3_instruction(c, 0x0092f719u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0092f719 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0092f71fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f71f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f720u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0092f720 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092f724u, 5u, 0xffad31f4e8ull, 0x0ull);
    {   /* 0092f724 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f729u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f729u);
    s3_instruction(c, 0x0092f729u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f729 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f72bu, 1u, 0x59ull, 0x0ull);
    {   /* 0092f72b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f72cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f734; }  /* 0092f72c JGE 0x92f734 */
    s3_instruction(c, 0x0092f72eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f72e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f72fu, 5u, 0x1306b0e8ull, 0x0ull);
    {   /* 0092f72f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f734u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f734u);
L_0092f734: ;
    s3_instruction(c, 0x0092f734u, 6u, 0x1150838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1150u));  /* 0092f734 MOV EAX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0092f73au, 2u, 0x16aull, 0x0ull);
    {   /* 0092f73a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f73cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f73c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f73du, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0092f73d LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f740u, 5u, 0xffae189ae8ull, 0x0ull);
    {   /* 0092f740 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x92f745u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0092f745u);
    s3_instruction(c, 0x0092f745u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092f745 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092f748u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f748 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f74au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0092f74a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0092f74eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f75d; }  /* 0092f74e JNE 0x92f75d */
    s3_instruction(c, 0x0092f750u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f750 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f755u, 5u, 0x13068ae8ull, 0x0ull);
    {   /* 0092f755 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f75au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f75au);
    s3_instruction(c, 0x0092f75au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092f75a MOV EAX,dword ptr [EBP + -0x10] */
L_0092f75d: ;
    s3_instruction(c, 0x0092f75du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092f75d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092f75fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092f75f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092f762u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092f762 MOV EDI,ESP */
    s3_instruction(c, 0x0092f764u, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 0092f764 LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f767u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f767 MOVSD */
    s3_instruction(c, 0x0092f768u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f768 MOVSD */
    s3_instruction(c, 0x0092f769u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f769 MOVSD */
    s3_instruction(c, 0x0092f76au, 1u, 0x50ull, 0x0ull);
    {   /* 0092f76a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f76bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092f76b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092f76eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f76e MOVSD */
    s3_instruction(c, 0x0092f76fu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0092f76f CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x92f775u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f775u);
    s3_instruction(c, 0x0092f775u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f775 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f777u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f787; }  /* 0092f777 JGE 0x92f787 */
    s3_instruction(c, 0x0092f779u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092f779 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f77eu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0092f77e PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f781u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f782u, 5u, 0x13066be8ull, 0x0ull);
    {   /* 0092f782 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f787u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f787u);
L_0092f787: ;
    s3_instruction(c, 0x0092f787u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f787 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f78au, 1u, 0x50ull, 0x0ull);
    {   /* 0092f78a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f78bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0092f78b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092f78fu, 5u, 0xffad3189e8ull, 0x0ull);
    {   /* 0092f78f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f794u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f794u);
    s3_instruction(c, 0x0092f794u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f794 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f796u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f796 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f797u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f79f; }  /* 0092f797 JGE 0x92f79f */
    s3_instruction(c, 0x0092f799u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f79au, 5u, 0x130645e8ull, 0x0ull);
    {   /* 0092f79a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f79fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f79fu);
L_0092f79f: ;
    s3_instruction(c, 0x0092f79fu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0092f79f CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0092f7a3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f7af; }  /* 0092f7a3 JNE 0x92f7af */
    s3_instruction(c, 0x0092f7a5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f7a5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7aau, 5u, 0x130635e8ull, 0x0ull);
    {   /* 0092f7aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f7afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f7afu);
L_0092f7af: ;
    s3_instruction(c, 0x0092f7afu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0092f7af MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092f7b2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092f7b2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092f7b4u, 2u, 0xff6aull, 0x0ull);
    {   /* 0092f7b4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7b6u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f7b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7b7u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0092f7b7 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f7bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f7bdu);
    s3_instruction(c, 0x0092f7bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f7bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f7bfu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f7cd; }  /* 0092f7bf JGE 0x92f7cd */
    s3_instruction(c, 0x0092f7c1u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092f7c1 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f7c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f7c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7c8u, 5u, 0x130625e8ull, 0x0ull);
    {   /* 0092f7c8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f7cdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f7cdu);
L_0092f7cd: ;
    s3_instruction(c, 0x0092f7cdu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0092f7cd MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0092f7d2u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f7d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7d3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0092f7d3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f7d6u, 5u, 0xffad37aae8ull, 0x0ull);
    {   /* 0092f7d6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f7dbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092f7dbu);
    s3_instruction(c, 0x0092f7dbu, 1u, 0x56ull, 0x0ull);
    {   /* 0092f7db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7dcu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0092f7dc LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f7dfu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0092f7df MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0092f7e3u, 5u, 0xffad379de8ull, 0x0ull);
    {   /* 0092f7e3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f7e8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092f7e8u);
    s3_instruction(c, 0x0092f7e8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092f7e8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092f7ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f7eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f7edu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0092f7ed MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0092f7f1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f800; }  /* 0092f7f1 JNE 0x92f800 */
    s3_instruction(c, 0x0092f7f3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f7f3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f7f8u, 5u, 0x1305e7e8ull, 0x0ull);
    {   /* 0092f7f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f7fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f7fdu);
    s3_instruction(c, 0x0092f7fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092f7fd MOV EAX,dword ptr [EBP + -0x10] */
L_0092f800: ;
    s3_instruction(c, 0x0092f800u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092f800 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092f803u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092f803 MOV EDI,ESP */
    s3_instruction(c, 0x0092f805u, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 0092f805 LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f808u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f808 MOVSD */
    s3_instruction(c, 0x0092f809u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f809 MOVSD */
    s3_instruction(c, 0x0092f80au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092f80a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092f80cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f80c MOVSD */
    s3_instruction(c, 0x0092f80du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f80d MOVSD */
    s3_instruction(c, 0x0092f80eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092f80e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092f811u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092f811 MOV EDI,ESP */
    s3_instruction(c, 0x0092f813u, 3u, 0xd475ffull, 0x0ull);
    {   /* 0092f813 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f816u, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 0092f816 LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f819u, 3u, 0xd075ffull, 0x0ull);
    {   /* 0092f819 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f81cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f81c MOVSD */
    s3_instruction(c, 0x0092f81du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f81d MOVSD */
    s3_instruction(c, 0x0092f81eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f81e MOVSD */
    s3_instruction(c, 0x0092f81fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f81f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f820u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092f820 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092f823u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092f823 MOVSD */
    s3_instruction(c, 0x0092f824u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0092f824 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f82au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f82au);
    s3_instruction(c, 0x0092f82au, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f82a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f82cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f83c; }  /* 0092f82c JGE 0x92f83c */
    s3_instruction(c, 0x0092f82eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092f82e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f833u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0092f833 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f836u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f837u, 5u, 0x1305b6e8ull, 0x0ull);
    {   /* 0092f837 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f83cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f83cu);
L_0092f83c: ;
    s3_instruction(c, 0x0092f83cu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f83c LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f83fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f83f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f840u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0092f840 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0092f844u, 5u, 0xffad30d4e8ull, 0x0ull);
    {   /* 0092f844 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f849u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f849u);
    s3_instruction(c, 0x0092f849u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f849 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f84bu, 1u, 0x59ull, 0x0ull);
    {   /* 0092f84b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f84cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f854; }  /* 0092f84c JGE 0x92f854 */
    s3_instruction(c, 0x0092f84eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f84e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f84fu, 5u, 0x130590e8ull, 0x0ull);
    {   /* 0092f84f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f854u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f854u);
L_0092f854: ;
    s3_instruction(c, 0x0092f854u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092f854 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f857u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f858u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0092f858 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092f85cu, 5u, 0xffad30bce8ull, 0x0ull);
    {   /* 0092f85c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92f861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092f861u);
    s3_instruction(c, 0x0092f861u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f861 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f863u, 1u, 0x59ull, 0x0ull);
    {   /* 0092f863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092f864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f86c; }  /* 0092f864 JGE 0x92f86c */
    s3_instruction(c, 0x0092f866u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f867u, 5u, 0x130578e8ull, 0x0ull);
    {   /* 0092f867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f86cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f86cu);
L_0092f86c: ;
    s3_instruction(c, 0x0092f86cu, 7u, 0x1150bb83ull, 0x0ull);
    {   /* 0092f86c CMP dword ptr [EBX + 0x1150],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1150u);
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
    s3_instruction(c, 0x0092f873u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f87f; }  /* 0092f873 JNE 0x92f87f */
    s3_instruction(c, 0x0092f875u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f875 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f87au, 5u, 0x130565e8ull, 0x0ull);
    {   /* 0092f87a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f87fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f87fu);
L_0092f87f: ;
    s3_instruction(c, 0x0092f87fu, 6u, 0x11508b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1150u));  /* 0092f87f MOV ECX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0092f885u, 5u, 0xffb13b1de8ull, 0x0ull);
    {   /* 0092f885 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f88au);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x0092f88au);
    s3_instruction(c, 0x0092f88au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0092f88a MOV ESI,EAX */
    s3_instruction(c, 0x0092f88cu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0092f88c NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f88eu, 2u, 0xf61bull, 0x0ull);
    {   /* 0092f88e SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f890u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0092f890 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f892u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0092f892 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0092f896u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f8a2; }  /* 0092f896 JNE 0x92f8a2 */
    s3_instruction(c, 0x0092f898u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092f898 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f89du, 5u, 0x130542e8ull, 0x0ull);
    {   /* 0092f89d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f8a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092f8a2u);
L_0092f8a2: ;
    s3_instruction(c, 0x0092f8a2u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0092f8a2 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092f8a5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0092f8a5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0092f8a7u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f8a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f8a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0092f8a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f8a9u, 6u, 0xd890ffull, 0x0ull);
    {   /* 0092f8a9 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f8afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f8afu);
    s3_instruction(c, 0x0092f8afu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092f8af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f8b1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092f8bf; }  /* 0092f8b1 JGE 0x92f8bf */
    s3_instruction(c, 0x0092f8b3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092f8b3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f8b8u, 1u, 0x57ull, 0x0ull);
    {   /* 0092f8b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f8b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f8b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f8bau, 5u, 0x130533e8ull, 0x0ull);
    {   /* 0092f8ba CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f8bfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092f8bfu);
L_0092f8bf: ;
    s3_instruction(c, 0x0092f8bfu, 6u, 0x88b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x88u);  /* 0092f8bf LEA ESI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0092f8c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092f8c5 MOV ECX,ESI */
    s3_instruction(c, 0x0092f8c7u, 5u, 0xffb2229ee8ull, 0x0ull);
    {   /* 0092f8c7 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x92f8ccu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0092f8ccu);
    s3_instruction(c, 0x0092f8ccu, 2u, 0xc933ull, 0x0ull);
    {   /* 0092f8cc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f8ceu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0092f8ce CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f8d1u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 0092f8d1 SETG CL */
    s3_instruction(c, 0x0092f8d4u, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 0092f8d4 IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x0092f8dau, 7u, 0xac831b48bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + c->r[6] + 0xac8u));  /* 0092f8da MOV ESI,dword ptr [ECX + ESI*0x1 + 0xac8] */
    s3_instruction(c, 0x0092f8e1u, 6u, 0x2f8c681ull, 0x0ull);
    {   /* 0092f8e1 ADD ESI,0x2f8 */
        uint32_t a_ = c->r[6], b_ = 0x2f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f8e7u, 4u, 0x87e83ull, 0x0ull);
    {   /* 0092f8e7 CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0092f8ebu, 2u, 0x7775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f964; }  /* 0092f8eb JNE 0x92f964 */
    s3_instruction(c, 0x0092f8edu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0092f8ed MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0092f8efu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092f8ef MOV ECX,EBX */
    s3_instruction(c, 0x0092f8f1u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0092f8f1 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x92f8f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092f8f4u);
    s3_instruction(c, 0x0092f8f4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0092f8f4 CDQ */
    s3_instruction(c, 0x0092f8f5u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0092f8f5 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0092f8fau, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x92f8fau);  /* 0092f8fa IDIV ECX */
    s3_instruction(c, 0x0092f8fcu, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 0092f8fc MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x0092f902u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f902 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f903u, 2u, 0x266aull, 0x0ull);
    {   /* 0092f903 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f905u, 1u, 0x48ull, 0x0ull);
    {   /* 0092f905 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f906u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0092f906 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f908u, 2u, 0xc01bull, 0x0ull);
    {   /* 0092f908 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f90au, 5u, 0xff67698225ull, 0x0ull);
    {   /* 0092f90a AND EAX,0xff676982 */
        uint32_t r_ = (c->r[0] & 0xff676982u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f90fu, 5u, 0xd7511805ull, 0x0ull);
    {   /* 0092f90f ADD EAX,0xd75118 */
        uint32_t a_ = c->r[0], b_ = 0xd75118u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f914u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f914 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f915u, 5u, 0xffae0f2ee8ull, 0x0ull);
    {   /* 0092f915 CALL 0x410848 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f91au);
        CALL_FN(00410848);
    }
    s3_verify_return(c, 0x0092f91au);
    s3_instruction(c, 0x0092f91au, 4u, 0x87e83ull, 0x0ull);
    {   /* 0092f91a CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0092f91eu, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092f964; }  /* 0092f91e JNE 0x92f964 */
    s3_instruction(c, 0x0092f920u, 5u, 0x22000006b8ull, 0x0ull);
    c->r[0] = 0x22000006u;  /* 0092f920 MOV EAX,0x22000006 */
    s3_instruction(c, 0x0092f925u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0092f925 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0092f928u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092f928 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092f92bu, 5u, 0xb4476068ull, 0x0ull);
    {   /* 0092f92b PUSH 0xb44760 */
        uint32_t v_ = 0xb44760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f930u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092f930 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092f933u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f934u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0092f934 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0092f938u, 5u, 0x13127ae8ull, 0x0ull);
    {   /* 0092f938 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f93du);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0092f93du);
L_0092f93d: ;
    s3_instruction(c, 0x0092f93du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0092f93d MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0092f940u, 3u, 0x24f883ull, 0x0ull);
    {   /* 0092f940 CMP EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f943u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092f958; }  /* 0092f943 JE 0x92f958 */
    s3_instruction(c, 0x0092f945u, 3u, 0x25f883ull, 0x0ull);
    {   /* 0092f945 CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f948u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092f958; }  /* 0092f948 JE 0x92f958 */
    s3_instruction(c, 0x0092f94au, 3u, 0x6bf883ull, 0x0ull);
    {   /* 0092f94a CMP EAX,0x6b */
        uint32_t a_ = c->r[0], b_ = 0x6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f94du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092f958; }  /* 0092f94d JE 0x92f958 */
    s3_instruction(c, 0x0092f94fu, 3u, 0x6af883ull, 0x0ull);
    {   /* 0092f94f CMP EAX,0x6a */
        uint32_t a_ = c->r[0], b_ = 0x6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f952u, 6u, 0xfffffcb0850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0092f608; }  /* 0092f952 JNE 0x92f608 */
L_0092f958: ;
    s3_instruction(c, 0x0092f958u, 7u, 0x32d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x32u));  /* 0092f958 MOV dword ptr [EBP + -0x2c],0x32 */
    s3_instruction(c, 0x0092f95fu, 5u, 0xfffffcb9e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0092f61d;  /* 0092f95f JMP 0x92f61d */
L_0092f964: ;
    s3_instruction(c, 0x0092f964u, 3u, 0xc7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 0092f964 MOV EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0092f967u, 2u, 0xff85ull, 0x0ull);
    {   /* 0092f967 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f969u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0092f969 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0092f96eu, 6u, 0x134840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092faa8; }  /* 0092f96e JE 0x92faa8 */
L_0092f974: ;
    s3_instruction(c, 0x0092f974u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092f974 MOV ECX,EDI */
    s3_instruction(c, 0x0092f976u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 0092f976 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0092f979u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0092f979 MOV EAX,EDI */
    s3_instruction(c, 0x0092f97bu, 3u, 0xf0c783ull, 0x0ull);
    {   /* 0092f97b ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f97eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0092f97e NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f980u, 2u, 0xc01bull, 0x0ull);
    {   /* 0092f980 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f982u, 2u, 0xc723ull, 0x0ull);
    {   /* 0092f982 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f984u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0092f984 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0092f987u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0092f987 MOV EDX,EAX */
    s3_instruction(c, 0x0092f989u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0092f989 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f98cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0092f98c NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f98eu, 2u, 0xd21bull, 0x0ull);
    {   /* 0092f98e SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f990u, 2u, 0xd023ull, 0x0ull);
    {   /* 0092f990 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092f992u, 1u, 0x53ull, 0x0ull);
    {   /* 0092f992 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f993u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0092f993 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f996u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0092f996 MOV EDI,EDX */
    s3_instruction(c, 0x0092f998u, 5u, 0xffad35e8e8ull, 0x0ull);
    {   /* 0092f998 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f99du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092f99du);
    s3_instruction(c, 0x0092f99du, 1u, 0x53ull, 0x0ull);
    {   /* 0092f99d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f99eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0092f99e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092f9a1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0092f9a1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0092f9a5u, 5u, 0xffad35dbe8ull, 0x0ull);
    {   /* 0092f9a5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f9aau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092f9aau);
    s3_instruction(c, 0x0092f9aau, 2u, 0x36aull, 0x0ull);
    {   /* 0092f9aa PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9acu, 3u, 0x1476ffull, 0x0ull);
    {   /* 0092f9ac PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9afu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0092f9af LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092f9b2u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0092f9b2 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0092f9b6u, 5u, 0xffaf51d6e8ull, 0x0ull);
    {   /* 0092f9b6 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f9bbu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0092f9bbu);
    s3_instruction(c, 0x0092f9bbu, 2u, 0x36aull, 0x0ull);
    {   /* 0092f9bb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9bdu, 3u, 0x1076ffull, 0x0ull);
    {   /* 0092f9bd PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9c0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0092f9c0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f9c3u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0092f9c3 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0092f9c7u, 5u, 0xffaf51c5e8ull, 0x0ull);
    {   /* 0092f9c7 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f9ccu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0092f9ccu);
    s3_instruction(c, 0x0092f9ccu, 2u, 0x36aull, 0x0ull);
    {   /* 0092f9cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9ceu, 5u, 0xc868ull, 0x0ull);
    {   /* 0092f9ce PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9d3u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0092f9d3 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f9d6u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0092f9d6 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0092f9dau, 5u, 0xffaf51b2e8ull, 0x0ull);
    {   /* 0092f9da CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x92f9dfu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0092f9dfu);
    s3_instruction(c, 0x0092f9dfu, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 0092f9df MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0092f9e2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0092f9e2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092f9e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f9e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9e6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0092f9e6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092f9e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f9e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9eau, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0092f9ea LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092f9edu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f9ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9eeu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092f9ee LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092f9f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f9f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9f2u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092f9f2 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092f9f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092f9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0092f9f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9f7u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0092f9f7 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0092f9fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0092f9fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092f9feu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092f9fe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092fa01u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0092fa01 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0092fa05u, 5u, 0xffaf87f1e8ull, 0x0ull);
    {   /* 0092fa05 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa0au);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0092fa0au);
    s3_instruction(c, 0x0092fa0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092fa0a MOV ECX,EAX */
    s3_instruction(c, 0x0092fa0cu, 5u, 0xffaf719ae8ull, 0x0ull);
    {   /* 0092fa0c CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa11u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0092fa11u);
    s3_instruction(c, 0x0092fa11u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0092fa11 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0092fa17u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa18u, 5u, 0xffad2f00e8ull, 0x0ull);
    {   /* 0092fa18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fa1du);
    s3_instruction(c, 0x0092fa1du, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fa1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fa1fu, 1u, 0x59ull, 0x0ull);
    {   /* 0092fa1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092fa20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fa28; }  /* 0092fa20 JGE 0x92fa28 */
    s3_instruction(c, 0x0092fa22u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa23u, 5u, 0x1303bce8ull, 0x0ull);
    {   /* 0092fa23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fa28u);
L_0092fa28: ;
    s3_instruction(c, 0x0092fa28u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0092fa28 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0092fa2bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa2cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0092fa2c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0092fa30u, 5u, 0xffad2ee8e8ull, 0x0ull);
    {   /* 0092fa30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fa35u);
    s3_instruction(c, 0x0092fa35u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fa35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fa37u, 1u, 0x59ull, 0x0ull);
    {   /* 0092fa37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092fa38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fa40; }  /* 0092fa38 JGE 0x92fa40 */
    s3_instruction(c, 0x0092fa3au, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa3bu, 5u, 0x1303a4e8ull, 0x0ull);
    {   /* 0092fa3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fa40u);
L_0092fa40: ;
    s3_instruction(c, 0x0092fa40u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092fa40 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092fa43u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa44u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0092fa44 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0092fa48u, 5u, 0xffad2ed0e8ull, 0x0ull);
    {   /* 0092fa48 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa4du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fa4du);
    s3_instruction(c, 0x0092fa4du, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fa4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fa4fu, 1u, 0x59ull, 0x0ull);
    {   /* 0092fa4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092fa50u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fa58; }  /* 0092fa50 JGE 0x92fa58 */
    s3_instruction(c, 0x0092fa52u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa53u, 5u, 0x13038ce8ull, 0x0ull);
    {   /* 0092fa53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fa58u);
L_0092fa58: ;
    s3_instruction(c, 0x0092fa58u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0092fa58 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092fa5bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa5cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0092fa5c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0092fa60u, 5u, 0xffad2eb8e8ull, 0x0ull);
    {   /* 0092fa60 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa65u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fa65u);
    s3_instruction(c, 0x0092fa65u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fa65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fa67u, 1u, 0x59ull, 0x0ull);
    {   /* 0092fa67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092fa68u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fa70; }  /* 0092fa68 JGE 0x92fa70 */
    s3_instruction(c, 0x0092fa6au, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa6bu, 5u, 0x130374e8ull, 0x0ull);
    {   /* 0092fa6b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa70u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fa70u);
L_0092fa70: ;
    s3_instruction(c, 0x0092fa70u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0092fa70 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0092fa73u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa74u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0092fa74 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0092fa78u, 5u, 0xffad2ea0e8ull, 0x0ull);
    {   /* 0092fa78 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa7du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fa7du);
    s3_instruction(c, 0x0092fa7du, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fa7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fa7fu, 1u, 0x59ull, 0x0ull);
    {   /* 0092fa7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092fa80u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fa88; }  /* 0092fa80 JGE 0x92fa88 */
    s3_instruction(c, 0x0092fa82u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa83u, 5u, 0x13035ce8ull, 0x0ull);
    {   /* 0092fa83 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa88u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fa88u);
L_0092fa88: ;
    s3_instruction(c, 0x0092fa88u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0092fa88 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0092fa8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa8cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0092fa8c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092fa90u, 5u, 0xffad2e88e8ull, 0x0ull);
    {   /* 0092fa90 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fa95u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fa95u);
    s3_instruction(c, 0x0092fa95u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fa95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fa97u, 1u, 0x59ull, 0x0ull);
    {   /* 0092fa97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092fa98u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092faa0; }  /* 0092fa98 JGE 0x92faa0 */
    s3_instruction(c, 0x0092fa9au, 1u, 0x50ull, 0x0ull);
    {   /* 0092fa9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fa9bu, 5u, 0x130344e8ull, 0x0ull);
    {   /* 0092fa9b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92faa0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092faa0u);
L_0092faa0: ;
    s3_instruction(c, 0x0092faa0u, 2u, 0xff85ull, 0x0ull);
    {   /* 0092faa0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092faa2u, 6u, 0xfffffecc850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0092f974; }  /* 0092faa2 JNE 0x92f974 */
L_0092faa8: ;
    s3_instruction(c, 0x0092faa8u, 1u, 0x53ull, 0x0ull);
    {   /* 0092faa8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092faa9u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0092faa9 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092faacu, 5u, 0xffaf70d4e8ull, 0x0ull);
    {   /* 0092faac CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fab1u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0092fab1u);
    s3_instruction(c, 0x0092fab1u, 1u, 0x53ull, 0x0ull);
    {   /* 0092fab1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fab2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0092fab2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092fab5u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0092fab5 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0092fab9u, 5u, 0xffaf70c7e8ull, 0x0ull);
    {   /* 0092fab9 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fabeu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0092fabeu);
    s3_instruction(c, 0x0092fabeu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0092fabe LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092fac1u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fac2u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092fac2 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092fac5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fac5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fac6u, 2u, 0x6aull, 0x0ull);
    {   /* 0092fac6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fac8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092fac8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092facbu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0092facb MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0092facfu, 5u, 0xffaf8727e8ull, 0x0ull);
    {   /* 0092facf CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x92fad4u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0092fad4u);
    s3_instruction(c, 0x0092fad4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092fad4 MOV ECX,EAX */
    s3_instruction(c, 0x0092fad6u, 5u, 0xffaf715de8ull, 0x0ull);
    {   /* 0092fad6 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fadbu);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x0092fadbu);
    s3_instruction(c, 0x0092fadbu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0092fadb LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0092fadeu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fade PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fadfu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0092fadf MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0092fae3u, 5u, 0xffad2e35e8ull, 0x0ull);
    {   /* 0092fae3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fae8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fae8u);
    s3_instruction(c, 0x0092fae8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fae8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092faeau, 1u, 0x59ull, 0x0ull);
    {   /* 0092faea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092faebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092faf3; }  /* 0092faeb JGE 0x92faf3 */
    s3_instruction(c, 0x0092faedu, 1u, 0x50ull, 0x0ull);
    {   /* 0092faed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092faeeu, 5u, 0x1302f1e8ull, 0x0ull);
    {   /* 0092faee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92faf3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092faf3u);
L_0092faf3: ;
    s3_instruction(c, 0x0092faf3u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0092faf3 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0092faf6u, 1u, 0x50ull, 0x0ull);
    {   /* 0092faf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092faf7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0092faf7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092fafbu, 5u, 0xffad2e1de8ull, 0x0ull);
    {   /* 0092fafb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fb00u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fb00u);
    s3_instruction(c, 0x0092fb00u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fb00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fb02u, 1u, 0x59ull, 0x0ull);
    {   /* 0092fb02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092fb03u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fb0b; }  /* 0092fb03 JGE 0x92fb0b */
    s3_instruction(c, 0x0092fb05u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fb05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fb06u, 5u, 0x1302d9e8ull, 0x0ull);
    {   /* 0092fb06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fb0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fb0bu);
L_0092fb0b: ;
    s3_instruction(c, 0x0092fb0bu, 1u, 0x51ull, 0x0ull);
    {   /* 0092fb0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fb0cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0092fb0c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092fb0fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092fb0f MOV ECX,ESP */
    s3_instruction(c, 0x0092fb11u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0092fb11 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0092fb14u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fb14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fb15u, 5u, 0xffae4a91e8ull, 0x0ull);
    {   /* 0092fb15 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x92fb1au);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0092fb1au);
    s3_instruction(c, 0x0092fb1au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0092fb1a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0092fb1eu, 5u, 0xffb03199e8ull, 0x0ull);
    {   /* 0092fb1e CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x92fb23u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0092fb23u);
    s3_instruction(c, 0x0092fb23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092fb23 MOV ECX,EAX */
    s3_instruction(c, 0x0092fb25u, 5u, 0xffb06245e8ull, 0x0ull);
    {   /* 0092fb25 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x92fb2au);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0092fb2au);
    s3_instruction(c, 0x0092fb2au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092fb2a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092fb2du, 5u, 0xffae5b93e8ull, 0x0ull);
    {   /* 0092fb2d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fb32u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0092fb32u);
L_0092fb32: ;
    s3_instruction(c, 0x0092fb32u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092fb32 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092fb35u, 1u, 0x5full, 0x0ull);
    {   /* 0092fb35 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092fb36u, 1u, 0x5eull, 0x0ull);
    {   /* 0092fb36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092fb37u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092fb37 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092fb3eu, 1u, 0x5bull, 0x0ull);
    {   /* 0092fb3e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092fb3fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092fb3f LEAVE */
    s3_instruction(c, 0x0092fb40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092fb40 RET */
}
void fn_0092fd5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092fd5au, 5u, 0xadba08b8ull, 0x0ull);
    c->r[0] = 0xadba08u;  /* 0092fd5a MOV EAX,0xadba08 */
    s3_instruction(c, 0x0092fd5fu, 5u, 0x130e34e8ull, 0x0ull);
    {   /* 0092fd5f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fd64u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092fd64u);
    s3_instruction(c, 0x0092fd64u, 3u, 0x58ec83ull, 0x0ull);
    {   /* 0092fd64 SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    s3_instruction(c, 0x0092fd67u, 1u, 0x53ull, 0x0ull);
    {   /* 0092fd67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fd68u, 1u, 0x56ull, 0x0ull);
    {   /* 0092fd68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fd69u, 1u, 0x57ull, 0x0ull);
    {   /* 0092fd69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fd6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092fd6a MOV ESI,ECX */
    s3_instruction(c, 0x0092fd6cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092fd6c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fd71u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0092fd71 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0092fd74u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0092fd74 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0092fd77u, 5u, 0xffad3209e8ull, 0x0ull);
    {   /* 0092fd77 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fd7cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092fd7cu);
    s3_instruction(c, 0x0092fd7cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0092fd7c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fd7eu, 6u, 0x11a49e39ull, 0x0ull);
    {   /* 0092fd7e CMP dword ptr [ESI + 0x11a4],EBX */
        uint32_t ad_ = (c->r[6] + 0x11a4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fd84u, 6u, 0x11a4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x11a4u);  /* 0092fd84 LEA EAX,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x0092fd8au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0092fd8a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0092fd8du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092fd99; }  /* 0092fd8d JNE 0x92fd99 */
    s3_instruction(c, 0x0092fd8fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092fd8f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fd94u, 5u, 0x13004be8ull, 0x0ull);
    {   /* 0092fd94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fd99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fd99u);
L_0092fd99: ;
    s3_instruction(c, 0x0092fd99u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0092fd99 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0092fd9cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092fd9c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092fd9fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092fd9f MOV EDI,ESP */
    s3_instruction(c, 0x0092fda1u, 1u, 0x53ull, 0x0ull);
    {   /* 0092fda1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fda2u, 1u, 0x53ull, 0x0ull);
    {   /* 0092fda2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fda3u, 1u, 0x53ull, 0x0ull);
    {   /* 0092fda3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fda4u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 0092fda4 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0092fda7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092fda7 MOVSD */
    s3_instruction(c, 0x0092fda8u, 1u, 0x53ull, 0x0ull);
    {   /* 0092fda8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fda9u, 1u, 0x53ull, 0x0ull);
    {   /* 0092fda9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdaau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092fdaa MOVSD */
    s3_instruction(c, 0x0092fdabu, 1u, 0x53ull, 0x0ull);
    {   /* 0092fdab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdacu, 3u, 0xec558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0092fdac LEA EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092fdafu, 1u, 0x52ull, 0x0ull);
    {   /* 0092fdaf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdb0u, 5u, 0x11a405ull, 0x0ull);
    {   /* 0092fdb0 ADD EAX,0x11a4 */
        uint32_t a_ = c->r[0], b_ = 0x11a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fdb5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092fdb5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092fdb7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092fdb7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092fdb9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092fdb9 MOVSD */
    s3_instruction(c, 0x0092fdbau, 3u, 0xf0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 0092fdba LEA EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092fdbdu, 1u, 0x52ull, 0x0ull);
    {   /* 0092fdbd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fdbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdbfu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0092fdbf MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0092fdc2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092fdc2 MOVSD */
    s3_instruction(c, 0x0092fdc3u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 0092fdc3 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x92fdc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092fdc9u);
    s3_instruction(c, 0x0092fdc9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092fdc9 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fdcbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fddb; }  /* 0092fdcb JGE 0x92fddb */
    s3_instruction(c, 0x0092fdcdu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092fdcd PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdd2u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0092fdd2 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdd5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fdd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdd6u, 5u, 0x130017e8ull, 0x0ull);
    {   /* 0092fdd6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fddbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092fddbu);
L_0092fddb: ;
    s3_instruction(c, 0x0092fddbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092fddb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fddfu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0092fddf LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0092fde2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fde2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fde3u, 5u, 0xffad2b35e8ull, 0x0ull);
    {   /* 0092fde3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92fde8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092fde8u);
    s3_instruction(c, 0x0092fde8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092fde8 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fdeau, 1u, 0x59ull, 0x0ull);
    {   /* 0092fdea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092fdebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fdf3; }  /* 0092fdeb JGE 0x92fdf3 */
    s3_instruction(c, 0x0092fdedu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fded PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdeeu, 5u, 0x12fff1e8ull, 0x0ull);
    {   /* 0092fdee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fdf3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fdf3u);
L_0092fdf3: ;
    s3_instruction(c, 0x0092fdf3u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 0092fdf3 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x0092fdf9u, 2u, 0x16aull, 0x0ull);
    {   /* 0092fdf9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdfbu, 1u, 0x5full, 0x0ull);
    {   /* 0092fdfb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092fdfcu, 1u, 0x57ull, 0x0ull);
    {   /* 0092fdfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fdfdu, 5u, 0x7fffffffbeull, 0x0ull);
    c->r[6] = 0x7fffffffu;  /* 0092fdfd MOV ESI,0x7fffffff */
    s3_instruction(c, 0x0092fe02u, 1u, 0x56ull, 0x0ull);
    {   /* 0092fe02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe03u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0092fe03 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092fe06u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fe06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe07u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0092fe07 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092fe0au, 3u, 0xecc083ull, 0x0ull);
    {   /* 0092fe0a ADD EAX,-0x14 */
        uint32_t a_ = c->r[0], b_ = 0xffffffecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe0du, 1u, 0x50ull, 0x0ull);
    {   /* 0092fe0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe0eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0092fe0e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe11u, 5u, 0x11576fe8ull, 0x0ull);
    {   /* 0092fe11 CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fe16u);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x0092fe16u);
    s3_instruction(c, 0x0092fe16u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fe16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe18u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092fe8e; }  /* 0092fe18 JE 0x92fe8e */
    s3_instruction(c, 0x0092fe1au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0092fe1a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092fe1du, 3u, 0x50488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x50u);  /* 0092fe1d LEA ECX,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x0092fe20u, 3u, 0xe44d3bull, 0x0ull);
    {   /* 0092fe20 CMP ECX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe23u, 2u, 0x637dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fe88; }  /* 0092fe23 JGE 0x92fe88 */
    s3_instruction(c, 0x0092fe25u, 1u, 0x57ull, 0x0ull);
    {   /* 0092fe25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe26u, 1u, 0x56ull, 0x0ull);
    {   /* 0092fe26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe27u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0092fe27 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092fe2au, 1u, 0x51ull, 0x0ull);
    {   /* 0092fe2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe2bu, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 0092fe2b MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x0092fe31u, 3u, 0xecc083ull, 0x0ull);
    {   /* 0092fe31 ADD EAX,-0x14 */
        uint32_t a_ = c->r[0], b_ = 0xffffffecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe34u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fe34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe35u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092fe35 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092fe38u, 3u, 0xfc083ull, 0x0ull);
    {   /* 0092fe38 ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fe3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe3cu, 5u, 0x115744e8ull, 0x0ull);
    {   /* 0092fe3c CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fe41u);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x0092fe41u);
    s3_instruction(c, 0x0092fe41u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fe41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe43u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092fe88; }  /* 0092fe43 JE 0x92fe88 */
    s3_instruction(c, 0x0092fe45u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0092fe45 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092fe48u, 3u, 0x50488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x50u);  /* 0092fe48 LEA ECX,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x0092fe4bu, 3u, 0xe44d3bull, 0x0ull);
    {   /* 0092fe4b CMP ECX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe4eu, 2u, 0x2c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092fe7c; }  /* 0092fe4e JGE 0x92fe7c */
    s3_instruction(c, 0x0092fe50u, 1u, 0x57ull, 0x0ull);
    {   /* 0092fe50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe51u, 1u, 0x56ull, 0x0ull);
    {   /* 0092fe51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe52u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0092fe52 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092fe55u, 1u, 0x51ull, 0x0ull);
    {   /* 0092fe55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe56u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 0092fe56 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x0092fe5cu, 3u, 0xecc083ull, 0x0ull);
    {   /* 0092fe5c ADD EAX,-0x14 */
        uint32_t a_ = c->r[0], b_ = 0xffffffecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fe5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe60u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092fe60 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092fe63u, 3u, 0xf1c083ull, 0x0ull);
    {   /* 0092fe63 ADD EAX,-0xf */
        uint32_t a_ = c->r[0], b_ = 0xfffffff1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe66u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fe66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fe67u, 5u, 0x115719e8ull, 0x0ull);
    {   /* 0092fe67 CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fe6cu);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x0092fe6cu);
    s3_instruction(c, 0x0092fe6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092fe6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe6eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092fe7c; }  /* 0092fe6e JE 0x92fe7c */
    s3_instruction(c, 0x0092fe70u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0092fe70 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092fe73u, 4u, 0xff06d83ull, 0x0ull);
    {   /* 0092fe73 SUB dword ptr [EBP + -0x10],0xf */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe77u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0092fe77 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0092fe7au, 2u, 0x12ebull, 0x0ull);
    goto L_0092fe8e;  /* 0092fe7a JMP 0x92fe8e */
L_0092fe7c: ;
    s3_instruction(c, 0x0092fe7cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0092fe7c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092fe7fu, 4u, 0xff04583ull, 0x0ull);
    {   /* 0092fe7f ADD dword ptr [EBP + -0x10],0xf */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fe83u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0092fe83 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0092fe86u, 2u, 0x6ebull, 0x0ull);
    goto L_0092fe8e;  /* 0092fe86 JMP 0x92fe8e */
L_0092fe88: ;
    s3_instruction(c, 0x0092fe88u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0092fe88 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092fe8bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0092fe8b MOV dword ptr [EBP + -0x14],EAX */
L_0092fe8e: ;
    s3_instruction(c, 0x0092fe8eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0092fe8e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0092fe91u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0092fe91 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092fe94u, 6u, 0x1fa48889ull, 0x0ull);
    wr32((c->r[0] + 0x1fa4u), (uint32_t)(c->r[1]));  /* 0092fe94 MOV dword ptr [EAX + 0x1fa4],ECX */
    s3_instruction(c, 0x0092fe9au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0092fe9a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092fe9du, 6u, 0x1fa88889ull, 0x0ull);
    wr32((c->r[0] + 0x1fa8u), (uint32_t)(c->r[1]));  /* 0092fe9d MOV dword ptr [EAX + 0x1fa8],ECX */
    s3_instruction(c, 0x0092fea3u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0092fea3 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0092fea6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0092fea6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0092fea9u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0092fea9 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0092feacu, 5u, 0x3bebeull, 0x0ull);
    c->r[6] = 0x3beu;  /* 0092feac MOV ESI,0x3be */
    s3_instruction(c, 0x0092feb1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0092feb1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092feb4u, 1u, 0x56ull, 0x0ull);
    {   /* 0092feb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092feb5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092feb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092feb6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092feb6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092febau, 5u, 0xffe6e946e8ull, 0x0ull);
    {   /* 0092feba CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92febfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092febfu);
    s3_instruction(c, 0x0092febfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092febf MOV ECX,EAX */
    s3_instruction(c, 0x0092fec1u, 5u, 0xffad63b0e8ull, 0x0ull);
    {   /* 0092fec1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fec6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092fec6u);
    s3_instruction(c, 0x0092fec6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092fec6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092fec8u, 1u, 0x53ull, 0x0ull);
    {   /* 0092fec8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fec9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0092fec9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092feccu, 1u, 0x51ull, 0x0ull);
    {   /* 0092fecc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fecdu, 1u, 0x50ull, 0x0ull);
    {   /* 0092fecd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092feceu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0092fece MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0092fed2u, 5u, 0xffb18069e8ull, 0x0ull);
    {   /* 0092fed2 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fed7u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0092fed7u);
    s3_instruction(c, 0x0092fed7u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0092fed7 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092fedau, 3u, 0xcc483ull, 0x0ull);
    {   /* 0092feda ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092feddu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092fedd CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fedfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092fedf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092fee3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092feef; }  /* 0092fee3 JE 0x92feef */
    s3_instruction(c, 0x0092fee5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0092fee5 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fee8u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fee9u, 5u, 0xffad34b9e8ull, 0x0ull);
    {   /* 0092fee9 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92feeeu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0092feeeu);
    s3_instruction(c, 0x0092feeeu, 1u, 0x59ull, 0x0ull);
    {   /* 0092feee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0092feef: ;
    s3_instruction(c, 0x0092feefu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0092feef LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092fef2u, 1u, 0x56ull, 0x0ull);
    {   /* 0092fef2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fef3u, 1u, 0x50ull, 0x0ull);
    {   /* 0092fef3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fef4u, 5u, 0xffe6e90ce8ull, 0x0ull);
    {   /* 0092fef4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fef9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092fef9u);
    s3_instruction(c, 0x0092fef9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092fef9 MOV ECX,EAX */
    s3_instruction(c, 0x0092fefbu, 5u, 0xffad6376e8ull, 0x0ull);
    {   /* 0092fefb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ff00u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092ff00u);
    s3_instruction(c, 0x0092ff00u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092ff00 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092ff02u, 1u, 0x53ull, 0x0ull);
    {   /* 0092ff02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff03u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0092ff03 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0092ff06u, 1u, 0x51ull, 0x0ull);
    {   /* 0092ff06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff07u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ff07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff08u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092ff08 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092ff0cu, 5u, 0xffb1802fe8ull, 0x0ull);
    {   /* 0092ff0c CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ff11u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0092ff11u);
    s3_instruction(c, 0x0092ff11u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0092ff11 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092ff14u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0092ff14 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ff17u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092ff17 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ff19u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092ff19 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092ff1du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ff29; }  /* 0092ff1d JE 0x92ff29 */
    s3_instruction(c, 0x0092ff1fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0092ff1f ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ff22u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ff22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff23u, 5u, 0xffad347fe8ull, 0x0ull);
    {   /* 0092ff23 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ff28u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0092ff28u);
    s3_instruction(c, 0x0092ff28u, 1u, 0x59ull, 0x0ull);
    {   /* 0092ff28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0092ff29: ;
    s3_instruction(c, 0x0092ff29u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0092ff29 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0092ff2eu, 1u, 0x56ull, 0x0ull);
    {   /* 0092ff2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff2fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0092ff2f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0092ff32u, 5u, 0xffad304ee8ull, 0x0ull);
    {   /* 0092ff32 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ff37u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092ff37u);
    s3_instruction(c, 0x0092ff37u, 1u, 0x56ull, 0x0ull);
    {   /* 0092ff37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff38u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0092ff38 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0092ff3bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0092ff3b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092ff3fu, 5u, 0xffad3041e8ull, 0x0ull);
    {   /* 0092ff3f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ff44u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092ff44u);
    s3_instruction(c, 0x0092ff44u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0092ff44 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092ff47u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092ff47 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ff49u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0092ff49 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092ff4du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092ff5c; }  /* 0092ff4d JNE 0x92ff5c */
    s3_instruction(c, 0x0092ff4fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092ff4f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff54u, 5u, 0x12fe8be8ull, 0x0ull);
    {   /* 0092ff54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ff59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092ff59u);
    s3_instruction(c, 0x0092ff59u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0092ff59 MOV EAX,dword ptr [EBP + -0x24] */
L_0092ff5c: ;
    s3_instruction(c, 0x0092ff5cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0092ff5c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092ff5fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092ff5f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092ff62u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092ff62 MOV EDI,ESP */
    s3_instruction(c, 0x0092ff64u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 0092ff64 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0092ff67u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ff67 MOVSD */
    s3_instruction(c, 0x0092ff68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ff68 MOVSD */
    s3_instruction(c, 0x0092ff69u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0092ff69 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0092ff6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ff6b MOVSD */
    s3_instruction(c, 0x0092ff6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ff6c MOVSD */
    s3_instruction(c, 0x0092ff6du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092ff6d SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092ff70u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092ff70 MOV EDI,ESP */
    s3_instruction(c, 0x0092ff72u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 0092ff72 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0092ff75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ff75 MOVSD */
    s3_instruction(c, 0x0092ff76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ff76 MOVSD */
    s3_instruction(c, 0x0092ff77u, 3u, 0xecc183ull, 0x0ull);
    {   /* 0092ff77 ADD ECX,-0x14 */
        uint32_t a_ = c->r[1], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x0092ff7au, 1u, 0x51ull, 0x0ull);
    {   /* 0092ff7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff7bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0092ff7b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ff7e MOVSD */
    s3_instruction(c, 0x0092ff7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092ff7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff80u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0092ff80 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0092ff83u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ff83 MOVSD */
    s3_instruction(c, 0x0092ff84u, 6u, 0x9092ffull, 0x0ull);
    {   /* 0092ff84 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x92ff8au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ff8au);
    s3_instruction(c, 0x0092ff8au, 2u, 0xc33bull, 0x0ull);
    {   /* 0092ff8a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ff8cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092ff9c; }  /* 0092ff8c JGE 0x92ff9c */
    s3_instruction(c, 0x0092ff8eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092ff8e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff93u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0092ff93 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff96u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ff96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ff97u, 5u, 0x12fe56e8ull, 0x0ull);
    {   /* 0092ff97 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ff9cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092ff9cu);
L_0092ff9c: ;
    s3_instruction(c, 0x0092ff9cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0092ff9c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0092ff9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092ff9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ffa0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0092ffa0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092ffa4u, 5u, 0xffad2974e8ull, 0x0ull);
    {   /* 0092ffa4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92ffa9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092ffa9u);
    s3_instruction(c, 0x0092ffa9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092ffa9 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ffabu, 1u, 0x59ull, 0x0ull);
    {   /* 0092ffab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092ffacu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092ffb4; }  /* 0092ffac JGE 0x92ffb4 */
    s3_instruction(c, 0x0092ffaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0092ffae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ffafu, 5u, 0x12fe30e8ull, 0x0ull);
    {   /* 0092ffaf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ffb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092ffb4u);
L_0092ffb4: ;
    s3_instruction(c, 0x0092ffb4u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0092ffb4 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0092ffb7u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ffb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ffb8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092ffb8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092ffbcu, 5u, 0xffad295ce8ull, 0x0ull);
    {   /* 0092ffbc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92ffc1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092ffc1u);
    s3_instruction(c, 0x0092ffc1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092ffc1 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ffc3u, 1u, 0x59ull, 0x0ull);
    {   /* 0092ffc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092ffc4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092ffcc; }  /* 0092ffc4 JGE 0x92ffcc */
    s3_instruction(c, 0x0092ffc6u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ffc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ffc7u, 5u, 0x12fe18e8ull, 0x0ull);
    {   /* 0092ffc7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ffccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092ffccu);
L_0092ffcc: ;
    s3_instruction(c, 0x0092ffccu, 2u, 0x36aull, 0x0ull);
    {   /* 0092ffcc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ffceu, 5u, 0x7d068ull, 0x0ull);
    {   /* 0092ffce PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ffd3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0092ffd3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0092ffd6u, 5u, 0xffad2fd0e8ull, 0x0ull);
    {   /* 0092ffd6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92ffdbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092ffdbu);
    s3_instruction(c, 0x0092ffdbu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0092ffdb MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092ffdeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092ffde CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ffe0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0092ffe0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0092ffe4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092fff3; }  /* 0092ffe4 JNE 0x92fff3 */
    s3_instruction(c, 0x0092ffe6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092ffe6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ffebu, 5u, 0x12fdf4e8ull, 0x0ull);
    {   /* 0092ffeb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fff0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092fff0u);
    s3_instruction(c, 0x0092fff0u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0092fff0 MOV EAX,dword ptr [EBP + -0x24] */
L_0092fff3: ;
    s3_instruction(c, 0x0092fff3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092fff3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092fff5u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 0092fff5 FLDZ */
    s3_instruction(c, 0x0092fff7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092fff7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092fffau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092fffa MOV EDI,ESP */
    s3_instruction(c, 0x0092fffcu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 0092fffc LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0092ffffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092ffff MOVSD */
    s3_instruction(c, 0x00930000u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930000 MOVSD */
    s3_instruction(c, 0x00930001u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930001 MOVSD */
    s3_instruction(c, 0x00930002u, 1u, 0x51ull, 0x0ull);
    {   /* 00930002 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930003u, 1u, 0x51ull, 0x0ull);
    {   /* 00930003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930004u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930004 MOVSD */
    s3_instruction(c, 0x00930005u, 3u, 0x241cddull, 0x0ull);
    {   /* 00930005 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00930008u, 1u, 0x50ull, 0x0ull);
    {   /* 00930008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930009u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00930009 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0093000cu, 6u, 0xa091ffull, 0x0ull);
    {   /* 0093000c CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x930012u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930012u);
    s3_instruction(c, 0x00930012u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930012 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930014u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930024; }  /* 00930014 JGE 0x930024 */
    s3_instruction(c, 0x00930016u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930016 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093001bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093001b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093001eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093001e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093001fu, 5u, 0x12fdcee8ull, 0x0ull);
    {   /* 0093001f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930024u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930024u);
L_00930024: ;
    s3_instruction(c, 0x00930024u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930024 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930027u, 1u, 0x50ull, 0x0ull);
    {   /* 00930027 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930028u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00930028 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0093002cu, 5u, 0xffad28ece8ull, 0x0ull);
    {   /* 0093002c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930031u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930031u);
    s3_instruction(c, 0x00930031u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930031 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930033u, 1u, 0x59ull, 0x0ull);
    {   /* 00930033 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930034u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093003c; }  /* 00930034 JGE 0x93003c */
    s3_instruction(c, 0x00930036u, 1u, 0x50ull, 0x0ull);
    {   /* 00930036 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930037u, 5u, 0x12fda8e8ull, 0x0ull);
    {   /* 00930037 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93003cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093003cu);
L_0093003c: ;
    s3_instruction(c, 0x0093003cu, 2u, 0x16aull, 0x0ull);
    {   /* 0093003c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093003eu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0093003e PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930041u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930041 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930044u, 5u, 0xffae0f96e8ull, 0x0ull);
    {   /* 00930044 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x930049u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00930049u);
    s3_instruction(c, 0x00930049u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00930049 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093004cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093004c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093004eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0093004e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00930052u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930061; }  /* 00930052 JNE 0x930061 */
    s3_instruction(c, 0x00930054u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930054 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930059u, 5u, 0x12fd86e8ull, 0x0ull);
    {   /* 00930059 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93005eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093005eu);
    s3_instruction(c, 0x0093005eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0093005e MOV EAX,dword ptr [EBP + -0x20] */
L_00930061: ;
    s3_instruction(c, 0x00930061u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930061 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930063u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930063 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930066u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930066 MOV EDI,ESP */
    s3_instruction(c, 0x00930068u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930068 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093006bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093006b MOVSD */
    s3_instruction(c, 0x0093006cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093006c MOVSD */
    s3_instruction(c, 0x0093006du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093006d MOVSD */
    s3_instruction(c, 0x0093006eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093006e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093006fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0093006f MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00930072u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930072 MOVSD */
    s3_instruction(c, 0x00930073u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00930073 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x930076u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930076u);
    s3_instruction(c, 0x00930076u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930076 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930078u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930088; }  /* 00930078 JGE 0x930088 */
    s3_instruction(c, 0x0093007au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093007a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093007fu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093007f PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930082u, 1u, 0x50ull, 0x0ull);
    {   /* 00930082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930083u, 5u, 0x12fd6ae8ull, 0x0ull);
    {   /* 00930083 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930088u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930088u);
L_00930088: ;
    s3_instruction(c, 0x00930088u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930088 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093008bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093008b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093008cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0093008c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00930090u, 5u, 0xffad2888e8ull, 0x0ull);
    {   /* 00930090 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930095u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930095u);
    s3_instruction(c, 0x00930095u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930095 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930097u, 1u, 0x59ull, 0x0ull);
    {   /* 00930097 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930098u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009300a0; }  /* 00930098 JGE 0x9300a0 */
    s3_instruction(c, 0x0093009au, 1u, 0x50ull, 0x0ull);
    {   /* 0093009a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093009bu, 5u, 0x12fd44e8ull, 0x0ull);
    {   /* 0093009b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9300a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009300a0u);
L_009300a0: ;
    s3_instruction(c, 0x009300a0u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009300a0 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009300a5u, 1u, 0x56ull, 0x0ull);
    {   /* 009300a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009300a6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009300a6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009300a9u, 5u, 0xffad2ed7e8ull, 0x0ull);
    {   /* 009300a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9300aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009300aeu);
    s3_instruction(c, 0x009300aeu, 1u, 0x56ull, 0x0ull);
    {   /* 009300ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009300afu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009300af LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009300b2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009300b2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009300b6u, 5u, 0xffad2ecae8ull, 0x0ull);
    {   /* 009300b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9300bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009300bbu);
    s3_instruction(c, 0x009300bbu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009300bb MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009300beu, 2u, 0xc33bull, 0x0ull);
    {   /* 009300be CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009300c0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009300c0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009300c4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009300d3; }  /* 009300c4 JNE 0x9300d3 */
    s3_instruction(c, 0x009300c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009300c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009300cbu, 5u, 0x12fd14e8ull, 0x0ull);
    {   /* 009300cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9300d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009300d0u);
    s3_instruction(c, 0x009300d0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009300d0 MOV EAX,dword ptr [EBP + -0x20] */
L_009300d3: ;
    s3_instruction(c, 0x009300d3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009300d3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009300d6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009300d6 MOV EDI,ESP */
    s3_instruction(c, 0x009300d8u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009300d8 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009300dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009300db MOVSD */
    s3_instruction(c, 0x009300dcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009300dc MOVSD */
    s3_instruction(c, 0x009300ddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009300dd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009300dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009300df MOVSD */
    s3_instruction(c, 0x009300e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009300e0 MOVSD */
    s3_instruction(c, 0x009300e1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009300e1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009300e4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009300e4 MOV EDI,ESP */
    s3_instruction(c, 0x009300e6u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009300e6 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009300e9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009300e9 MOVSD */
    s3_instruction(c, 0x009300eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009300ea MOVSD */
    s3_instruction(c, 0x009300ebu, 1u, 0x53ull, 0x0ull);
    {   /* 009300eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009300ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009300ec MOVSD */
    s3_instruction(c, 0x009300edu, 2u, 0xf66aull, 0x0ull);
    {   /* 009300ed PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009300efu, 1u, 0x50ull, 0x0ull);
    {   /* 009300ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009300f0u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009300f0 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009300f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009300f3 MOVSD */
    s3_instruction(c, 0x009300f4u, 6u, 0x9091ffull, 0x0ull);
    {   /* 009300f4 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9300fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009300fau);
    s3_instruction(c, 0x009300fau, 2u, 0xc33bull, 0x0ull);
    {   /* 009300fa CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009300fcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093010c; }  /* 009300fc JGE 0x93010c */
    s3_instruction(c, 0x009300feu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009300fe PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930103u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00930103 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930106u, 1u, 0x50ull, 0x0ull);
    {   /* 00930106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930107u, 5u, 0x12fce6e8ull, 0x0ull);
    {   /* 00930107 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93010cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093010cu);
L_0093010c: ;
    s3_instruction(c, 0x0093010cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093010c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093010fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093010f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930110u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00930110 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00930114u, 5u, 0xffad2804e8ull, 0x0ull);
    {   /* 00930114 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930119u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930119u);
    s3_instruction(c, 0x00930119u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930119 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093011bu, 1u, 0x59ull, 0x0ull);
    {   /* 0093011b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093011cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930124; }  /* 0093011c JGE 0x930124 */
    s3_instruction(c, 0x0093011eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093011e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093011fu, 5u, 0x12fcc0e8ull, 0x0ull);
    {   /* 0093011f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930124u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930124u);
L_00930124: ;
    s3_instruction(c, 0x00930124u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00930124 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930127u, 1u, 0x50ull, 0x0ull);
    {   /* 00930127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930128u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00930128 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0093012cu, 5u, 0xffad27ece8ull, 0x0ull);
    {   /* 0093012c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930131u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930131u);
    s3_instruction(c, 0x00930131u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930131 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930133u, 1u, 0x59ull, 0x0ull);
    {   /* 00930133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930134u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093013c; }  /* 00930134 JGE 0x93013c */
    s3_instruction(c, 0x00930136u, 1u, 0x50ull, 0x0ull);
    {   /* 00930136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930137u, 5u, 0x12fca8e8ull, 0x0ull);
    {   /* 00930137 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93013cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093013cu);
L_0093013c: ;
    s3_instruction(c, 0x0093013cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0093013c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093013fu, 1u, 0x51ull, 0x0ull);
    {   /* 0093013f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930140u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00930140 MOV ECX,ESP */
    s3_instruction(c, 0x00930142u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00930142 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00930145u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00930145 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00930147u, 5u, 0xffb157ade8ull, 0x0ull);
    {   /* 00930147 CALL 0x4458f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x93014cu);
        recomp_call(c, 0x4458f9u);
    }
    s3_verify_return(c, 0x0093014cu);
    s3_instruction(c, 0x0093014cu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0093014c MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093014fu, 6u, 0x11a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11a4u);  /* 0093014f LEA ECX,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x00930155u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00930155 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00930159u, 5u, 0xffc08915e8ull, 0x0ull);
    {   /* 00930159 CALL 0x538a73 */
        c->r[4] -= 4; wr32(c->r[4], 0x93015eu);
        recomp_call(c, 0x538a73u);
    }
    s3_verify_return(c, 0x0093015eu);
    s3_instruction(c, 0x0093015eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093015e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093015fu, 5u, 0xffda1607e8ull, 0x0ull);
    {   /* 0093015f CALL 0x6d176b */
        c->r[4] -= 4; wr32(c->r[4], 0x930164u);
        recomp_call(c, 0x6d176bu);
    }
    s3_verify_return(c, 0x00930164u);
    s3_instruction(c, 0x00930164u, 1u, 0x59ull, 0x0ull);
    {   /* 00930164 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930165u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00930165 MOV ECX,EAX */
    s3_instruction(c, 0x00930167u, 5u, 0xffda15e3e8ull, 0x0ull);
    {   /* 00930167 CALL 0x6d174f */
        c->r[4] -= 4; wr32(c->r[4], 0x93016cu);
        recomp_call(c, 0x6d174fu);
    }
    s3_verify_return(c, 0x0093016cu);
    s3_instruction(c, 0x0093016cu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0093016c CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093016fu, 6u, 0x6cc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00930841; }  /* 0093016f JE 0x930841 */
    s3_instruction(c, 0x00930175u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00930175 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093017bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930187; }  /* 0093017b JNE 0x930187 */
    s3_instruction(c, 0x0093017du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093017d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930182u, 5u, 0x12fc5de8ull, 0x0ull);
    {   /* 00930182 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930187u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930187u);
L_00930187: ;
    s3_instruction(c, 0x00930187u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00930187 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0093018du, 5u, 0xffe46c48e8ull, 0x0ull);
    {   /* 0093018d CALL 0x776dda */
        c->r[4] -= 4; wr32(c->r[4], 0x930192u);
        recomp_call(c, 0x776ddau);
    }
    s3_verify_return(c, 0x00930192u);
    s3_instruction(c, 0x00930192u, 5u, 0x9c405ull, 0x0ull);
    {   /* 00930192 ADD EAX,0x9c4 */
        uint32_t a_ = c->r[0], b_ = 0x9c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930197u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00930197 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0093019cu, 1u, 0x57ull, 0x0ull);
    {   /* 0093019c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093019du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0093019d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009301a0u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009301a0 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009301a3u, 5u, 0xffad2ddde8ull, 0x0ull);
    {   /* 009301a3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9301a8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009301a8u);
    s3_instruction(c, 0x009301a8u, 1u, 0x57ull, 0x0ull);
    {   /* 009301a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009301a9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009301a9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009301acu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009301ac MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009301b0u, 5u, 0xffad2dd0e8ull, 0x0ull);
    {   /* 009301b0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9301b5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009301b5u);
    s3_instruction(c, 0x009301b5u, 6u, 0x114c9e39ull, 0x0ull);
    {   /* 009301b5 CMP dword ptr [ESI + 0x114c],EBX */
        uint32_t ad_ = (c->r[6] + 0x114cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009301bbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009301bb MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009301bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009301cb; }  /* 009301bf JNE 0x9301cb */
    s3_instruction(c, 0x009301c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009301c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009301c6u, 5u, 0x12fc19e8ull, 0x0ull);
    {   /* 009301c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9301cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009301cbu);
L_009301cb: ;
    s3_instruction(c, 0x009301cbu, 6u, 0x114cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x114cu));  /* 009301cb MOV ESI,dword ptr [ESI + 0x114c] */
    s3_instruction(c, 0x009301d1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009301d1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009301d4u, 1u, 0x50ull, 0x0ull);
    {   /* 009301d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009301d5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009301d5 MOV ECX,ESI */
    s3_instruction(c, 0x009301d7u, 5u, 0xffae41eae8ull, 0x0ull);
    {   /* 009301d7 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9301dcu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009301dcu);
    s3_instruction(c, 0x009301dcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009301dc MOV ESI,EAX */
    s3_instruction(c, 0x009301deu, 2u, 0x1e39ull, 0x0ull);
    {   /* 009301de CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009301e0u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009301e0 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009301e4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009301f0; }  /* 009301e4 JNE 0x9301f0 */
    s3_instruction(c, 0x009301e6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009301e6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009301ebu, 5u, 0x12fbf4e8ull, 0x0ull);
    {   /* 009301eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9301f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009301f0u);
L_009301f0: ;
    s3_instruction(c, 0x009301f0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009301f0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009301f2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009301f2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009301f5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009301f5 MOV EDI,ESP */
    s3_instruction(c, 0x009301f7u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009301f7 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009301fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009301fa MOVSD */
    s3_instruction(c, 0x009301fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009301fb MOVSD */
    s3_instruction(c, 0x009301fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009301fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009301feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009301fe MOVSD */
    s3_instruction(c, 0x009301ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009301ff MOVSD */
    s3_instruction(c, 0x00930200u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930200 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930203u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930203 MOV EDI,ESP */
    s3_instruction(c, 0x00930205u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930205 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930208u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930208 MOVSD */
    s3_instruction(c, 0x00930209u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930209 MOVSD */
    s3_instruction(c, 0x0093020au, 1u, 0x53ull, 0x0ull);
    {   /* 0093020a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093020bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093020b MOVSD */
    s3_instruction(c, 0x0093020cu, 1u, 0x53ull, 0x0ull);
    {   /* 0093020c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093020du, 1u, 0x50ull, 0x0ull);
    {   /* 0093020d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093020eu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0093020e MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00930211u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930211 MOVSD */
    s3_instruction(c, 0x00930212u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00930212 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x930218u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930218u);
    s3_instruction(c, 0x00930218u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930218 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093021au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093022a; }  /* 0093021a JGE 0x93022a */
    s3_instruction(c, 0x0093021cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093021c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930221u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00930221 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930224u, 1u, 0x50ull, 0x0ull);
    {   /* 00930224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930225u, 5u, 0x12fbc8e8ull, 0x0ull);
    {   /* 00930225 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93022au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093022au);
L_0093022a: ;
    s3_instruction(c, 0x0093022au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0093022a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093022du, 5u, 0xffae546ce8ull, 0x0ull);
    {   /* 0093022d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x930232u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00930232u);
    s3_instruction(c, 0x00930232u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930232 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930235u, 1u, 0x50ull, 0x0ull);
    {   /* 00930235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930236u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00930236 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0093023au, 5u, 0xffad26dee8ull, 0x0ull);
    {   /* 0093023a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93023fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093023fu);
    s3_instruction(c, 0x0093023fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093023f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930241u, 1u, 0x59ull, 0x0ull);
    {   /* 00930241 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930242u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093024a; }  /* 00930242 JGE 0x93024a */
    s3_instruction(c, 0x00930244u, 1u, 0x50ull, 0x0ull);
    {   /* 00930244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930245u, 5u, 0x12fb9ae8ull, 0x0ull);
    {   /* 00930245 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93024au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093024au);
L_0093024a: ;
    s3_instruction(c, 0x0093024au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0093024a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0093024du, 1u, 0x50ull, 0x0ull);
    {   /* 0093024d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093024eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0093024e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00930252u, 5u, 0xffad26c6e8ull, 0x0ull);
    {   /* 00930252 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930257u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930257u);
    s3_instruction(c, 0x00930257u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930257 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930259u, 1u, 0x59ull, 0x0ull);
    {   /* 00930259 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093025au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930262; }  /* 0093025a JGE 0x930262 */
    s3_instruction(c, 0x0093025cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093025c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093025du, 5u, 0x12fb82e8ull, 0x0ull);
    {   /* 0093025d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930262u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930262u);
L_00930262: ;
    s3_instruction(c, 0x00930262u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00930262 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930267u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00930267 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0093026au, 5u, 0xffad2d16e8ull, 0x0ull);
    {   /* 0093026a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93026fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093026fu);
    s3_instruction(c, 0x0093026fu, 2u, 0x36aull, 0x0ull);
    {   /* 0093026f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930271u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00930271 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930274u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930274 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930277u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00930277 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0093027bu, 5u, 0xffad2d2be8ull, 0x0ull);
    {   /* 0093027b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x930280u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00930280u);
    s3_instruction(c, 0x00930280u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00930280 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00930283u, 6u, 0x114c9e39ull, 0x0ull);
    {   /* 00930283 CMP dword ptr [ESI + 0x114c],EBX */
        uint32_t ad_ = (c->r[6] + 0x114cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930289u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00930289 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0093028du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930299; }  /* 0093028d JNE 0x930299 */
    s3_instruction(c, 0x0093028fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093028f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930294u, 5u, 0x12fb4be8ull, 0x0ull);
    {   /* 00930294 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930299u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930299u);
L_00930299: ;
    s3_instruction(c, 0x00930299u, 6u, 0x114c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x114cu));  /* 00930299 MOV ECX,dword ptr [ESI + 0x114c] */
    s3_instruction(c, 0x0093029fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0093029f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009302a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009302a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009302a3u, 5u, 0xffae411ee8ull, 0x0ull);
    {   /* 009302a3 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9302a8u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009302a8u);
    s3_instruction(c, 0x009302a8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009302a8 MOV ESI,EAX */
    s3_instruction(c, 0x009302aau, 2u, 0x1e39ull, 0x0ull);
    {   /* 009302aa CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009302acu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009302ac MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009302b0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009302bc; }  /* 009302b0 JNE 0x9302bc */
    s3_instruction(c, 0x009302b2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009302b2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009302b7u, 5u, 0x12fb28e8ull, 0x0ull);
    {   /* 009302b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9302bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009302bcu);
L_009302bc: ;
    s3_instruction(c, 0x009302bcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009302bc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009302beu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009302be SUB ESP,0x10 */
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
    s3_instruction(c, 0x009302c1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009302c1 MOV EDI,ESP */
    s3_instruction(c, 0x009302c3u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009302c3 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009302c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009302c6 MOVSD */
    s3_instruction(c, 0x009302c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009302c7 MOVSD */
    s3_instruction(c, 0x009302c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009302c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009302cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009302ca MOVSD */
    s3_instruction(c, 0x009302cbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009302cb MOVSD */
    s3_instruction(c, 0x009302ccu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009302cc SUB ESP,0x10 */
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
    s3_instruction(c, 0x009302cfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009302cf MOV EDI,ESP */
    s3_instruction(c, 0x009302d1u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009302d1 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009302d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009302d4 MOVSD */
    s3_instruction(c, 0x009302d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009302d5 MOVSD */
    s3_instruction(c, 0x009302d6u, 1u, 0x53ull, 0x0ull);
    {   /* 009302d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009302d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009302d7 MOVSD */
    s3_instruction(c, 0x009302d8u, 5u, 0xff68ull, 0x0ull);
    {   /* 009302d8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009302ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009302dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009302deu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009302de MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009302e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009302e1 MOVSD */
    s3_instruction(c, 0x009302e2u, 6u, 0x9091ffull, 0x0ull);
    {   /* 009302e2 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9302e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009302e8u);
    s3_instruction(c, 0x009302e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 009302e8 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009302eau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009302fa; }  /* 009302ea JGE 0x9302fa */
    s3_instruction(c, 0x009302ecu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009302ec PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009302f1u, 3u, 0xd075ffull, 0x0ull);
    {   /* 009302f1 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009302f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009302f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009302f5u, 5u, 0x12faf8e8ull, 0x0ull);
    {   /* 009302f5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9302fau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009302fau);
L_009302fa: ;
    s3_instruction(c, 0x009302fau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009302fa LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009302fdu, 5u, 0xffae539ce8ull, 0x0ull);
    {   /* 009302fd CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x930302u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00930302u);
    s3_instruction(c, 0x00930302u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930302 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930305u, 1u, 0x50ull, 0x0ull);
    {   /* 00930305 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930306u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00930306 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0093030au, 5u, 0xffad260ee8ull, 0x0ull);
    {   /* 0093030a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93030fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093030fu);
    s3_instruction(c, 0x0093030fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093030f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930311u, 1u, 0x59ull, 0x0ull);
    {   /* 00930311 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930312u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093031a; }  /* 00930312 JGE 0x93031a */
    s3_instruction(c, 0x00930314u, 1u, 0x50ull, 0x0ull);
    {   /* 00930314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930315u, 5u, 0x12facae8ull, 0x0ull);
    {   /* 00930315 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93031au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093031au);
L_0093031a: ;
    s3_instruction(c, 0x0093031au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0093031a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0093031du, 1u, 0x50ull, 0x0ull);
    {   /* 0093031d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093031eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0093031e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00930322u, 5u, 0xffad25f6e8ull, 0x0ull);
    {   /* 00930322 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930327u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930327u);
    s3_instruction(c, 0x00930327u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930327 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930329u, 1u, 0x59ull, 0x0ull);
    {   /* 00930329 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093032au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930332; }  /* 0093032a JGE 0x930332 */
    s3_instruction(c, 0x0093032cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093032c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093032du, 5u, 0x12fab2e8ull, 0x0ull);
    {   /* 0093032d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930332u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930332u);
L_00930332: ;
    s3_instruction(c, 0x00930332u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00930332 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00930337u, 1u, 0x56ull, 0x0ull);
    {   /* 00930337 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930338u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00930338 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0093033bu, 5u, 0xffad2c45e8ull, 0x0ull);
    {   /* 0093033b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930340u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930340u);
    s3_instruction(c, 0x00930340u, 1u, 0x56ull, 0x0ull);
    {   /* 00930340 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930341u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930341 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930344u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00930344 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00930348u, 5u, 0xffad2c38e8ull, 0x0ull);
    {   /* 00930348 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93034du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093034du);
    s3_instruction(c, 0x0093034du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0093034d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00930350u, 6u, 0x11509839ull, 0x0ull);
    {   /* 00930350 CMP dword ptr [EAX + 0x1150],EBX */
        uint32_t ad_ = (c->r[0] + 0x1150u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930356u, 6u, 0x1150b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1150u);  /* 00930356 LEA ESI,dword ptr [EAX + 0x1150] */
    s3_instruction(c, 0x0093035cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0093035c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00930360u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093036c; }  /* 00930360 JNE 0x93036c */
    s3_instruction(c, 0x00930362u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930362 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930367u, 5u, 0x12fa78e8ull, 0x0ull);
    {   /* 00930367 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93036cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093036cu);
L_0093036c: ;
    s3_instruction(c, 0x0093036cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0093036c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0093036eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0093036e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00930371u, 1u, 0x50ull, 0x0ull);
    {   /* 00930371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930372u, 5u, 0xffae404fe8ull, 0x0ull);
    {   /* 00930372 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x930377u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00930377u);
    s3_instruction(c, 0x00930377u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00930377 MOV ESI,EAX */
    s3_instruction(c, 0x00930379u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00930379 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093037bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0093037b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0093037fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093038b; }  /* 0093037f JNE 0x93038b */
    s3_instruction(c, 0x00930381u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930381 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930386u, 5u, 0x12fa59e8ull, 0x0ull);
    {   /* 00930386 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93038bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093038bu);
L_0093038b: ;
    s3_instruction(c, 0x0093038bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0093038b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0093038du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093038d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930390u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930390 MOV EDI,ESP */
    s3_instruction(c, 0x00930392u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00930392 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930395u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930395 MOVSD */
    s3_instruction(c, 0x00930396u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930396 MOVSD */
    s3_instruction(c, 0x00930397u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930397 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930399u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930399 MOVSD */
    s3_instruction(c, 0x0093039au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093039a MOVSD */
    s3_instruction(c, 0x0093039bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093039b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093039eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093039e MOV EDI,ESP */
    s3_instruction(c, 0x009303a0u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009303a0 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009303a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009303a3 MOVSD */
    s3_instruction(c, 0x009303a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009303a4 MOVSD */
    s3_instruction(c, 0x009303a5u, 1u, 0x53ull, 0x0ull);
    {   /* 009303a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009303a6 MOVSD */
    s3_instruction(c, 0x009303a7u, 1u, 0x53ull, 0x0ull);
    {   /* 009303a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009303a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303a9u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009303a9 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009303acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009303ac MOVSD */
    s3_instruction(c, 0x009303adu, 6u, 0x9091ffull, 0x0ull);
    {   /* 009303ad CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9303b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009303b3u);
    s3_instruction(c, 0x009303b3u, 2u, 0xc33bull, 0x0ull);
    {   /* 009303b3 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009303b5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009303c5; }  /* 009303b5 JGE 0x9303c5 */
    s3_instruction(c, 0x009303b7u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009303b7 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303bcu, 3u, 0xd075ffull, 0x0ull);
    {   /* 009303bc PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009303bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303c0u, 5u, 0x12fa2de8ull, 0x0ull);
    {   /* 009303c0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9303c5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009303c5u);
L_009303c5: ;
    s3_instruction(c, 0x009303c5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009303c5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009303c8u, 5u, 0xffae52d1e8ull, 0x0ull);
    {   /* 009303c8 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9303cdu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009303cdu);
    s3_instruction(c, 0x009303cdu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009303cd LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009303d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009303d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303d1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009303d1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009303d5u, 5u, 0xffad2543e8ull, 0x0ull);
    {   /* 009303d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9303dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009303dau);
    s3_instruction(c, 0x009303dau, 2u, 0xc33bull, 0x0ull);
    {   /* 009303da CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009303dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009303dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009303ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009303e5; }  /* 009303dd JGE 0x9303e5 */
    s3_instruction(c, 0x009303dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009303df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303e0u, 5u, 0x12f9ffe8ull, 0x0ull);
    {   /* 009303e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9303e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009303e5u);
L_009303e5: ;
    s3_instruction(c, 0x009303e5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009303e5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009303e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009303e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303e9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009303e9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009303edu, 5u, 0xffad252be8ull, 0x0ull);
    {   /* 009303ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9303f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009303f2u);
    s3_instruction(c, 0x009303f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009303f2 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009303f4u, 1u, 0x59ull, 0x0ull);
    {   /* 009303f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009303f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009303fd; }  /* 009303f5 JGE 0x9303fd */
    s3_instruction(c, 0x009303f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009303f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009303f8u, 5u, 0x12f9e7e8ull, 0x0ull);
    {   /* 009303f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9303fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009303fdu);
L_009303fd: ;
    s3_instruction(c, 0x009303fdu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009303fd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930402u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00930402 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930405u, 5u, 0xffad2b7be8ull, 0x0ull);
    {   /* 00930405 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93040au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093040au);
    s3_instruction(c, 0x0093040au, 2u, 0x36aull, 0x0ull);
    {   /* 0093040a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093040cu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093040c PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093040fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0093040f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930412u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00930412 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00930416u, 5u, 0xffad2b90e8ull, 0x0ull);
    {   /* 00930416 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x93041bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0093041bu);
    s3_instruction(c, 0x0093041bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0093041b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093041eu, 6u, 0x11509839ull, 0x0ull);
    {   /* 0093041e CMP dword ptr [EAX + 0x1150],EBX */
        uint32_t ad_ = (c->r[0] + 0x1150u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930424u, 6u, 0x1150b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1150u);  /* 00930424 LEA ESI,dword ptr [EAX + 0x1150] */
    s3_instruction(c, 0x0093042au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0093042a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0093042eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093043a; }  /* 0093042e JNE 0x93043a */
    s3_instruction(c, 0x00930430u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930430 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930435u, 5u, 0x12f9aae8ull, 0x0ull);
    {   /* 00930435 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93043au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093043au);
L_0093043a: ;
    s3_instruction(c, 0x0093043au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0093043a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0093043cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0093043c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0093043fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093043f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930440u, 5u, 0xffae3f81e8ull, 0x0ull);
    {   /* 00930440 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x930445u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00930445u);
    s3_instruction(c, 0x00930445u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00930445 MOV ESI,EAX */
    s3_instruction(c, 0x00930447u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00930447 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930449u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00930449 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0093044du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930459; }  /* 0093044d JNE 0x930459 */
    s3_instruction(c, 0x0093044fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093044f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930454u, 5u, 0x12f98be8ull, 0x0ull);
    {   /* 00930454 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930459u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930459u);
L_00930459: ;
    s3_instruction(c, 0x00930459u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00930459 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0093045bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093045b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093045eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093045e MOV EDI,ESP */
    s3_instruction(c, 0x00930460u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00930460 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930463u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930463 MOVSD */
    s3_instruction(c, 0x00930464u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930464 MOVSD */
    s3_instruction(c, 0x00930465u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930465 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930467u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930467 MOVSD */
    s3_instruction(c, 0x00930468u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930468 MOVSD */
    s3_instruction(c, 0x00930469u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930469 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093046cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093046c MOV EDI,ESP */
    s3_instruction(c, 0x0093046eu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 0093046e LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930471u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930471 MOVSD */
    s3_instruction(c, 0x00930472u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930472 MOVSD */
    s3_instruction(c, 0x00930473u, 1u, 0x53ull, 0x0ull);
    {   /* 00930473 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930474u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930474 MOVSD */
    s3_instruction(c, 0x00930475u, 5u, 0xff68ull, 0x0ull);
    {   /* 00930475 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093047au, 1u, 0x50ull, 0x0ull);
    {   /* 0093047a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093047bu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0093047b MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0093047eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093047e MOVSD */
    s3_instruction(c, 0x0093047fu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0093047f CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x930485u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930485u);
    s3_instruction(c, 0x00930485u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930485 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930487u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930497; }  /* 00930487 JGE 0x930497 */
    s3_instruction(c, 0x00930489u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930489 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093048eu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0093048e PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930491u, 1u, 0x50ull, 0x0ull);
    {   /* 00930491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930492u, 5u, 0x12f95be8ull, 0x0ull);
    {   /* 00930492 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930497u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930497u);
L_00930497: ;
    s3_instruction(c, 0x00930497u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00930497 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0093049au, 5u, 0xffae51ffe8ull, 0x0ull);
    {   /* 0093049a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93049fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093049fu);
    s3_instruction(c, 0x0093049fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093049f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009304a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009304a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304a3u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009304a3 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009304a7u, 5u, 0xffad2471e8ull, 0x0ull);
    {   /* 009304a7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9304acu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009304acu);
    s3_instruction(c, 0x009304acu, 2u, 0xc33bull, 0x0ull);
    {   /* 009304ac CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009304aeu, 1u, 0x59ull, 0x0ull);
    {   /* 009304ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009304afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009304b7; }  /* 009304af JGE 0x9304b7 */
    s3_instruction(c, 0x009304b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009304b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304b2u, 5u, 0x12f92de8ull, 0x0ull);
    {   /* 009304b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9304b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009304b7u);
L_009304b7: ;
    s3_instruction(c, 0x009304b7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009304b7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009304bau, 1u, 0x50ull, 0x0ull);
    {   /* 009304ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304bbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009304bb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009304bfu, 5u, 0xffad2459e8ull, 0x0ull);
    {   /* 009304bf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9304c4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009304c4u);
    s3_instruction(c, 0x009304c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 009304c4 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009304c6u, 1u, 0x59ull, 0x0ull);
    {   /* 009304c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009304c7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009304cf; }  /* 009304c7 JGE 0x9304cf */
    s3_instruction(c, 0x009304c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009304c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304cau, 5u, 0x12f915e8ull, 0x0ull);
    {   /* 009304ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9304cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009304cfu);
L_009304cf: ;
    s3_instruction(c, 0x009304cfu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009304cf MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009304d2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009304d2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009304d5u, 5u, 0x3be68ull, 0x0ull);
    {   /* 009304d5 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304dau, 1u, 0x50ull, 0x0ull);
    {   /* 009304da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304dbu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009304db MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009304dfu, 5u, 0xffe6e321e8ull, 0x0ull);
    {   /* 009304df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9304e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009304e4u);
    s3_instruction(c, 0x009304e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009304e4 MOV ECX,EAX */
    s3_instruction(c, 0x009304e6u, 5u, 0xffad5d8be8ull, 0x0ull);
    {   /* 009304e6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9304ebu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009304ebu);
    s3_instruction(c, 0x009304ebu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009304eb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009304edu, 1u, 0x53ull, 0x0ull);
    {   /* 009304ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304eeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009304ee LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009304f1u, 1u, 0x51ull, 0x0ull);
    {   /* 009304f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304f2u, 1u, 0x50ull, 0x0ull);
    {   /* 009304f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009304f3u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009304f3 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009304f7u, 5u, 0xffb17a44e8ull, 0x0ull);
    {   /* 009304f7 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x9304fcu);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x009304fcu);
    s3_instruction(c, 0x009304fcu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 009304fc MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009304ffu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009304ff ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930502u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930502 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930504u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00930504 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00930508u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930514; }  /* 00930508 JE 0x930514 */
    s3_instruction(c, 0x0093050au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0093050a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093050du, 1u, 0x50ull, 0x0ull);
    {   /* 0093050d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093050eu, 5u, 0xffad2e94e8ull, 0x0ull);
    {   /* 0093050e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x930513u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00930513u);
    s3_instruction(c, 0x00930513u, 1u, 0x59ull, 0x0ull);
    {   /* 00930513 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00930514: ;
    s3_instruction(c, 0x00930514u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00930514 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00930517u, 1u, 0x53ull, 0x0ull);
    {   /* 00930517 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930518u, 5u, 0xff68ull, 0x0ull);
    {   /* 00930518 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093051du, 2u, 0xff6aull, 0x0ull);
    {   /* 0093051d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093051fu, 1u, 0x51ull, 0x0ull);
    {   /* 0093051f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930520u, 6u, 0x1150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1150u);  /* 00930520 LEA EAX,dword ptr [ESI + 0x1150] */
    s3_instruction(c, 0x00930526u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00930526 MOV ECX,ESP */
    s3_instruction(c, 0x00930528u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00930528 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0093052bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093052b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093052cu, 5u, 0xffae407ae8ull, 0x0ull);
    {   /* 0093052c CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x930531u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00930531u);
    s3_instruction(c, 0x00930531u, 1u, 0x53ull, 0x0ull);
    {   /* 00930531 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930532u, 1u, 0x53ull, 0x0ull);
    {   /* 00930532 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930533u, 1u, 0x51ull, 0x0ull);
    {   /* 00930533 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930534u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00930534 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00930537u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00930537 MOV ECX,ESP */
    s3_instruction(c, 0x00930539u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00930539 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0093053cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093053c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093053du, 5u, 0xffb149b8e8ull, 0x0ull);
    {   /* 0093053d CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x930542u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00930542u);
    s3_instruction(c, 0x00930542u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00930542 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00930545u, 5u, 0x88568ull, 0x0ull);
    {   /* 00930545 PUSH 0x885 */
        uint32_t v_ = 0x885u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093054au, 1u, 0x50ull, 0x0ull);
    {   /* 0093054a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093054bu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0093054b MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0093054fu, 5u, 0xffe6e2b1e8ull, 0x0ull);
    {   /* 0093054f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x930554u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00930554u);
    s3_instruction(c, 0x00930554u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00930554 MOV ECX,EAX */
    s3_instruction(c, 0x00930556u, 5u, 0xffad5d1be8ull, 0x0ull);
    {   /* 00930556 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x93055bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0093055bu);
    s3_instruction(c, 0x0093055bu, 1u, 0x53ull, 0x0ull);
    {   /* 0093055b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093055cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093055c MOV ECX,EAX */
    s3_instruction(c, 0x0093055eu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0093055e MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00930562u, 5u, 0xffae4125e8ull, 0x0ull);
    {   /* 00930562 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x930567u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00930567u);
    s3_instruction(c, 0x00930567u, 1u, 0x50ull, 0x0ull);
    {   /* 00930567 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930568u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00930568 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093056cu, 5u, 0xffb0e2fee8ull, 0x0ull);
    {   /* 0093056c CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x930571u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00930571u);
    s3_instruction(c, 0x00930571u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00930571 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930574u, 2u, 0x30ffull, 0x0ull);
    {   /* 00930574 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930576u, 6u, 0x1f9cc681ull, 0x0ull);
    {   /* 00930576 ADD ESI,0x1f9c */
        uint32_t a_ = c->r[6], b_ = 0x1f9cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093057cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093057c MOV ECX,ESI */
    s3_instruction(c, 0x0093057eu, 5u, 0xffaf818fe8ull, 0x0ull);
    {   /* 0093057e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x930583u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00930583u);
    s3_instruction(c, 0x00930583u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00930583 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00930586u, 5u, 0xffae513ae8ull, 0x0ull);
    {   /* 00930586 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93058bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0093058bu);
    s3_instruction(c, 0x0093058bu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0093058b MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0093058eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093058e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930590u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00930590 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00930594u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009305a0; }  /* 00930594 JE 0x9305a0 */
    s3_instruction(c, 0x00930596u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00930596 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930599u, 1u, 0x50ull, 0x0ull);
    {   /* 00930599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093059au, 5u, 0xffad2e08e8ull, 0x0ull);
    {   /* 0093059a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93059fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0093059fu);
    s3_instruction(c, 0x0093059fu, 1u, 0x59ull, 0x0ull);
    {   /* 0093059f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009305a0: ;
    s3_instruction(c, 0x009305a0u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009305a0 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009305a5u, 1u, 0x57ull, 0x0ull);
    {   /* 009305a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009305a6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009305a6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009305a9u, 5u, 0xffad29d7e8ull, 0x0ull);
    {   /* 009305a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9305aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009305aeu);
    s3_instruction(c, 0x009305aeu, 1u, 0x57ull, 0x0ull);
    {   /* 009305ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009305afu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009305af LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009305b2u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009305b2 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009305b6u, 5u, 0xffad29cae8ull, 0x0ull);
    {   /* 009305b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9305bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009305bbu);
    s3_instruction(c, 0x009305bbu, 2u, 0x1e39ull, 0x0ull);
    {   /* 009305bb CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009305bdu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009305bd MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009305c1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009305cd; }  /* 009305c1 JNE 0x9305cd */
    s3_instruction(c, 0x009305c3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009305c3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009305c8u, 5u, 0x12f817e8ull, 0x0ull);
    {   /* 009305c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9305cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009305cdu);
L_009305cd: ;
    s3_instruction(c, 0x009305cdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009305cd SUB ESP,0x10 */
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
    s3_instruction(c, 0x009305d0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009305d0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009305d3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009305d3 MOV EDI,ESP */
    s3_instruction(c, 0x009305d5u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009305d5 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009305d8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009305d8 MOVSD */
    s3_instruction(c, 0x009305d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009305d9 MOVSD */
    s3_instruction(c, 0x009305dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009305da MOVSD */
    s3_instruction(c, 0x009305dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009305db MOVSD */
    s3_instruction(c, 0x009305dcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009305dc SUB ESP,0x10 */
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
    s3_instruction(c, 0x009305dfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009305df MOV EDI,ESP */
    s3_instruction(c, 0x009305e1u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009305e1 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009305e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009305e4 MOVSD */
    s3_instruction(c, 0x009305e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009305e5 MOVSD */
    s3_instruction(c, 0x009305e6u, 5u, 0x1f9c05ull, 0x0ull);
    {   /* 009305e6 ADD EAX,0x1f9c */
        uint32_t a_ = c->r[0], b_ = 0x1f9cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009305ebu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009305eb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009305edu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009305ed MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009305efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009305ef MOVSD */
    s3_instruction(c, 0x009305f0u, 1u, 0x53ull, 0x0ull);
    {   /* 009305f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009305f1u, 1u, 0x50ull, 0x0ull);
    {   /* 009305f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009305f2u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009305f2 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009305f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009305f5 MOVSD */
    s3_instruction(c, 0x009305f6u, 6u, 0x11091ffull, 0x0ull);
    {   /* 009305f6 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x9305fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009305fcu);
    s3_instruction(c, 0x009305fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 009305fc CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009305feu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093060e; }  /* 009305fe JGE 0x93060e */
    s3_instruction(c, 0x00930600u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00930600 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930605u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00930605 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930608u, 1u, 0x50ull, 0x0ull);
    {   /* 00930608 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930609u, 5u, 0x12f7e4e8ull, 0x0ull);
    {   /* 00930609 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93060eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093060eu);
L_0093060e: ;
    s3_instruction(c, 0x0093060eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093060e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930611u, 1u, 0x50ull, 0x0ull);
    {   /* 00930611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930612u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00930612 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00930616u, 5u, 0xffad2302e8ull, 0x0ull);
    {   /* 00930616 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93061bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093061bu);
    s3_instruction(c, 0x0093061bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093061b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093061du, 1u, 0x59ull, 0x0ull);
    {   /* 0093061d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093061eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930626; }  /* 0093061e JGE 0x930626 */
    s3_instruction(c, 0x00930620u, 1u, 0x50ull, 0x0ull);
    {   /* 00930620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930621u, 5u, 0x12f7bee8ull, 0x0ull);
    {   /* 00930621 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930626u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930626u);
L_00930626: ;
    s3_instruction(c, 0x00930626u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00930626 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930629u, 1u, 0x50ull, 0x0ull);
    {   /* 00930629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093062au, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0093062a MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0093062eu, 5u, 0xffad22eae8ull, 0x0ull);
    {   /* 0093062e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930633u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930633u);
    s3_instruction(c, 0x00930633u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930633 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930635u, 1u, 0x59ull, 0x0ull);
    {   /* 00930635 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930636u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093063e; }  /* 00930636 JGE 0x93063e */
    s3_instruction(c, 0x00930638u, 1u, 0x50ull, 0x0ull);
    {   /* 00930638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930639u, 5u, 0x12f7a6e8ull, 0x0ull);
    {   /* 00930639 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93063eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093063eu);
L_0093063e: ;
    s3_instruction(c, 0x0093063eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093063e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00930643u, 1u, 0x56ull, 0x0ull);
    {   /* 00930643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930644u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00930644 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930647u, 5u, 0xffad2939e8ull, 0x0ull);
    {   /* 00930647 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93064cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093064cu);
    s3_instruction(c, 0x0093064cu, 1u, 0x56ull, 0x0ull);
    {   /* 0093064c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093064du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0093064d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930650u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00930650 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00930654u, 5u, 0xffad292ce8ull, 0x0ull);
    {   /* 00930654 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930659u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930659u);
    s3_instruction(c, 0x00930659u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00930659 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093065cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093065c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093065eu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0093065e MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00930662u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930671; }  /* 00930662 JNE 0x930671 */
    s3_instruction(c, 0x00930664u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930664 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930669u, 5u, 0x12f776e8ull, 0x0ull);
    {   /* 00930669 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93066eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093066eu);
    s3_instruction(c, 0x0093066eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0093066e MOV EAX,dword ptr [EBP + 0x8] */
L_00930671: ;
    s3_instruction(c, 0x00930671u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00930671 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00930674u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930674 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930677u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930677 MOV EDI,ESP */
    s3_instruction(c, 0x00930679u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00930679 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0093067cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093067c MOVSD */
    s3_instruction(c, 0x0093067du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093067d MOVSD */
    s3_instruction(c, 0x0093067eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0093067e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00930680u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930680 MOVSD */
    s3_instruction(c, 0x00930681u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930681 MOVSD */
    s3_instruction(c, 0x00930682u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930682 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930685u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930685 MOV EDI,ESP */
    s3_instruction(c, 0x00930687u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930687 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093068au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093068a MOVSD */
    s3_instruction(c, 0x0093068bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093068b MOVSD */
    s3_instruction(c, 0x0093068cu, 6u, 0xfffffda8c181ull, 0x0ull);
    {   /* 0093068c ADD ECX,0xfffffda8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffda8u;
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
    s3_instruction(c, 0x00930692u, 1u, 0x51ull, 0x0ull);
    {   /* 00930692 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930693u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00930693 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930696u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930696 MOVSD */
    s3_instruction(c, 0x00930697u, 1u, 0x50ull, 0x0ull);
    {   /* 00930697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930698u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00930698 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0093069bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093069b MOVSD */
    s3_instruction(c, 0x0093069cu, 6u, 0x9092ffull, 0x0ull);
    {   /* 0093069c CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9306a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009306a2u);
    s3_instruction(c, 0x009306a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009306a2 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009306a4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009306b4; }  /* 009306a4 JGE 0x9306b4 */
    s3_instruction(c, 0x009306a6u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009306a6 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009306abu, 3u, 0xd075ffull, 0x0ull);
    {   /* 009306ab PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009306aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009306ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009306afu, 5u, 0x12f73ee8ull, 0x0ull);
    {   /* 009306af CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9306b4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009306b4u);
L_009306b4: ;
    s3_instruction(c, 0x009306b4u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009306b4 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009306b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009306b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009306b8u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009306b8 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009306bcu, 5u, 0xffad225ce8ull, 0x0ull);
    {   /* 009306bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9306c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009306c1u);
    s3_instruction(c, 0x009306c1u, 2u, 0xc33bull, 0x0ull);
    {   /* 009306c1 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009306c3u, 1u, 0x59ull, 0x0ull);
    {   /* 009306c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009306c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009306cc; }  /* 009306c4 JGE 0x9306cc */
    s3_instruction(c, 0x009306c6u, 1u, 0x50ull, 0x0ull);
    {   /* 009306c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009306c7u, 5u, 0x12f718e8ull, 0x0ull);
    {   /* 009306c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9306ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009306ccu);
L_009306cc: ;
    s3_instruction(c, 0x009306ccu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009306cc LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009306cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009306cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009306d0u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009306d0 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009306d4u, 5u, 0xffad2244e8ull, 0x0ull);
    {   /* 009306d4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9306d9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009306d9u);
    s3_instruction(c, 0x009306d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009306d9 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009306dbu, 1u, 0x59ull, 0x0ull);
    {   /* 009306db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009306dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009306e4; }  /* 009306dc JGE 0x9306e4 */
    s3_instruction(c, 0x009306deu, 1u, 0x50ull, 0x0ull);
    {   /* 009306de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009306dfu, 5u, 0x12f700e8ull, 0x0ull);
    {   /* 009306df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9306e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009306e4u);
L_009306e4: ;
    s3_instruction(c, 0x009306e4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009306e4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009306e9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009306e9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009306ecu, 5u, 0xffad2894e8ull, 0x0ull);
    {   /* 009306ec CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9306f1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009306f1u);
    s3_instruction(c, 0x009306f1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009306f1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009306f4u, 6u, 0x1f9c9839ull, 0x0ull);
    {   /* 009306f4 CMP dword ptr [EAX + 0x1f9c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1f9cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009306fau, 6u, 0x1f9cb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1f9cu);  /* 009306fa LEA ESI,dword ptr [EAX + 0x1f9c] */
    s3_instruction(c, 0x00930700u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00930700 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00930704u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930710; }  /* 00930704 JNE 0x930710 */
    s3_instruction(c, 0x00930706u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930706 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093070bu, 5u, 0x12f6d4e8ull, 0x0ull);
    {   /* 0093070b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930710u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930710u);
L_00930710: ;
    s3_instruction(c, 0x00930710u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00930710 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00930712u, 5u, 0xffb06d5fe8ull, 0x0ull);
    {   /* 00930712 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x930717u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00930717u);
    s3_instruction(c, 0x00930717u, 5u, 0x37005ull, 0x0ull);
    {   /* 00930717 ADD EAX,0x370 */
        uint32_t a_ = c->r[0], b_ = 0x370u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093071cu, 2u, 0x36aull, 0x0ull);
    {   /* 0093071c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093071eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093071e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093071fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0093071f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930722u, 5u, 0xffad2884e8ull, 0x0ull);
    {   /* 00930722 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x930727u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00930727u);
    s3_instruction(c, 0x00930727u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00930727 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093072au, 2u, 0xc33bull, 0x0ull);
    {   /* 0093072a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093072cu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0093072c MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00930730u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093073f; }  /* 00930730 JNE 0x93073f */
    s3_instruction(c, 0x00930732u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930732 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930737u, 5u, 0x12f6a8e8ull, 0x0ull);
    {   /* 00930737 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93073cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093073cu);
    s3_instruction(c, 0x0093073cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0093073c MOV EAX,dword ptr [EBP + 0x8] */
L_0093073f: ;
    s3_instruction(c, 0x0093073fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093073f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930742u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930742 MOV EDI,ESP */
    s3_instruction(c, 0x00930744u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00930744 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930747u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930747 MOVSD */
    s3_instruction(c, 0x00930748u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930748 MOVSD */
    s3_instruction(c, 0x00930749u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930749 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093074bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093074b MOVSD */
    s3_instruction(c, 0x0093074cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093074c MOVSD */
    s3_instruction(c, 0x0093074du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093074d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930750u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930750 MOV EDI,ESP */
    s3_instruction(c, 0x00930752u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00930752 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930755u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930755 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930758u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00930758 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093075bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093075b MOVSD */
    s3_instruction(c, 0x0093075cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093075c MOVSD */
    s3_instruction(c, 0x0093075du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093075d MOVSD */
    s3_instruction(c, 0x0093075eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093075e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093075fu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0093075f MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00930762u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930762 MOVSD */
    s3_instruction(c, 0x00930763u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00930763 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x930769u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930769u);
    s3_instruction(c, 0x00930769u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930769 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093076bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093077b; }  /* 0093076b JGE 0x93077b */
    s3_instruction(c, 0x0093076du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093076d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930772u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00930772 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930775u, 1u, 0x50ull, 0x0ull);
    {   /* 00930775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930776u, 5u, 0x12f677e8ull, 0x0ull);
    {   /* 00930776 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93077bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093077bu);
L_0093077b: ;
    s3_instruction(c, 0x0093077bu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093077b LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093077eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093077e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093077fu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0093077f MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00930783u, 5u, 0xffad2195e8ull, 0x0ull);
    {   /* 00930783 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930788u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930788u);
    s3_instruction(c, 0x00930788u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930788 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093078au, 1u, 0x59ull, 0x0ull);
    {   /* 0093078a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093078bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930793; }  /* 0093078b JGE 0x930793 */
    s3_instruction(c, 0x0093078du, 1u, 0x50ull, 0x0ull);
    {   /* 0093078d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093078eu, 5u, 0x12f651e8ull, 0x0ull);
    {   /* 0093078e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930793u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930793u);
L_00930793: ;
    s3_instruction(c, 0x00930793u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00930793 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930796u, 1u, 0x50ull, 0x0ull);
    {   /* 00930796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930797u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00930797 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0093079bu, 5u, 0xffad217de8ull, 0x0ull);
    {   /* 0093079b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9307a0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009307a0u);
    s3_instruction(c, 0x009307a0u, 2u, 0xc33bull, 0x0ull);
    {   /* 009307a0 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009307a2u, 1u, 0x59ull, 0x0ull);
    {   /* 009307a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009307a3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009307ab; }  /* 009307a3 JGE 0x9307ab */
    s3_instruction(c, 0x009307a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009307a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307a6u, 5u, 0x12f639e8ull, 0x0ull);
    {   /* 009307a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9307abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009307abu);
L_009307ab: ;
    s3_instruction(c, 0x009307abu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009307ab LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009307aeu, 5u, 0x97968ull, 0x0ull);
    {   /* 009307ae PUSH 0x979 */
        uint32_t v_ = 0x979u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009307b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307b4u, 5u, 0xffe6e04ce8ull, 0x0ull);
    {   /* 009307b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9307b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009307b9u);
    s3_instruction(c, 0x009307b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009307b9 MOV ECX,EAX */
    s3_instruction(c, 0x009307bbu, 5u, 0xffad5ab6e8ull, 0x0ull);
    {   /* 009307bb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9307c0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009307c0u);
    s3_instruction(c, 0x009307c0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009307c0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307c3u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 009307c3 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x009307c5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009307c5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307c8u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009307c8 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009307ccu, 5u, 0x58d22e8ull, 0x0ull);
    {   /* 009307cc CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9307d1u);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x009307d1u);
    s3_instruction(c, 0x009307d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009307d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307d2u, 1u, 0x56ull, 0x0ull);
    {   /* 009307d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307d3u, 5u, 0x591d9e8ull, 0x0ull);
    {   /* 009307d3 CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9307d8u);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x009307d8u);
    s3_instruction(c, 0x009307d8u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009307d8 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009307dbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009307db LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009307deu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009307de MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009307e2u, 5u, 0xffad1e77e8ull, 0x0ull);
    {   /* 009307e2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9307e7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009307e7u);
    s3_instruction(c, 0x009307e7u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 009307e7 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009307eau, 6u, 0x11a8b6ffull, 0x0ull);
    {   /* 009307ea PUSH dword ptr [ESI + 0x11a8] */
        uint32_t v_ = rd32((c->r[6] + 0x11a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307f0u, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 009307f0 MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x009307f6u, 5u, 0xffb13526e8ull, 0x0ull);
    {   /* 009307f6 CALL 0x443d21 */
        c->r[4] -= 4; wr32(c->r[4], 0x9307fbu);
        recomp_call(c, 0x443d21u);
    }
    s3_verify_return(c, 0x009307fbu);
    s3_instruction(c, 0x009307fbu, 2u, 0xd6aull, 0x0ull);
    {   /* 009307fb PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009307fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009307fd MOV ECX,ESI */
    s3_instruction(c, 0x009307ffu, 5u, 0x104ade8ull, 0x0ull);
    {   /* 009307ff CALL 0x940cb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x930804u);
        recomp_call(c, 0x940cb1u);
    }
    s3_verify_return(c, 0x00930804u);
    s3_instruction(c, 0x00930804u, 2u, 0xf6aull, 0x0ull);
    {   /* 00930804 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930806u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00930806 MOV ECX,ESI */
    s3_instruction(c, 0x00930808u, 5u, 0x104a4e8ull, 0x0ull);
    {   /* 00930808 CALL 0x940cb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x93080du);
        recomp_call(c, 0x940cb1u);
    }
    s3_verify_return(c, 0x0093080du);
    s3_instruction(c, 0x0093080du, 2u, 0x106aull, 0x0ull);
    {   /* 0093080d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093080fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093080f MOV ECX,ESI */
    s3_instruction(c, 0x00930811u, 5u, 0x1049be8ull, 0x0ull);
    {   /* 00930811 CALL 0x940cb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x930816u);
        recomp_call(c, 0x940cb1u);
    }
    s3_verify_return(c, 0x00930816u);
    s3_instruction(c, 0x00930816u, 2u, 0x116aull, 0x0ull);
    {   /* 00930816 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930818u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00930818 MOV ECX,ESI */
    s3_instruction(c, 0x0093081au, 5u, 0x10492e8ull, 0x0ull);
    {   /* 0093081a CALL 0x940cb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x93081fu);
        recomp_call(c, 0x940cb1u);
    }
    s3_verify_return(c, 0x0093081fu);
    s3_instruction(c, 0x0093081fu, 6u, 0x1f308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f30u));  /* 0093081f MOV ECX,dword ptr [ESI + 0x1f30] */
    s3_instruction(c, 0x00930825u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00930825 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930827u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930830; }  /* 00930827 JE 0x930830 */
    s3_instruction(c, 0x00930829u, 2u, 0x16aull, 0x0ull);
    {   /* 00930829 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093082bu, 5u, 0xffbd03e7e8ull, 0x0ull);
    {   /* 0093082b CALL 0x500c17 */
        c->r[4] -= 4; wr32(c->r[4], 0x930830u);
        recomp_call(c, 0x500c17u);
    }
    s3_verify_return(c, 0x00930830u);
L_00930830: ;
    s3_instruction(c, 0x00930830u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00930830 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00930833u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00930833 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00930837u, 5u, 0xffae4e62e8ull, 0x0ull);
    {   /* 00930837 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93083cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093083cu);
    s3_instruction(c, 0x0093083cu, 5u, 0x198e9ull, 0x0ull);
    goto L_009309d9;  /* 0093083c JMP 0x9309d9 */
L_00930841: ;
    s3_instruction(c, 0x00930841u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00930841 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00930844u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00930844 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00930847u, 5u, 0x3be68ull, 0x0ull);
    {   /* 00930847 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093084cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093084c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093084du, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0093084d MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00930851u, 5u, 0xffe6dfafe8ull, 0x0ull);
    {   /* 00930851 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x930856u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00930856u);
    s3_instruction(c, 0x00930856u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00930856 MOV ECX,EAX */
    s3_instruction(c, 0x00930858u, 5u, 0xffad5a19e8ull, 0x0ull);
    {   /* 00930858 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x93085du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0093085du);
    s3_instruction(c, 0x0093085du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093085d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093085fu, 1u, 0x53ull, 0x0ull);
    {   /* 0093085f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930860u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00930860 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00930863u, 1u, 0x51ull, 0x0ull);
    {   /* 00930863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930864u, 1u, 0x50ull, 0x0ull);
    {   /* 00930864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930865u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00930865 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00930869u, 5u, 0xffb176d2e8ull, 0x0ull);
    {   /* 00930869 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x93086eu);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0093086eu);
    s3_instruction(c, 0x0093086eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0093086e ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930871u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00930871 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00930874u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00930874 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00930878u, 5u, 0xffad1de1e8ull, 0x0ull);
    {   /* 00930878 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x93087du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0093087du);
    s3_instruction(c, 0x0093087du, 1u, 0x53ull, 0x0ull);
    {   /* 0093087d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093087eu, 5u, 0xff68ull, 0x0ull);
    {   /* 0093087e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930883u, 2u, 0xff6aull, 0x0ull);
    {   /* 00930883 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930885u, 1u, 0x51ull, 0x0ull);
    {   /* 00930885 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930886u, 6u, 0x1150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1150u);  /* 00930886 LEA EAX,dword ptr [ESI + 0x1150] */
    s3_instruction(c, 0x0093088cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0093088c MOV ECX,ESP */
    s3_instruction(c, 0x0093088eu, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0093088e MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00930891u, 1u, 0x50ull, 0x0ull);
    {   /* 00930891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930892u, 5u, 0xffae3d14e8ull, 0x0ull);
    {   /* 00930892 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x930897u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00930897u);
    s3_instruction(c, 0x00930897u, 1u, 0x53ull, 0x0ull);
    {   /* 00930897 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930898u, 1u, 0x53ull, 0x0ull);
    {   /* 00930898 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930899u, 1u, 0x51ull, 0x0ull);
    {   /* 00930899 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093089au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0093089a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093089du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0093089d MOV ECX,ESP */
    s3_instruction(c, 0x0093089fu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0093089f MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009308a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009308a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009308a3u, 5u, 0xffb14652e8ull, 0x0ull);
    {   /* 009308a3 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x9308a8u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x009308a8u);
    s3_instruction(c, 0x009308a8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009308a8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009308abu, 5u, 0x97a68ull, 0x0ull);
    {   /* 009308ab PUSH 0x97a */
        uint32_t v_ = 0x97au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009308b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009308b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009308b1u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009308b1 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009308b5u, 5u, 0xffe6df4be8ull, 0x0ull);
    {   /* 009308b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9308bau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009308bau);
    s3_instruction(c, 0x009308bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009308ba MOV ECX,EAX */
    s3_instruction(c, 0x009308bcu, 5u, 0xffad59b5e8ull, 0x0ull);
    {   /* 009308bc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9308c1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009308c1u);
    s3_instruction(c, 0x009308c1u, 1u, 0x53ull, 0x0ull);
    {   /* 009308c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009308c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009308c2 MOV ECX,EAX */
    s3_instruction(c, 0x009308c4u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 009308c4 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x009308c8u, 5u, 0xffae3dbfe8ull, 0x0ull);
    {   /* 009308c8 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x9308cdu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x009308cdu);
    s3_instruction(c, 0x009308cdu, 1u, 0x50ull, 0x0ull);
    {   /* 009308cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009308ceu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009308ce LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009308d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009308d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009308d2u, 5u, 0xffb0df98e8ull, 0x0ull);
    {   /* 009308d2 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x9308d7u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x009308d7u);
    s3_instruction(c, 0x009308d7u, 3u, 0x28c483ull, 0x0ull);
    {   /* 009308d7 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009308dau, 2u, 0x30ffull, 0x0ull);
    {   /* 009308da PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009308dcu, 6u, 0x1f9cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1f9cu);  /* 009308dc LEA EDI,dword ptr [ESI + 0x1f9c] */
    s3_instruction(c, 0x009308e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009308e2 MOV ECX,EDI */
    s3_instruction(c, 0x009308e4u, 5u, 0xffaf7e29e8ull, 0x0ull);
    {   /* 009308e4 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9308e9u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009308e9u);
    s3_instruction(c, 0x009308e9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009308e9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009308ecu, 5u, 0xffae4dd4e8ull, 0x0ull);
    {   /* 009308ec CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9308f1u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009308f1u);
    s3_instruction(c, 0x009308f1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009308f1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009308f4u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009308f4 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009308f8u, 5u, 0xffad1d61e8ull, 0x0ull);
    {   /* 009308f8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9308fdu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009308fdu);
    s3_instruction(c, 0x009308fdu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009308fd MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00930902u, 1u, 0x56ull, 0x0ull);
    {   /* 00930902 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930903u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00930903 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00930906u, 5u, 0xffaf627ae8ull, 0x0ull);
    {   /* 00930906 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93090bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0093090bu);
    s3_instruction(c, 0x0093090bu, 1u, 0x56ull, 0x0ull);
    {   /* 0093090b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093090cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0093090c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093090fu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0093090f MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00930913u, 5u, 0xffaf626de8ull, 0x0ull);
    {   /* 00930913 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930918u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00930918u);
    s3_instruction(c, 0x00930918u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00930918 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0093091bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093091b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093091cu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0093091c MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00930920u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930920 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930923u, 1u, 0x50ull, 0x0ull);
    {   /* 00930923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930924u, 1u, 0x53ull, 0x0ull);
    {   /* 00930924 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930925u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00930925 MOV ECX,EDI */
    s3_instruction(c, 0x00930927u, 5u, 0xffaf78cfe8ull, 0x0ull);
    {   /* 00930927 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x93092cu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0093092cu);
    s3_instruction(c, 0x0093092cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093092c MOV ECX,EAX */
    s3_instruction(c, 0x0093092eu, 5u, 0xffaf6305e8ull, 0x0ull);
    {   /* 0093092e CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x930933u);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x00930933u);
    s3_instruction(c, 0x00930933u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930933 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930936u, 1u, 0x50ull, 0x0ull);
    {   /* 00930936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930937u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00930937 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0093093bu, 5u, 0xffad1fdde8ull, 0x0ull);
    {   /* 0093093b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930940u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930940u);
    s3_instruction(c, 0x00930940u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930940 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930942u, 1u, 0x59ull, 0x0ull);
    {   /* 00930942 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930943u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093094b; }  /* 00930943 JGE 0x93094b */
    s3_instruction(c, 0x00930945u, 1u, 0x50ull, 0x0ull);
    {   /* 00930945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930946u, 5u, 0x12f499e8ull, 0x0ull);
    {   /* 00930946 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93094bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093094bu);
L_0093094b: ;
    s3_instruction(c, 0x0093094bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0093094b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0093094eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093094e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093094fu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0093094f MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00930953u, 5u, 0xffad1fc5e8ull, 0x0ull);
    {   /* 00930953 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930958u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930958u);
    s3_instruction(c, 0x00930958u, 2u, 0xc33bull, 0x0ull);
    {   /* 00930958 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093095au, 1u, 0x59ull, 0x0ull);
    {   /* 0093095a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093095bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930963; }  /* 0093095b JGE 0x930963 */
    s3_instruction(c, 0x0093095du, 1u, 0x50ull, 0x0ull);
    {   /* 0093095d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093095eu, 5u, 0x12f481e8ull, 0x0ull);
    {   /* 0093095e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930963u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930963u);
L_00930963: ;
    s3_instruction(c, 0x00930963u, 1u, 0x56ull, 0x0ull);
    {   /* 00930963 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930964u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00930964 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00930967u, 5u, 0xffaf6219e8ull, 0x0ull);
    {   /* 00930967 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93096cu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0093096cu);
    s3_instruction(c, 0x0093096cu, 1u, 0x56ull, 0x0ull);
    {   /* 0093096c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093096du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0093096d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930970u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00930970 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00930974u, 5u, 0xffaf620ce8ull, 0x0ull);
    {   /* 00930974 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930979u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00930979u);
    s3_instruction(c, 0x00930979u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00930979 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093097cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093097c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093097du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093097d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930980u, 1u, 0x50ull, 0x0ull);
    {   /* 00930980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930981u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00930981 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930984u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00930984 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00930987u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00930987 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093098au, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0093098a MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0093098eu, 5u, 0xffb02267e8ull, 0x0ull);
    {   /* 0093098e CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x930993u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00930993u);
    s3_instruction(c, 0x00930993u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00930993 MOV ECX,EAX */
    s3_instruction(c, 0x00930995u, 5u, 0xffb02293e8ull, 0x0ull);
    {   /* 00930995 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x93099au);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0093099au);
    s3_instruction(c, 0x0093099au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093099a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093099du, 1u, 0x50ull, 0x0ull);
    {   /* 0093099d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093099eu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 0093099e MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x009309a2u, 5u, 0xffad1f76e8ull, 0x0ull);
    {   /* 009309a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9309a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009309a7u);
    s3_instruction(c, 0x009309a7u, 2u, 0xc33bull, 0x0ull);
    {   /* 009309a7 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009309a9u, 1u, 0x59ull, 0x0ull);
    {   /* 009309a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009309aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009309b2; }  /* 009309aa JGE 0x9309b2 */
    s3_instruction(c, 0x009309acu, 1u, 0x50ull, 0x0ull);
    {   /* 009309ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009309adu, 5u, 0x12f432e8ull, 0x0ull);
    {   /* 009309ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9309b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009309b2u);
L_009309b2: ;
    s3_instruction(c, 0x009309b2u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009309b2 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009309b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009309b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009309b6u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009309b6 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009309bau, 5u, 0xffad1f5ee8ull, 0x0ull);
    {   /* 009309ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9309bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009309bfu);
    s3_instruction(c, 0x009309bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 009309bf CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009309c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009309c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009309c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009309ca; }  /* 009309c2 JGE 0x9309ca */
    s3_instruction(c, 0x009309c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009309c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009309c5u, 5u, 0x12f41ae8ull, 0x0ull);
    {   /* 009309c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9309cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009309cau);
L_009309ca: ;
    s3_instruction(c, 0x009309cau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009309ca LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009309cdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009309cd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009309d1u, 5u, 0xffae4cc8e8ull, 0x0ull);
    {   /* 009309d1 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9309d6u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009309d6u);
    s3_instruction(c, 0x009309d6u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 009309d6 MOV ESI,dword ptr [EBP + -0x18] */
L_009309d9: ;
    s3_instruction(c, 0x009309d9u, 6u, 0x2a98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2a98u));  /* 009309d9 MOV EAX,dword ptr [ESI + 0x2a98] */
    s3_instruction(c, 0x009309dfu, 6u, 0x2a98c681ull, 0x0ull);
    {   /* 009309df ADD ESI,0x2a98 */
        uint32_t a_ = c->r[6], b_ = 0x2a98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009309e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009309e5 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009309e7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009309f2; }  /* 009309e7 JE 0x9309f2 */
    s3_instruction(c, 0x009309e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009309e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009309eau, 5u, 0x58fb0e8ull, 0x0ull);
    {   /* 009309ea CALL 0x98999f */
        c->r[4] -= 4; wr32(c->r[4], 0x9309efu);
        recomp_call(c, 0x98999fu);
    }
    s3_verify_return(c, 0x009309efu);
    s3_instruction(c, 0x009309efu, 1u, 0x59ull, 0x0ull);
    {   /* 009309ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009309f0u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 009309f0 MOV dword ptr [ESI],EBX */
L_009309f2: ;
    s3_instruction(c, 0x009309f2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009309f2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009309f5u, 5u, 0xffae4ca4e8ull, 0x0ull);
    {   /* 009309f5 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9309fau);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009309fau);
    s3_instruction(c, 0x009309fau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009309fa LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009309fdu, 5u, 0xffae4c9ce8ull, 0x0ull);
    {   /* 009309fd CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x930a02u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00930a02u);
    s3_instruction(c, 0x00930a02u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00930a02 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00930a05u, 1u, 0x5full, 0x0ull);
    {   /* 00930a05 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00930a06u, 1u, 0x5eull, 0x0ull);
    {   /* 00930a06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00930a07u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00930a07 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00930a0eu, 1u, 0x5bull, 0x0ull);
    {   /* 00930a0e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00930a0fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00930a0f LEAVE */
    s3_instruction(c, 0x00930a10u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00930a10 RET 0x4 */
}
