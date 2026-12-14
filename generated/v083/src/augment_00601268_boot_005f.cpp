#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005fab8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fab8du, 1u, 0x56ull, 0x0ull);
    {   /* 005fab8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fab8e MOV ESI,ECX */
    s3_instruction(c, 0x005fab90u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 005fab90 CALL 0x5fabb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fab95u);
        CALL_FN(005fabb1);
    }
    s3_verify_return(c, 0x005fab95u);
    s3_instruction(c, 0x005fab95u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005fab95 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fab9au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fabaa; }  /* 005fab9a JE 0x5fabaa */
    s3_instruction(c, 0x005fab9cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 005fab9c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x005fab9fu, 1u, 0x50ull, 0x0ull);
    {   /* 005fab9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faba0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005faba0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005faba5u, 5u, 0xffe08643e8ull, 0x0ull);
    {   /* 005faba5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5fabaau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005fabaau);
L_005fabaa: ;
    s3_instruction(c, 0x005fabaau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 005fabaa LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x005fabadu, 1u, 0x5eull, 0x0ull);
    {   /* 005fabad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fabaeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fabae RET 0x4 */
}
void fn_005fabb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fabb1u, 5u, 0xa97e70b8ull, 0x0ull);
    c->r[0] = 0xa97e70u;  /* 005fabb1 MOV EAX,0xa97e70 */
    s3_instruction(c, 0x005fabb6u, 5u, 0x465fdde8ull, 0x0ull);
    {   /* 005fabb6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fabbbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fabbbu);
    s3_instruction(c, 0x005fabbbu, 1u, 0x51ull, 0x0ull);
    {   /* 005fabbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fabbcu, 1u, 0x56ull, 0x0ull);
    {   /* 005fabbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fabbdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fabbd MOV ESI,ECX */
    s3_instruction(c, 0x005fabbfu, 7u, 0xaf6be8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf6be8u));  /* 005fabbf MOV dword ptr [ESI + -0x8],0xaf6be8 */
    s3_instruction(c, 0x005fabc6u, 7u, 0xaf6b9cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf6b9cu));  /* 005fabc6 MOV dword ptr [ESI + -0x4],0xaf6b9c */
    s3_instruction(c, 0x005fabcdu, 1u, 0x57ull, 0x0ull);
    {   /* 005fabcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fabceu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005fabce MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005fabd1u, 6u, 0xaf6b9806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6b98u));  /* 005fabd1 MOV dword ptr [ESI],0xaf6b98 */
    s3_instruction(c, 0x005fabd7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fabd7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fabdbu, 6u, 0x84be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x84u);  /* 005fabdb LEA EDI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x005fabe1u, 2u, 0x6aull, 0x0ull);
    {   /* 005fabe1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fabe3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fabe3 MOV ECX,EDI */
    s3_instruction(c, 0x005fabe5u, 5u, 0xffe2db28e8ull, 0x0ull);
    {   /* 005fabe5 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fabeau);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005fabeau);
    s3_instruction(c, 0x005fabeau, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 005fabea MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x005fabecu, 2u, 0xff85ull, 0x0ull);
    {   /* 005fabec TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fabeeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005fabee MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005fabf2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fabfa; }  /* 005fabf2 JE 0x5fabfa */
    s3_instruction(c, 0x005fabf4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fabf4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fabf6u, 1u, 0x57ull, 0x0ull);
    {   /* 005fabf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fabf7u, 3u, 0x850ffull, 0x0ull);
    {   /* 005fabf7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5fabfau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fabfau);
L_005fabfa: ;
    s3_instruction(c, 0x005fabfau, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 005fabfa LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x005fabfdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005fabfd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005fac01u, 5u, 0xffe2dd1fe8ull, 0x0ull);
    {   /* 005fac01 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fac06u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x005fac06u);
    s3_instruction(c, 0x005fac06u, 7u, 0xbeda742583ull, 0x0ull);
    {   /* 005fac06 AND dword ptr [0xbeda74],0x0 */
        uint32_t ad_ = 0xbeda74u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fac0du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fac0d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fac11u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fac11 MOV ECX,ESI */
    s3_instruction(c, 0x005fac13u, 5u, 0xffef2e33e8ull, 0x0ull);
    {   /* 005fac13 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fac18u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x005fac18u);
    s3_instruction(c, 0x005fac18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fac18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fac1bu, 1u, 0x5full, 0x0ull);
    {   /* 005fac1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fac1cu, 1u, 0x5eull, 0x0ull);
    {   /* 005fac1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fac1du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fac1d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fac24u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fac24 LEAVE */
    s3_instruction(c, 0x005fac25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fac25 RET */
}
