#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a023f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a023f8u, 5u, 0xae8d2fb8ull, 0x0ull);
    c->r[0] = 0xae8d2fu;  /* 00a023f8 MOV EAX,0xae8d2f */
    s3_instruction(c, 0x00a023fdu, 5u, 0x5e796e8ull, 0x0ull);
    {   /* 00a023fd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02402u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a02402u);
    s3_instruction(c, 0x00a02402u, 1u, 0x51ull, 0x0ull);
    {   /* 00a02402 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02403u, 1u, 0x56ull, 0x0ull);
    {   /* 00a02403 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02404u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a02404 MOV ESI,ECX */
    s3_instruction(c, 0x00a02406u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a02406 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a02409u, 6u, 0xb3f59c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f59cu));  /* 00a02409 MOV dword ptr [ESI],0xb3f59c */
    s3_instruction(c, 0x00a0240fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a0240f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02413u, 5u, 0xffdb00b5e8ull, 0x0ull);
    {   /* 00a02413 CALL 0x7b24cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa02418u);
        recomp_call(c, 0x7b24cdu);
    }
    s3_verify_return(c, 0x00a02418u);
    s3_instruction(c, 0x00a02418u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a02418 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0241cu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00a0241c LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a0241fu, 6u, 0xb3f5a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f5a0u));  /* 00a0241f MOV dword ptr [ECX],0xb3f5a0 */
    s3_instruction(c, 0x00a02425u, 5u, 0xffdb28b9e8ull, 0x0ull);
    {   /* 00a02425 CALL 0x7b4ce3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0242au);
        recomp_call(c, 0x7b4ce3u);
    }
    s3_verify_return(c, 0x00a0242au);
    s3_instruction(c, 0x00a0242au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0242a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0242du, 1u, 0x5eull, 0x0ull);
    {   /* 00a0242d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0242eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0242e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a02435u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a02435 LEAVE */
    s3_instruction(c, 0x00a02436u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a02436 RET */
}
void fn_00a02437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a02437u, 1u, 0x56ull, 0x0ull);
    {   /* 00a02437 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02438u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a02438 MOV ESI,ECX */
    s3_instruction(c, 0x00a0243au, 5u, 0xffffffb9e8ull, 0x0ull);
    {   /* 00a0243a CALL 0xa023f8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0243fu);
        CALL_FN(00a023f8);
    }
    s3_verify_return(c, 0x00a0243fu);
    s3_instruction(c, 0x00a0243fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0243f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02444u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02451; }  /* 00a02444 JE 0xa02451 */
    s3_instruction(c, 0x00a02446u, 1u, 0x56ull, 0x0ull);
    {   /* 00a02446 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02447u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a02447 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0244cu, 5u, 0xffa00d9ce8ull, 0x0ull);
    {   /* 00a0244c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa02451u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a02451u);
L_00a02451: ;
    s3_instruction(c, 0x00a02451u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a02451 MOV EAX,ESI */
    s3_instruction(c, 0x00a02453u, 1u, 0x5eull, 0x0ull);
    {   /* 00a02453 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a02454u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a02454 RET 0x4 */
}
void fn_00a0258d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0258du, 1u, 0x56ull, 0x0ull);
    {   /* 00a0258d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0258eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0258e MOV ESI,ECX */
    s3_instruction(c, 0x00a02590u, 5u, 0x112e8ull, 0x0ull);
    {   /* 00a02590 CALL 0xa026a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02595u);
        CALL_FN(00a026a7);
    }
    s3_verify_return(c, 0x00a02595u);
    s3_instruction(c, 0x00a02595u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a02595 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0259au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a025a7; }  /* 00a0259a JE 0xa025a7 */
    s3_instruction(c, 0x00a0259cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0259c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0259du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0259d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a025a2u, 5u, 0xffa00c46e8ull, 0x0ull);
    {   /* 00a025a2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa025a7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a025a7u);
L_00a025a7: ;
    s3_instruction(c, 0x00a025a7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a025a7 MOV EAX,ESI */
    s3_instruction(c, 0x00a025a9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a025a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a025aau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a025aa RET 0x4 */
}
void fn_00a0265c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0265cu, 5u, 0xae8e32b8ull, 0x0ull);
    c->r[0] = 0xae8e32u;  /* 00a0265c MOV EAX,0xae8e32 */
    s3_instruction(c, 0x00a02661u, 5u, 0x5e532e8ull, 0x0ull);
    {   /* 00a02661 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02666u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a02666u);
    s3_instruction(c, 0x00a02666u, 1u, 0x51ull, 0x0ull);
    {   /* 00a02666 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02667u, 1u, 0x56ull, 0x0ull);
    {   /* 00a02667 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02668u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a02668 MOV ESI,ECX */
    s3_instruction(c, 0x00a0266au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0266a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0266du, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 00a0266d LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00a02670u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a02670 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a02677u, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 00a02677 MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x00a0267du, 5u, 0xffa72140e8ull, 0x0ull);
    {   /* 00a0267d CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02682u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x00a02682u);
    s3_instruction(c, 0x00a02682u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a02682 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02686u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00a02686 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00a02689u, 5u, 0xffa03c51e8ull, 0x0ull);
    {   /* 00a02689 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa0268eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a0268eu);
    s3_instruction(c, 0x00a0268eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0268e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02692u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00a02692 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a02695u, 5u, 0xffa03c45e8ull, 0x0ull);
    {   /* 00a02695 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa0269au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a0269au);
    s3_instruction(c, 0x00a0269au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0269a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0269du, 1u, 0x5eull, 0x0ull);
    {   /* 00a0269d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0269eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0269e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a026a5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a026a5 LEAVE */
    s3_instruction(c, 0x00a026a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a026a6 RET */
}
void fn_00a026a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a026a7u, 5u, 0xae9364b8ull, 0x0ull);
    c->r[0] = 0xae9364u;  /* 00a026a7 MOV EAX,0xae9364 */
    s3_instruction(c, 0x00a026acu, 5u, 0x5e4e7e8ull, 0x0ull);
    {   /* 00a026ac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa026b1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a026b1u);
    s3_instruction(c, 0x00a026b1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a026b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a026b2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a026b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a026b3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a026b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a026b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a026b4 MOV ESI,ECX */
    s3_instruction(c, 0x00a026b6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a026b6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a026b9u, 6u, 0xb3f59006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f590u));  /* 00a026b9 MOV dword ptr [ESI],0xb3f590 */
    s3_instruction(c, 0x00a026bfu, 6u, 0x38808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3880u);  /* 00a026bf LEA ECX,dword ptr [ESI + 0x3880] */
    s3_instruction(c, 0x00a026c5u, 7u, 0x5afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5au));  /* 00a026c5 MOV dword ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x00a026ccu, 6u, 0xaf067801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0678u));  /* 00a026cc MOV dword ptr [ECX],0xaf0678 */
    s3_instruction(c, 0x00a026d2u, 5u, 0xffa14076e8ull, 0x0ull);
    {   /* 00a026d2 CALL 0x41674d */
        c->r[4] -= 4; wr32(c->r[4], 0xa026d7u);
        recomp_call(c, 0x41674du);
    }
    s3_verify_return(c, 0x00a026d7u);
    s3_instruction(c, 0x00a026d7u, 6u, 0x385c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x385cu);  /* 00a026d7 LEA ECX,dword ptr [ESI + 0x385c] */
    s3_instruction(c, 0x00a026ddu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00a026dd MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00a026e1u, 6u, 0xb3f59401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f594u));  /* 00a026e1 MOV dword ptr [ECX],0xb3f594 */
    s3_instruction(c, 0x00a026e7u, 5u, 0x144d8e8ull, 0x0ull);
    {   /* 00a026e7 CALL 0xa16bc4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa026ecu);
        recomp_call(c, 0xa16bc4u);
    }
    s3_verify_return(c, 0x00a026ecu);
    s3_instruction(c, 0x00a026ecu, 6u, 0x3858868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3858u));  /* 00a026ec MOV EAX,dword ptr [ESI + 0x3858] */
    s3_instruction(c, 0x00a026f2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a026f2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a026f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a026f4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a026f6u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 00a026f6 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x00a026fau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02706; }  /* 00a026fa JE 0xa02706 */
    s3_instruction(c, 0x00a026fcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a026fc ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a026ffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a026ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02700u, 5u, 0xffa2660ee8ull, 0x0ull);
    {   /* 00a02700 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02705u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a02705u);
    s3_instruction(c, 0x00a02705u, 1u, 0x59ull, 0x0ull);
    {   /* 00a02705 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a02706: ;
    s3_instruction(c, 0x00a02706u, 1u, 0x57ull, 0x0ull);
    {   /* 00a02706 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02707u, 6u, 0x381c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x381cu);  /* 00a02707 LEA ECX,dword ptr [ESI + 0x381c] */
    s3_instruction(c, 0x00a0270du, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00a0270d MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00a02711u, 5u, 0xffffff46e8ull, 0x0ull);
    {   /* 00a02711 CALL 0xa0265c */
        c->r[4] -= 4; wr32(c->r[4], 0xa02716u);
        CALL_FN(00a0265c);
    }
    s3_verify_return(c, 0x00a02716u);
    s3_instruction(c, 0x00a02716u, 6u, 0x38048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3804u);  /* 00a02716 LEA ECX,dword ptr [ESI + 0x3804] */
    s3_instruction(c, 0x00a0271cu, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 00a0271c MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x00a02720u, 5u, 0x14325e8ull, 0x0ull);
    {   /* 00a02720 CALL 0xa16a4a */
        c->r[4] -= 4; wr32(c->r[4], 0xa02725u);
        recomp_call(c, 0xa16a4au);
    }
    s3_verify_return(c, 0x00a02725u);
    s3_instruction(c, 0x00a02725u, 6u, 0x37e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x37e0u);  /* 00a02725 LEA ECX,dword ptr [ESI + 0x37e0] */
    s3_instruction(c, 0x00a0272bu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00a0272b MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00a0272fu, 5u, 0x142f4e8ull, 0x0ull);
    {   /* 00a0272f CALL 0xa16a28 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02734u);
        CALL_FN(00a16a28);
    }
    s3_verify_return(c, 0x00a02734u);
    s3_instruction(c, 0x00a02734u, 6u, 0x37d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x37d4u);  /* 00a02734 LEA ECX,dword ptr [ESI + 0x37d4] */
    s3_instruction(c, 0x00a0273au, 5u, 0xffa000aae8ull, 0x0ull);
    {   /* 00a0273a CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0273fu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00a0273fu);
    s3_instruction(c, 0x00a0273fu, 6u, 0x37d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x37d0u);  /* 00a0273f LEA ECX,dword ptr [ESI + 0x37d0] */
    s3_instruction(c, 0x00a02745u, 5u, 0xffa0009fe8ull, 0x0ull);
    {   /* 00a02745 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0274au);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00a0274au);
    s3_instruction(c, 0x00a0274au, 6u, 0x37a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x37a8u);  /* 00a0274a LEA ECX,dword ptr [ESI + 0x37a8] */
    s3_instruction(c, 0x00a02750u, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 00a02750 MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x00a02754u, 6u, 0xafd6c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6c0u));  /* 00a02754 MOV dword ptr [ECX],0xafd6c0 */
    s3_instruction(c, 0x00a0275au, 5u, 0xffd23ee9e8ull, 0x0ull);
    {   /* 00a0275a CALL 0x726648 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0275fu);
        recomp_call(c, 0x726648u);
    }
    s3_verify_return(c, 0x00a0275fu);
    s3_instruction(c, 0x00a0275fu, 6u, 0x37848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3784u);  /* 00a0275f LEA ECX,dword ptr [ESI + 0x3784] */
    s3_instruction(c, 0x00a02765u, 5u, 0xafd6c4bfull, 0x0ull);
    c->r[7] = 0xafd6c4u;  /* 00a02765 MOV EDI,0xafd6c4 */
    s3_instruction(c, 0x00a0276au, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00a0276a MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00a0276eu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00a0276e MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00a02770u, 5u, 0xffd23ccbe8ull, 0x0ull);
    {   /* 00a02770 CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02775u);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x00a02775u);
    s3_instruction(c, 0x00a02775u, 6u, 0x376c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x376cu);  /* 00a02775 LEA ECX,dword ptr [ESI + 0x376c] */
    s3_instruction(c, 0x00a0277bu, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 00a0277b MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00a0277fu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00a0277f MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00a02781u, 5u, 0xffd23cbae8ull, 0x0ull);
    {   /* 00a02781 CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02786u);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x00a02786u);
    s3_instruction(c, 0x00a02786u, 6u, 0x37548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3754u);  /* 00a02786 LEA ECX,dword ptr [ESI + 0x3754] */
    s3_instruction(c, 0x00a0278cu, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00a0278c MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00a02790u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00a02790 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00a02792u, 5u, 0xffd23ca9e8ull, 0x0ull);
    {   /* 00a02792 CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02797u);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x00a02797u);
    s3_instruction(c, 0x00a02797u, 6u, 0x37348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3734u);  /* 00a02797 LEA ECX,dword ptr [ESI + 0x3734] */
    s3_instruction(c, 0x00a0279du, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00a0279d MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00a027a1u, 6u, 0xaf204c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf204cu));  /* 00a027a1 MOV dword ptr [ECX],0xaf204c */
    s3_instruction(c, 0x00a027a7u, 5u, 0xffa72398e8ull, 0x0ull);
    {   /* 00a027a7 CALL 0x474b44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa027acu);
        recomp_call(c, 0x474b44u);
    }
    s3_verify_return(c, 0x00a027acu);
    s3_instruction(c, 0x00a027acu, 6u, 0x37148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3714u);  /* 00a027ac LEA ECX,dword ptr [ESI + 0x3714] */
    s3_instruction(c, 0x00a027b2u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00a027b2 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00a027b6u, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 00a027b6 MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x00a027bcu, 5u, 0xffa72001e8ull, 0x0ull);
    {   /* 00a027bc CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa027c1u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x00a027c1u);
    s3_instruction(c, 0x00a027c1u, 6u, 0x36f4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x36f4u));  /* 00a027c1 MOV EAX,dword ptr [ESI + 0x36f4] */
    s3_instruction(c, 0x00a027c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a027c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a027c9u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00a027c9 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00a027cdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a027d9; }  /* 00a027cd JE 0xa027d9 */
    s3_instruction(c, 0x00a027cfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a027cf ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a027d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a027d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a027d3u, 5u, 0xffa2653be8ull, 0x0ull);
    {   /* 00a027d3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa027d8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a027d8u);
    s3_instruction(c, 0x00a027d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a027d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a027d9: ;
    s3_instruction(c, 0x00a027d9u, 6u, 0x36f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x36f0u));  /* 00a027d9 MOV EAX,dword ptr [ESI + 0x36f0] */
    s3_instruction(c, 0x00a027dfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a027df CMP EAX,EBX */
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
    s3_instruction(c, 0x00a027e1u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00a027e1 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00a027e5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a027f1; }  /* 00a027e5 JE 0xa027f1 */
    s3_instruction(c, 0x00a027e7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a027e7 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a027eau, 1u, 0x50ull, 0x0ull);
    {   /* 00a027ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a027ebu, 5u, 0xffa26523e8ull, 0x0ull);
    {   /* 00a027eb CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa027f0u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a027f0u);
    s3_instruction(c, 0x00a027f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a027f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a027f1: ;
    s3_instruction(c, 0x00a027f1u, 6u, 0x36e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36e4u);  /* 00a027f1 LEA ECX,dword ptr [ESI + 0x36e4] */
    s3_instruction(c, 0x00a027f7u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00a027f7 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00a027fbu, 5u, 0xffa727b4e8ull, 0x0ull);
    {   /* 00a027fb CALL 0x474fb4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02800u);
        recomp_call(c, 0x474fb4u);
    }
    s3_verify_return(c, 0x00a02800u);
    s3_instruction(c, 0x00a02800u, 6u, 0x36e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36e0u);  /* 00a02800 LEA ECX,dword ptr [ESI + 0x36e0] */
    s3_instruction(c, 0x00a02806u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00a02806 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00a0280au, 5u, 0xffa725cde8ull, 0x0ull);
    {   /* 00a0280a CALL 0x474ddc */
        c->r[4] -= 4; wr32(c->r[4], 0xa0280fu);
        recomp_call(c, 0x474ddcu);
    }
    s3_verify_return(c, 0x00a0280fu);
    s3_instruction(c, 0x00a0280fu, 6u, 0x36dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36dcu);  /* 00a0280f LEA ECX,dword ptr [ESI + 0x36dc] */
    s3_instruction(c, 0x00a02815u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 00a02815 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00a02819u, 5u, 0xffa725bee8ull, 0x0ull);
    {   /* 00a02819 CALL 0x474ddc */
        c->r[4] -= 4; wr32(c->r[4], 0xa0281eu);
        recomp_call(c, 0x474ddcu);
    }
    s3_verify_return(c, 0x00a0281eu);
    s3_instruction(c, 0x00a0281eu, 6u, 0x36d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36d8u);  /* 00a0281e LEA ECX,dword ptr [ESI + 0x36d8] */
    s3_instruction(c, 0x00a02824u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00a02824 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00a02828u, 5u, 0xffb95daae8ull, 0x0ull);
    {   /* 00a02828 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0282du);
        recomp_call(c, 0x5985d7u);
    }
    s3_verify_return(c, 0x00a0282du);
    s3_instruction(c, 0x00a0282du, 6u, 0x36d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36d4u);  /* 00a0282d LEA ECX,dword ptr [ESI + 0x36d4] */
    s3_instruction(c, 0x00a02833u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00a02833 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x00a02837u, 5u, 0xffa71f10e8ull, 0x0ull);
    {   /* 00a02837 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0283cu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a0283cu);
    s3_instruction(c, 0x00a0283cu, 6u, 0x36c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36c8u);  /* 00a0283c LEA ECX,dword ptr [ESI + 0x36c8] */
    s3_instruction(c, 0x00a02842u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00a02842 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00a02846u, 5u, 0xffb365f5e8ull, 0x0ull);
    {   /* 00a02846 CALL 0x538e40 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0284bu);
        recomp_call(c, 0x538e40u);
    }
    s3_verify_return(c, 0x00a0284bu);
    s3_instruction(c, 0x00a0284bu, 6u, 0x36bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36bcu);  /* 00a0284b LEA ECX,dword ptr [ESI + 0x36bc] */
    s3_instruction(c, 0x00a02851u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00a02851 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00a02855u, 5u, 0xffdb9233e8ull, 0x0ull);
    {   /* 00a02855 CALL 0x7bba8d */
        c->r[4] -= 4; wr32(c->r[4], 0xa0285au);
        CALL_FN(007bba8d);
    }
    s3_verify_return(c, 0x00a0285au);
    s3_instruction(c, 0x00a0285au, 6u, 0x36a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36a8u);  /* 00a0285a LEA ECX,dword ptr [ESI + 0x36a8] */
    s3_instruction(c, 0x00a02860u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00a02860 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00a02864u, 6u, 0xb3f59801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f598u));  /* 00a02864 MOV dword ptr [ECX],0xb3f598 */
    s3_instruction(c, 0x00a0286au, 5u, 0x1410de8ull, 0x0ull);
    {   /* 00a0286a CALL 0xa1697c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0286fu);
        recomp_call(c, 0xa1697cu);
    }
    s3_verify_return(c, 0x00a0286fu);
    s3_instruction(c, 0x00a0286fu, 6u, 0x368c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x368cu);  /* 00a0286f LEA ECX,dword ptr [ESI + 0x368c] */
    s3_instruction(c, 0x00a02875u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00a02875 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00a02879u, 6u, 0xaf3c7401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3c74u));  /* 00a02879 MOV dword ptr [ECX],0xaf3c74 */
    s3_instruction(c, 0x00a0287fu, 5u, 0xffb21f3de8ull, 0x0ull);
    {   /* 00a0287f CALL 0x5247c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02884u);
        recomp_call(c, 0x5247c1u);
    }
    s3_verify_return(c, 0x00a02884u);
    s3_instruction(c, 0x00a02884u, 6u, 0x36808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3680u);  /* 00a02884 LEA ECX,dword ptr [ESI + 0x3680] */
    s3_instruction(c, 0x00a0288au, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00a0288a MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00a0288eu, 5u, 0x12a76e8ull, 0x0ull);
    {   /* 00a0288e CALL 0xa15309 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02893u);
        recomp_call(c, 0xa15309u);
    }
    s3_verify_return(c, 0x00a02893u);
    s3_instruction(c, 0x00a02893u, 6u, 0x367c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x367cu);  /* 00a02893 LEA ECX,dword ptr [ESI + 0x367c] */
    s3_instruction(c, 0x00a02899u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00a02899 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00a0289du, 5u, 0x140a0e8ull, 0x0ull);
    {   /* 00a0289d CALL 0xa16942 */
        c->r[4] -= 4; wr32(c->r[4], 0xa028a2u);
        recomp_call(c, 0xa16942u);
    }
    s3_verify_return(c, 0x00a028a2u);
    s3_instruction(c, 0x00a028a2u, 6u, 0x366c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x366cu);  /* 00a028a2 LEA ECX,dword ptr [ESI + 0x366c] */
    s3_instruction(c, 0x00a028a8u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00a028a8 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00a028acu, 5u, 0x12a42e8ull, 0x0ull);
    {   /* 00a028ac CALL 0xa152f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa028b1u);
        recomp_call(c, 0xa152f3u);
    }
    s3_verify_return(c, 0x00a028b1u);
    s3_instruction(c, 0x00a028b1u, 6u, 0x36648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3664u);  /* 00a028b1 LEA ECX,dword ptr [ESI + 0x3664] */
    s3_instruction(c, 0x00a028b7u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00a028b7 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00a028bbu, 5u, 0x12a1de8ull, 0x0ull);
    {   /* 00a028bb CALL 0xa152dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa028c0u);
        recomp_call(c, 0xa152ddu);
    }
    s3_verify_return(c, 0x00a028c0u);
    s3_instruction(c, 0x00a028c0u, 6u, 0x365c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x365cu);  /* 00a028c0 LEA ECX,dword ptr [ESI + 0x365c] */
    s3_instruction(c, 0x00a028c6u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00a028c6 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00a028cau, 5u, 0x129f8e8ull, 0x0ull);
    {   /* 00a028ca CALL 0xa152c7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa028cfu);
        recomp_call(c, 0xa152c7u);
    }
    s3_verify_return(c, 0x00a028cfu);
    s3_instruction(c, 0x00a028cfu, 6u, 0x36548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3654u);  /* 00a028cf LEA ECX,dword ptr [ESI + 0x3654] */
    s3_instruction(c, 0x00a028d5u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00a028d5 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00a028d9u, 5u, 0x129d3e8ull, 0x0ull);
    {   /* 00a028d9 CALL 0xa152b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa028deu);
        recomp_call(c, 0xa152b1u);
    }
    s3_verify_return(c, 0x00a028deu);
    s3_instruction(c, 0x00a028deu, 6u, 0x364c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x364cu);  /* 00a028de LEA ECX,dword ptr [ESI + 0x364c] */
    s3_instruction(c, 0x00a028e4u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00a028e4 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00a028e8u, 5u, 0x129aee8ull, 0x0ull);
    {   /* 00a028e8 CALL 0xa1529b */
        c->r[4] -= 4; wr32(c->r[4], 0xa028edu);
        recomp_call(c, 0xa1529bu);
    }
    s3_verify_return(c, 0x00a028edu);
    s3_instruction(c, 0x00a028edu, 6u, 0x36448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3644u);  /* 00a028ed LEA ECX,dword ptr [ESI + 0x3644] */
    s3_instruction(c, 0x00a028f3u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00a028f3 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00a028f7u, 5u, 0x12989e8ull, 0x0ull);
    {   /* 00a028f7 CALL 0xa15285 */
        c->r[4] -= 4; wr32(c->r[4], 0xa028fcu);
        recomp_call(c, 0xa15285u);
    }
    s3_verify_return(c, 0x00a028fcu);
    s3_instruction(c, 0x00a028fcu, 6u, 0x363c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x363cu);  /* 00a028fc LEA ECX,dword ptr [ESI + 0x363c] */
    s3_instruction(c, 0x00a02902u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00a02902 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00a02906u, 5u, 0x12964e8ull, 0x0ull);
    {   /* 00a02906 CALL 0xa1526f */
        c->r[4] -= 4; wr32(c->r[4], 0xa0290bu);
        recomp_call(c, 0xa1526fu);
    }
    s3_verify_return(c, 0x00a0290bu);
    s3_instruction(c, 0x00a0290bu, 6u, 0x36348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3634u);  /* 00a0290b LEA ECX,dword ptr [ESI + 0x3634] */
    s3_instruction(c, 0x00a02911u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00a02911 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00a02915u, 5u, 0x1293fe8ull, 0x0ull);
    {   /* 00a02915 CALL 0xa15259 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0291au);
        recomp_call(c, 0xa15259u);
    }
    s3_verify_return(c, 0x00a0291au);
    s3_instruction(c, 0x00a0291au, 6u, 0x36309e39ull, 0x0ull);
    {   /* 00a0291a CMP dword ptr [ESI + 0x3630],EBX */
        uint32_t ad_ = (c->r[6] + 0x3630u);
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
    s3_instruction(c, 0x00a02920u, 6u, 0x362cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x362cu);  /* 00a02920 LEA EDI,dword ptr [ESI + 0x362c] */
    s3_instruction(c, 0x00a02926u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00a02926 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00a0292au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02937; }  /* 00a0292a JE 0xa02937 */
    s3_instruction(c, 0x00a0292cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a0292c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0292du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a0292d MOV ECX,EDI */
    s3_instruction(c, 0x00a0292fu, 5u, 0x1353be8ull, 0x0ull);
    {   /* 00a0292f CALL 0xa15e6f */
        c->r[4] -= 4; wr32(c->r[4], 0xa02934u);
        CALL_FN(00a15e6f);
    }
    s3_verify_return(c, 0x00a02934u);
    s3_instruction(c, 0x00a02934u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02934 MOV dword ptr [EDI + 0x4],EBX */
L_00a02937: ;
    s3_instruction(c, 0x00a02937u, 6u, 0x36248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3624u);  /* 00a02937 LEA ECX,dword ptr [ESI + 0x3624] */
    s3_instruction(c, 0x00a0293du, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00a0293d MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00a02941u, 5u, 0x128fde8ull, 0x0ull);
    {   /* 00a02941 CALL 0xa15243 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02946u);
        recomp_call(c, 0xa15243u);
    }
    s3_verify_return(c, 0x00a02946u);
    s3_instruction(c, 0x00a02946u, 6u, 0x361c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x361cu);  /* 00a02946 LEA ECX,dword ptr [ESI + 0x361c] */
    s3_instruction(c, 0x00a0294cu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00a0294c MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00a02950u, 5u, 0x128d8e8ull, 0x0ull);
    {   /* 00a02950 CALL 0xa1522d */
        c->r[4] -= 4; wr32(c->r[4], 0xa02955u);
        recomp_call(c, 0xa1522du);
    }
    s3_verify_return(c, 0x00a02955u);
    s3_instruction(c, 0x00a02955u, 6u, 0x36148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3614u);  /* 00a02955 LEA ECX,dword ptr [ESI + 0x3614] */
    s3_instruction(c, 0x00a0295bu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00a0295b MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00a0295fu, 5u, 0x128b3e8ull, 0x0ull);
    {   /* 00a0295f CALL 0xa15217 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02964u);
        recomp_call(c, 0xa15217u);
    }
    s3_verify_return(c, 0x00a02964u);
    s3_instruction(c, 0x00a02964u, 6u, 0x360c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x360cu);  /* 00a02964 LEA ECX,dword ptr [ESI + 0x360c] */
    s3_instruction(c, 0x00a0296au, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00a0296a MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00a0296eu, 5u, 0x1288ee8ull, 0x0ull);
    {   /* 00a0296e CALL 0xa15201 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02973u);
        recomp_call(c, 0xa15201u);
    }
    s3_verify_return(c, 0x00a02973u);
    s3_instruction(c, 0x00a02973u, 6u, 0x36048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3604u);  /* 00a02973 LEA ECX,dword ptr [ESI + 0x3604] */
    s3_instruction(c, 0x00a02979u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00a02979 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00a0297du, 5u, 0x12869e8ull, 0x0ull);
    {   /* 00a0297d CALL 0xa151eb */
        c->r[4] -= 4; wr32(c->r[4], 0xa02982u);
        CALL_FN(00a151eb);
    }
    s3_verify_return(c, 0x00a02982u);
    s3_instruction(c, 0x00a02982u, 6u, 0x35fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35fcu);  /* 00a02982 LEA ECX,dword ptr [ESI + 0x35fc] */
    s3_instruction(c, 0x00a02988u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00a02988 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00a0298cu, 5u, 0x12844e8ull, 0x0ull);
    {   /* 00a0298c CALL 0xa151d5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02991u);
        recomp_call(c, 0xa151d5u);
    }
    s3_verify_return(c, 0x00a02991u);
    s3_instruction(c, 0x00a02991u, 6u, 0x35f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35f4u);  /* 00a02991 LEA ECX,dword ptr [ESI + 0x35f4] */
    s3_instruction(c, 0x00a02997u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00a02997 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00a0299bu, 5u, 0xffe42cd6e8ull, 0x0ull);
    {   /* 00a0299b CALL 0x845676 */
        c->r[4] -= 4; wr32(c->r[4], 0xa029a0u);
        recomp_call(c, 0x845676u);
    }
    s3_verify_return(c, 0x00a029a0u);
    s3_instruction(c, 0x00a029a0u, 6u, 0x35ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35ecu);  /* 00a029a0 LEA ECX,dword ptr [ESI + 0x35ec] */
    s3_instruction(c, 0x00a029a6u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00a029a6 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00a029aau, 5u, 0xffe8633ce8ull, 0x0ull);
    {   /* 00a029aa CALL 0x888ceb */
        c->r[4] -= 4; wr32(c->r[4], 0xa029afu);
        recomp_call(c, 0x888cebu);
    }
    s3_verify_return(c, 0x00a029afu);
    s3_instruction(c, 0x00a029afu, 6u, 0x35e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35e4u);  /* 00a029af LEA ECX,dword ptr [ESI + 0x35e4] */
    s3_instruction(c, 0x00a029b5u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00a029b5 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00a029b9u, 5u, 0x12801e8ull, 0x0ull);
    {   /* 00a029b9 CALL 0xa151bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa029beu);
        recomp_call(c, 0xa151bfu);
    }
    s3_verify_return(c, 0x00a029beu);
    s3_instruction(c, 0x00a029beu, 6u, 0x35dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35dcu);  /* 00a029be LEA ECX,dword ptr [ESI + 0x35dc] */
    s3_instruction(c, 0x00a029c4u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00a029c4 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00a029c8u, 5u, 0x127dce8ull, 0x0ull);
    {   /* 00a029c8 CALL 0xa151a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa029cdu);
        recomp_call(c, 0xa151a9u);
    }
    s3_verify_return(c, 0x00a029cdu);
    s3_instruction(c, 0x00a029cdu, 6u, 0x35d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35d4u);  /* 00a029cd LEA ECX,dword ptr [ESI + 0x35d4] */
    s3_instruction(c, 0x00a029d3u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00a029d3 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00a029d7u, 5u, 0x127b7e8ull, 0x0ull);
    {   /* 00a029d7 CALL 0xa15193 */
        c->r[4] -= 4; wr32(c->r[4], 0xa029dcu);
        recomp_call(c, 0xa15193u);
    }
    s3_verify_return(c, 0x00a029dcu);
    s3_instruction(c, 0x00a029dcu, 6u, 0x35cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35ccu);  /* 00a029dc LEA ECX,dword ptr [ESI + 0x35cc] */
    s3_instruction(c, 0x00a029e2u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00a029e2 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00a029e6u, 5u, 0x12792e8ull, 0x0ull);
    {   /* 00a029e6 CALL 0xa1517d */
        c->r[4] -= 4; wr32(c->r[4], 0xa029ebu);
        recomp_call(c, 0xa1517du);
    }
    s3_verify_return(c, 0x00a029ebu);
    s3_instruction(c, 0x00a029ebu, 6u, 0x35c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35c4u);  /* 00a029eb LEA ECX,dword ptr [ESI + 0x35c4] */
    s3_instruction(c, 0x00a029f1u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00a029f1 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00a029f5u, 5u, 0x1276de8ull, 0x0ull);
    {   /* 00a029f5 CALL 0xa15167 */
        c->r[4] -= 4; wr32(c->r[4], 0xa029fau);
        recomp_call(c, 0xa15167u);
    }
    s3_verify_return(c, 0x00a029fau);
    s3_instruction(c, 0x00a029fau, 6u, 0x35bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35bcu);  /* 00a029fa LEA ECX,dword ptr [ESI + 0x35bc] */
    s3_instruction(c, 0x00a02a00u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00a02a00 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00a02a04u, 5u, 0x12748e8ull, 0x0ull);
    {   /* 00a02a04 CALL 0xa15151 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02a09u);
        recomp_call(c, 0xa15151u);
    }
    s3_verify_return(c, 0x00a02a09u);
    s3_instruction(c, 0x00a02a09u, 6u, 0x35b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35b4u);  /* 00a02a09 LEA ECX,dword ptr [ESI + 0x35b4] */
    s3_instruction(c, 0x00a02a0fu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00a02a0f MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00a02a13u, 5u, 0xffaf2deae8ull, 0x0ull);
    {   /* 00a02a13 CALL 0x4f5802 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02a18u);
        recomp_call(c, 0x4f5802u);
    }
    s3_verify_return(c, 0x00a02a18u);
    s3_instruction(c, 0x00a02a18u, 6u, 0x35b09e39ull, 0x0ull);
    {   /* 00a02a18 CMP dword ptr [ESI + 0x35b0],EBX */
        uint32_t ad_ = (c->r[6] + 0x35b0u);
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
    s3_instruction(c, 0x00a02a1eu, 6u, 0x35acbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x35acu);  /* 00a02a1e LEA EDI,dword ptr [ESI + 0x35ac] */
    s3_instruction(c, 0x00a02a24u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00a02a24 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00a02a28u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02a35; }  /* 00a02a28 JE 0xa02a35 */
    s3_instruction(c, 0x00a02a2au, 1u, 0x53ull, 0x0ull);
    {   /* 00a02a2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02a2bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02a2b MOV ECX,EDI */
    s3_instruction(c, 0x00a02a2du, 5u, 0x12f2ce8ull, 0x0ull);
    {   /* 00a02a2d CALL 0xa1595e */
        c->r[4] -= 4; wr32(c->r[4], 0xa02a32u);
        recomp_call(c, 0xa1595eu);
    }
    s3_verify_return(c, 0x00a02a32u);
    s3_instruction(c, 0x00a02a32u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02a32 MOV dword ptr [EDI + 0x4],EBX */
L_00a02a35: ;
    s3_instruction(c, 0x00a02a35u, 6u, 0x35a89e39ull, 0x0ull);
    {   /* 00a02a35 CMP dword ptr [ESI + 0x35a8],EBX */
        uint32_t ad_ = (c->r[6] + 0x35a8u);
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
    s3_instruction(c, 0x00a02a3bu, 6u, 0x35a4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x35a4u);  /* 00a02a3b LEA EDI,dword ptr [ESI + 0x35a4] */
    s3_instruction(c, 0x00a02a41u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00a02a41 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00a02a45u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02a52; }  /* 00a02a45 JE 0xa02a52 */
    s3_instruction(c, 0x00a02a47u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02a47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02a48u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02a48 MOV ECX,EDI */
    s3_instruction(c, 0x00a02a4au, 5u, 0x12ee0e8ull, 0x0ull);
    {   /* 00a02a4a CALL 0xa1592f */
        c->r[4] -= 4; wr32(c->r[4], 0xa02a4fu);
        recomp_call(c, 0xa1592fu);
    }
    s3_verify_return(c, 0x00a02a4fu);
    s3_instruction(c, 0x00a02a4fu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02a4f MOV dword ptr [EDI + 0x4],EBX */
L_00a02a52: ;
    s3_instruction(c, 0x00a02a52u, 6u, 0x35a09e39ull, 0x0ull);
    {   /* 00a02a52 CMP dword ptr [ESI + 0x35a0],EBX */
        uint32_t ad_ = (c->r[6] + 0x35a0u);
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
    s3_instruction(c, 0x00a02a58u, 6u, 0x359cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x359cu);  /* 00a02a58 LEA EDI,dword ptr [ESI + 0x359c] */
    s3_instruction(c, 0x00a02a5eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a02a5e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a02a62u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02a6f; }  /* 00a02a62 JE 0xa02a6f */
    s3_instruction(c, 0x00a02a64u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02a64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02a65u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02a65 MOV ECX,EDI */
    s3_instruction(c, 0x00a02a67u, 5u, 0x12e94e8ull, 0x0ull);
    {   /* 00a02a67 CALL 0xa15900 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02a6cu);
        recomp_call(c, 0xa15900u);
    }
    s3_verify_return(c, 0x00a02a6cu);
    s3_instruction(c, 0x00a02a6cu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02a6c MOV dword ptr [EDI + 0x4],EBX */
L_00a02a6f: ;
    s3_instruction(c, 0x00a02a6fu, 6u, 0x35989e39ull, 0x0ull);
    {   /* 00a02a6f CMP dword ptr [ESI + 0x3598],EBX */
        uint32_t ad_ = (c->r[6] + 0x3598u);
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
    s3_instruction(c, 0x00a02a75u, 6u, 0x3594be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3594u);  /* 00a02a75 LEA EDI,dword ptr [ESI + 0x3594] */
    s3_instruction(c, 0x00a02a7bu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00a02a7b MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00a02a7fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02a8c; }  /* 00a02a7f JE 0xa02a8c */
    s3_instruction(c, 0x00a02a81u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02a81 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02a82u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02a82 MOV ECX,EDI */
    s3_instruction(c, 0x00a02a84u, 5u, 0x12e48e8ull, 0x0ull);
    {   /* 00a02a84 CALL 0xa158d1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02a89u);
        recomp_call(c, 0xa158d1u);
    }
    s3_verify_return(c, 0x00a02a89u);
    s3_instruction(c, 0x00a02a89u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02a89 MOV dword ptr [EDI + 0x4],EBX */
L_00a02a8c: ;
    s3_instruction(c, 0x00a02a8cu, 6u, 0x35909e39ull, 0x0ull);
    {   /* 00a02a8c CMP dword ptr [ESI + 0x3590],EBX */
        uint32_t ad_ = (c->r[6] + 0x3590u);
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
    s3_instruction(c, 0x00a02a92u, 6u, 0x358cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x358cu);  /* 00a02a92 LEA EDI,dword ptr [ESI + 0x358c] */
    s3_instruction(c, 0x00a02a98u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00a02a98 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00a02a9cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02aa9; }  /* 00a02a9c JE 0xa02aa9 */
    s3_instruction(c, 0x00a02a9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a02a9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02a9fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02a9f MOV ECX,EDI */
    s3_instruction(c, 0x00a02aa1u, 5u, 0x12dfce8ull, 0x0ull);
    {   /* 00a02aa1 CALL 0xa158a2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02aa6u);
        recomp_call(c, 0xa158a2u);
    }
    s3_verify_return(c, 0x00a02aa6u);
    s3_instruction(c, 0x00a02aa6u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02aa6 MOV dword ptr [EDI + 0x4],EBX */
L_00a02aa9: ;
    s3_instruction(c, 0x00a02aa9u, 6u, 0x35889e39ull, 0x0ull);
    {   /* 00a02aa9 CMP dword ptr [ESI + 0x3588],EBX */
        uint32_t ad_ = (c->r[6] + 0x3588u);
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
    s3_instruction(c, 0x00a02aafu, 6u, 0x3584be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3584u);  /* 00a02aaf LEA EDI,dword ptr [ESI + 0x3584] */
    s3_instruction(c, 0x00a02ab5u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00a02ab5 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00a02ab9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02ac6; }  /* 00a02ab9 JE 0xa02ac6 */
    s3_instruction(c, 0x00a02abbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a02abb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02abcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02abc MOV ECX,EDI */
    s3_instruction(c, 0x00a02abeu, 5u, 0x12db0e8ull, 0x0ull);
    {   /* 00a02abe CALL 0xa15873 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02ac3u);
        recomp_call(c, 0xa15873u);
    }
    s3_verify_return(c, 0x00a02ac3u);
    s3_instruction(c, 0x00a02ac3u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02ac3 MOV dword ptr [EDI + 0x4],EBX */
L_00a02ac6: ;
    s3_instruction(c, 0x00a02ac6u, 6u, 0x35809e39ull, 0x0ull);
    {   /* 00a02ac6 CMP dword ptr [ESI + 0x3580],EBX */
        uint32_t ad_ = (c->r[6] + 0x3580u);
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
    s3_instruction(c, 0x00a02accu, 6u, 0x357cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x357cu);  /* 00a02acc LEA EDI,dword ptr [ESI + 0x357c] */
    s3_instruction(c, 0x00a02ad2u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00a02ad2 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00a02ad6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02ae3; }  /* 00a02ad6 JE 0xa02ae3 */
    s3_instruction(c, 0x00a02ad8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02ad8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02ad9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02ad9 MOV ECX,EDI */
    s3_instruction(c, 0x00a02adbu, 5u, 0x12d64e8ull, 0x0ull);
    {   /* 00a02adb CALL 0xa15844 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02ae0u);
        recomp_call(c, 0xa15844u);
    }
    s3_verify_return(c, 0x00a02ae0u);
    s3_instruction(c, 0x00a02ae0u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02ae0 MOV dword ptr [EDI + 0x4],EBX */
L_00a02ae3: ;
    s3_instruction(c, 0x00a02ae3u, 6u, 0x35789e39ull, 0x0ull);
    {   /* 00a02ae3 CMP dword ptr [ESI + 0x3578],EBX */
        uint32_t ad_ = (c->r[6] + 0x3578u);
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
    s3_instruction(c, 0x00a02ae9u, 6u, 0x3574be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3574u);  /* 00a02ae9 LEA EDI,dword ptr [ESI + 0x3574] */
    s3_instruction(c, 0x00a02aefu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00a02aef MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00a02af3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02b00; }  /* 00a02af3 JE 0xa02b00 */
    s3_instruction(c, 0x00a02af5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02af5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02af6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02af6 MOV ECX,EDI */
    s3_instruction(c, 0x00a02af8u, 5u, 0x12d18e8ull, 0x0ull);
    {   /* 00a02af8 CALL 0xa15815 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02afdu);
        recomp_call(c, 0xa15815u);
    }
    s3_verify_return(c, 0x00a02afdu);
    s3_instruction(c, 0x00a02afdu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02afd MOV dword ptr [EDI + 0x4],EBX */
L_00a02b00: ;
    s3_instruction(c, 0x00a02b00u, 6u, 0x35709e39ull, 0x0ull);
    {   /* 00a02b00 CMP dword ptr [ESI + 0x3570],EBX */
        uint32_t ad_ = (c->r[6] + 0x3570u);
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
    s3_instruction(c, 0x00a02b06u, 6u, 0x356cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x356cu);  /* 00a02b06 LEA EDI,dword ptr [ESI + 0x356c] */
    s3_instruction(c, 0x00a02b0cu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00a02b0c MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00a02b10u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02b1d; }  /* 00a02b10 JE 0xa02b1d */
    s3_instruction(c, 0x00a02b12u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02b12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02b13u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02b13 MOV ECX,EDI */
    s3_instruction(c, 0x00a02b15u, 5u, 0x12ccce8ull, 0x0ull);
    {   /* 00a02b15 CALL 0xa157e6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02b1au);
        recomp_call(c, 0xa157e6u);
    }
    s3_verify_return(c, 0x00a02b1au);
    s3_instruction(c, 0x00a02b1au, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02b1a MOV dword ptr [EDI + 0x4],EBX */
L_00a02b1d: ;
    s3_instruction(c, 0x00a02b1du, 6u, 0x35689e39ull, 0x0ull);
    {   /* 00a02b1d CMP dword ptr [ESI + 0x3568],EBX */
        uint32_t ad_ = (c->r[6] + 0x3568u);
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
    s3_instruction(c, 0x00a02b23u, 6u, 0x3564be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3564u);  /* 00a02b23 LEA EDI,dword ptr [ESI + 0x3564] */
    s3_instruction(c, 0x00a02b29u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00a02b29 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00a02b2du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02b3a; }  /* 00a02b2d JE 0xa02b3a */
    s3_instruction(c, 0x00a02b2fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a02b2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02b30u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02b30 MOV ECX,EDI */
    s3_instruction(c, 0x00a02b32u, 5u, 0x12c80e8ull, 0x0ull);
    {   /* 00a02b32 CALL 0xa157b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02b37u);
        recomp_call(c, 0xa157b7u);
    }
    s3_verify_return(c, 0x00a02b37u);
    s3_instruction(c, 0x00a02b37u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02b37 MOV dword ptr [EDI + 0x4],EBX */
L_00a02b3a: ;
    s3_instruction(c, 0x00a02b3au, 6u, 0x35548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3554u);  /* 00a02b3a LEA ECX,dword ptr [ESI + 0x3554] */
    s3_instruction(c, 0x00a02b40u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00a02b40 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00a02b44u, 5u, 0xffa03796e8ull, 0x0ull);
    {   /* 00a02b44 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa02b49u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a02b49u);
    s3_instruction(c, 0x00a02b49u, 6u, 0x351c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x351cu));  /* 00a02b49 MOV EAX,dword ptr [ESI + 0x351c] */
    s3_instruction(c, 0x00a02b4fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a02b4f CMP EAX,EBX */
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
    s3_instruction(c, 0x00a02b51u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00a02b51 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00a02b55u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02b66; }  /* 00a02b55 JE 0xa02b66 */
    s3_instruction(c, 0x00a02b57u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00a02b57 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00a02b5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a02b5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02b5du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02b5d MOV ECX,EDI */
    s3_instruction(c, 0x00a02b5fu, 5u, 0xffa00689e8ull, 0x0ull);
    {   /* 00a02b5f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa02b64u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a02b64u);
    s3_instruction(c, 0x00a02b64u, 2u, 0x5ebull, 0x0ull);
    goto L_00a02b6b;  /* 00a02b64 JMP 0xa02b6b */
L_00a02b66: ;
    s3_instruction(c, 0x00a02b66u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00a02b66 MOV EDI,0xbf0b00 */
L_00a02b6b: ;
    s3_instruction(c, 0x00a02b6bu, 6u, 0x3510868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3510u));  /* 00a02b6b MOV EAX,dword ptr [ESI + 0x3510] */
    s3_instruction(c, 0x00a02b71u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a02b71 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a02b73u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00a02b73 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00a02b77u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02b81; }  /* 00a02b77 JE 0xa02b81 */
    s3_instruction(c, 0x00a02b79u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02b79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02b7au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02b7a MOV ECX,EDI */
    s3_instruction(c, 0x00a02b7cu, 5u, 0xffa0066ce8ull, 0x0ull);
    {   /* 00a02b7c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa02b81u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a02b81u);
L_00a02b81: ;
    s3_instruction(c, 0x00a02b81u, 6u, 0x3504868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3504u));  /* 00a02b81 MOV EAX,dword ptr [ESI + 0x3504] */
    s3_instruction(c, 0x00a02b87u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a02b87 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a02b89u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00a02b89 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00a02b8du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02b97; }  /* 00a02b8d JE 0xa02b97 */
    s3_instruction(c, 0x00a02b8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a02b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02b90u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02b90 MOV ECX,EDI */
    s3_instruction(c, 0x00a02b92u, 5u, 0xffa00656e8ull, 0x0ull);
    {   /* 00a02b92 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa02b97u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a02b97u);
L_00a02b97: ;
    s3_instruction(c, 0x00a02b97u, 6u, 0x34f8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34f8u));  /* 00a02b97 MOV EAX,dword ptr [ESI + 0x34f8] */
    s3_instruction(c, 0x00a02b9du, 2u, 0xc33bull, 0x0ull);
    {   /* 00a02b9d CMP EAX,EBX */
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
    s3_instruction(c, 0x00a02b9fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a02b9f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a02ba3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02bad; }  /* 00a02ba3 JE 0xa02bad */
    s3_instruction(c, 0x00a02ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02ba6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02ba6 MOV ECX,EDI */
    s3_instruction(c, 0x00a02ba8u, 5u, 0xffa00640e8ull, 0x0ull);
    {   /* 00a02ba8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa02badu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a02badu);
L_00a02bad: ;
    s3_instruction(c, 0x00a02badu, 5u, 0x42822ebfull, 0x0ull);
    c->r[7] = 0x42822eu;  /* 00a02bad MOV EDI,0x42822e */
    s3_instruction(c, 0x00a02bb2u, 1u, 0x57ull, 0x0ull);
    {   /* 00a02bb2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bb3u, 2u, 0x46aull, 0x0ull);
    {   /* 00a02bb3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bb5u, 2u, 0x86aull, 0x0ull);
    {   /* 00a02bb5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bb7u, 6u, 0x3410868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3410u);  /* 00a02bb7 LEA EAX,dword ptr [ESI + 0x3410] */
    s3_instruction(c, 0x00a02bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a02bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bbeu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00a02bbe MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00a02bc2u, 5u, 0x5e4d1e8ull, 0x0ull);
    {   /* 00a02bc2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02bc7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a02bc7u);
    s3_instruction(c, 0x00a02bc7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a02bc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bc8u, 2u, 0x346aull, 0x0ull);
    {   /* 00a02bc8 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bcau, 2u, 0x86aull, 0x0ull);
    {   /* 00a02bca PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bccu, 6u, 0x3270868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3270u);  /* 00a02bcc LEA EAX,dword ptr [ESI + 0x3270] */
    s3_instruction(c, 0x00a02bd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02bd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bd3u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00a02bd3 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00a02bd7u, 5u, 0x5e4bce8ull, 0x0ull);
    {   /* 00a02bd7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02bdcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a02bdcu);
    s3_instruction(c, 0x00a02bdcu, 1u, 0x57ull, 0x0ull);
    {   /* 00a02bdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bddu, 2u, 0x346aull, 0x0ull);
    {   /* 00a02bdd PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02bdfu, 2u, 0x86aull, 0x0ull);
    {   /* 00a02bdf PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02be1u, 6u, 0x30d0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30d0u);  /* 00a02be1 LEA EAX,dword ptr [ESI + 0x30d0] */
    s3_instruction(c, 0x00a02be7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02be7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02be8u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00a02be8 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00a02becu, 5u, 0x5e4a7e8ull, 0x0ull);
    {   /* 00a02bec CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02bf1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a02bf1u);
    s3_instruction(c, 0x00a02bf1u, 6u, 0x30cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30ccu);  /* 00a02bf1 LEA ECX,dword ptr [ESI + 0x30cc] */
    s3_instruction(c, 0x00a02bf7u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00a02bf7 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00a02bfbu, 5u, 0xffa036dfe8ull, 0x0ull);
    {   /* 00a02bfb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c00u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a02c00u);
    s3_instruction(c, 0x00a02c00u, 6u, 0x30b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30b8u);  /* 00a02c00 LEA ECX,dword ptr [ESI + 0x30b8] */
    s3_instruction(c, 0x00a02c06u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00a02c06 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00a02c0au, 5u, 0xffa036d0e8ull, 0x0ull);
    {   /* 00a02c0a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c0fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a02c0fu);
    s3_instruction(c, 0x00a02c0fu, 6u, 0x30ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30acu);  /* 00a02c0f LEA ECX,dword ptr [ESI + 0x30ac] */
    s3_instruction(c, 0x00a02c15u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00a02c15 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00a02c19u, 5u, 0x13ce8e8ull, 0x0ull);
    {   /* 00a02c19 CALL 0xa16906 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c1eu);
        recomp_call(c, 0xa16906u);
    }
    s3_verify_return(c, 0x00a02c1eu);
    s3_instruction(c, 0x00a02c1eu, 6u, 0x30948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3094u);  /* 00a02c1e LEA ECX,dword ptr [ESI + 0x3094] */
    s3_instruction(c, 0x00a02c24u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00a02c24 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00a02c28u, 5u, 0xfffff9dde8ull, 0x0ull);
    {   /* 00a02c28 CALL 0xa0260a */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c2du);
        recomp_call(c, 0xa0260au);
    }
    s3_verify_return(c, 0x00a02c2du);
    s3_instruction(c, 0x00a02c2du, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00a02c2d PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02c32u, 2u, 0x16aull, 0x0ull);
    {   /* 00a02c32 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02c34u, 2u, 0x46aull, 0x0ull);
    {   /* 00a02c34 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02c36u, 6u, 0x308c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x308cu);  /* 00a02c36 LEA EAX,dword ptr [ESI + 0x308c] */
    s3_instruction(c, 0x00a02c3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a02c3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02c3du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a02c3d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a02c41u, 5u, 0x5e452e8ull, 0x0ull);
    {   /* 00a02c41 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c46u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a02c46u);
    s3_instruction(c, 0x00a02c46u, 6u, 0x30848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3084u);  /* 00a02c46 LEA ECX,dword ptr [ESI + 0x3084] */
    s3_instruction(c, 0x00a02c4cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a02c4c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a02c50u, 5u, 0xff9ffa09e8ull, 0x0ull);
    {   /* 00a02c50 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c55u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a02c55u);
    s3_instruction(c, 0x00a02c55u, 6u, 0x307c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x307cu);  /* 00a02c55 LEA ECX,dword ptr [ESI + 0x307c] */
    s3_instruction(c, 0x00a02c5bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a02c5b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a02c5fu, 5u, 0xff9ff9fae8ull, 0x0ull);
    {   /* 00a02c5f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c64u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a02c64u);
    s3_instruction(c, 0x00a02c64u, 6u, 0x30748e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3074u);  /* 00a02c64 LEA ECX,dword ptr [ESI + 0x3074] */
    s3_instruction(c, 0x00a02c6au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a02c6a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a02c6eu, 5u, 0xff9ff9ebe8ull, 0x0ull);
    {   /* 00a02c6e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c73u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a02c73u);
    s3_instruction(c, 0x00a02c73u, 6u, 0x30488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3048u);  /* 00a02c73 LEA ECX,dword ptr [ESI + 0x3048] */
    s3_instruction(c, 0x00a02c79u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a02c79 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a02c7du, 5u, 0xfffff92be8ull, 0x0ull);
    {   /* 00a02c7d CALL 0xa025ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa02c82u);
        recomp_call(c, 0xa025adu);
    }
    s3_verify_return(c, 0x00a02c82u);
    s3_instruction(c, 0x00a02c82u, 6u, 0x3044868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3044u));  /* 00a02c82 MOV EAX,dword ptr [ESI + 0x3044] */
    s3_instruction(c, 0x00a02c88u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a02c88 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a02c8au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a02c8a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a02c8eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02c96; }  /* 00a02c8e JE 0xa02c96 */
    s3_instruction(c, 0x00a02c90u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a02c90 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a02c92u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02c92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02c93u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a02c93 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa02c96u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a02c96u);
L_00a02c96: ;
    s3_instruction(c, 0x00a02c96u, 6u, 0x3040868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3040u));  /* 00a02c96 MOV EAX,dword ptr [ESI + 0x3040] */
    s3_instruction(c, 0x00a02c9cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a02c9c CMP EAX,EBX */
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
    s3_instruction(c, 0x00a02c9eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a02c9e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a02ca2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02caa; }  /* 00a02ca2 JE 0xa02caa */
    s3_instruction(c, 0x00a02ca4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a02ca4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a02ca6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02ca6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02ca7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a02ca7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa02caau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a02caau);
L_00a02caa: ;
    s3_instruction(c, 0x00a02caau, 6u, 0x30388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3038u);  /* 00a02caa LEA ECX,dword ptr [ESI + 0x3038] */
    s3_instruction(c, 0x00a02cb0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a02cb0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a02cb4u, 5u, 0x12284e8ull, 0x0ull);
    {   /* 00a02cb4 CALL 0xa14f3d */
        c->r[4] -= 4; wr32(c->r[4], 0xa02cb9u);
        recomp_call(c, 0xa14f3du);
    }
    s3_verify_return(c, 0x00a02cb9u);
    s3_instruction(c, 0x00a02cb9u, 6u, 0x30089e39ull, 0x0ull);
    {   /* 00a02cb9 CMP dword ptr [ESI + 0x3008],EBX */
        uint32_t ad_ = (c->r[6] + 0x3008u);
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
    s3_instruction(c, 0x00a02cbfu, 6u, 0x3004be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3004u);  /* 00a02cbf LEA EDI,dword ptr [ESI + 0x3004] */
    s3_instruction(c, 0x00a02cc5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a02cc5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a02cc9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02cd6; }  /* 00a02cc9 JE 0xa02cd6 */
    s3_instruction(c, 0x00a02ccbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a02ccb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02cccu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02ccc MOV ECX,EDI */
    s3_instruction(c, 0x00a02cceu, 5u, 0x12a48e8ull, 0x0ull);
    {   /* 00a02cce CALL 0xa1571b */
        c->r[4] -= 4; wr32(c->r[4], 0xa02cd3u);
        recomp_call(c, 0xa1571bu);
    }
    s3_verify_return(c, 0x00a02cd3u);
    s3_instruction(c, 0x00a02cd3u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02cd3 MOV dword ptr [EDI + 0x4],EBX */
L_00a02cd6: ;
    s3_instruction(c, 0x00a02cd6u, 6u, 0x2ea88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ea8u);  /* 00a02cd6 LEA ECX,dword ptr [ESI + 0x2ea8] */
    s3_instruction(c, 0x00a02cdcu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a02cdc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a02ce0u, 5u, 0xfffff713e8ull, 0x0ull);
    {   /* 00a02ce0 CALL 0xa023f8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02ce5u);
        CALL_FN(00a023f8);
    }
    s3_verify_return(c, 0x00a02ce5u);
    s3_instruction(c, 0x00a02ce5u, 5u, 0x7940c368ull, 0x0ull);
    {   /* 00a02ce5 PUSH 0x7940c3 */
        uint32_t v_ = 0x7940c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02ceau, 2u, 0x76aull, 0x0ull);
    {   /* 00a02cea PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02cecu, 2u, 0x86aull, 0x0ull);
    {   /* 00a02cec PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02ceeu, 6u, 0x2dd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2dd4u);  /* 00a02cee LEA EAX,dword ptr [ESI + 0x2dd4] */
    s3_instruction(c, 0x00a02cf4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02cf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02cf5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a02cf5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a02cf9u, 5u, 0x5e39ae8ull, 0x0ull);
    {   /* 00a02cf9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02cfeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a02cfeu);
    s3_instruction(c, 0x00a02cfeu, 6u, 0x20b89e39ull, 0x0ull);
    {   /* 00a02cfe CMP dword ptr [ESI + 0x20b8],EBX */
        uint32_t ad_ = (c->r[6] + 0x20b8u);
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
    s3_instruction(c, 0x00a02d04u, 6u, 0x20b4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20b4u);  /* 00a02d04 LEA EDI,dword ptr [ESI + 0x20b4] */
    s3_instruction(c, 0x00a02d0au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a02d0a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a02d0eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02d1b; }  /* 00a02d0e JE 0xa02d1b */
    s3_instruction(c, 0x00a02d10u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02d10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02d11u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a02d11 MOV ECX,EDI */
    s3_instruction(c, 0x00a02d13u, 5u, 0xffa25f2ce8ull, 0x0ull);
    {   /* 00a02d13 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02d18u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a02d18u);
    s3_instruction(c, 0x00a02d18u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00a02d18 MOV dword ptr [EDI + 0x4],EBX */
L_00a02d1b: ;
    s3_instruction(c, 0x00a02d1bu, 6u, 0x204c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x204cu);  /* 00a02d1b LEA ECX,dword ptr [ESI + 0x204c] */
    s3_instruction(c, 0x00a02d21u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a02d21 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a02d25u, 5u, 0xffa035b5e8ull, 0x0ull);
    {   /* 00a02d25 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa02d2au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a02d2au);
    s3_instruction(c, 0x00a02d2au, 6u, 0x20488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2048u);  /* 00a02d2a LEA ECX,dword ptr [ESI + 0x2048] */
    s3_instruction(c, 0x00a02d30u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a02d30 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a02d34u, 5u, 0xffa035a6e8ull, 0x0ull);
    {   /* 00a02d34 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa02d39u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a02d39u);
    s3_instruction(c, 0x00a02d39u, 6u, 0x2044868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2044u));  /* 00a02d39 MOV EAX,dword ptr [ESI + 0x2044] */
    s3_instruction(c, 0x00a02d3fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a02d3f CMP EAX,EBX */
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
    s3_instruction(c, 0x00a02d41u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a02d41 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a02d45u, 1u, 0x5full, 0x0ull);
    {   /* 00a02d45 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a02d46u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02d53; }  /* 00a02d46 JE 0xa02d53 */
    s3_instruction(c, 0x00a02d48u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02d48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02d49u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a02d49 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a02d4eu, 5u, 0xffa0049ae8ull, 0x0ull);
    {   /* 00a02d4e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa02d53u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a02d53u);
L_00a02d53: ;
    s3_instruction(c, 0x00a02d53u, 6u, 0x2038b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x2038u));  /* 00a02d53 MOV ESI,dword ptr [ESI + 0x2038] */
    s3_instruction(c, 0x00a02d59u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a02d59 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02d5bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a02d5b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a02d5eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02d6b; }  /* 00a02d5e JE 0xa02d6b */
    s3_instruction(c, 0x00a02d60u, 1u, 0x56ull, 0x0ull);
    {   /* 00a02d60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02d61u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a02d61 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a02d66u, 5u, 0xffa00482e8ull, 0x0ull);
    {   /* 00a02d66 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa02d6bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a02d6bu);
L_00a02d6b: ;
    s3_instruction(c, 0x00a02d6bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a02d6b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a02d6eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a02d6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a02d6fu, 6u, 0xbe79181d89ull, 0x0ull);
    wr32(0xbe7918u, (uint32_t)(c->r[3]));  /* 00a02d6f MOV dword ptr [0xbe7918],EBX */
    s3_instruction(c, 0x00a02d75u, 1u, 0x5bull, 0x0ull);
    {   /* 00a02d75 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a02d76u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a02d76 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a02d7du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a02d7d LEAVE */
    s3_instruction(c, 0x00a02d7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a02d7e RET */
}
