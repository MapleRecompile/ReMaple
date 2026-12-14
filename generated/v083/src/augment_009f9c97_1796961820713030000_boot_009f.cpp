#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f83cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f83cdu, 1u, 0x56ull, 0x0ull);
    {   /* 009f83cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f83ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f83ce MOV ESI,ECX */
    s3_instruction(c, 0x009f83d0u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009f83d0 CALL 0x9f83ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9f83d5u);
        CALL_FN(009f83ed);
    }
    s3_verify_return(c, 0x009f83d5u);
    s3_instruction(c, 0x009f83d5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009f83d5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f83dau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f83e7; }  /* 009f83da JE 0x9f83e7 */
    s3_instruction(c, 0x009f83dcu, 1u, 0x56ull, 0x0ull);
    {   /* 009f83dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f83ddu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009f83dd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009f83e2u, 5u, 0xffa0ae06e8ull, 0x0ull);
    {   /* 009f83e2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9f83e7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009f83e7u);
L_009f83e7: ;
    s3_instruction(c, 0x009f83e7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009f83e7 MOV EAX,ESI */
    s3_instruction(c, 0x009f83e9u, 1u, 0x5eull, 0x0ull);
    {   /* 009f83e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f83eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009f83ea RET 0x4 */
}
void fn_009f83ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f83edu, 5u, 0xae8206b8ull, 0x0ull);
    c->r[0] = 0xae8206u;  /* 009f83ed MOV EAX,0xae8206 */
    s3_instruction(c, 0x009f83f2u, 5u, 0x687a1e8ull, 0x0ull);
    {   /* 009f83f2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f83f7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f83f7u);
    s3_instruction(c, 0x009f83f7u, 1u, 0x51ull, 0x0ull);
    {   /* 009f83f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f83f8u, 1u, 0x51ull, 0x0ull);
    {   /* 009f83f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f83f9u, 1u, 0x56ull, 0x0ull);
    {   /* 009f83f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f83fau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f83fa MOV ESI,ECX */
    s3_instruction(c, 0x009f83fcu, 1u, 0x57ull, 0x0ull);
    {   /* 009f83fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f83fdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009f83fd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009f8400u, 6u, 0xb3f49c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f49cu));  /* 009f8400 MOV dword ptr [ESI],0xb3f49c */
    s3_instruction(c, 0x009f8406u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 009f8406 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x009f8409u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 009f8409 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009f8410u, 6u, 0xb3f4a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4a0u));  /* 009f8410 MOV dword ptr [ECX],0xb3f4a0 */
    s3_instruction(c, 0x009f8416u, 5u, 0xffd7b183e8ull, 0x0ull);
    {   /* 009f8416 CALL 0x77359e */
        c->r[4] -= 4; wr32(c->r[4], 0x9f841bu);
        recomp_call(c, 0x77359eu);
    }
    s3_verify_return(c, 0x009f841bu);
    s3_instruction(c, 0x009f841bu, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 009f841b LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x009f841eu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 009f841e MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x009f8421u, 6u, 0xb3f4ac07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb3f4acu));  /* 009f8421 MOV dword ptr [EDI],0xb3f4ac */
    s3_instruction(c, 0x009f8427u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f8427 MOV ECX,EDI */
    s3_instruction(c, 0x009f8429u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009f8429 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009f842du, 5u, 0xffd7b056e8ull, 0x0ull);
    {   /* 009f842d CALL 0x773488 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8432u);
        recomp_call(c, 0x773488u);
    }
    s3_verify_return(c, 0x009f8432u);
    s3_instruction(c, 0x009f8432u, 3u, 0x104f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x10u);  /* 009f8432 LEA ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x009f8435u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009f8435 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009f8439u, 5u, 0xffd7b07de8ull, 0x0ull);
    {   /* 009f8439 CALL 0x7734bb */
        c->r[4] -= 4; wr32(c->r[4], 0x9f843eu);
        recomp_call(c, 0x7734bbu);
    }
    s3_verify_return(c, 0x009f843eu);
    s3_instruction(c, 0x009f843eu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 009f843e LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x009f8441u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009f8441 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009f8445u, 6u, 0xb3f4a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4a8u));  /* 009f8445 MOV dword ptr [ECX],0xb3f4a8 */
    s3_instruction(c, 0x009f844bu, 5u, 0xffd7afe7e8ull, 0x0ull);
    {   /* 009f844b CALL 0x773437 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8450u);
        recomp_call(c, 0x773437u);
    }
    s3_verify_return(c, 0x009f8450u);
    s3_instruction(c, 0x009f8450u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 009f8450 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009f8453u, 2u, 0xc985ull, 0x0ull);
    {   /* 009f8453 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f8455u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f8460; }  /* 009f8455 JE 0x9f8460 */
    s3_instruction(c, 0x009f8457u, 5u, 0xffa0aa49e8ull, 0x0ull);
    {   /* 009f8457 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f845cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x009f845cu);
    s3_instruction(c, 0x009f845cu, 4u, 0x106683ull, 0x0ull);
    {   /* 009f845c AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009f8460: ;
    s3_instruction(c, 0x009f8460u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009f8460 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009f8463u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f8463 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f8465u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009f8465 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009f8469u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f8471; }  /* 009f8469 JE 0x9f8471 */
    s3_instruction(c, 0x009f846bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f846b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f846du, 1u, 0x50ull, 0x0ull);
    {   /* 009f846d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f846eu, 3u, 0x851ffull, 0x0ull);
    {   /* 009f846e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f8471u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f8471u);
L_009f8471: ;
    s3_instruction(c, 0x009f8471u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 009f8471 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009f8474u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009f8474 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f8478u, 2u, 0xf685ull, 0x0ull);
    {   /* 009f8478 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f847au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f8482; }  /* 009f847a JE 0x9f8482 */
    s3_instruction(c, 0x009f847cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f847c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f847eu, 1u, 0x56ull, 0x0ull);
    {   /* 009f847e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f847fu, 3u, 0x850ffull, 0x0ull);
    {   /* 009f847f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f8482u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f8482u);
L_009f8482: ;
    s3_instruction(c, 0x009f8482u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f8482 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f8485u, 7u, 0xbebf942583ull, 0x0ull);
    {   /* 009f8485 AND dword ptr [0xbebf94],0x0 */
        uint32_t ad_ = 0xbebf94u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f848cu, 1u, 0x5full, 0x0ull);
    {   /* 009f848c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009f848du, 1u, 0x5eull, 0x0ull);
    {   /* 009f848d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f848eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f848e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f8495u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f8495 LEAVE */
    s3_instruction(c, 0x009f8496u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f8496 RET */
}
void fn_009f8497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f8497u, 5u, 0xae821bb8ull, 0x0ull);
    c->r[0] = 0xae821bu;  /* 009f8497 MOV EAX,0xae821b */
    s3_instruction(c, 0x009f849cu, 5u, 0x686f7e8ull, 0x0ull);
    {   /* 009f849c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f84a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f84a1u);
    s3_instruction(c, 0x009f84a1u, 1u, 0x51ull, 0x0ull);
    {   /* 009f84a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f84a2u, 1u, 0x56ull, 0x0ull);
    {   /* 009f84a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f84a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f84a3 MOV ESI,ECX */
    s3_instruction(c, 0x009f84a5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009f84a5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009f84a8u, 6u, 0xb3f4ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4acu));  /* 009f84a8 MOV dword ptr [ESI],0xb3f4ac */
    s3_instruction(c, 0x009f84aeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009f84ae AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f84b2u, 5u, 0xffd7afd1e8ull, 0x0ull);
    {   /* 009f84b2 CALL 0x773488 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f84b7u);
        recomp_call(c, 0x773488u);
    }
    s3_verify_return(c, 0x009f84b7u);
    s3_instruction(c, 0x009f84b7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009f84b7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f84bbu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 009f84bb LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009f84beu, 5u, 0xffd7aff8e8ull, 0x0ull);
    {   /* 009f84be CALL 0x7734bb */
        c->r[4] -= 4; wr32(c->r[4], 0x9f84c3u);
        recomp_call(c, 0x7734bbu);
    }
    s3_verify_return(c, 0x009f84c3u);
    s3_instruction(c, 0x009f84c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f84c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f84c6u, 1u, 0x5eull, 0x0ull);
    {   /* 009f84c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f84c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f84c7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f84ceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f84ce LEAVE */
    s3_instruction(c, 0x009f84cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f84cf RET */
}
void fn_009f8e36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f8e36u, 1u, 0x56ull, 0x0ull);
    {   /* 009f8e36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f8e37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f8e37 MOV ESI,ECX */
    s3_instruction(c, 0x009f8e39u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009f8e39 CALL 0x9f8e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8e3eu);
        CALL_FN(009f8e56);
    }
    s3_verify_return(c, 0x009f8e3eu);
    s3_instruction(c, 0x009f8e3eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009f8e3e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f8e43u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f8e50; }  /* 009f8e43 JE 0x9f8e50 */
    s3_instruction(c, 0x009f8e45u, 1u, 0x56ull, 0x0ull);
    {   /* 009f8e45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f8e46u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009f8e46 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009f8e4bu, 5u, 0xffa0a39de8ull, 0x0ull);
    {   /* 009f8e4b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8e50u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009f8e50u);
L_009f8e50: ;
    s3_instruction(c, 0x009f8e50u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009f8e50 MOV EAX,ESI */
    s3_instruction(c, 0x009f8e52u, 1u, 0x5eull, 0x0ull);
    {   /* 009f8e52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f8e53u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009f8e53 RET 0x4 */
}
void fn_009f8e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f8e56u, 5u, 0xae8308b8ull, 0x0ull);
    c->r[0] = 0xae8308u;  /* 009f8e56 MOV EAX,0xae8308 */
    s3_instruction(c, 0x009f8e5bu, 5u, 0x67d38e8ull, 0x0ull);
    {   /* 009f8e5b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8e60u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f8e60u);
    s3_instruction(c, 0x009f8e60u, 1u, 0x51ull, 0x0ull);
    {   /* 009f8e60 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f8e61u, 1u, 0x56ull, 0x0ull);
    {   /* 009f8e61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f8e62u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f8e62 MOV ESI,ECX */
    s3_instruction(c, 0x009f8e64u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009f8e64 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009f8e67u, 6u, 0xb3f4b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4b0u));  /* 009f8e67 MOV dword ptr [ESI],0xb3f4b0 */
    s3_instruction(c, 0x009f8e6du, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 009f8e6d LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x009f8e73u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 009f8e73 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009f8e7au, 6u, 0xb3f4b401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4b4u));  /* 009f8e7a MOV dword ptr [ECX],0xb3f4b4 */
    s3_instruction(c, 0x009f8e80u, 5u, 0x1f8ce8ull, 0x0ull);
    {   /* 009f8e80 CALL 0x9fae11 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8e85u);
        CALL_FN(009fae11);
    }
    s3_verify_return(c, 0x009f8e85u);
    s3_instruction(c, 0x009f8e85u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 009f8e85 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009f8e8bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009f8e8b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009f8e8fu, 6u, 0xb3f4b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4b8u));  /* 009f8e8f MOV dword ptr [ECX],0xb3f4b8 */
    s3_instruction(c, 0x009f8e95u, 5u, 0x1f26e8ull, 0x0ull);
    {   /* 009f8e95 CALL 0x9fadc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8e9au);
        CALL_FN(009fadc0);
    }
    s3_verify_return(c, 0x009f8e9au);
    s3_instruction(c, 0x009f8e9au, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 009f8e9a LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009f8e9du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009f8e9d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009f8ea1u, 6u, 0xb3f4bc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4bcu));  /* 009f8ea1 MOV dword ptr [ECX],0xb3f4bc */
    s3_instruction(c, 0x009f8ea7u, 5u, 0x1ec3e8ull, 0x0ull);
    {   /* 009f8ea7 CALL 0x9fad6f */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8eacu);
        CALL_FN(009fad6f);
    }
    s3_verify_return(c, 0x009f8eacu);
    s3_instruction(c, 0x009f8eacu, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 009f8eac LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x009f8eafu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009f8eaf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009f8eb3u, 5u, 0xffa5e38de8ull, 0x0ull);
    {   /* 009f8eb3 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8eb8u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x009f8eb8u);
    s3_instruction(c, 0x009f8eb8u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 009f8eb8 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x009f8ebbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009f8ebb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009f8ebfu, 6u, 0xb3f4c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4c0u));  /* 009f8ebf MOV dword ptr [ECX],0xb3f4c0 */
    s3_instruction(c, 0x009f8ec5u, 5u, 0x1e54e8ull, 0x0ull);
    {   /* 009f8ec5 CALL 0x9fad1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8ecau);
        CALL_FN(009fad1e);
    }
    s3_verify_return(c, 0x009f8ecau);
    s3_instruction(c, 0x009f8ecau, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 009f8eca LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x009f8ecdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009f8ecd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009f8ed1u, 6u, 0xb3f4c401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4c4u));  /* 009f8ed1 MOV dword ptr [ECX],0xb3f4c4 */
    s3_instruction(c, 0x009f8ed7u, 5u, 0x1df1e8ull, 0x0ull);
    {   /* 009f8ed7 CALL 0x9faccd */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8edcu);
        CALL_FN(009faccd);
    }
    s3_verify_return(c, 0x009f8edcu);
    s3_instruction(c, 0x009f8edcu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 009f8edc LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x009f8edfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009f8edf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009f8ee3u, 6u, 0xb3f4c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4c8u));  /* 009f8ee3 MOV dword ptr [ECX],0xb3f4c8 */
    s3_instruction(c, 0x009f8ee9u, 5u, 0x1d8ee8ull, 0x0ull);
    {   /* 009f8ee9 CALL 0x9fac7c */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8eeeu);
        CALL_FN(009fac7c);
    }
    s3_verify_return(c, 0x009f8eeeu);
    s3_instruction(c, 0x009f8eeeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009f8eee AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f8ef2u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 009f8ef2 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009f8ef5u, 6u, 0xb3f4cc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4ccu));  /* 009f8ef5 MOV dword ptr [ECX],0xb3f4cc */
    s3_instruction(c, 0x009f8efbu, 5u, 0x1d2be8ull, 0x0ull);
    {   /* 009f8efb CALL 0x9fac2b */
        c->r[4] -= 4; wr32(c->r[4], 0x9f8f00u);
        CALL_FN(009fac2b);
    }
    s3_verify_return(c, 0x009f8f00u);
    s3_instruction(c, 0x009f8f00u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f8f00 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f8f03u, 7u, 0xbe78dc2583ull, 0x0ull);
    {   /* 009f8f03 AND dword ptr [0xbe78dc],0x0 */
        uint32_t ad_ = 0xbe78dcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f8f0au, 1u, 0x5eull, 0x0ull);
    {   /* 009f8f0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f8f0bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f8f0b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f8f12u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f8f12 LEAVE */
    s3_instruction(c, 0x009f8f13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f8f13 RET */
}
void fn_009f91b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f91b9u, 1u, 0x56ull, 0x0ull);
    {   /* 009f91b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f91bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f91ba MOV ESI,ECX */
    s3_instruction(c, 0x009f91bcu, 5u, 0x18e8ull, 0x0ull);
    {   /* 009f91bc CALL 0x9f91d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f91c1u);
        CALL_FN(009f91d9);
    }
    s3_verify_return(c, 0x009f91c1u);
    s3_instruction(c, 0x009f91c1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009f91c1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f91c6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f91d3; }  /* 009f91c6 JE 0x9f91d3 */
    s3_instruction(c, 0x009f91c8u, 1u, 0x56ull, 0x0ull);
    {   /* 009f91c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f91c9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009f91c9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009f91ceu, 5u, 0xffa0a01ae8ull, 0x0ull);
    {   /* 009f91ce CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9f91d3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009f91d3u);
L_009f91d3: ;
    s3_instruction(c, 0x009f91d3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009f91d3 MOV EAX,ESI */
    s3_instruction(c, 0x009f91d5u, 1u, 0x5eull, 0x0ull);
    {   /* 009f91d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f91d6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009f91d6 RET 0x4 */
}
void fn_009f91d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f91d9u, 5u, 0xae8558b8ull, 0x0ull);
    c->r[0] = 0xae8558u;  /* 009f91d9 MOV EAX,0xae8558 */
    s3_instruction(c, 0x009f91deu, 5u, 0x679b5e8ull, 0x0ull);
    {   /* 009f91de CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f91e3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f91e3u);
    s3_instruction(c, 0x009f91e3u, 1u, 0x51ull, 0x0ull);
    {   /* 009f91e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f91e4u, 1u, 0x56ull, 0x0ull);
    {   /* 009f91e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f91e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f91e5 MOV ESI,ECX */
    s3_instruction(c, 0x009f91e7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009f91e7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009f91eau, 6u, 0xb3f4d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4d0u));  /* 009f91ea MOV dword ptr [ESI],0xb3f4d0 */
    s3_instruction(c, 0x009f91f0u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 009f91f0 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x009f91f6u, 7u, 0x1bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1bu));  /* 009f91f6 MOV dword ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009f91fdu, 6u, 0xb3766801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb37668u));  /* 009f91fd MOV dword ptr [ECX],0xb37668 */
    s3_instruction(c, 0x009f9203u, 5u, 0xffdd73a9e8ull, 0x0ull);
    {   /* 009f9203 CALL 0x7d05b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9208u);
        recomp_call(c, 0x7d05b1u);
    }
    s3_verify_return(c, 0x009f9208u);
    s3_instruction(c, 0x009f9208u, 6u, 0x1bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1bcu);  /* 009f9208 LEA ECX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x009f920eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009f920e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009f9212u, 6u, 0xaf18b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf18b0u));  /* 009f9212 MOV dword ptr [ECX],0xaf18b0 */
    s3_instruction(c, 0x009f9218u, 5u, 0xffa7bb6ee8ull, 0x0ull);
    {   /* 009f9218 CALL 0x474d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x9f921du);
        recomp_call(c, 0x474d8bu);
    }
    s3_verify_return(c, 0x009f921du);
    s3_instruction(c, 0x009f921du, 6u, 0x1a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a8u);  /* 009f921d LEA ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x009f9223u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009f9223 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009f9227u, 6u, 0xb3f4d401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4d4u));  /* 009f9227 MOV dword ptr [ECX],0xb3f4d4 */
    s3_instruction(c, 0x009f922du, 5u, 0x1949e8ull, 0x0ull);
    {   /* 009f922d CALL 0x9fab7b */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9232u);
        CALL_FN(009fab7b);
    }
    s3_verify_return(c, 0x009f9232u);
    s3_instruction(c, 0x009f9232u, 6u, 0x1908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x190u);  /* 009f9232 LEA ECX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x009f9238u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009f9238 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009f923cu, 6u, 0xb3f4d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4d8u));  /* 009f923c MOV dword ptr [ECX],0xb3f4d8 */
    s3_instruction(c, 0x009f9242u, 5u, 0x18e3e8ull, 0x0ull);
    {   /* 009f9242 CALL 0x9fab2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9247u);
        CALL_FN(009fab2a);
    }
    s3_verify_return(c, 0x009f9247u);
    s3_instruction(c, 0x009f9247u, 6u, 0x1788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x178u);  /* 009f9247 LEA ECX,dword ptr [ESI + 0x178] */
    s3_instruction(c, 0x009f924du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009f924d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009f9251u, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 009f9251 MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x009f9257u, 5u, 0xffa7b566e8ull, 0x0ull);
    {   /* 009f9257 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f925cu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x009f925cu);
    s3_instruction(c, 0x009f925cu, 6u, 0x1748e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x174u);  /* 009f925c LEA ECX,dword ptr [ESI + 0x174] */
    s3_instruction(c, 0x009f9262u, 5u, 0xffa1c444e8ull, 0x0ull);
    {   /* 009f9262 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9267u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009f9267u);
    s3_instruction(c, 0x009f9267u, 6u, 0x1708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x170u);  /* 009f9267 LEA ECX,dword ptr [ESI + 0x170] */
    s3_instruction(c, 0x009f926du, 5u, 0xffa1c439e8ull, 0x0ull);
    {   /* 009f926d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9272u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009f9272u);
    s3_instruction(c, 0x009f9272u, 6u, 0x16c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16cu);  /* 009f9272 LEA ECX,dword ptr [ESI + 0x16c] */
    s3_instruction(c, 0x009f9278u, 5u, 0xffa1c42ee8ull, 0x0ull);
    {   /* 009f9278 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9f927du);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009f927du);
    s3_instruction(c, 0x009f927du, 6u, 0x168868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x168u));  /* 009f927d MOV EAX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x009f9283u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f9283 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9285u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009f9285 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009f9289u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f9291; }  /* 009f9289 JE 0x9f9291 */
    s3_instruction(c, 0x009f928bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f928b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f928du, 1u, 0x50ull, 0x0ull);
    {   /* 009f928d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f928eu, 3u, 0x851ffull, 0x0ull);
    {   /* 009f928e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f9291u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f9291u);
L_009f9291: ;
    s3_instruction(c, 0x009f9291u, 6u, 0x164868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x164u));  /* 009f9291 MOV EAX,dword ptr [ESI + 0x164] */
    s3_instruction(c, 0x009f9297u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f9297 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9299u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009f9299 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009f929du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f92a5; }  /* 009f929d JE 0x9f92a5 */
    s3_instruction(c, 0x009f929fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f929f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f92a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009f92a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f92a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 009f92a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f92a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f92a5u);
L_009f92a5: ;
    s3_instruction(c, 0x009f92a5u, 6u, 0x160868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x160u));  /* 009f92a5 MOV EAX,dword ptr [ESI + 0x160] */
    s3_instruction(c, 0x009f92abu, 2u, 0xc085ull, 0x0ull);
    {   /* 009f92ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f92adu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009f92ad MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009f92b1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f92b9; }  /* 009f92b1 JE 0x9f92b9 */
    s3_instruction(c, 0x009f92b3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f92b3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f92b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009f92b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f92b6u, 3u, 0x851ffull, 0x0ull);
    {   /* 009f92b6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f92b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f92b9u);
L_009f92b9: ;
    s3_instruction(c, 0x009f92b9u, 6u, 0x15c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x15cu));  /* 009f92b9 MOV EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009f92bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009f92bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f92c1u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009f92c1 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009f92c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f92cd; }  /* 009f92c5 JE 0x9f92cd */
    s3_instruction(c, 0x009f92c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f92c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f92c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009f92c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f92cau, 3u, 0x851ffull, 0x0ull);
    {   /* 009f92ca CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f92cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f92cdu);
L_009f92cd: ;
    s3_instruction(c, 0x009f92cdu, 6u, 0x158868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x158u));  /* 009f92cd MOV EAX,dword ptr [ESI + 0x158] */
    s3_instruction(c, 0x009f92d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f92d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f92d5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f92d5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f92d9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f92e1; }  /* 009f92d9 JE 0x9f92e1 */
    s3_instruction(c, 0x009f92dbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f92db MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f92ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009f92dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f92deu, 3u, 0x851ffull, 0x0ull);
    {   /* 009f92de CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f92e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f92e1u);
L_009f92e1: ;
    s3_instruction(c, 0x009f92e1u, 6u, 0x1408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x140u);  /* 009f92e1 LEA ECX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x009f92e7u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009f92e7 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009f92ebu, 6u, 0xb3f4dc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4dcu));  /* 009f92eb MOV dword ptr [ECX],0xb3f4dc */
    s3_instruction(c, 0x009f92f1u, 5u, 0x17e3e8ull, 0x0ull);
    {   /* 009f92f1 CALL 0x9faad9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f92f6u);
        CALL_FN(009faad9);
    }
    s3_verify_return(c, 0x009f92f6u);
    s3_instruction(c, 0x009f92f6u, 6u, 0x1288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x128u);  /* 009f92f6 LEA ECX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x009f92fcu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009f92fc MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009f9300u, 6u, 0xb3f4e001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4e0u));  /* 009f9300 MOV dword ptr [ECX],0xb3f4e0 */
    s3_instruction(c, 0x009f9306u, 5u, 0x177de8ull, 0x0ull);
    {   /* 009f9306 CALL 0x9faa88 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f930bu);
        CALL_FN(009faa88);
    }
    s3_verify_return(c, 0x009f930bu);
    s3_instruction(c, 0x009f930bu, 6u, 0x1148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x114u);  /* 009f930b LEA ECX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x009f9311u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009f9311 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009f9315u, 6u, 0xaf121801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1218u));  /* 009f9315 MOV dword ptr [ECX],0xaf1218 */
    s3_instruction(c, 0x009f931bu, 5u, 0xffa4c866e8ull, 0x0ull);
    {   /* 009f931b CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9320u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x009f9320u);
    s3_instruction(c, 0x009f9320u, 6u, 0xfc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfcu);  /* 009f9320 LEA ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x009f9326u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009f9326 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009f932au, 6u, 0xb3f4e401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4e4u));  /* 009f932a MOV dword ptr [ECX],0xb3f4e4 */
    s3_instruction(c, 0x009f9330u, 5u, 0x1702e8ull, 0x0ull);
    {   /* 009f9330 CALL 0x9faa37 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9335u);
        CALL_FN(009faa37);
    }
    s3_verify_return(c, 0x009f9335u);
    s3_instruction(c, 0x009f9335u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 009f9335 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x009f933bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009f933b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009f933fu, 6u, 0xb3f4e801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4e8u));  /* 009f933f MOV dword ptr [ECX],0xb3f4e8 */
    s3_instruction(c, 0x009f9345u, 5u, 0x169ce8ull, 0x0ull);
    {   /* 009f9345 CALL 0x9fa9e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f934au);
        CALL_FN(009fa9e6);
    }
    s3_verify_return(c, 0x009f934au);
    s3_instruction(c, 0x009f934au, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 009f934a LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x009f9350u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009f9350 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009f9354u, 6u, 0xb3f4ec01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4ecu));  /* 009f9354 MOV dword ptr [ECX],0xb3f4ec */
    s3_instruction(c, 0x009f935au, 5u, 0x1636e8ull, 0x0ull);
    {   /* 009f935a CALL 0x9fa995 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f935fu);
        CALL_FN(009fa995);
    }
    s3_verify_return(c, 0x009f935fu);
    s3_instruction(c, 0x009f935fu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 009f935f LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009f9365u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009f9365 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009f9369u, 6u, 0xb3f4f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4f0u));  /* 009f9369 MOV dword ptr [ECX],0xb3f4f0 */
    s3_instruction(c, 0x009f936fu, 5u, 0x15d0e8ull, 0x0ull);
    {   /* 009f936f CALL 0x9fa944 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9374u);
        CALL_FN(009fa944);
    }
    s3_verify_return(c, 0x009f9374u);
    s3_instruction(c, 0x009f9374u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 009f9374 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009f937au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009f937a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009f937eu, 6u, 0xb3f4f401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4f4u));  /* 009f937e MOV dword ptr [ECX],0xb3f4f4 */
    s3_instruction(c, 0x009f9384u, 5u, 0x156ae8ull, 0x0ull);
    {   /* 009f9384 CALL 0x9fa8f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9389u);
        CALL_FN(009fa8f3);
    }
    s3_verify_return(c, 0x009f9389u);
    s3_instruction(c, 0x009f9389u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 009f9389 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009f938fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009f938f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009f9393u, 6u, 0xb3f4f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4f8u));  /* 009f9393 MOV dword ptr [ECX],0xb3f4f8 */
    s3_instruction(c, 0x009f9399u, 5u, 0x1504e8ull, 0x0ull);
    {   /* 009f9399 CALL 0x9fa8a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f939eu);
        CALL_FN(009fa8a2);
    }
    s3_verify_return(c, 0x009f939eu);
    s3_instruction(c, 0x009f939eu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 009f939e LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x009f93a1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009f93a1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009f93a5u, 6u, 0xb3f4fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f4fcu));  /* 009f93a5 MOV dword ptr [ECX],0xb3f4fc */
    s3_instruction(c, 0x009f93abu, 5u, 0x14a1e8ull, 0x0ull);
    {   /* 009f93ab CALL 0x9fa851 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f93b0u);
        CALL_FN(009fa851);
    }
    s3_verify_return(c, 0x009f93b0u);
    s3_instruction(c, 0x009f93b0u, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 009f93b0 LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x009f93b3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009f93b3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009f93b7u, 6u, 0xb3f50001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f500u));  /* 009f93b7 MOV dword ptr [ECX],0xb3f500 */
    s3_instruction(c, 0x009f93bdu, 5u, 0x143ee8ull, 0x0ull);
    {   /* 009f93bd CALL 0x9fa800 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f93c2u);
        CALL_FN(009fa800);
    }
    s3_verify_return(c, 0x009f93c2u);
    s3_instruction(c, 0x009f93c2u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 009f93c2 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x009f93c5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009f93c5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009f93c9u, 6u, 0xb3f50401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f504u));  /* 009f93c9 MOV dword ptr [ECX],0xb3f504 */
    s3_instruction(c, 0x009f93cfu, 5u, 0x13dbe8ull, 0x0ull);
    {   /* 009f93cf CALL 0x9fa7af */
        c->r[4] -= 4; wr32(c->r[4], 0x9f93d4u);
        CALL_FN(009fa7af);
    }
    s3_verify_return(c, 0x009f93d4u);
    s3_instruction(c, 0x009f93d4u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 009f93d4 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x009f93d7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009f93d7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009f93dbu, 6u, 0xb3f50801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f508u));  /* 009f93db MOV dword ptr [ECX],0xb3f508 */
    s3_instruction(c, 0x009f93e1u, 5u, 0x1378e8ull, 0x0ull);
    {   /* 009f93e1 CALL 0x9fa75e */
        c->r[4] -= 4; wr32(c->r[4], 0x9f93e6u);
        CALL_FN(009fa75e);
    }
    s3_verify_return(c, 0x009f93e6u);
    s3_instruction(c, 0x009f93e6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009f93e6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f93eau, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 009f93ea LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009f93edu, 6u, 0xb39d6401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39d64u));  /* 009f93ed MOV dword ptr [ECX],0xb39d64 */
    s3_instruction(c, 0x009f93f3u, 5u, 0xffe6290be8ull, 0x0ull);
    {   /* 009f93f3 CALL 0x85bd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f93f8u);
        recomp_call(c, 0x85bd03u);
    }
    s3_verify_return(c, 0x009f93f8u);
    s3_instruction(c, 0x009f93f8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f93f8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f93fbu, 7u, 0xbe78d82583ull, 0x0ull);
    {   /* 009f93fb AND dword ptr [0xbe78d8],0x0 */
        uint32_t ad_ = 0xbe78d8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9402u, 1u, 0x5eull, 0x0ull);
    {   /* 009f9402 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f9403u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f9403 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f940au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f940a LEAVE */
    s3_instruction(c, 0x009f940bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f940b RET */
}
void fn_009fa271(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa271u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa271 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa272u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa272 MOV ESI,ECX */
    s3_instruction(c, 0x009fa274u, 6u, 0xb3f4ec06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4ecu));  /* 009fa274 MOV dword ptr [ESI],0xb3f4ec */
    s3_instruction(c, 0x009fa27au, 5u, 0x716e8ull, 0x0ull);
    {   /* 009fa27a CALL 0x9fa995 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa27fu);
        CALL_FN(009fa995);
    }
    s3_verify_return(c, 0x009fa27fu);
    s3_instruction(c, 0x009fa27fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa27f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa284u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa291; }  /* 009fa284 JE 0x9fa291 */
    s3_instruction(c, 0x009fa286u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa286 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa287u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa287 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa28cu, 5u, 0xffa08f5ce8ull, 0x0ull);
    {   /* 009fa28c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa291u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa291u);
L_009fa291: ;
    s3_instruction(c, 0x009fa291u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa291 MOV EAX,ESI */
    s3_instruction(c, 0x009fa293u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa293 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa294u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa294 RET 0x4 */
}
void fn_009fa297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa297u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa297 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa298u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa298 MOV ESI,ECX */
    s3_instruction(c, 0x009fa29au, 6u, 0xb3f4e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4e8u));  /* 009fa29a MOV dword ptr [ESI],0xb3f4e8 */
    s3_instruction(c, 0x009fa2a0u, 5u, 0x741e8ull, 0x0ull);
    {   /* 009fa2a0 CALL 0x9fa9e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa2a5u);
        CALL_FN(009fa9e6);
    }
    s3_verify_return(c, 0x009fa2a5u);
    s3_instruction(c, 0x009fa2a5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa2a5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa2aau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa2b7; }  /* 009fa2aa JE 0x9fa2b7 */
    s3_instruction(c, 0x009fa2acu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa2ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa2adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa2ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa2b2u, 5u, 0xffa08f36e8ull, 0x0ull);
    {   /* 009fa2b2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa2b7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa2b7u);
L_009fa2b7: ;
    s3_instruction(c, 0x009fa2b7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa2b7 MOV EAX,ESI */
    s3_instruction(c, 0x009fa2b9u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa2b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa2bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa2ba RET 0x4 */
}
void fn_009fa2bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa2bdu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa2bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa2beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa2be MOV ESI,ECX */
    s3_instruction(c, 0x009fa2c0u, 6u, 0xb3f4e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4e4u));  /* 009fa2c0 MOV dword ptr [ESI],0xb3f4e4 */
    s3_instruction(c, 0x009fa2c6u, 5u, 0x76ce8ull, 0x0ull);
    {   /* 009fa2c6 CALL 0x9faa37 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa2cbu);
        CALL_FN(009faa37);
    }
    s3_verify_return(c, 0x009fa2cbu);
    s3_instruction(c, 0x009fa2cbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa2cb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa2d0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa2dd; }  /* 009fa2d0 JE 0x9fa2dd */
    s3_instruction(c, 0x009fa2d2u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa2d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa2d3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa2d3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa2d8u, 5u, 0xffa08f10e8ull, 0x0ull);
    {   /* 009fa2d8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa2ddu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa2ddu);
L_009fa2dd: ;
    s3_instruction(c, 0x009fa2ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa2dd MOV EAX,ESI */
    s3_instruction(c, 0x009fa2dfu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa2df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa2e0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa2e0 RET 0x4 */
}
void fn_009fa2e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa2e3u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa2e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa2e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa2e4 MOV ESI,ECX */
    s3_instruction(c, 0x009fa2e6u, 6u, 0xb3f4e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4e0u));  /* 009fa2e6 MOV dword ptr [ESI],0xb3f4e0 */
    s3_instruction(c, 0x009fa2ecu, 5u, 0x797e8ull, 0x0ull);
    {   /* 009fa2ec CALL 0x9faa88 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa2f1u);
        CALL_FN(009faa88);
    }
    s3_verify_return(c, 0x009fa2f1u);
    s3_instruction(c, 0x009fa2f1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa2f1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa2f6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa303; }  /* 009fa2f6 JE 0x9fa303 */
    s3_instruction(c, 0x009fa2f8u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa2f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa2f9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa2f9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa2feu, 5u, 0xffa08eeae8ull, 0x0ull);
    {   /* 009fa2fe CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa303u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa303u);
L_009fa303: ;
    s3_instruction(c, 0x009fa303u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa303 MOV EAX,ESI */
    s3_instruction(c, 0x009fa305u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa305 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa306u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa306 RET 0x4 */
}
void fn_009fa309(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa309u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa309 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa30au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa30a MOV ESI,ECX */
    s3_instruction(c, 0x009fa30cu, 6u, 0xb3f4dc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4dcu));  /* 009fa30c MOV dword ptr [ESI],0xb3f4dc */
    s3_instruction(c, 0x009fa312u, 5u, 0x7c2e8ull, 0x0ull);
    {   /* 009fa312 CALL 0x9faad9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa317u);
        CALL_FN(009faad9);
    }
    s3_verify_return(c, 0x009fa317u);
    s3_instruction(c, 0x009fa317u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa317 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa31cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa329; }  /* 009fa31c JE 0x9fa329 */
    s3_instruction(c, 0x009fa31eu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa31e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa31fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa31f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa324u, 5u, 0xffa08ec4e8ull, 0x0ull);
    {   /* 009fa324 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa329u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa329u);
L_009fa329: ;
    s3_instruction(c, 0x009fa329u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa329 MOV EAX,ESI */
    s3_instruction(c, 0x009fa32bu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa32b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa32cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa32c RET 0x4 */
}
void fn_009fa32f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa32fu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa32f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa330u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa330 MOV ESI,ECX */
    s3_instruction(c, 0x009fa332u, 6u, 0xb3f4d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4d8u));  /* 009fa332 MOV dword ptr [ESI],0xb3f4d8 */
    s3_instruction(c, 0x009fa338u, 5u, 0x7ede8ull, 0x0ull);
    {   /* 009fa338 CALL 0x9fab2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa33du);
        CALL_FN(009fab2a);
    }
    s3_verify_return(c, 0x009fa33du);
    s3_instruction(c, 0x009fa33du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa33d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa342u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa34f; }  /* 009fa342 JE 0x9fa34f */
    s3_instruction(c, 0x009fa344u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa344 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa345u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa345 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa34au, 5u, 0xffa08e9ee8ull, 0x0ull);
    {   /* 009fa34a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa34fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa34fu);
L_009fa34f: ;
    s3_instruction(c, 0x009fa34fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa34f MOV EAX,ESI */
    s3_instruction(c, 0x009fa351u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa351 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa352u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa352 RET 0x4 */
}
void fn_009fa355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa355u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa355 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa356u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa356 MOV ESI,ECX */
    s3_instruction(c, 0x009fa358u, 6u, 0xb3f4d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4d4u));  /* 009fa358 MOV dword ptr [ESI],0xb3f4d4 */
    s3_instruction(c, 0x009fa35eu, 5u, 0x818e8ull, 0x0ull);
    {   /* 009fa35e CALL 0x9fab7b */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa363u);
        CALL_FN(009fab7b);
    }
    s3_verify_return(c, 0x009fa363u);
    s3_instruction(c, 0x009fa363u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa363 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa368u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa375; }  /* 009fa368 JE 0x9fa375 */
    s3_instruction(c, 0x009fa36au, 1u, 0x56ull, 0x0ull);
    {   /* 009fa36a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa36bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa36b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa370u, 5u, 0xffa08e78e8ull, 0x0ull);
    {   /* 009fa370 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa375u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa375u);
L_009fa375: ;
    s3_instruction(c, 0x009fa375u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa375 MOV EAX,ESI */
    s3_instruction(c, 0x009fa377u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa377 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa378u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa378 RET 0x4 */
}
void fn_009fa37b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa37bu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa37b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa37cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa37c MOV ESI,ECX */
    s3_instruction(c, 0x009fa37eu, 6u, 0xb3f4a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4a8u));  /* 009fa37e MOV dword ptr [ESI],0xb3f4a8 */
    s3_instruction(c, 0x009fa384u, 5u, 0xffd790aee8ull, 0x0ull);
    {   /* 009fa384 CALL 0x773437 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa389u);
        recomp_call(c, 0x773437u);
    }
    s3_verify_return(c, 0x009fa389u);
    s3_instruction(c, 0x009fa389u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa389 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa38eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa39b; }  /* 009fa38e JE 0x9fa39b */
    s3_instruction(c, 0x009fa390u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa390 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa391u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa391 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa396u, 5u, 0xffa08e52e8ull, 0x0ull);
    {   /* 009fa396 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa39bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa39bu);
L_009fa39b: ;
    s3_instruction(c, 0x009fa39bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa39b MOV EAX,ESI */
    s3_instruction(c, 0x009fa39du, 1u, 0x5eull, 0x0ull);
    {   /* 009fa39d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa39eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa39e RET 0x4 */
}
void fn_009fa3a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa3a1u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa3a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa3a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa3a2 MOV ESI,ECX */
    s3_instruction(c, 0x009fa3a4u, 5u, 0xffffe0eee8ull, 0x0ull);
    {   /* 009fa3a4 CALL 0x9f8497 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa3a9u);
        CALL_FN(009f8497);
    }
    s3_verify_return(c, 0x009fa3a9u);
    s3_instruction(c, 0x009fa3a9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa3a9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa3aeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa3bb; }  /* 009fa3ae JE 0x9fa3bb */
    s3_instruction(c, 0x009fa3b0u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa3b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa3b1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa3b1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa3b6u, 5u, 0xffa08e32e8ull, 0x0ull);
    {   /* 009fa3b6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa3bbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa3bbu);
L_009fa3bb: ;
    s3_instruction(c, 0x009fa3bbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa3bb MOV EAX,ESI */
    s3_instruction(c, 0x009fa3bdu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa3bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa3beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa3be RET 0x4 */
}
void fn_009fa3c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa3c1u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa3c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa3c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa3c2 MOV ESI,ECX */
    s3_instruction(c, 0x009fa3c4u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009fa3c4 CALL 0x9fa3e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa3c9u);
        CALL_FN(009fa3e1);
    }
    s3_verify_return(c, 0x009fa3c9u);
    s3_instruction(c, 0x009fa3c9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa3c9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa3ceu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa3db; }  /* 009fa3ce JE 0x9fa3db */
    s3_instruction(c, 0x009fa3d0u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa3d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa3d1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa3d1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa3d6u, 5u, 0xffa08e12e8ull, 0x0ull);
    {   /* 009fa3d6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa3dbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa3dbu);
L_009fa3db: ;
    s3_instruction(c, 0x009fa3dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa3db MOV EAX,ESI */
    s3_instruction(c, 0x009fa3ddu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa3dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa3deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa3de RET 0x4 */
}
void fn_009fa3e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa3e1u, 5u, 0xae8777b8ull, 0x0ull);
    c->r[0] = 0xae8777u;  /* 009fa3e1 MOV EAX,0xae8777 */
    s3_instruction(c, 0x009fa3e6u, 5u, 0x667ade8ull, 0x0ull);
    {   /* 009fa3e6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa3ebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009fa3ebu);
    s3_instruction(c, 0x009fa3ebu, 1u, 0x51ull, 0x0ull);
    {   /* 009fa3eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa3ecu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa3ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa3edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa3ed MOV ESI,ECX */
    s3_instruction(c, 0x009fa3efu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009fa3ef MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009fa3f2u, 6u, 0xb3f4ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4acu));  /* 009fa3f2 MOV dword ptr [ESI],0xb3f4ac */
    s3_instruction(c, 0x009fa3f8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009fa3f8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa3fcu, 5u, 0xffd79087e8ull, 0x0ull);
    {   /* 009fa3fc CALL 0x773488 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa401u);
        recomp_call(c, 0x773488u);
    }
    s3_verify_return(c, 0x009fa401u);
    s3_instruction(c, 0x009fa401u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009fa401 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa405u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 009fa405 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009fa408u, 5u, 0xffd790aee8ull, 0x0ull);
    {   /* 009fa408 CALL 0x7734bb */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa40du);
        recomp_call(c, 0x7734bbu);
    }
    s3_verify_return(c, 0x009fa40du);
    s3_instruction(c, 0x009fa40du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009fa40d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009fa410u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa410 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa411u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009fa411 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009fa418u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009fa418 LEAVE */
    s3_instruction(c, 0x009fa419u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa419 RET */
}
void fn_009fa41a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa41au, 1u, 0x56ull, 0x0ull);
    {   /* 009fa41a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa41bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa41b MOV ESI,ECX */
    s3_instruction(c, 0x009fa41du, 6u, 0xb3f4a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4a0u));  /* 009fa41d MOV dword ptr [ESI],0xb3f4a0 */
    s3_instruction(c, 0x009fa423u, 5u, 0xffd79176e8ull, 0x0ull);
    {   /* 009fa423 CALL 0x77359e */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa428u);
        recomp_call(c, 0x77359eu);
    }
    s3_verify_return(c, 0x009fa428u);
    s3_instruction(c, 0x009fa428u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa428 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa42du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa43a; }  /* 009fa42d JE 0x9fa43a */
    s3_instruction(c, 0x009fa42fu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa42f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa430u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa430 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa435u, 5u, 0xffa08db3e8ull, 0x0ull);
    {   /* 009fa435 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa43au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa43au);
L_009fa43a: ;
    s3_instruction(c, 0x009fa43au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa43a MOV EAX,ESI */
    s3_instruction(c, 0x009fa43cu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa43c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa43du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa43d RET 0x4 */
}
void fn_009fa466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa466u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa466 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa467u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa467 MOV ESI,ECX */
    s3_instruction(c, 0x009fa469u, 6u, 0xb3f4cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4ccu));  /* 009fa469 MOV dword ptr [ESI],0xb3f4cc */
    s3_instruction(c, 0x009fa46fu, 5u, 0x7b7e8ull, 0x0ull);
    {   /* 009fa46f CALL 0x9fac2b */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa474u);
        CALL_FN(009fac2b);
    }
    s3_verify_return(c, 0x009fa474u);
    s3_instruction(c, 0x009fa474u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa474 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa479u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa486; }  /* 009fa479 JE 0x9fa486 */
    s3_instruction(c, 0x009fa47bu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa47b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa47cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa47c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa481u, 5u, 0xffa08d67e8ull, 0x0ull);
    {   /* 009fa481 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa486u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa486u);
L_009fa486: ;
    s3_instruction(c, 0x009fa486u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa486 MOV EAX,ESI */
    s3_instruction(c, 0x009fa488u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa488 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa489u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa489 RET 0x4 */
}
void fn_009fa48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa48cu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa48c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa48du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa48d MOV ESI,ECX */
    s3_instruction(c, 0x009fa48fu, 6u, 0xb3f4c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4c8u));  /* 009fa48f MOV dword ptr [ESI],0xb3f4c8 */
    s3_instruction(c, 0x009fa495u, 5u, 0x7e2e8ull, 0x0ull);
    {   /* 009fa495 CALL 0x9fac7c */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa49au);
        CALL_FN(009fac7c);
    }
    s3_verify_return(c, 0x009fa49au);
    s3_instruction(c, 0x009fa49au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa49a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa49fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa4ac; }  /* 009fa49f JE 0x9fa4ac */
    s3_instruction(c, 0x009fa4a1u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa4a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa4a2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa4a2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa4a7u, 5u, 0xffa08d41e8ull, 0x0ull);
    {   /* 009fa4a7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa4acu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa4acu);
L_009fa4ac: ;
    s3_instruction(c, 0x009fa4acu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa4ac MOV EAX,ESI */
    s3_instruction(c, 0x009fa4aeu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa4ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa4afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa4af RET 0x4 */
}
void fn_009fa4b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa4b2u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa4b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa4b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa4b3 MOV ESI,ECX */
    s3_instruction(c, 0x009fa4b5u, 6u, 0xb3f4c406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4c4u));  /* 009fa4b5 MOV dword ptr [ESI],0xb3f4c4 */
    s3_instruction(c, 0x009fa4bbu, 5u, 0x80de8ull, 0x0ull);
    {   /* 009fa4bb CALL 0x9faccd */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa4c0u);
        CALL_FN(009faccd);
    }
    s3_verify_return(c, 0x009fa4c0u);
    s3_instruction(c, 0x009fa4c0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa4c0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa4c5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa4d2; }  /* 009fa4c5 JE 0x9fa4d2 */
    s3_instruction(c, 0x009fa4c7u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa4c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa4c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa4c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa4cdu, 5u, 0xffa08d1be8ull, 0x0ull);
    {   /* 009fa4cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa4d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa4d2u);
L_009fa4d2: ;
    s3_instruction(c, 0x009fa4d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa4d2 MOV EAX,ESI */
    s3_instruction(c, 0x009fa4d4u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa4d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa4d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa4d5 RET 0x4 */
}
void fn_009fa4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa4d8u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa4d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa4d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa4d9 MOV ESI,ECX */
    s3_instruction(c, 0x009fa4dbu, 6u, 0xb3f4c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4c0u));  /* 009fa4db MOV dword ptr [ESI],0xb3f4c0 */
    s3_instruction(c, 0x009fa4e1u, 5u, 0x838e8ull, 0x0ull);
    {   /* 009fa4e1 CALL 0x9fad1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa4e6u);
        CALL_FN(009fad1e);
    }
    s3_verify_return(c, 0x009fa4e6u);
    s3_instruction(c, 0x009fa4e6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa4e6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa4ebu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa4f8; }  /* 009fa4eb JE 0x9fa4f8 */
    s3_instruction(c, 0x009fa4edu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa4ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa4eeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa4ee MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa4f3u, 5u, 0xffa08cf5e8ull, 0x0ull);
    {   /* 009fa4f3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa4f8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa4f8u);
L_009fa4f8: ;
    s3_instruction(c, 0x009fa4f8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa4f8 MOV EAX,ESI */
    s3_instruction(c, 0x009fa4fau, 1u, 0x5eull, 0x0ull);
    {   /* 009fa4fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa4fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa4fb RET 0x4 */
}
void fn_009fa4fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa4feu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa4fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa4ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa4ff MOV ESI,ECX */
    s3_instruction(c, 0x009fa501u, 6u, 0xb3f4bc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4bcu));  /* 009fa501 MOV dword ptr [ESI],0xb3f4bc */
    s3_instruction(c, 0x009fa507u, 5u, 0x863e8ull, 0x0ull);
    {   /* 009fa507 CALL 0x9fad6f */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa50cu);
        CALL_FN(009fad6f);
    }
    s3_verify_return(c, 0x009fa50cu);
    s3_instruction(c, 0x009fa50cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa50c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa511u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa51e; }  /* 009fa511 JE 0x9fa51e */
    s3_instruction(c, 0x009fa513u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa513 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa514u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa514 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa519u, 5u, 0xffa08ccfe8ull, 0x0ull);
    {   /* 009fa519 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa51eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa51eu);
L_009fa51e: ;
    s3_instruction(c, 0x009fa51eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa51e MOV EAX,ESI */
    s3_instruction(c, 0x009fa520u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa520 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa521u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa521 RET 0x4 */
}
void fn_009fa524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa524u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa524 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa525u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa525 MOV ESI,ECX */
    s3_instruction(c, 0x009fa527u, 6u, 0xb3f4b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4b8u));  /* 009fa527 MOV dword ptr [ESI],0xb3f4b8 */
    s3_instruction(c, 0x009fa52du, 5u, 0x88ee8ull, 0x0ull);
    {   /* 009fa52d CALL 0x9fadc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa532u);
        CALL_FN(009fadc0);
    }
    s3_verify_return(c, 0x009fa532u);
    s3_instruction(c, 0x009fa532u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa532 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa537u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa544; }  /* 009fa537 JE 0x9fa544 */
    s3_instruction(c, 0x009fa539u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa539 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa53au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa53a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa53fu, 5u, 0xffa08ca9e8ull, 0x0ull);
    {   /* 009fa53f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa544u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa544u);
L_009fa544: ;
    s3_instruction(c, 0x009fa544u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa544 MOV EAX,ESI */
    s3_instruction(c, 0x009fa546u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa546 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa547u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa547 RET 0x4 */
}
void fn_009fa54a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa54au, 1u, 0x56ull, 0x0ull);
    {   /* 009fa54a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa54bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa54b MOV ESI,ECX */
    s3_instruction(c, 0x009fa54du, 6u, 0xb3f4b406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f4b4u));  /* 009fa54d MOV dword ptr [ESI],0xb3f4b4 */
    s3_instruction(c, 0x009fa553u, 5u, 0x8b9e8ull, 0x0ull);
    {   /* 009fa553 CALL 0x9fae11 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa558u);
        CALL_FN(009fae11);
    }
    s3_verify_return(c, 0x009fa558u);
    s3_instruction(c, 0x009fa558u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa558 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa55du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa56a; }  /* 009fa55d JE 0x9fa56a */
    s3_instruction(c, 0x009fa55fu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa55f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa560u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa560 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa565u, 5u, 0xffa08c83e8ull, 0x0ull);
    {   /* 009fa565 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa56au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa56au);
L_009fa56a: ;
    s3_instruction(c, 0x009fa56au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa56a MOV EAX,ESI */
    s3_instruction(c, 0x009fa56cu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa56c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa56du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa56d RET 0x4 */
}
void fn_009fa570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa570u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa570 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa571u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa571 MOV ESI,ECX */
    s3_instruction(c, 0x009fa573u, 6u, 0xb3f57006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f570u));  /* 009fa573 MOV dword ptr [ESI],0xb3f570 */
    s3_instruction(c, 0x009fa579u, 5u, 0x8e4e8ull, 0x0ull);
    {   /* 009fa579 CALL 0x9fae62 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa57eu);
        recomp_call(c, 0x9fae62u);
    }
    s3_verify_return(c, 0x009fa57eu);
    s3_instruction(c, 0x009fa57eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa57e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa583u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa590; }  /* 009fa583 JE 0x9fa590 */
    s3_instruction(c, 0x009fa585u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa585 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa586u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa586 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa58bu, 5u, 0xffa08c5de8ull, 0x0ull);
    {   /* 009fa58b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa590u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa590u);
L_009fa590: ;
    s3_instruction(c, 0x009fa590u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa590 MOV EAX,ESI */
    s3_instruction(c, 0x009fa592u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa592 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa593u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa593 RET 0x4 */
}
void fn_009fa596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa596u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa596 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa597u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa597 MOV ESI,ECX */
    s3_instruction(c, 0x009fa599u, 6u, 0xb3f56c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f56cu));  /* 009fa599 MOV dword ptr [ESI],0xb3f56c */
    s3_instruction(c, 0x009fa59fu, 5u, 0x90fe8ull, 0x0ull);
    {   /* 009fa59f CALL 0x9faeb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa5a4u);
        recomp_call(c, 0x9faeb3u);
    }
    s3_verify_return(c, 0x009fa5a4u);
    s3_instruction(c, 0x009fa5a4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa5a4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa5a9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa5b6; }  /* 009fa5a9 JE 0x9fa5b6 */
    s3_instruction(c, 0x009fa5abu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa5ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa5acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa5ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa5b1u, 5u, 0xffa08c37e8ull, 0x0ull);
    {   /* 009fa5b1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa5b6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa5b6u);
L_009fa5b6: ;
    s3_instruction(c, 0x009fa5b6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa5b6 MOV EAX,ESI */
    s3_instruction(c, 0x009fa5b8u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa5b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa5b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa5b9 RET 0x4 */
}
void fn_009fa5bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa5bcu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa5bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa5bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa5bd MOV ESI,ECX */
    s3_instruction(c, 0x009fa5bfu, 6u, 0xb3f56806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f568u));  /* 009fa5bf MOV dword ptr [ESI],0xb3f568 */
    s3_instruction(c, 0x009fa5c5u, 5u, 0x93ae8ull, 0x0ull);
    {   /* 009fa5c5 CALL 0x9faf04 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa5cau);
        recomp_call(c, 0x9faf04u);
    }
    s3_verify_return(c, 0x009fa5cau);
    s3_instruction(c, 0x009fa5cau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa5ca TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa5cfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa5dc; }  /* 009fa5cf JE 0x9fa5dc */
    s3_instruction(c, 0x009fa5d1u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa5d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa5d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa5d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa5d7u, 5u, 0xffa08c11e8ull, 0x0ull);
    {   /* 009fa5d7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa5dcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa5dcu);
L_009fa5dc: ;
    s3_instruction(c, 0x009fa5dcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa5dc MOV EAX,ESI */
    s3_instruction(c, 0x009fa5deu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa5de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa5dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa5df RET 0x4 */
}
void fn_009fa5e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa5e2u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa5e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa5e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fa5e3 MOV ESI,ECX */
    s3_instruction(c, 0x009fa5e5u, 6u, 0xb3f51406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f514u));  /* 009fa5e5 MOV dword ptr [ESI],0xb3f514 */
    s3_instruction(c, 0x009fa5ebu, 5u, 0xffbee902e8ull, 0x0ull);
    {   /* 009fa5eb CALL 0x5e8ef2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa5f0u);
        recomp_call(c, 0x5e8ef2u);
    }
    s3_verify_return(c, 0x009fa5f0u);
    s3_instruction(c, 0x009fa5f0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009fa5f0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa5f5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa602; }  /* 009fa5f5 JE 0x9fa602 */
    s3_instruction(c, 0x009fa5f7u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa5f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa5f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa5f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa5fdu, 5u, 0xffa08bebe8ull, 0x0ull);
    {   /* 009fa5fd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa602u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa602u);
L_009fa602: ;
    s3_instruction(c, 0x009fa602u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009fa602 MOV EAX,ESI */
    s3_instruction(c, 0x009fa604u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa604 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa605u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009fa605 RET 0x4 */
}
void fn_009fa75e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa75eu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa75e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa75fu, 1u, 0x57ull, 0x0ull);
    {   /* 009fa75f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa760u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa760 MOV EDI,ECX */
    s3_instruction(c, 0x009fa762u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa762 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa765u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa765 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa767u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa7ac; }  /* 009fa767 JE 0x9fa7ac */
    s3_instruction(c, 0x009fa769u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa769 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa76cu, 1u, 0x55ull, 0x0ull);
    {   /* 009fa76c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa76du, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa76d LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa770u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa770 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa772u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fa796; }  /* 009fa772 JAE 0x9fa796 */
    s3_instruction(c, 0x009fa774u, 1u, 0x53ull, 0x0ull);
    {   /* 009fa774 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa775: ;
    s3_instruction(c, 0x009fa775u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa775 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa777u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa777 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fa77au, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa77a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa77cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa791; }  /* 009fa77c JE 0x9fa791 */
L_009fa77e: ;
    s3_instruction(c, 0x009fa77eu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa77e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa780u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fa780 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fa783u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa78b; }  /* 009fa783 JE 0x9fa78b */
    s3_instruction(c, 0x009fa785u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa785 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa787u, 2u, 0x16aull, 0x0ull);
    {   /* 009fa787 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa789u, 2u, 0x10ffull, 0x0ull);
    {   /* 009fa789 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fa78bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa78bu);
L_009fa78b: ;
    s3_instruction(c, 0x009fa78bu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fa78b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa78du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fa78d MOV ECX,EBX */
    s3_instruction(c, 0x009fa78fu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fa77e; }  /* 009fa78f JNE 0x9fa77e */
L_009fa791: ;
    s3_instruction(c, 0x009fa791u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa791 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa793u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa775; }  /* 009fa793 JB 0x9fa775 */
    s3_instruction(c, 0x009fa795u, 1u, 0x5bull, 0x0ull);
    {   /* 009fa795 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fa796: ;
    s3_instruction(c, 0x009fa796u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fa796 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa799u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa799 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa79eu, 5u, 0xffa08a4ae8ull, 0x0ull);
    {   /* 009fa79e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa7a3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa7a3u);
    s3_instruction(c, 0x009fa7a3u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fa7a3 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7a7u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fa7a7 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7abu, 1u, 0x5dull, 0x0ull);
    {   /* 009fa7ab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fa7ac: ;
    s3_instruction(c, 0x009fa7acu, 1u, 0x5full, 0x0ull);
    {   /* 009fa7ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fa7adu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa7ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa7aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa7ae RET */
}
void fn_009fa7af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa7afu, 1u, 0x56ull, 0x0ull);
    {   /* 009fa7af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa7b0u, 1u, 0x57ull, 0x0ull);
    {   /* 009fa7b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa7b1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa7b1 MOV EDI,ECX */
    s3_instruction(c, 0x009fa7b3u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa7b3 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa7b6u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa7b6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7b8u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa7fd; }  /* 009fa7b8 JE 0x9fa7fd */
    s3_instruction(c, 0x009fa7bau, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa7ba MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa7bdu, 1u, 0x55ull, 0x0ull);
    {   /* 009fa7bd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa7beu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa7be LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa7c1u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa7c1 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7c3u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fa7e7; }  /* 009fa7c3 JAE 0x9fa7e7 */
    s3_instruction(c, 0x009fa7c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009fa7c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa7c6: ;
    s3_instruction(c, 0x009fa7c6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa7c6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa7c8u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa7c8 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fa7cbu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa7cb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7cdu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa7e2; }  /* 009fa7cd JE 0x9fa7e2 */
L_009fa7cf: ;
    s3_instruction(c, 0x009fa7cfu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa7cf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7d1u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fa7d1 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fa7d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa7dc; }  /* 009fa7d4 JE 0x9fa7dc */
    s3_instruction(c, 0x009fa7d6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa7d6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa7d8u, 2u, 0x16aull, 0x0ull);
    {   /* 009fa7d8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa7dau, 2u, 0x10ffull, 0x0ull);
    {   /* 009fa7da CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fa7dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa7dcu);
L_009fa7dc: ;
    s3_instruction(c, 0x009fa7dcu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fa7dc TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7deu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fa7de MOV ECX,EBX */
    s3_instruction(c, 0x009fa7e0u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fa7cf; }  /* 009fa7e0 JNE 0x9fa7cf */
L_009fa7e2: ;
    s3_instruction(c, 0x009fa7e2u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa7e2 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7e4u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa7c6; }  /* 009fa7e4 JB 0x9fa7c6 */
    s3_instruction(c, 0x009fa7e6u, 1u, 0x5bull, 0x0ull);
    {   /* 009fa7e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fa7e7: ;
    s3_instruction(c, 0x009fa7e7u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fa7e7 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa7eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa7ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa7efu, 5u, 0xffa089f9e8ull, 0x0ull);
    {   /* 009fa7ef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa7f4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa7f4u);
    s3_instruction(c, 0x009fa7f4u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fa7f4 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7f8u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fa7f8 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa7fcu, 1u, 0x5dull, 0x0ull);
    {   /* 009fa7fc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fa7fd: ;
    s3_instruction(c, 0x009fa7fdu, 1u, 0x5full, 0x0ull);
    {   /* 009fa7fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fa7feu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa7fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa7ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa7ff RET */
}
void fn_009fa800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa800u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa800 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa801u, 1u, 0x57ull, 0x0ull);
    {   /* 009fa801 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa802u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa802 MOV EDI,ECX */
    s3_instruction(c, 0x009fa804u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa804 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa807u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa807 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa809u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa84e; }  /* 009fa809 JE 0x9fa84e */
    s3_instruction(c, 0x009fa80bu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa80b MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa80eu, 1u, 0x55ull, 0x0ull);
    {   /* 009fa80e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa80fu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa80f LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa812u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa812 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa814u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fa838; }  /* 009fa814 JAE 0x9fa838 */
    s3_instruction(c, 0x009fa816u, 1u, 0x53ull, 0x0ull);
    {   /* 009fa816 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa817: ;
    s3_instruction(c, 0x009fa817u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa817 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa819u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa819 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fa81cu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa81c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa81eu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa833; }  /* 009fa81e JE 0x9fa833 */
L_009fa820: ;
    s3_instruction(c, 0x009fa820u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa820 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa822u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fa822 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fa825u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa82d; }  /* 009fa825 JE 0x9fa82d */
    s3_instruction(c, 0x009fa827u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa827 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa829u, 2u, 0x16aull, 0x0ull);
    {   /* 009fa829 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa82bu, 2u, 0x10ffull, 0x0ull);
    {   /* 009fa82b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fa82du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa82du);
L_009fa82d: ;
    s3_instruction(c, 0x009fa82du, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fa82d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa82fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fa82f MOV ECX,EBX */
    s3_instruction(c, 0x009fa831u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fa820; }  /* 009fa831 JNE 0x9fa820 */
L_009fa833: ;
    s3_instruction(c, 0x009fa833u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa833 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa835u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa817; }  /* 009fa835 JB 0x9fa817 */
    s3_instruction(c, 0x009fa837u, 1u, 0x5bull, 0x0ull);
    {   /* 009fa837 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fa838: ;
    s3_instruction(c, 0x009fa838u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fa838 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa83bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa83b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa840u, 5u, 0xffa089a8e8ull, 0x0ull);
    {   /* 009fa840 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa845u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa845u);
    s3_instruction(c, 0x009fa845u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fa845 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa849u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fa849 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa84du, 1u, 0x5dull, 0x0ull);
    {   /* 009fa84d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fa84e: ;
    s3_instruction(c, 0x009fa84eu, 1u, 0x5full, 0x0ull);
    {   /* 009fa84e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fa84fu, 1u, 0x5eull, 0x0ull);
    {   /* 009fa84f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa850u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa850 RET */
}
void fn_009fa851(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa851u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa851 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa852u, 1u, 0x57ull, 0x0ull);
    {   /* 009fa852 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa853u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa853 MOV EDI,ECX */
    s3_instruction(c, 0x009fa855u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa855 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa858u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa858 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa85au, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa89f; }  /* 009fa85a JE 0x9fa89f */
    s3_instruction(c, 0x009fa85cu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa85c MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa85fu, 1u, 0x55ull, 0x0ull);
    {   /* 009fa85f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa860u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa860 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa863u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa863 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa865u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fa889; }  /* 009fa865 JAE 0x9fa889 */
    s3_instruction(c, 0x009fa867u, 1u, 0x53ull, 0x0ull);
    {   /* 009fa867 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa868: ;
    s3_instruction(c, 0x009fa868u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa868 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa86au, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa86a ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fa86du, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa86d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa86fu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa884; }  /* 009fa86f JE 0x9fa884 */
L_009fa871: ;
    s3_instruction(c, 0x009fa871u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa871 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa873u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fa873 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fa876u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa87e; }  /* 009fa876 JE 0x9fa87e */
    s3_instruction(c, 0x009fa878u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa878 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa87au, 2u, 0x16aull, 0x0ull);
    {   /* 009fa87a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa87cu, 2u, 0x10ffull, 0x0ull);
    {   /* 009fa87c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fa87eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa87eu);
L_009fa87e: ;
    s3_instruction(c, 0x009fa87eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fa87e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa880u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fa880 MOV ECX,EBX */
    s3_instruction(c, 0x009fa882u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fa871; }  /* 009fa882 JNE 0x9fa871 */
L_009fa884: ;
    s3_instruction(c, 0x009fa884u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa884 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa886u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa868; }  /* 009fa886 JB 0x9fa868 */
    s3_instruction(c, 0x009fa888u, 1u, 0x5bull, 0x0ull);
    {   /* 009fa888 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fa889: ;
    s3_instruction(c, 0x009fa889u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fa889 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa88cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa88c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa891u, 5u, 0xffa08957e8ull, 0x0ull);
    {   /* 009fa891 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa896u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa896u);
    s3_instruction(c, 0x009fa896u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fa896 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa89au, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fa89a AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa89eu, 1u, 0x5dull, 0x0ull);
    {   /* 009fa89e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fa89f: ;
    s3_instruction(c, 0x009fa89fu, 1u, 0x5full, 0x0ull);
    {   /* 009fa89f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fa8a0u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa8a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa8a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa8a1 RET */
}
void fn_009fa8a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa8a2u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa8a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa8a3u, 1u, 0x57ull, 0x0ull);
    {   /* 009fa8a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa8a4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa8a4 MOV EDI,ECX */
    s3_instruction(c, 0x009fa8a6u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa8a6 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa8a9u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa8a9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8abu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa8f0; }  /* 009fa8ab JE 0x9fa8f0 */
    s3_instruction(c, 0x009fa8adu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa8ad MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa8b0u, 1u, 0x55ull, 0x0ull);
    {   /* 009fa8b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa8b1u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa8b1 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa8b4u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa8b4 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8b6u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fa8da; }  /* 009fa8b6 JAE 0x9fa8da */
    s3_instruction(c, 0x009fa8b8u, 1u, 0x53ull, 0x0ull);
    {   /* 009fa8b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa8b9: ;
    s3_instruction(c, 0x009fa8b9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa8b9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa8bbu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa8bb ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fa8beu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa8be TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8c0u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa8d5; }  /* 009fa8c0 JE 0x9fa8d5 */
L_009fa8c2: ;
    s3_instruction(c, 0x009fa8c2u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa8c2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8c4u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fa8c4 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fa8c7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa8cf; }  /* 009fa8c7 JE 0x9fa8cf */
    s3_instruction(c, 0x009fa8c9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa8c9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa8cbu, 2u, 0x16aull, 0x0ull);
    {   /* 009fa8cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa8cdu, 2u, 0x10ffull, 0x0ull);
    {   /* 009fa8cd CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fa8cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa8cfu);
L_009fa8cf: ;
    s3_instruction(c, 0x009fa8cfu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fa8cf TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8d1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fa8d1 MOV ECX,EBX */
    s3_instruction(c, 0x009fa8d3u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fa8c2; }  /* 009fa8d3 JNE 0x9fa8c2 */
L_009fa8d5: ;
    s3_instruction(c, 0x009fa8d5u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa8d5 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8d7u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa8b9; }  /* 009fa8d7 JB 0x9fa8b9 */
    s3_instruction(c, 0x009fa8d9u, 1u, 0x5bull, 0x0ull);
    {   /* 009fa8d9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fa8da: ;
    s3_instruction(c, 0x009fa8dau, 3u, 0x477ffull, 0x0ull);
    {   /* 009fa8da PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa8ddu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa8dd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa8e2u, 5u, 0xffa08906e8ull, 0x0ull);
    {   /* 009fa8e2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa8e7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa8e7u);
    s3_instruction(c, 0x009fa8e7u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fa8e7 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8ebu, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fa8eb AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8efu, 1u, 0x5dull, 0x0ull);
    {   /* 009fa8ef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fa8f0: ;
    s3_instruction(c, 0x009fa8f0u, 1u, 0x5full, 0x0ull);
    {   /* 009fa8f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fa8f1u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa8f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa8f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa8f2 RET */
}
void fn_009fa8f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa8f3u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa8f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa8f4u, 1u, 0x57ull, 0x0ull);
    {   /* 009fa8f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa8f5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa8f5 MOV EDI,ECX */
    s3_instruction(c, 0x009fa8f7u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa8f7 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa8fau, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa8fa TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa8fcu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa941; }  /* 009fa8fc JE 0x9fa941 */
    s3_instruction(c, 0x009fa8feu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa8fe MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa901u, 1u, 0x55ull, 0x0ull);
    {   /* 009fa901 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa902u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa902 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa905u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa905 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa907u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fa92b; }  /* 009fa907 JAE 0x9fa92b */
    s3_instruction(c, 0x009fa909u, 1u, 0x53ull, 0x0ull);
    {   /* 009fa909 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa90a: ;
    s3_instruction(c, 0x009fa90au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa90a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa90cu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa90c ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fa90fu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa90f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa911u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa926; }  /* 009fa911 JE 0x9fa926 */
L_009fa913: ;
    s3_instruction(c, 0x009fa913u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa913 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa915u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fa915 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fa918u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa920; }  /* 009fa918 JE 0x9fa920 */
    s3_instruction(c, 0x009fa91au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa91a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa91cu, 2u, 0x16aull, 0x0ull);
    {   /* 009fa91c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa91eu, 2u, 0x10ffull, 0x0ull);
    {   /* 009fa91e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fa920u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa920u);
L_009fa920: ;
    s3_instruction(c, 0x009fa920u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fa920 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa922u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fa922 MOV ECX,EBX */
    s3_instruction(c, 0x009fa924u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fa913; }  /* 009fa924 JNE 0x9fa913 */
L_009fa926: ;
    s3_instruction(c, 0x009fa926u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa926 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa928u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa90a; }  /* 009fa928 JB 0x9fa90a */
    s3_instruction(c, 0x009fa92au, 1u, 0x5bull, 0x0ull);
    {   /* 009fa92a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fa92b: ;
    s3_instruction(c, 0x009fa92bu, 3u, 0x477ffull, 0x0ull);
    {   /* 009fa92b PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa92eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa92e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa933u, 5u, 0xffa088b5e8ull, 0x0ull);
    {   /* 009fa933 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa938u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa938u);
    s3_instruction(c, 0x009fa938u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fa938 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa93cu, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fa93c AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa940u, 1u, 0x5dull, 0x0ull);
    {   /* 009fa940 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fa941: ;
    s3_instruction(c, 0x009fa941u, 1u, 0x5full, 0x0ull);
    {   /* 009fa941 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fa942u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa942 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa943u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa943 RET */
}
void fn_009fa944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa944u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa944 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa945u, 1u, 0x57ull, 0x0ull);
    {   /* 009fa945 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa946u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa946 MOV EDI,ECX */
    s3_instruction(c, 0x009fa948u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa948 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa94bu, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa94b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa94du, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa992; }  /* 009fa94d JE 0x9fa992 */
    s3_instruction(c, 0x009fa94fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa94f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa952u, 1u, 0x55ull, 0x0ull);
    {   /* 009fa952 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa953u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa953 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa956u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa956 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa958u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fa97c; }  /* 009fa958 JAE 0x9fa97c */
    s3_instruction(c, 0x009fa95au, 1u, 0x53ull, 0x0ull);
    {   /* 009fa95a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa95b: ;
    s3_instruction(c, 0x009fa95bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa95b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa95du, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa95d ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fa960u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa960 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa962u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa977; }  /* 009fa962 JE 0x9fa977 */
L_009fa964: ;
    s3_instruction(c, 0x009fa964u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa964 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa966u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fa966 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fa969u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa971; }  /* 009fa969 JE 0x9fa971 */
    s3_instruction(c, 0x009fa96bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa96b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa96du, 2u, 0x16aull, 0x0ull);
    {   /* 009fa96d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa96fu, 2u, 0x10ffull, 0x0ull);
    {   /* 009fa96f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fa971u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa971u);
L_009fa971: ;
    s3_instruction(c, 0x009fa971u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fa971 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa973u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fa973 MOV ECX,EBX */
    s3_instruction(c, 0x009fa975u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fa964; }  /* 009fa975 JNE 0x9fa964 */
L_009fa977: ;
    s3_instruction(c, 0x009fa977u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa977 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa979u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa95b; }  /* 009fa979 JB 0x9fa95b */
    s3_instruction(c, 0x009fa97bu, 1u, 0x5bull, 0x0ull);
    {   /* 009fa97b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fa97c: ;
    s3_instruction(c, 0x009fa97cu, 3u, 0x477ffull, 0x0ull);
    {   /* 009fa97c PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa97fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa97f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa984u, 5u, 0xffa08864e8ull, 0x0ull);
    {   /* 009fa984 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa989u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa989u);
    s3_instruction(c, 0x009fa989u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fa989 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa98du, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fa98d AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa991u, 1u, 0x5dull, 0x0ull);
    {   /* 009fa991 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fa992: ;
    s3_instruction(c, 0x009fa992u, 1u, 0x5full, 0x0ull);
    {   /* 009fa992 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fa993u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa993 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa994u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa994 RET */
}
void fn_009fa995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa995u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa995 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa996u, 1u, 0x57ull, 0x0ull);
    {   /* 009fa996 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa997u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa997 MOV EDI,ECX */
    s3_instruction(c, 0x009fa999u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa999 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa99cu, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa99c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa99eu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa9e3; }  /* 009fa99e JE 0x9fa9e3 */
    s3_instruction(c, 0x009fa9a0u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa9a0 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa9a3u, 1u, 0x55ull, 0x0ull);
    {   /* 009fa9a3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa9a4u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa9a4 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa9a7u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa9a7 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9a9u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fa9cd; }  /* 009fa9a9 JAE 0x9fa9cd */
    s3_instruction(c, 0x009fa9abu, 1u, 0x53ull, 0x0ull);
    {   /* 009fa9ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa9ac: ;
    s3_instruction(c, 0x009fa9acu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa9ac MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa9aeu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa9ae ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fa9b1u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa9b1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9b3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa9c8; }  /* 009fa9b3 JE 0x9fa9c8 */
L_009fa9b5: ;
    s3_instruction(c, 0x009fa9b5u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fa9b5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9b7u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fa9b7 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fa9bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fa9c2; }  /* 009fa9ba JE 0x9fa9c2 */
    s3_instruction(c, 0x009fa9bcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fa9bc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fa9beu, 2u, 0x16aull, 0x0ull);
    {   /* 009fa9be PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa9c0u, 2u, 0x10ffull, 0x0ull);
    {   /* 009fa9c0 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fa9c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fa9c2u);
L_009fa9c2: ;
    s3_instruction(c, 0x009fa9c2u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fa9c2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9c4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fa9c4 MOV ECX,EBX */
    s3_instruction(c, 0x009fa9c6u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fa9b5; }  /* 009fa9c6 JNE 0x9fa9b5 */
L_009fa9c8: ;
    s3_instruction(c, 0x009fa9c8u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa9c8 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9cau, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa9ac; }  /* 009fa9ca JB 0x9fa9ac */
    s3_instruction(c, 0x009fa9ccu, 1u, 0x5bull, 0x0ull);
    {   /* 009fa9cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fa9cd: ;
    s3_instruction(c, 0x009fa9cdu, 3u, 0x477ffull, 0x0ull);
    {   /* 009fa9cd PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa9d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fa9d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fa9d5u, 5u, 0xffa08813e8ull, 0x0ull);
    {   /* 009fa9d5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fa9dau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fa9dau);
    s3_instruction(c, 0x009fa9dau, 4u, 0x46783ull, 0x0ull);
    {   /* 009fa9da AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9deu, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fa9de AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9e2u, 1u, 0x5dull, 0x0ull);
    {   /* 009fa9e2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fa9e3: ;
    s3_instruction(c, 0x009fa9e3u, 1u, 0x5full, 0x0ull);
    {   /* 009fa9e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fa9e4u, 1u, 0x5eull, 0x0ull);
    {   /* 009fa9e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fa9e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fa9e5 RET */
}
void fn_009fa9e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fa9e6u, 1u, 0x56ull, 0x0ull);
    {   /* 009fa9e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa9e7u, 1u, 0x57ull, 0x0ull);
    {   /* 009fa9e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa9e8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fa9e8 MOV EDI,ECX */
    s3_instruction(c, 0x009fa9eau, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fa9ea MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fa9edu, 2u, 0xf685ull, 0x0ull);
    {   /* 009fa9ed TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9efu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faa34; }  /* 009fa9ef JE 0x9faa34 */
    s3_instruction(c, 0x009fa9f1u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fa9f1 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fa9f4u, 1u, 0x55ull, 0x0ull);
    {   /* 009fa9f4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fa9f5u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fa9f5 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fa9f8u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fa9f8 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fa9fau, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009faa1e; }  /* 009fa9fa JAE 0x9faa1e */
    s3_instruction(c, 0x009fa9fcu, 1u, 0x53ull, 0x0ull);
    {   /* 009fa9fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fa9fd: ;
    s3_instruction(c, 0x009fa9fdu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fa9fd MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fa9ffu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fa9ff ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009faa02u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faa02 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa04u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faa19; }  /* 009faa04 JE 0x9faa19 */
L_009faa06: ;
    s3_instruction(c, 0x009faa06u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faa06 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa08u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009faa08 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009faa0bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faa13; }  /* 009faa0b JE 0x9faa13 */
    s3_instruction(c, 0x009faa0du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009faa0d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009faa0fu, 2u, 0x16aull, 0x0ull);
    {   /* 009faa0f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa11u, 2u, 0x10ffull, 0x0ull);
    {   /* 009faa11 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9faa13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009faa13u);
L_009faa13: ;
    s3_instruction(c, 0x009faa13u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009faa13 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa15u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009faa15 MOV ECX,EBX */
    s3_instruction(c, 0x009faa17u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009faa06; }  /* 009faa17 JNE 0x9faa06 */
L_009faa19: ;
    s3_instruction(c, 0x009faa19u, 2u, 0xf53bull, 0x0ull);
    {   /* 009faa19 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa1bu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fa9fd; }  /* 009faa1b JB 0x9fa9fd */
    s3_instruction(c, 0x009faa1du, 1u, 0x5bull, 0x0ull);
    {   /* 009faa1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009faa1e: ;
    s3_instruction(c, 0x009faa1eu, 3u, 0x477ffull, 0x0ull);
    {   /* 009faa1e PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa21u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009faa21 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009faa26u, 5u, 0xffa087c2e8ull, 0x0ull);
    {   /* 009faa26 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9faa2bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009faa2bu);
    s3_instruction(c, 0x009faa2bu, 4u, 0x46783ull, 0x0ull);
    {   /* 009faa2b AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa2fu, 4u, 0xc6783ull, 0x0ull);
    {   /* 009faa2f AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa33u, 1u, 0x5dull, 0x0ull);
    {   /* 009faa33 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009faa34: ;
    s3_instruction(c, 0x009faa34u, 1u, 0x5full, 0x0ull);
    {   /* 009faa34 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009faa35u, 1u, 0x5eull, 0x0ull);
    {   /* 009faa35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009faa36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009faa36 RET */
}
void fn_009faa37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009faa37u, 1u, 0x56ull, 0x0ull);
    {   /* 009faa37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa38u, 1u, 0x57ull, 0x0ull);
    {   /* 009faa38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa39u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009faa39 MOV EDI,ECX */
    s3_instruction(c, 0x009faa3bu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009faa3b MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009faa3eu, 2u, 0xf685ull, 0x0ull);
    {   /* 009faa3e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa40u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faa85; }  /* 009faa40 JE 0x9faa85 */
    s3_instruction(c, 0x009faa42u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009faa42 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009faa45u, 1u, 0x55ull, 0x0ull);
    {   /* 009faa45 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa46u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009faa46 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009faa49u, 2u, 0xf53bull, 0x0ull);
    {   /* 009faa49 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa4bu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009faa6f; }  /* 009faa4b JAE 0x9faa6f */
    s3_instruction(c, 0x009faa4du, 1u, 0x53ull, 0x0ull);
    {   /* 009faa4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009faa4e: ;
    s3_instruction(c, 0x009faa4eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009faa4e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009faa50u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009faa50 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009faa53u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faa53 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa55u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faa6a; }  /* 009faa55 JE 0x9faa6a */
L_009faa57: ;
    s3_instruction(c, 0x009faa57u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faa57 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa59u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009faa59 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009faa5cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faa64; }  /* 009faa5c JE 0x9faa64 */
    s3_instruction(c, 0x009faa5eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009faa5e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009faa60u, 2u, 0x16aull, 0x0ull);
    {   /* 009faa60 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa62u, 2u, 0x10ffull, 0x0ull);
    {   /* 009faa62 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9faa64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009faa64u);
L_009faa64: ;
    s3_instruction(c, 0x009faa64u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009faa64 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa66u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009faa66 MOV ECX,EBX */
    s3_instruction(c, 0x009faa68u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009faa57; }  /* 009faa68 JNE 0x9faa57 */
L_009faa6a: ;
    s3_instruction(c, 0x009faa6au, 2u, 0xf53bull, 0x0ull);
    {   /* 009faa6a CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa6cu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009faa4e; }  /* 009faa6c JB 0x9faa4e */
    s3_instruction(c, 0x009faa6eu, 1u, 0x5bull, 0x0ull);
    {   /* 009faa6e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009faa6f: ;
    s3_instruction(c, 0x009faa6fu, 3u, 0x477ffull, 0x0ull);
    {   /* 009faa6f PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa72u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009faa72 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009faa77u, 5u, 0xffa08771e8ull, 0x0ull);
    {   /* 009faa77 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9faa7cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009faa7cu);
    s3_instruction(c, 0x009faa7cu, 4u, 0x46783ull, 0x0ull);
    {   /* 009faa7c AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa80u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009faa80 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa84u, 1u, 0x5dull, 0x0ull);
    {   /* 009faa84 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009faa85: ;
    s3_instruction(c, 0x009faa85u, 1u, 0x5full, 0x0ull);
    {   /* 009faa85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009faa86u, 1u, 0x5eull, 0x0ull);
    {   /* 009faa86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009faa87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009faa87 RET */
}
void fn_009faa88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009faa88u, 1u, 0x56ull, 0x0ull);
    {   /* 009faa88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa89u, 1u, 0x57ull, 0x0ull);
    {   /* 009faa89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa8au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009faa8a MOV EDI,ECX */
    s3_instruction(c, 0x009faa8cu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009faa8c MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009faa8fu, 2u, 0xf685ull, 0x0ull);
    {   /* 009faa8f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa91u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faad6; }  /* 009faa91 JE 0x9faad6 */
    s3_instruction(c, 0x009faa93u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009faa93 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009faa96u, 1u, 0x55ull, 0x0ull);
    {   /* 009faa96 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faa97u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009faa97 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009faa9au, 2u, 0xf53bull, 0x0ull);
    {   /* 009faa9a CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faa9cu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009faac0; }  /* 009faa9c JAE 0x9faac0 */
    s3_instruction(c, 0x009faa9eu, 1u, 0x53ull, 0x0ull);
    {   /* 009faa9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009faa9f: ;
    s3_instruction(c, 0x009faa9fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009faa9f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009faaa1u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009faaa1 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009faaa4u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faaa4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faaa6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faabb; }  /* 009faaa6 JE 0x9faabb */
L_009faaa8: ;
    s3_instruction(c, 0x009faaa8u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faaa8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faaaau, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009faaaa MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009faaadu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faab5; }  /* 009faaad JE 0x9faab5 */
    s3_instruction(c, 0x009faaafu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009faaaf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009faab1u, 2u, 0x16aull, 0x0ull);
    {   /* 009faab1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faab3u, 2u, 0x10ffull, 0x0ull);
    {   /* 009faab3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9faab5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009faab5u);
L_009faab5: ;
    s3_instruction(c, 0x009faab5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009faab5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faab7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009faab7 MOV ECX,EBX */
    s3_instruction(c, 0x009faab9u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009faaa8; }  /* 009faab9 JNE 0x9faaa8 */
L_009faabb: ;
    s3_instruction(c, 0x009faabbu, 2u, 0xf53bull, 0x0ull);
    {   /* 009faabb CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faabdu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009faa9f; }  /* 009faabd JB 0x9faa9f */
    s3_instruction(c, 0x009faabfu, 1u, 0x5bull, 0x0ull);
    {   /* 009faabf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009faac0: ;
    s3_instruction(c, 0x009faac0u, 3u, 0x477ffull, 0x0ull);
    {   /* 009faac0 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faac3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009faac3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009faac8u, 5u, 0xffa08720e8ull, 0x0ull);
    {   /* 009faac8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9faacdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009faacdu);
    s3_instruction(c, 0x009faacdu, 4u, 0x46783ull, 0x0ull);
    {   /* 009faacd AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faad1u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009faad1 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faad5u, 1u, 0x5dull, 0x0ull);
    {   /* 009faad5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009faad6: ;
    s3_instruction(c, 0x009faad6u, 1u, 0x5full, 0x0ull);
    {   /* 009faad6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009faad7u, 1u, 0x5eull, 0x0ull);
    {   /* 009faad7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009faad8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009faad8 RET */
}
void fn_009faad9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009faad9u, 1u, 0x56ull, 0x0ull);
    {   /* 009faad9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faadau, 1u, 0x57ull, 0x0ull);
    {   /* 009faada PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faadbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009faadb MOV EDI,ECX */
    s3_instruction(c, 0x009faaddu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009faadd MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009faae0u, 2u, 0xf685ull, 0x0ull);
    {   /* 009faae0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faae2u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fab27; }  /* 009faae2 JE 0x9fab27 */
    s3_instruction(c, 0x009faae4u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009faae4 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009faae7u, 1u, 0x55ull, 0x0ull);
    {   /* 009faae7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faae8u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009faae8 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009faaebu, 2u, 0xf53bull, 0x0ull);
    {   /* 009faaeb CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faaedu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fab11; }  /* 009faaed JAE 0x9fab11 */
    s3_instruction(c, 0x009faaefu, 1u, 0x53ull, 0x0ull);
    {   /* 009faaef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009faaf0: ;
    s3_instruction(c, 0x009faaf0u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009faaf0 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009faaf2u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009faaf2 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009faaf5u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faaf5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faaf7u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fab0c; }  /* 009faaf7 JE 0x9fab0c */
L_009faaf9: ;
    s3_instruction(c, 0x009faaf9u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faaf9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faafbu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009faafb MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009faafeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fab06; }  /* 009faafe JE 0x9fab06 */
    s3_instruction(c, 0x009fab00u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fab00 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fab02u, 2u, 0x16aull, 0x0ull);
    {   /* 009fab02 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab04u, 2u, 0x10ffull, 0x0ull);
    {   /* 009fab04 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fab06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fab06u);
L_009fab06: ;
    s3_instruction(c, 0x009fab06u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fab06 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab08u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fab08 MOV ECX,EBX */
    s3_instruction(c, 0x009fab0au, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009faaf9; }  /* 009fab0a JNE 0x9faaf9 */
L_009fab0c: ;
    s3_instruction(c, 0x009fab0cu, 2u, 0xf53bull, 0x0ull);
    {   /* 009fab0c CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab0eu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009faaf0; }  /* 009fab0e JB 0x9faaf0 */
    s3_instruction(c, 0x009fab10u, 1u, 0x5bull, 0x0ull);
    {   /* 009fab10 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fab11: ;
    s3_instruction(c, 0x009fab11u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fab11 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab14u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fab14 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fab19u, 5u, 0xffa086cfe8ull, 0x0ull);
    {   /* 009fab19 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fab1eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fab1eu);
    s3_instruction(c, 0x009fab1eu, 4u, 0x46783ull, 0x0ull);
    {   /* 009fab1e AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab22u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fab22 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab26u, 1u, 0x5dull, 0x0ull);
    {   /* 009fab26 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fab27: ;
    s3_instruction(c, 0x009fab27u, 1u, 0x5full, 0x0ull);
    {   /* 009fab27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fab28u, 1u, 0x5eull, 0x0ull);
    {   /* 009fab28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fab29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fab29 RET */
}
void fn_009fab2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fab2au, 1u, 0x56ull, 0x0ull);
    {   /* 009fab2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab2bu, 1u, 0x57ull, 0x0ull);
    {   /* 009fab2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab2cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fab2c MOV EDI,ECX */
    s3_instruction(c, 0x009fab2eu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fab2e MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fab31u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fab31 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab33u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fab78; }  /* 009fab33 JE 0x9fab78 */
    s3_instruction(c, 0x009fab35u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fab35 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fab38u, 1u, 0x55ull, 0x0ull);
    {   /* 009fab38 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab39u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fab39 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fab3cu, 2u, 0xf53bull, 0x0ull);
    {   /* 009fab3c CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab3eu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fab62; }  /* 009fab3e JAE 0x9fab62 */
    s3_instruction(c, 0x009fab40u, 1u, 0x53ull, 0x0ull);
    {   /* 009fab40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fab41: ;
    s3_instruction(c, 0x009fab41u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fab41 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fab43u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fab43 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fab46u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fab46 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab48u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fab5d; }  /* 009fab48 JE 0x9fab5d */
L_009fab4a: ;
    s3_instruction(c, 0x009fab4au, 2u, 0xc985ull, 0x0ull);
    {   /* 009fab4a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab4cu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fab4c MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fab4fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fab57; }  /* 009fab4f JE 0x9fab57 */
    s3_instruction(c, 0x009fab51u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fab51 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fab53u, 2u, 0x16aull, 0x0ull);
    {   /* 009fab53 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab55u, 2u, 0x10ffull, 0x0ull);
    {   /* 009fab55 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fab57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fab57u);
L_009fab57: ;
    s3_instruction(c, 0x009fab57u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fab57 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab59u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fab59 MOV ECX,EBX */
    s3_instruction(c, 0x009fab5bu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fab4a; }  /* 009fab5b JNE 0x9fab4a */
L_009fab5d: ;
    s3_instruction(c, 0x009fab5du, 2u, 0xf53bull, 0x0ull);
    {   /* 009fab5d CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab5fu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fab41; }  /* 009fab5f JB 0x9fab41 */
    s3_instruction(c, 0x009fab61u, 1u, 0x5bull, 0x0ull);
    {   /* 009fab61 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fab62: ;
    s3_instruction(c, 0x009fab62u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fab62 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab65u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fab65 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fab6au, 5u, 0xffa0867ee8ull, 0x0ull);
    {   /* 009fab6a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fab6fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fab6fu);
    s3_instruction(c, 0x009fab6fu, 4u, 0x46783ull, 0x0ull);
    {   /* 009fab6f AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab73u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fab73 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab77u, 1u, 0x5dull, 0x0ull);
    {   /* 009fab77 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fab78: ;
    s3_instruction(c, 0x009fab78u, 1u, 0x5full, 0x0ull);
    {   /* 009fab78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fab79u, 1u, 0x5eull, 0x0ull);
    {   /* 009fab79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fab7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fab7a RET */
}
void fn_009fab7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fab7bu, 1u, 0x56ull, 0x0ull);
    {   /* 009fab7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009fab7c MOV ESI,ECX */
    s3_instruction(c, 0x009fab7eu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009fab7e MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009fab81u, 2u, 0xc085ull, 0x0ull);
    {   /* 009fab81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab83u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faba7; }  /* 009fab83 JE 0x9faba7 */
    s3_instruction(c, 0x009fab85u, 1u, 0x57ull, 0x0ull);
    {   /* 009fab85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fab86: ;
    s3_instruction(c, 0x009fab86u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 009fab86 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009fab89u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009fab89 NEG EAX */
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
    s3_instruction(c, 0x009fab8bu, 2u, 0xc01bull, 0x0ull);
    {   /* 009fab8b SBB EAX,EAX */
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
    s3_instruction(c, 0x009fab8du, 2u, 0xc123ull, 0x0ull);
    {   /* 009fab8d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fab8fu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009fab8f MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009fab92u, 1u, 0x50ull, 0x0ull);
    {   /* 009fab92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fab93u, 5u, 0xffa08196e8ull, 0x0ull);
    {   /* 009fab93 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9fab98u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009fab98u);
    s3_instruction(c, 0x009fab98u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009fab98 MOV EAX,EDI */
    s3_instruction(c, 0x009fab9au, 3u, 0x10c783ull, 0x0ull);
    {   /* 009fab9a ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x009fab9du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009fab9d NEG EAX */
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
    s3_instruction(c, 0x009fab9fu, 2u, 0xc01bull, 0x0ull);
    {   /* 009fab9f SBB EAX,EAX */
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
    s3_instruction(c, 0x009faba1u, 2u, 0xc723ull, 0x0ull);
    {   /* 009faba1 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faba3u, 1u, 0x59ull, 0x0ull);
    {   /* 009faba3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009faba4u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fab86; }  /* 009faba4 JNE 0x9fab86 */
    s3_instruction(c, 0x009faba6u, 1u, 0x5full, 0x0ull);
    {   /* 009faba6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009faba7: ;
    s3_instruction(c, 0x009faba7u, 4u, 0x106683ull, 0x0ull);
    {   /* 009faba7 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fababu, 4u, 0xc6683ull, 0x0ull);
    {   /* 009fabab AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fabafu, 4u, 0x86683ull, 0x0ull);
    {   /* 009fabaf AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fabb3u, 1u, 0x5eull, 0x0ull);
    {   /* 009fabb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fabb4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fabb4 RET */
}
void fn_009fac2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fac2bu, 1u, 0x56ull, 0x0ull);
    {   /* 009fac2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fac2cu, 1u, 0x57ull, 0x0ull);
    {   /* 009fac2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fac2du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fac2d MOV EDI,ECX */
    s3_instruction(c, 0x009fac2fu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fac2f MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fac32u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fac32 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac34u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fac79; }  /* 009fac34 JE 0x9fac79 */
    s3_instruction(c, 0x009fac36u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fac36 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fac39u, 1u, 0x55ull, 0x0ull);
    {   /* 009fac39 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fac3au, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fac3a LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fac3du, 2u, 0xf53bull, 0x0ull);
    {   /* 009fac3d CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac3fu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fac63; }  /* 009fac3f JAE 0x9fac63 */
    s3_instruction(c, 0x009fac41u, 1u, 0x53ull, 0x0ull);
    {   /* 009fac41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fac42: ;
    s3_instruction(c, 0x009fac42u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fac42 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fac44u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fac44 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fac47u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fac47 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac49u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fac5e; }  /* 009fac49 JE 0x9fac5e */
L_009fac4b: ;
    s3_instruction(c, 0x009fac4bu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fac4b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac4du, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fac4d MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fac50u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fac58; }  /* 009fac50 JE 0x9fac58 */
    s3_instruction(c, 0x009fac52u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fac52 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fac54u, 2u, 0x16aull, 0x0ull);
    {   /* 009fac54 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fac56u, 2u, 0x10ffull, 0x0ull);
    {   /* 009fac56 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fac58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fac58u);
L_009fac58: ;
    s3_instruction(c, 0x009fac58u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fac58 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac5au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fac5a MOV ECX,EBX */
    s3_instruction(c, 0x009fac5cu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fac4b; }  /* 009fac5c JNE 0x9fac4b */
L_009fac5e: ;
    s3_instruction(c, 0x009fac5eu, 2u, 0xf53bull, 0x0ull);
    {   /* 009fac5e CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac60u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fac42; }  /* 009fac60 JB 0x9fac42 */
    s3_instruction(c, 0x009fac62u, 1u, 0x5bull, 0x0ull);
    {   /* 009fac62 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fac63: ;
    s3_instruction(c, 0x009fac63u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fac63 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fac66u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fac66 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fac6bu, 5u, 0xffa0857de8ull, 0x0ull);
    {   /* 009fac6b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fac70u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fac70u);
    s3_instruction(c, 0x009fac70u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fac70 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac74u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fac74 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac78u, 1u, 0x5dull, 0x0ull);
    {   /* 009fac78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fac79: ;
    s3_instruction(c, 0x009fac79u, 1u, 0x5full, 0x0ull);
    {   /* 009fac79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fac7au, 1u, 0x5eull, 0x0ull);
    {   /* 009fac7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fac7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fac7b RET */
}
void fn_009fac7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fac7cu, 1u, 0x56ull, 0x0ull);
    {   /* 009fac7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fac7du, 1u, 0x57ull, 0x0ull);
    {   /* 009fac7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fac7eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fac7e MOV EDI,ECX */
    s3_instruction(c, 0x009fac80u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fac80 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fac83u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fac83 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac85u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009facca; }  /* 009fac85 JE 0x9facca */
    s3_instruction(c, 0x009fac87u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fac87 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fac8au, 1u, 0x55ull, 0x0ull);
    {   /* 009fac8a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fac8bu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fac8b LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fac8eu, 2u, 0xf53bull, 0x0ull);
    {   /* 009fac8e CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac90u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009facb4; }  /* 009fac90 JAE 0x9facb4 */
    s3_instruction(c, 0x009fac92u, 1u, 0x53ull, 0x0ull);
    {   /* 009fac92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fac93: ;
    s3_instruction(c, 0x009fac93u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fac93 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fac95u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fac95 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fac98u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fac98 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac9au, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009facaf; }  /* 009fac9a JE 0x9facaf */
L_009fac9c: ;
    s3_instruction(c, 0x009fac9cu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fac9c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fac9eu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fac9e MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009faca1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faca9; }  /* 009faca1 JE 0x9faca9 */
    s3_instruction(c, 0x009faca3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009faca3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009faca5u, 2u, 0x16aull, 0x0ull);
    {   /* 009faca5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faca7u, 2u, 0x10ffull, 0x0ull);
    {   /* 009faca7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9faca9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009faca9u);
L_009faca9: ;
    s3_instruction(c, 0x009faca9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009faca9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009facabu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009facab MOV ECX,EBX */
    s3_instruction(c, 0x009facadu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fac9c; }  /* 009facad JNE 0x9fac9c */
L_009facaf: ;
    s3_instruction(c, 0x009facafu, 2u, 0xf53bull, 0x0ull);
    {   /* 009facaf CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009facb1u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fac93; }  /* 009facb1 JB 0x9fac93 */
    s3_instruction(c, 0x009facb3u, 1u, 0x5bull, 0x0ull);
    {   /* 009facb3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009facb4: ;
    s3_instruction(c, 0x009facb4u, 3u, 0x477ffull, 0x0ull);
    {   /* 009facb4 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009facb7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009facb7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009facbcu, 5u, 0xffa0852ce8ull, 0x0ull);
    {   /* 009facbc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9facc1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009facc1u);
    s3_instruction(c, 0x009facc1u, 4u, 0x46783ull, 0x0ull);
    {   /* 009facc1 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009facc5u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009facc5 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009facc9u, 1u, 0x5dull, 0x0ull);
    {   /* 009facc9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009facca: ;
    s3_instruction(c, 0x009faccau, 1u, 0x5full, 0x0ull);
    {   /* 009facca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009faccbu, 1u, 0x5eull, 0x0ull);
    {   /* 009faccb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009facccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009faccc RET */
}
void fn_009faccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009faccdu, 1u, 0x56ull, 0x0ull);
    {   /* 009faccd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009facceu, 1u, 0x57ull, 0x0ull);
    {   /* 009facce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faccfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009faccf MOV EDI,ECX */
    s3_instruction(c, 0x009facd1u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009facd1 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009facd4u, 2u, 0xf685ull, 0x0ull);
    {   /* 009facd4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009facd6u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fad1b; }  /* 009facd6 JE 0x9fad1b */
    s3_instruction(c, 0x009facd8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009facd8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009facdbu, 1u, 0x55ull, 0x0ull);
    {   /* 009facdb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009facdcu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009facdc LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009facdfu, 2u, 0xf53bull, 0x0ull);
    {   /* 009facdf CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009face1u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fad05; }  /* 009face1 JAE 0x9fad05 */
    s3_instruction(c, 0x009face3u, 1u, 0x53ull, 0x0ull);
    {   /* 009face3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009face4: ;
    s3_instruction(c, 0x009face4u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009face4 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009face6u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009face6 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009face9u, 2u, 0xc985ull, 0x0ull);
    {   /* 009face9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009facebu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fad00; }  /* 009faceb JE 0x9fad00 */
L_009faced: ;
    s3_instruction(c, 0x009facedu, 2u, 0xc985ull, 0x0ull);
    {   /* 009faced TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009facefu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009facef MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009facf2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009facfa; }  /* 009facf2 JE 0x9facfa */
    s3_instruction(c, 0x009facf4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009facf4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009facf6u, 2u, 0x16aull, 0x0ull);
    {   /* 009facf6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009facf8u, 2u, 0x10ffull, 0x0ull);
    {   /* 009facf8 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9facfau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009facfau);
L_009facfa: ;
    s3_instruction(c, 0x009facfau, 2u, 0xdb85ull, 0x0ull);
    {   /* 009facfa TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009facfcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009facfc MOV ECX,EBX */
    s3_instruction(c, 0x009facfeu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009faced; }  /* 009facfe JNE 0x9faced */
L_009fad00: ;
    s3_instruction(c, 0x009fad00u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fad00 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad02u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009face4; }  /* 009fad02 JB 0x9face4 */
    s3_instruction(c, 0x009fad04u, 1u, 0x5bull, 0x0ull);
    {   /* 009fad04 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fad05: ;
    s3_instruction(c, 0x009fad05u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fad05 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad08u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fad08 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fad0du, 5u, 0xffa084dbe8ull, 0x0ull);
    {   /* 009fad0d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fad12u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fad12u);
    s3_instruction(c, 0x009fad12u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fad12 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad16u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fad16 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad1au, 1u, 0x5dull, 0x0ull);
    {   /* 009fad1a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fad1b: ;
    s3_instruction(c, 0x009fad1bu, 1u, 0x5full, 0x0ull);
    {   /* 009fad1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fad1cu, 1u, 0x5eull, 0x0ull);
    {   /* 009fad1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fad1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fad1d RET */
}
void fn_009fad1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fad1eu, 1u, 0x56ull, 0x0ull);
    {   /* 009fad1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad1fu, 1u, 0x57ull, 0x0ull);
    {   /* 009fad1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad20u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fad20 MOV EDI,ECX */
    s3_instruction(c, 0x009fad22u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fad22 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fad25u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fad25 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad27u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fad6c; }  /* 009fad27 JE 0x9fad6c */
    s3_instruction(c, 0x009fad29u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fad29 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fad2cu, 1u, 0x55ull, 0x0ull);
    {   /* 009fad2c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad2du, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fad2d LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fad30u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fad30 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad32u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fad56; }  /* 009fad32 JAE 0x9fad56 */
    s3_instruction(c, 0x009fad34u, 1u, 0x53ull, 0x0ull);
    {   /* 009fad34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fad35: ;
    s3_instruction(c, 0x009fad35u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fad35 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fad37u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fad37 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fad3au, 2u, 0xc985ull, 0x0ull);
    {   /* 009fad3a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad3cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fad51; }  /* 009fad3c JE 0x9fad51 */
L_009fad3e: ;
    s3_instruction(c, 0x009fad3eu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fad3e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad40u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fad40 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fad43u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fad4b; }  /* 009fad43 JE 0x9fad4b */
    s3_instruction(c, 0x009fad45u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fad45 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fad47u, 2u, 0x16aull, 0x0ull);
    {   /* 009fad47 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad49u, 2u, 0x10ffull, 0x0ull);
    {   /* 009fad49 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fad4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fad4bu);
L_009fad4b: ;
    s3_instruction(c, 0x009fad4bu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fad4b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad4du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fad4d MOV ECX,EBX */
    s3_instruction(c, 0x009fad4fu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fad3e; }  /* 009fad4f JNE 0x9fad3e */
L_009fad51: ;
    s3_instruction(c, 0x009fad51u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fad51 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad53u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fad35; }  /* 009fad53 JB 0x9fad35 */
    s3_instruction(c, 0x009fad55u, 1u, 0x5bull, 0x0ull);
    {   /* 009fad55 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fad56: ;
    s3_instruction(c, 0x009fad56u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fad56 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fad59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fad5eu, 5u, 0xffa0848ae8ull, 0x0ull);
    {   /* 009fad5e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fad63u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fad63u);
    s3_instruction(c, 0x009fad63u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fad63 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad67u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fad67 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad6bu, 1u, 0x5dull, 0x0ull);
    {   /* 009fad6b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fad6c: ;
    s3_instruction(c, 0x009fad6cu, 1u, 0x5full, 0x0ull);
    {   /* 009fad6c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fad6du, 1u, 0x5eull, 0x0ull);
    {   /* 009fad6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fad6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fad6e RET */
}
void fn_009fad6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fad6fu, 1u, 0x56ull, 0x0ull);
    {   /* 009fad6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad70u, 1u, 0x57ull, 0x0ull);
    {   /* 009fad70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad71u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fad71 MOV EDI,ECX */
    s3_instruction(c, 0x009fad73u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fad73 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fad76u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fad76 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad78u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fadbd; }  /* 009fad78 JE 0x9fadbd */
    s3_instruction(c, 0x009fad7au, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fad7a MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fad7du, 1u, 0x55ull, 0x0ull);
    {   /* 009fad7d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad7eu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fad7e LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fad81u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fad81 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad83u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fada7; }  /* 009fad83 JAE 0x9fada7 */
    s3_instruction(c, 0x009fad85u, 1u, 0x53ull, 0x0ull);
    {   /* 009fad85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fad86: ;
    s3_instruction(c, 0x009fad86u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fad86 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fad88u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fad88 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fad8bu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fad8b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad8du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fada2; }  /* 009fad8d JE 0x9fada2 */
L_009fad8f: ;
    s3_instruction(c, 0x009fad8fu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fad8f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad91u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fad91 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fad94u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fad9c; }  /* 009fad94 JE 0x9fad9c */
    s3_instruction(c, 0x009fad96u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fad96 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fad98u, 2u, 0x16aull, 0x0ull);
    {   /* 009fad98 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fad9au, 2u, 0x10ffull, 0x0ull);
    {   /* 009fad9a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fad9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fad9cu);
L_009fad9c: ;
    s3_instruction(c, 0x009fad9cu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fad9c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fad9eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fad9e MOV ECX,EBX */
    s3_instruction(c, 0x009fada0u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fad8f; }  /* 009fada0 JNE 0x9fad8f */
L_009fada2: ;
    s3_instruction(c, 0x009fada2u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fada2 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fada4u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fad86; }  /* 009fada4 JB 0x9fad86 */
    s3_instruction(c, 0x009fada6u, 1u, 0x5bull, 0x0ull);
    {   /* 009fada6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fada7: ;
    s3_instruction(c, 0x009fada7u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fada7 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fadaau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fadaa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fadafu, 5u, 0xffa08439e8ull, 0x0ull);
    {   /* 009fadaf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fadb4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fadb4u);
    s3_instruction(c, 0x009fadb4u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fadb4 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fadb8u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fadb8 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fadbcu, 1u, 0x5dull, 0x0ull);
    {   /* 009fadbc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fadbd: ;
    s3_instruction(c, 0x009fadbdu, 1u, 0x5full, 0x0ull);
    {   /* 009fadbd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fadbeu, 1u, 0x5eull, 0x0ull);
    {   /* 009fadbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fadbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fadbf RET */
}
void fn_009fadc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fadc0u, 1u, 0x56ull, 0x0ull);
    {   /* 009fadc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fadc1u, 1u, 0x57ull, 0x0ull);
    {   /* 009fadc1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fadc2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fadc2 MOV EDI,ECX */
    s3_instruction(c, 0x009fadc4u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fadc4 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fadc7u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fadc7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fadc9u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fae0e; }  /* 009fadc9 JE 0x9fae0e */
    s3_instruction(c, 0x009fadcbu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fadcb MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fadceu, 1u, 0x55ull, 0x0ull);
    {   /* 009fadce PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fadcfu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fadcf LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fadd2u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fadd2 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fadd4u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fadf8; }  /* 009fadd4 JAE 0x9fadf8 */
    s3_instruction(c, 0x009fadd6u, 1u, 0x53ull, 0x0ull);
    {   /* 009fadd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fadd7: ;
    s3_instruction(c, 0x009fadd7u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fadd7 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fadd9u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fadd9 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009faddcu, 2u, 0xc985ull, 0x0ull);
    {   /* 009faddc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faddeu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fadf3; }  /* 009fadde JE 0x9fadf3 */
L_009fade0: ;
    s3_instruction(c, 0x009fade0u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fade0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fade2u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fade2 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fade5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faded; }  /* 009fade5 JE 0x9faded */
    s3_instruction(c, 0x009fade7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fade7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fade9u, 2u, 0x16aull, 0x0ull);
    {   /* 009fade9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fadebu, 2u, 0x10ffull, 0x0ull);
    {   /* 009fadeb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fadedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fadedu);
L_009faded: ;
    s3_instruction(c, 0x009fadedu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009faded TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fadefu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fadef MOV ECX,EBX */
    s3_instruction(c, 0x009fadf1u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fade0; }  /* 009fadf1 JNE 0x9fade0 */
L_009fadf3: ;
    s3_instruction(c, 0x009fadf3u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fadf3 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fadf5u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fadd7; }  /* 009fadf5 JB 0x9fadd7 */
    s3_instruction(c, 0x009fadf7u, 1u, 0x5bull, 0x0ull);
    {   /* 009fadf7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fadf8: ;
    s3_instruction(c, 0x009fadf8u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fadf8 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fadfbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fadfb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fae00u, 5u, 0xffa083e8e8ull, 0x0ull);
    {   /* 009fae00 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fae05u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fae05u);
    s3_instruction(c, 0x009fae05u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fae05 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae09u, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fae09 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae0du, 1u, 0x5dull, 0x0ull);
    {   /* 009fae0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fae0e: ;
    s3_instruction(c, 0x009fae0eu, 1u, 0x5full, 0x0ull);
    {   /* 009fae0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fae0fu, 1u, 0x5eull, 0x0ull);
    {   /* 009fae0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fae10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fae10 RET */
}
void fn_009fae11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fae11u, 1u, 0x56ull, 0x0ull);
    {   /* 009fae11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae12u, 1u, 0x57ull, 0x0ull);
    {   /* 009fae12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae13u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fae13 MOV EDI,ECX */
    s3_instruction(c, 0x009fae15u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fae15 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fae18u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fae18 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae1au, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fae5f; }  /* 009fae1a JE 0x9fae5f */
    s3_instruction(c, 0x009fae1cu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fae1c MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fae1fu, 1u, 0x55ull, 0x0ull);
    {   /* 009fae1f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae20u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fae20 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fae23u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fae23 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae25u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fae49; }  /* 009fae25 JAE 0x9fae49 */
    s3_instruction(c, 0x009fae27u, 1u, 0x53ull, 0x0ull);
    {   /* 009fae27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fae28: ;
    s3_instruction(c, 0x009fae28u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fae28 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fae2au, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fae2a ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fae2du, 2u, 0xc985ull, 0x0ull);
    {   /* 009fae2d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae2fu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fae44; }  /* 009fae2f JE 0x9fae44 */
L_009fae31: ;
    s3_instruction(c, 0x009fae31u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fae31 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae33u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fae33 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fae36u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fae3e; }  /* 009fae36 JE 0x9fae3e */
    s3_instruction(c, 0x009fae38u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fae38 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fae3au, 2u, 0x16aull, 0x0ull);
    {   /* 009fae3a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae3cu, 2u, 0x10ffull, 0x0ull);
    {   /* 009fae3c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fae3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fae3eu);
L_009fae3e: ;
    s3_instruction(c, 0x009fae3eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fae3e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae40u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fae40 MOV ECX,EBX */
    s3_instruction(c, 0x009fae42u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fae31; }  /* 009fae42 JNE 0x9fae31 */
L_009fae44: ;
    s3_instruction(c, 0x009fae44u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fae44 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae46u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fae28; }  /* 009fae46 JB 0x9fae28 */
    s3_instruction(c, 0x009fae48u, 1u, 0x5bull, 0x0ull);
    {   /* 009fae48 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fae49: ;
    s3_instruction(c, 0x009fae49u, 3u, 0x477ffull, 0x0ull);
    {   /* 009fae49 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae4cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fae4c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009fae51u, 5u, 0xffa08397e8ull, 0x0ull);
    {   /* 009fae51 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9fae56u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009fae56u);
    s3_instruction(c, 0x009fae56u, 4u, 0x46783ull, 0x0ull);
    {   /* 009fae56 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae5au, 4u, 0xc6783ull, 0x0ull);
    {   /* 009fae5a AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae5eu, 1u, 0x5dull, 0x0ull);
    {   /* 009fae5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009fae5f: ;
    s3_instruction(c, 0x009fae5fu, 1u, 0x5full, 0x0ull);
    {   /* 009fae5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fae60u, 1u, 0x5eull, 0x0ull);
    {   /* 009fae60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fae61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009fae61 RET */
}
