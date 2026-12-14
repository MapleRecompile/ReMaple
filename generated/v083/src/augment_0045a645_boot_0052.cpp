#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005224ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005224eeu, 5u, 0xa899c2b8ull, 0x0ull);
    c->r[0] = 0xa899c2u;  /* 005224ee MOV EAX,0xa899c2 */
    s3_instruction(c, 0x005224f3u, 5u, 0x53e6a0e8ull, 0x0ull);
    {   /* 005224f3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5224f8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005224f8u);
    s3_instruction(c, 0x005224f8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 005224f8 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x005224fbu, 4u, 0xf06583ull, 0x0ull);
    {   /* 005224fb AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005224ffu, 4u, 0xe86583ull, 0x0ull);
    {   /* 005224ff AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522503u, 1u, 0x53ull, 0x0ull);
    {   /* 00522503 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522504u, 1u, 0x56ull, 0x0ull);
    {   /* 00522504 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522505u, 2u, 0x16aull, 0x0ull);
    {   /* 00522505 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522507u, 1u, 0x5bull, 0x0ull);
    {   /* 00522507 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00522508u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00522508 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0052250bu, 1u, 0x50ull, 0x0ull);
    {   /* 0052250b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052250cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0052250c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0052250fu, 1u, 0x50ull, 0x0ull);
    {   /* 0052250f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522510u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00522510 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x00522513u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00522513 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00522516u, 5u, 0xfffc6b00e8ull, 0x0ull);
    {   /* 00522516 CALL 0x4e901b */
        c->r[4] -= 4; wr32(c->r[4], 0x52251bu);
        recomp_call(c, 0x4e901bu);
    }
    s3_verify_return(c, 0x0052251bu);
    s3_instruction(c, 0x0052251bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0052251b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052251du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00522524; }  /* 0052251d JE 0x522524 */
    s3_instruction(c, 0x0052251fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0052251f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00522522u, 2u, 0x1debull, 0x0ull);
    goto L_00522541;  /* 00522522 JMP 0x522541 */
L_00522524: ;
    s3_instruction(c, 0x00522524u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00522524 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522528u, 2u, 0xff6aull, 0x0ull);
    {   /* 00522528 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052252au, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0052252a PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052252fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0052252f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00522532u, 5u, 0xffef20e0e8ull, 0x0ull);
    {   /* 00522532 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x522537u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00522537u);
    s3_instruction(c, 0x00522537u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00522537 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0052253au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0052253a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0052253du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052253d MOV byte ptr [EBP + -0x4],0x2 */
L_00522541: ;
    s3_instruction(c, 0x00522541u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00522541 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00522544u, 3u, 0x2683ull, 0x0ull);
    {   /* 00522544 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522547u, 1u, 0x50ull, 0x0ull);
    {   /* 00522547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522548u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00522548 MOV ECX,ESI */
    s3_instruction(c, 0x0052254au, 5u, 0xffef5c7ae8ull, 0x0ull);
    {   /* 0052254a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x52254fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0052254fu);
    s3_instruction(c, 0x0052254fu, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 0052254f OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522553u, 3u, 0xf05d84ull, 0x0ull);
    {   /* 00522553 TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522556u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00522556 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00522559u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00522567; }  /* 00522559 JE 0x522567 */
    s3_instruction(c, 0x0052255bu, 4u, 0xfef06583ull, 0x0ull);
    {   /* 0052255b AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052255fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0052255f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00522562u, 5u, 0xffee3d78e8ull, 0x0ull);
    {   /* 00522562 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x522567u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00522567u);
L_00522567: ;
    s3_instruction(c, 0x00522567u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00522567 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052256bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0052256b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0052256eu, 5u, 0xffee3d6ce8ull, 0x0ull);
    {   /* 0052256e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x522573u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00522573u);
    s3_instruction(c, 0x00522573u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00522573 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00522576u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00522576 MOV EAX,ESI */
    s3_instruction(c, 0x00522578u, 1u, 0x5eull, 0x0ull);
    {   /* 00522578 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00522579u, 1u, 0x5bull, 0x0ull);
    {   /* 00522579 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0052257au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052257a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00522581u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00522581 LEAVE */
    s3_instruction(c, 0x00522582u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00522582 RET 0x8 */
}
void fn_00522b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00522b2bu, 5u, 0xa89a9cb8ull, 0x0ull);
    c->r[0] = 0xa89a9cu;  /* 00522b2b MOV EAX,0xa89a9c */
    s3_instruction(c, 0x00522b30u, 5u, 0x53e063e8ull, 0x0ull);
    {   /* 00522b30 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x522b35u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00522b35u);
    s3_instruction(c, 0x00522b35u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00522b35 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00522b38u, 1u, 0x53ull, 0x0ull);
    {   /* 00522b38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b39u, 1u, 0x56ull, 0x0ull);
    {   /* 00522b39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b3au, 1u, 0x57ull, 0x0ull);
    {   /* 00522b3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00522b3b MOV ESI,ECX */
    s3_instruction(c, 0x00522b3du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00522b3d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00522b40u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00522b40 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522b42u, 1u, 0x50ull, 0x0ull);
    {   /* 00522b42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b43u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 00522b43 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00522b49u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00522b49 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00522b4cu, 6u, 0xc49e89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 00522b4c MOV dword ptr [ESI + 0xc4],EBX */
    s3_instruction(c, 0x00522b52u, 5u, 0xffef5672e8ull, 0x0ull);
    {   /* 00522b52 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x522b57u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00522b57u);
    s3_instruction(c, 0x00522b57u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00522b57 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00522b5au, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00522b5a MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00522b60u, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 00522b60 MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x00522b66u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00522b66 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00522b69u, 6u, 0xcc8689ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 00522b69 MOV dword ptr [ESI + 0xcc],EAX */
    s3_instruction(c, 0x00522b6fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00522b6f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00522b72u, 1u, 0x50ull, 0x0ull);
    {   /* 00522b72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b73u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00522b73 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x522b75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00522b75u);
    s3_instruction(c, 0x00522b75u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00522b75 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00522b78u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00522b78 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b7du, 1u, 0x50ull, 0x0ull);
    {   /* 00522b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b7eu, 5u, 0xffee0009e8ull, 0x0ull);
    {   /* 00522b7e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x522b83u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00522b83u);
    s3_instruction(c, 0x00522b83u, 2u, 0xc33bull, 0x0ull);
    {   /* 00522b83 CMP EAX,EBX */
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
    s3_instruction(c, 0x00522b85u, 1u, 0x59ull, 0x0ull);
    {   /* 00522b85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522b86u, 1u, 0x59ull, 0x0ull);
    {   /* 00522b86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522b87u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00522b8f; }  /* 00522b87 JGE 0x522b8f */
    s3_instruction(c, 0x00522b89u, 1u, 0x50ull, 0x0ull);
    {   /* 00522b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b8au, 5u, 0x53d255e8ull, 0x0ull);
    {   /* 00522b8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x522b8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00522b8fu);
L_00522b8f: ;
    s3_instruction(c, 0x00522b8fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00522b8f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00522b92u, 1u, 0x50ull, 0x0ull);
    {   /* 00522b92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522b93u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00522b93 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00522b97u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00522b97 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x522b99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00522b99u);
    s3_instruction(c, 0x00522b99u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00522b99 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00522b9cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00522b9c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522ba1u, 1u, 0x50ull, 0x0ull);
    {   /* 00522ba1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522ba2u, 5u, 0xffedffe5e8ull, 0x0ull);
    {   /* 00522ba2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x522ba7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00522ba7u);
    s3_instruction(c, 0x00522ba7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00522ba7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00522ba9u, 1u, 0x59ull, 0x0ull);
    {   /* 00522ba9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522baau, 1u, 0x59ull, 0x0ull);
    {   /* 00522baa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522babu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00522bb3; }  /* 00522bab JGE 0x522bb3 */
    s3_instruction(c, 0x00522badu, 1u, 0x50ull, 0x0ull);
    {   /* 00522bad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522baeu, 5u, 0x53d231e8ull, 0x0ull);
    {   /* 00522bae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x522bb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00522bb3u);
L_00522bb3: ;
    s3_instruction(c, 0x00522bb3u, 1u, 0x53ull, 0x0ull);
    {   /* 00522bb3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522bb4u, 1u, 0x53ull, 0x0ull);
    {   /* 00522bb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522bb5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00522bb5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00522bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00522bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522bb9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00522bb9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00522bbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00522bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522bbdu, 1u, 0x51ull, 0x0ull);
    {   /* 00522bbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522bbeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00522bbe MOV EAX,ESP */
    s3_instruction(c, 0x00522bc0u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00522bc0 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00522bc3u, 5u, 0x50668ull, 0x0ull);
    {   /* 00522bc3 PUSH 0x506 */
        uint32_t v_ = 0x506u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522bc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00522bc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522bc9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00522bc9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00522bcdu, 5u, 0x27bc33e8ull, 0x0ull);
    {   /* 00522bcd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x522bd2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00522bd2u);
    s3_instruction(c, 0x00522bd2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522bd2 MOV ECX,EAX */
    s3_instruction(c, 0x00522bd4u, 5u, 0xffee36b9e8ull, 0x0ull);
    {   /* 00522bd4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x522bd9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00522bd9u);
    s3_instruction(c, 0x00522bd9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00522bd9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00522bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00522bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522bddu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00522bdd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00522be1u, 5u, 0xffee388ce8ull, 0x0ull);
    {   /* 00522be1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x522be6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00522be6u);
    s3_instruction(c, 0x00522be6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522be6 MOV ECX,EAX */
    s3_instruction(c, 0x00522be8u, 5u, 0xffedfa93e8ull, 0x0ull);
    {   /* 00522be8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x522bedu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00522bedu);
    s3_instruction(c, 0x00522bedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522bed MOV ECX,EAX */
    s3_instruction(c, 0x00522befu, 5u, 0xffee0e9fe8ull, 0x0ull);
    {   /* 00522bef CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x522bf4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00522bf4u);
    s3_instruction(c, 0x00522bf4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522bf4 MOV ECX,EAX */
    s3_instruction(c, 0x00522bf6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00522bf6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00522bfau, 5u, 0xffee06b3e8ull, 0x0ull);
    {   /* 00522bfa CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x522bffu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00522bffu);
    s3_instruction(c, 0x00522bffu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00522bff MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00522c02u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00522c02 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00522c05u, 6u, 0x10c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10cu);  /* 00522c05 LEA ECX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x00522c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00522c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c0cu, 5u, 0xffefb916e8ull, 0x0ull);
    {   /* 00522c0c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x522c11u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00522c11u);
    s3_instruction(c, 0x00522c11u, 2u, 0xc33bull, 0x0ull);
    {   /* 00522c11 CMP EAX,EBX */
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
    s3_instruction(c, 0x00522c13u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00522c22; }  /* 00522c13 JGE 0x522c22 */
    s3_instruction(c, 0x00522c15u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00522c15 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522c1au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00522c22; }  /* 00522c1a JE 0x522c22 */
    s3_instruction(c, 0x00522c1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00522c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c1du, 5u, 0x53d1c2e8ull, 0x0ull);
    {   /* 00522c1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x522c22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00522c22u);
L_00522c22: ;
    s3_instruction(c, 0x00522c22u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00522c22 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00522c25u, 1u, 0x50ull, 0x0ull);
    {   /* 00522c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c26u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00522c26 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00522c2au, 5u, 0xffedfceee8ull, 0x0ull);
    {   /* 00522c2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x522c2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00522c2fu);
    s3_instruction(c, 0x00522c2fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00522c2f CMP EAX,EBX */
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
    s3_instruction(c, 0x00522c31u, 1u, 0x59ull, 0x0ull);
    {   /* 00522c31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522c32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00522c3a; }  /* 00522c32 JGE 0x522c3a */
    s3_instruction(c, 0x00522c34u, 1u, 0x50ull, 0x0ull);
    {   /* 00522c34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c35u, 5u, 0x53d1aae8ull, 0x0ull);
    {   /* 00522c35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x522c3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00522c3au);
L_00522c3a: ;
    s3_instruction(c, 0x00522c3au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00522c3a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00522c3du, 1u, 0x50ull, 0x0ull);
    {   /* 00522c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c3eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00522c3e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00522c42u, 5u, 0xffedfcd6e8ull, 0x0ull);
    {   /* 00522c42 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x522c47u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00522c47u);
    s3_instruction(c, 0x00522c47u, 2u, 0xc33bull, 0x0ull);
    {   /* 00522c47 CMP EAX,EBX */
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
    s3_instruction(c, 0x00522c49u, 1u, 0x59ull, 0x0ull);
    {   /* 00522c49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522c4au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00522c52; }  /* 00522c4a JGE 0x522c52 */
    s3_instruction(c, 0x00522c4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00522c4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c4du, 5u, 0x53d192e8ull, 0x0ull);
    {   /* 00522c4d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x522c52u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00522c52u);
L_00522c52: ;
    s3_instruction(c, 0x00522c52u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00522c52 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00522c55u, 1u, 0x50ull, 0x0ull);
    {   /* 00522c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c56u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00522c56 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00522c59u, 5u, 0xffedfcbfe8ull, 0x0ull);
    {   /* 00522c59 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x522c5eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00522c5eu);
    s3_instruction(c, 0x00522c5eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00522c5e CMP EAX,EBX */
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
    s3_instruction(c, 0x00522c60u, 1u, 0x59ull, 0x0ull);
    {   /* 00522c60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522c61u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00522c69; }  /* 00522c61 JGE 0x522c69 */
    s3_instruction(c, 0x00522c63u, 1u, 0x50ull, 0x0ull);
    {   /* 00522c63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c64u, 5u, 0x53d17be8ull, 0x0ull);
    {   /* 00522c64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x522c69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00522c69u);
L_00522c69: ;
    s3_instruction(c, 0x00522c69u, 5u, 0xbed710a1ull, 0x0ull);
    c->r[0] = rd32(0xbed710u);  /* 00522c69 MOV EAX,dword ptr [0xbed710] */
    s3_instruction(c, 0x00522c6eu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00522c6e LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00522c71u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522c71 MOV ECX,EAX */
    s3_instruction(c, 0x00522c73u, 5u, 0x1fcb8ull, 0x0ull);
    c->r[0] = 0x1fcu;  /* 00522c73 MOV EAX,0x1fc */
    s3_instruction(c, 0x00522c78u, 2u, 0xc12bull, 0x0ull);
    {   /* 00522c78 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00522c7au, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00522c7a MOV ECX,0x3e8 */
    s3_instruction(c, 0x00522c7fu, 1u, 0x51ull, 0x0ull);
    {   /* 00522c7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c80u, 5u, 0x2bf2068ull, 0x0ull);
    {   /* 00522c80 PUSH 0x2bf20 */
        uint32_t v_ = 0x2bf20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c85u, 1u, 0x51ull, 0x0ull);
    {   /* 00522c85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c86u, 1u, 0x50ull, 0x0ull);
    {   /* 00522c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c87u, 5u, 0x1d0baull, 0x0ull);
    c->r[2] = 0x1d0u;  /* 00522c87 MOV EDX,0x1d0 */
    s3_instruction(c, 0x00522c8cu, 1u, 0x52ull, 0x0ull);
    {   /* 00522c8c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c8du, 1u, 0x50ull, 0x0ull);
    {   /* 00522c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c8eu, 1u, 0x52ull, 0x0ull);
    {   /* 00522c8e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00522c8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c90u, 1u, 0x52ull, 0x0ull);
    {   /* 00522c90 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c91u, 1u, 0x53ull, 0x0ull);
    {   /* 00522c91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c92u, 5u, 0xff68ull, 0x0ull);
    {   /* 00522c92 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c97u, 1u, 0x53ull, 0x0ull);
    {   /* 00522c97 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522c98u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00522c98 MOV ECX,ESI */
    s3_instruction(c, 0x00522c9au, 5u, 0xffffcc9ee8ull, 0x0ull);
    {   /* 00522c9a CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x522c9fu);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x00522c9fu);
    s3_instruction(c, 0x00522c9fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00522c9f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00522ca2u, 5u, 0x50f68ull, 0x0ull);
    {   /* 00522ca2 PUSH 0x50f */
        uint32_t v_ = 0x50fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522ca7u, 1u, 0x50ull, 0x0ull);
    {   /* 00522ca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522ca8u, 5u, 0x27bb58e8ull, 0x0ull);
    {   /* 00522ca8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x522cadu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00522cadu);
    s3_instruction(c, 0x00522cadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522cad MOV ECX,EAX */
    s3_instruction(c, 0x00522cafu, 5u, 0xffee35c2e8ull, 0x0ull);
    {   /* 00522caf CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x522cb4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00522cb4u);
    s3_instruction(c, 0x00522cb4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00522cb4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00522cb6u, 1u, 0x53ull, 0x0ull);
    {   /* 00522cb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522cb7u, 2u, 0x16aull, 0x0ull);
    {   /* 00522cb7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522cb9u, 2u, 0xa6aull, 0x0ull);
    {   /* 00522cb9 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522cbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00522cbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522cbcu, 2u, 0x2c6aull, 0x0ull);
    {   /* 00522cbc PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522cbeu, 5u, 0xc468ull, 0x0ull);
    {   /* 00522cbe PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522cc3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00522cc3 MOV ECX,ESI */
    s3_instruction(c, 0x00522cc5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00522cc5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00522cc9u, 5u, 0xffffccdfe8ull, 0x0ull);
    {   /* 00522cc9 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x522cceu);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x00522cceu);
    s3_instruction(c, 0x00522cceu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00522cce LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00522cd1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00522cd1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00522cd4u, 5u, 0xffedf985e8ull, 0x0ull);
    {   /* 00522cd4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x522cd9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00522cd9u);
    s3_instruction(c, 0x00522cd9u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00522cd9 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00522cdcu, 5u, 0x4d368ull, 0x0ull);
    {   /* 00522cdc PUSH 0x4d3 */
        uint32_t v_ = 0x4d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522ce1u, 1u, 0x50ull, 0x0ull);
    {   /* 00522ce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522ce2u, 5u, 0x27bb1ee8ull, 0x0ull);
    {   /* 00522ce2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x522ce7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00522ce7u);
    s3_instruction(c, 0x00522ce7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522ce7 MOV ECX,EAX */
    s3_instruction(c, 0x00522ce9u, 5u, 0xffee3588e8ull, 0x0ull);
    {   /* 00522ce9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x522ceeu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00522ceeu);
    s3_instruction(c, 0x00522ceeu, 2u, 0x30ffull, 0x0ull);
    {   /* 00522cee PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522cf0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00522cf0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00522cf4u, 5u, 0x46688fe8ull, 0x0ull);
    {   /* 00522cf4 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x522cf9u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00522cf9u);
    s3_instruction(c, 0x00522cf9u, 1u, 0x59ull, 0x0ull);
    {   /* 00522cf9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522cfau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00522cfa LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00522cfdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00522cfd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00522d00u, 5u, 0xffedf959e8ull, 0x0ull);
    {   /* 00522d00 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x522d05u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00522d05u);
    s3_instruction(c, 0x00522d05u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00522d05 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522d09u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00522d09 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00522d0cu, 5u, 0xffee35cee8ull, 0x0ull);
    {   /* 00522d0c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x522d11u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00522d11u);
    s3_instruction(c, 0x00522d11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00522d11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00522d14u, 1u, 0x5full, 0x0ull);
    {   /* 00522d14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00522d15u, 1u, 0x5eull, 0x0ull);
    {   /* 00522d15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00522d16u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00522d16 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00522d1du, 1u, 0x5bull, 0x0ull);
    {   /* 00522d1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00522d1eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00522d1e LEAVE */
    s3_instruction(c, 0x00522d1fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00522d1f RET 0xc */
}
void fn_00522f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00522f14u, 5u, 0xa89b24b8ull, 0x0ull);
    c->r[0] = 0xa89b24u;  /* 00522f14 MOV EAX,0xa89b24 */
    s3_instruction(c, 0x00522f19u, 5u, 0x53dc7ae8ull, 0x0ull);
    {   /* 00522f19 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x522f1eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00522f1eu);
    s3_instruction(c, 0x00522f1eu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00522f1e SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00522f21u, 1u, 0x53ull, 0x0ull);
    {   /* 00522f21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f22u, 1u, 0x56ull, 0x0ull);
    {   /* 00522f22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f23u, 1u, 0x57ull, 0x0ull);
    {   /* 00522f23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f24u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00522f24 MOV EDI,ECX */
    s3_instruction(c, 0x00522f26u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00522f26 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f2au, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00522f2a MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00522f2du, 2u, 0xc033ull, 0x0ull);
    {   /* 00522f2d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f2fu, 2u, 0xf685ull, 0x0ull);
    {   /* 00522f2f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f31u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00522f31 SETNE AL */
    s3_instruction(c, 0x00522f34u, 6u, 0xc88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc8u);  /* 00522f34 LEA ECX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x00522f3au, 1u, 0x40ull, 0x0ull);
    {   /* 00522f3a INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f3bu, 1u, 0x40ull, 0x0ull);
    {   /* 00522f3b INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f3cu, 6u, 0xc48789ull, 0x0ull);
    wr32((c->r[7] + 0xc4u), (uint32_t)(c->r[0]));  /* 00522f3c MOV dword ptr [EDI + 0xc4],EAX */
    s3_instruction(c, 0x00522f42u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00522f42 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00522f45u, 1u, 0x50ull, 0x0ull);
    {   /* 00522f45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f46u, 5u, 0xffef527ee8ull, 0x0ull);
    {   /* 00522f46 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x522f4bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00522f4bu);
    s3_instruction(c, 0x00522f4bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00522f4b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00522f4eu, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00522f4e MOV EBX,ESI */
    s3_instruction(c, 0x00522f50u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 00522f50 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f52u, 2u, 0xdb1bull, 0x0ull);
    {   /* 00522f52 SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f54u, 6u, 0xcc8789ull, 0x0ull);
    wr32((c->r[7] + 0xccu), (uint32_t)(c->r[0]));  /* 00522f54 MOV dword ptr [EDI + 0xcc],EAX */
    s3_instruction(c, 0x00522f5au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00522f5a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00522f5du, 3u, 0xdce383ull, 0x0ull);
    {   /* 00522f5d AND EBX,0xffffffdc */
        uint32_t r_ = (c->r[3] & 0xffffffdcu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f60u, 1u, 0x50ull, 0x0ull);
    {   /* 00522f60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f61u, 6u, 0xc4c381ull, 0x0ull);
    {   /* 00522f61 ADD EBX,0xc4 */
        uint32_t a_ = c->r[3], b_ = 0xc4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f67u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00522f67 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x522f6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00522f6du);
    s3_instruction(c, 0x00522f6du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00522f6d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00522f70u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00522f70 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f75u, 1u, 0x50ull, 0x0ull);
    {   /* 00522f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f76u, 5u, 0xffedfc11e8ull, 0x0ull);
    {   /* 00522f76 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x522f7bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00522f7bu);
    s3_instruction(c, 0x00522f7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00522f7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522f7du, 1u, 0x59ull, 0x0ull);
    {   /* 00522f7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522f7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00522f7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522f7fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00522f87; }  /* 00522f7f JGE 0x522f87 */
    s3_instruction(c, 0x00522f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00522f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f82u, 5u, 0x53ce5de8ull, 0x0ull);
    {   /* 00522f82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x522f87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00522f87u);
L_00522f87: ;
    s3_instruction(c, 0x00522f87u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00522f87 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00522f8au, 1u, 0x50ull, 0x0ull);
    {   /* 00522f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f8bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00522f8b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00522f8fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00522f8f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x522f95u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00522f95u);
    s3_instruction(c, 0x00522f95u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00522f95 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00522f98u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00522f98 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f9du, 1u, 0x50ull, 0x0ull);
    {   /* 00522f9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522f9eu, 5u, 0xffedfbe9e8ull, 0x0ull);
    {   /* 00522f9e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x522fa3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00522fa3u);
    s3_instruction(c, 0x00522fa3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00522fa3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522fa5u, 1u, 0x59ull, 0x0ull);
    {   /* 00522fa5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522fa6u, 1u, 0x59ull, 0x0ull);
    {   /* 00522fa6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00522fa7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00522faf; }  /* 00522fa7 JGE 0x522faf */
    s3_instruction(c, 0x00522fa9u, 1u, 0x50ull, 0x0ull);
    {   /* 00522fa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522faau, 5u, 0x53ce35e8ull, 0x0ull);
    {   /* 00522faa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x522fafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00522fafu);
L_00522faf: ;
    s3_instruction(c, 0x00522fafu, 2u, 0x6aull, 0x0ull);
    {   /* 00522faf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522fb1u, 2u, 0x6aull, 0x0ull);
    {   /* 00522fb1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522fb3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00522fb3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00522fb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00522fb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522fb7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00522fb7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00522fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00522fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522fbbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00522fbb MOV EAX,ESI */
    s3_instruction(c, 0x00522fbdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00522fbd NEG EAX */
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
    s3_instruction(c, 0x00522fbfu, 2u, 0xc01bull, 0x0ull);
    {   /* 00522fbf SBB EAX,EAX */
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
    s3_instruction(c, 0x00522fc1u, 1u, 0x51ull, 0x0ull);
    {   /* 00522fc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522fc2u, 5u, 0xf2125ull, 0x0ull);
    {   /* 00522fc2 AND EAX,0xf21 */
        uint32_t r_ = (c->r[0] & 0xf21u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522fc7u, 5u, 0x50805ull, 0x0ull);
    {   /* 00522fc7 ADD EAX,0x508 */
        uint32_t a_ = c->r[0], b_ = 0x508u;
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
    s3_instruction(c, 0x00522fccu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00522fcc MOV ECX,ESP */
    s3_instruction(c, 0x00522fceu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00522fce MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00522fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00522fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522fd2u, 1u, 0x51ull, 0x0ull);
    {   /* 00522fd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522fd3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00522fd3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00522fd7u, 5u, 0x27b829e8ull, 0x0ull);
    {   /* 00522fd7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x522fdcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00522fdcu);
    s3_instruction(c, 0x00522fdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522fdc MOV ECX,EAX */
    s3_instruction(c, 0x00522fdeu, 5u, 0xffee32afe8ull, 0x0ull);
    {   /* 00522fde CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x522fe3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00522fe3u);
    s3_instruction(c, 0x00522fe3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00522fe3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00522fe6u, 1u, 0x50ull, 0x0ull);
    {   /* 00522fe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522fe7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00522fe7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00522febu, 5u, 0xffee3482e8ull, 0x0ull);
    {   /* 00522feb CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x522ff0u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00522ff0u);
    s3_instruction(c, 0x00522ff0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522ff0 MOV ECX,EAX */
    s3_instruction(c, 0x00522ff2u, 5u, 0xffedf689e8ull, 0x0ull);
    {   /* 00522ff2 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x522ff7u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00522ff7u);
    s3_instruction(c, 0x00522ff7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522ff7 MOV ECX,EAX */
    s3_instruction(c, 0x00522ff9u, 5u, 0xffee0a95e8ull, 0x0ull);
    {   /* 00522ff9 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x522ffeu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00522ffeu);
    s3_instruction(c, 0x00522ffeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522ffe MOV ECX,EAX */
    s3_instruction(c, 0x00523000u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00523000 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00523004u, 5u, 0xffee02a9e8ull, 0x0ull);
    {   /* 00523004 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x523009u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00523009u);
    s3_instruction(c, 0x00523009u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00523009 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0052300cu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0052300c LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0052300fu, 6u, 0x10c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x10cu);  /* 0052300f LEA ECX,dword ptr [EDI + 0x10c] */
    s3_instruction(c, 0x00523015u, 1u, 0x50ull, 0x0ull);
    {   /* 00523015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523016u, 5u, 0xffefb50ce8ull, 0x0ull);
    {   /* 00523016 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x52301bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0052301bu);
    s3_instruction(c, 0x0052301bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0052301b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052301du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052302c; }  /* 0052301d JGE 0x52302c */
    s3_instruction(c, 0x0052301fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0052301f CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523024u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052302c; }  /* 00523024 JE 0x52302c */
    s3_instruction(c, 0x00523026u, 1u, 0x50ull, 0x0ull);
    {   /* 00523026 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523027u, 5u, 0x53cdb8e8ull, 0x0ull);
    {   /* 00523027 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52302cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052302cu);
L_0052302c: ;
    s3_instruction(c, 0x0052302cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0052302c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0052302fu, 1u, 0x50ull, 0x0ull);
    {   /* 0052302f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523030u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00523030 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00523034u, 5u, 0xffedf8e4e8ull, 0x0ull);
    {   /* 00523034 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x523039u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00523039u);
    s3_instruction(c, 0x00523039u, 2u, 0xc085ull, 0x0ull);
    {   /* 00523039 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052303bu, 1u, 0x59ull, 0x0ull);
    {   /* 0052303b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052303cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00523044; }  /* 0052303c JGE 0x523044 */
    s3_instruction(c, 0x0052303eu, 1u, 0x50ull, 0x0ull);
    {   /* 0052303e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052303fu, 5u, 0x53cda0e8ull, 0x0ull);
    {   /* 0052303f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x523044u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00523044u);
L_00523044: ;
    s3_instruction(c, 0x00523044u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00523044 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00523047u, 1u, 0x50ull, 0x0ull);
    {   /* 00523047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523048u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00523048 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052304cu, 5u, 0xffedf8cce8ull, 0x0ull);
    {   /* 0052304c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x523051u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00523051u);
    s3_instruction(c, 0x00523051u, 2u, 0xc085ull, 0x0ull);
    {   /* 00523051 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523053u, 1u, 0x59ull, 0x0ull);
    {   /* 00523053 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523054u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052305c; }  /* 00523054 JGE 0x52305c */
    s3_instruction(c, 0x00523056u, 1u, 0x50ull, 0x0ull);
    {   /* 00523056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523057u, 5u, 0x53cd88e8ull, 0x0ull);
    {   /* 00523057 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52305cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052305cu);
L_0052305c: ;
    s3_instruction(c, 0x0052305cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0052305c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523060u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00523060 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00523063u, 1u, 0x50ull, 0x0ull);
    {   /* 00523063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523064u, 5u, 0xffedf8b4e8ull, 0x0ull);
    {   /* 00523064 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x523069u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00523069u);
    s3_instruction(c, 0x00523069u, 2u, 0xc085ull, 0x0ull);
    {   /* 00523069 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052306bu, 1u, 0x59ull, 0x0ull);
    {   /* 0052306b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052306cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00523074; }  /* 0052306c JGE 0x523074 */
    s3_instruction(c, 0x0052306eu, 1u, 0x50ull, 0x0ull);
    {   /* 0052306e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052306fu, 5u, 0x53cd70e8ull, 0x0ull);
    {   /* 0052306f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x523074u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00523074u);
L_00523074: ;
    s3_instruction(c, 0x00523074u, 5u, 0xbed710a1ull, 0x0ull);
    c->r[0] = rd32(0xbed710u);  /* 00523074 MOV EAX,dword ptr [0xbed710] */
    s3_instruction(c, 0x00523079u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00523079 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0052307cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052307c MOV ECX,EAX */
    s3_instruction(c, 0x0052307eu, 5u, 0x1fcb8ull, 0x0ull);
    c->r[0] = 0x1fcu;  /* 0052307e MOV EAX,0x1fc */
    s3_instruction(c, 0x00523083u, 2u, 0xc12bull, 0x0ull);
    {   /* 00523083 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00523085u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00523085 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0052308au, 1u, 0x51ull, 0x0ull);
    {   /* 0052308a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052308bu, 5u, 0x2bf2068ull, 0x0ull);
    {   /* 0052308b PUSH 0x2bf20 */
        uint32_t v_ = 0x2bf20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523090u, 1u, 0x51ull, 0x0ull);
    {   /* 00523090 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523091u, 1u, 0x50ull, 0x0ull);
    {   /* 00523091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523092u, 5u, 0x1d0baull, 0x0ull);
    c->r[2] = 0x1d0u;  /* 00523092 MOV EDX,0x1d0 */
    s3_instruction(c, 0x00523097u, 1u, 0x52ull, 0x0ull);
    {   /* 00523097 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523098u, 1u, 0x50ull, 0x0ull);
    {   /* 00523098 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523099u, 1u, 0x52ull, 0x0ull);
    {   /* 00523099 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052309au, 1u, 0x50ull, 0x0ull);
    {   /* 0052309a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052309bu, 1u, 0x52ull, 0x0ull);
    {   /* 0052309b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052309cu, 2u, 0x6aull, 0x0ull);
    {   /* 0052309c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052309eu, 5u, 0xff68ull, 0x0ull);
    {   /* 0052309e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230a3u, 2u, 0x6aull, 0x0ull);
    {   /* 005230a3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005230a5 MOV ECX,EDI */
    s3_instruction(c, 0x005230a7u, 5u, 0xffffc891e8ull, 0x0ull);
    {   /* 005230a7 CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x5230acu);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x005230acu);
    s3_instruction(c, 0x005230acu, 2u, 0xdef7ull, 0x0ull);
    {   /* 005230ac NEG ESI */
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
    s3_instruction(c, 0x005230aeu, 2u, 0xf61bull, 0x0ull);
    {   /* 005230ae SBB ESI,ESI */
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
    s3_instruction(c, 0x005230b0u, 6u, 0xf19e681ull, 0x0ull);
    {   /* 005230b0 AND ESI,0xf19 */
        uint32_t r_ = (c->r[6] & 0xf19u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005230b6u, 6u, 0x50fc681ull, 0x0ull);
    {   /* 005230b6 ADD ESI,0x50f */
        uint32_t a_ = c->r[6], b_ = 0x50fu;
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
    s3_instruction(c, 0x005230bcu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005230bc LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005230bfu, 1u, 0x56ull, 0x0ull);
    {   /* 005230bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005230c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230c1u, 5u, 0x27b73fe8ull, 0x0ull);
    {   /* 005230c1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5230c6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005230c6u);
    s3_instruction(c, 0x005230c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005230c6 MOV ECX,EAX */
    s3_instruction(c, 0x005230c8u, 5u, 0xffee31a9e8ull, 0x0ull);
    {   /* 005230c8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5230cdu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005230cdu);
    s3_instruction(c, 0x005230cdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005230cd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005230cfu, 2u, 0x6aull, 0x0ull);
    {   /* 005230cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230d1u, 2u, 0x16aull, 0x0ull);
    {   /* 005230d1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230d3u, 2u, 0xa6aull, 0x0ull);
    {   /* 005230d3 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005230d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230d6u, 2u, 0x2c6aull, 0x0ull);
    {   /* 005230d6 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230d8u, 1u, 0x53ull, 0x0ull);
    {   /* 005230d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230d9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005230d9 MOV ECX,EDI */
    s3_instruction(c, 0x005230dbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005230db MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005230dfu, 5u, 0xffffc8c9e8ull, 0x0ull);
    {   /* 005230df CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5230e4u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x005230e4u);
    s3_instruction(c, 0x005230e4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005230e4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005230e8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 005230e8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005230ebu, 5u, 0xffedf56ee8ull, 0x0ull);
    {   /* 005230eb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5230f0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005230f0u);
    s3_instruction(c, 0x005230f0u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005230f0 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005230f3u, 5u, 0x4d368ull, 0x0ull);
    {   /* 005230f3 PUSH 0x4d3 */
        uint32_t v_ = 0x4d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230f8u, 1u, 0x50ull, 0x0ull);
    {   /* 005230f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005230f9u, 5u, 0x27b707e8ull, 0x0ull);
    {   /* 005230f9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5230feu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005230feu);
    s3_instruction(c, 0x005230feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005230fe MOV ECX,EAX */
    s3_instruction(c, 0x00523100u, 5u, 0xffee3171e8ull, 0x0ull);
    {   /* 00523100 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x523105u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00523105u);
    s3_instruction(c, 0x00523105u, 2u, 0x30ffull, 0x0ull);
    {   /* 00523105 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523107u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00523107 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0052310bu, 5u, 0x466478e8ull, 0x0ull);
    {   /* 0052310b CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x523110u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00523110u);
    s3_instruction(c, 0x00523110u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00523110 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523114u, 1u, 0x59ull, 0x0ull);
    {   /* 00523114 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523115u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00523115 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00523118u, 5u, 0xffedf541e8ull, 0x0ull);
    {   /* 00523118 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x52311du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0052311du);
    s3_instruction(c, 0x0052311du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052311d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523121u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00523121 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00523124u, 5u, 0xffee31b6e8ull, 0x0ull);
    {   /* 00523124 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x523129u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00523129u);
    s3_instruction(c, 0x00523129u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00523129 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052312cu, 1u, 0x5full, 0x0ull);
    {   /* 0052312c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0052312du, 1u, 0x5eull, 0x0ull);
    {   /* 0052312d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052312eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052312e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00523135u, 1u, 0x5bull, 0x0ull);
    {   /* 00523135 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00523136u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00523136 LEAVE */
    s3_instruction(c, 0x00523137u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00523137 RET 0xc */
}
void fn_00523c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00523c60u, 5u, 0xa89d28b8ull, 0x0ull);
    c->r[0] = 0xa89d28u;  /* 00523c60 MOV EAX,0xa89d28 */
    s3_instruction(c, 0x00523c65u, 5u, 0x53cf2ee8ull, 0x0ull);
    {   /* 00523c65 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x523c6au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00523c6au);
    s3_instruction(c, 0x00523c6au, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00523c6a SUB ESP,0x34 */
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
    s3_instruction(c, 0x00523c6du, 1u, 0x53ull, 0x0ull);
    {   /* 00523c6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523c6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00523c6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523c6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00523c6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523c70u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00523c70 MOV EDI,ECX */
    s3_instruction(c, 0x00523c72u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00523c72 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00523c75u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00523c75 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523c77u, 1u, 0x50ull, 0x0ull);
    {   /* 00523c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523c78u, 6u, 0xf48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xf4u);  /* 00523c78 LEA ECX,dword ptr [EDI + 0xf4] */
    s3_instruction(c, 0x00523c7eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00523c7e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00523c81u, 10u, 0xa000000c487c7ull, 0x0ull);
    wr32((c->r[7] + 0xc4u), (uint32_t)(0xau));  /* 00523c81 MOV dword ptr [EDI + 0xc4],0xa */
    s3_instruction(c, 0x00523c8bu, 5u, 0xffef4539e8ull, 0x0ull);
    {   /* 00523c8b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x523c90u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00523c90u);
    s3_instruction(c, 0x00523c90u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00523c90 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00523c93u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00523c93 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00523c96u, 1u, 0x50ull, 0x0ull);
    {   /* 00523c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523c97u, 6u, 0xf8b789ull, 0x0ull);
    wr32((c->r[7] + 0xf8u), (uint32_t)(c->r[6]));  /* 00523c97 MOV dword ptr [EDI + 0xf8],ESI */
    s3_instruction(c, 0x00523c9du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00523c9d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x523ca3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00523ca3u);
    s3_instruction(c, 0x00523ca3u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00523ca3 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00523ca6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00523ca6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cabu, 1u, 0x50ull, 0x0ull);
    {   /* 00523cab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cacu, 5u, 0xffedeedbe8ull, 0x0ull);
    {   /* 00523cac CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x523cb1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00523cb1u);
    s3_instruction(c, 0x00523cb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00523cb1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00523cb3u, 1u, 0x59ull, 0x0ull);
    {   /* 00523cb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523cb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00523cb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523cb5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00523cbd; }  /* 00523cb5 JGE 0x523cbd */
    s3_instruction(c, 0x00523cb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00523cb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cb8u, 5u, 0x53c127e8ull, 0x0ull);
    {   /* 00523cb8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x523cbdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00523cbdu);
L_00523cbd: ;
    s3_instruction(c, 0x00523cbdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00523cbd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00523cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00523cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cc1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00523cc1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00523cc5u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00523cc5 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x523ccbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00523ccbu);
    s3_instruction(c, 0x00523ccbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00523ccb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00523cceu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00523cce PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00523cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cd4u, 5u, 0xffedeeb3e8ull, 0x0ull);
    {   /* 00523cd4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x523cd9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00523cd9u);
    s3_instruction(c, 0x00523cd9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00523cd9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00523cdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00523cdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00523cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523cddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00523ce5; }  /* 00523cdd JGE 0x523ce5 */
    s3_instruction(c, 0x00523cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00523cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523ce0u, 5u, 0x53c0ffe8ull, 0x0ull);
    {   /* 00523ce0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x523ce5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00523ce5u);
L_00523ce5: ;
    s3_instruction(c, 0x00523ce5u, 1u, 0x53ull, 0x0ull);
    {   /* 00523ce5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523ce6u, 1u, 0x53ull, 0x0ull);
    {   /* 00523ce6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523ce7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00523ce7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00523ceau, 1u, 0x50ull, 0x0ull);
    {   /* 00523cea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cebu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00523ceb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00523ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 00523cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cefu, 1u, 0x51ull, 0x0ull);
    {   /* 00523cef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cf0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00523cf0 MOV EAX,ESP */
    s3_instruction(c, 0x00523cf2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00523cf2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00523cf5u, 5u, 0xf4868ull, 0x0ull);
    {   /* 00523cf5 PUSH 0xf48 */
        uint32_t v_ = 0xf48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cfau, 1u, 0x50ull, 0x0ull);
    {   /* 00523cfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523cfbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00523cfb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00523cffu, 5u, 0x27ab01e8ull, 0x0ull);
    {   /* 00523cff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d04u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00523d04u);
    s3_instruction(c, 0x00523d04u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00523d04 MOV ECX,EAX */
    s3_instruction(c, 0x00523d06u, 5u, 0xffee2587e8ull, 0x0ull);
    {   /* 00523d06 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d0bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00523d0bu);
    s3_instruction(c, 0x00523d0bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00523d0b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00523d0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00523d0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d0fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00523d0f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00523d13u, 5u, 0xffee275ae8ull, 0x0ull);
    {   /* 00523d13 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d18u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00523d18u);
    s3_instruction(c, 0x00523d18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00523d18 MOV ECX,EAX */
    s3_instruction(c, 0x00523d1au, 5u, 0xffede961e8ull, 0x0ull);
    {   /* 00523d1a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d1fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00523d1fu);
    s3_instruction(c, 0x00523d1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00523d1f MOV ECX,EAX */
    s3_instruction(c, 0x00523d21u, 5u, 0xffedfd6de8ull, 0x0ull);
    {   /* 00523d21 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d26u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00523d26u);
    s3_instruction(c, 0x00523d26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00523d26 MOV ECX,EAX */
    s3_instruction(c, 0x00523d28u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00523d28 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00523d2cu, 5u, 0xffedf581e8ull, 0x0ull);
    {   /* 00523d2c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d31u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00523d31u);
    s3_instruction(c, 0x00523d31u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00523d31 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00523d34u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00523d34 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00523d37u, 6u, 0x10c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x10cu);  /* 00523d37 LEA ECX,dword ptr [EDI + 0x10c] */
    s3_instruction(c, 0x00523d3du, 1u, 0x50ull, 0x0ull);
    {   /* 00523d3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d3eu, 5u, 0xffefa7e4e8ull, 0x0ull);
    {   /* 00523d3e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d43u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00523d43u);
    s3_instruction(c, 0x00523d43u, 2u, 0xc33bull, 0x0ull);
    {   /* 00523d43 CMP EAX,EBX */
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
    s3_instruction(c, 0x00523d45u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00523d54; }  /* 00523d45 JGE 0x523d54 */
    s3_instruction(c, 0x00523d47u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00523d47 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523d4cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00523d54; }  /* 00523d4c JE 0x523d54 */
    s3_instruction(c, 0x00523d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00523d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d4fu, 5u, 0x53c090e8ull, 0x0ull);
    {   /* 00523d4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00523d54u);
L_00523d54: ;
    s3_instruction(c, 0x00523d54u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00523d54 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00523d57u, 1u, 0x50ull, 0x0ull);
    {   /* 00523d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d58u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00523d58 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00523d5cu, 5u, 0xffedebbce8ull, 0x0ull);
    {   /* 00523d5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x523d61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00523d61u);
    s3_instruction(c, 0x00523d61u, 2u, 0xc33bull, 0x0ull);
    {   /* 00523d61 CMP EAX,EBX */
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
    s3_instruction(c, 0x00523d63u, 1u, 0x59ull, 0x0ull);
    {   /* 00523d63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523d64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00523d6c; }  /* 00523d64 JGE 0x523d6c */
    s3_instruction(c, 0x00523d66u, 1u, 0x50ull, 0x0ull);
    {   /* 00523d66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d67u, 5u, 0x53c078e8ull, 0x0ull);
    {   /* 00523d67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00523d6cu);
L_00523d6c: ;
    s3_instruction(c, 0x00523d6cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00523d6c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00523d6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00523d6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d70u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00523d70 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00523d74u, 5u, 0xffedeba4e8ull, 0x0ull);
    {   /* 00523d74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x523d79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00523d79u);
    s3_instruction(c, 0x00523d79u, 2u, 0xc33bull, 0x0ull);
    {   /* 00523d79 CMP EAX,EBX */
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
    s3_instruction(c, 0x00523d7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00523d7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523d7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00523d84; }  /* 00523d7c JGE 0x523d84 */
    s3_instruction(c, 0x00523d7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00523d7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d7fu, 5u, 0x53c060e8ull, 0x0ull);
    {   /* 00523d7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00523d84u);
L_00523d84: ;
    s3_instruction(c, 0x00523d84u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00523d84 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00523d87u, 1u, 0x50ull, 0x0ull);
    {   /* 00523d87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d88u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00523d88 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00523d8bu, 5u, 0xffedeb8de8ull, 0x0ull);
    {   /* 00523d8b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x523d90u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00523d90u);
    s3_instruction(c, 0x00523d90u, 2u, 0xc33bull, 0x0ull);
    {   /* 00523d90 CMP EAX,EBX */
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
    s3_instruction(c, 0x00523d92u, 1u, 0x59ull, 0x0ull);
    {   /* 00523d92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523d93u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00523d9b; }  /* 00523d93 JGE 0x523d9b */
    s3_instruction(c, 0x00523d95u, 1u, 0x50ull, 0x0ull);
    {   /* 00523d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523d96u, 5u, 0x53c049e8ull, 0x0ull);
    {   /* 00523d96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x523d9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00523d9bu);
L_00523d9b: ;
    s3_instruction(c, 0x00523d9bu, 5u, 0xbed710a1ull, 0x0ull);
    c->r[0] = rd32(0xbed710u);  /* 00523d9b MOV EAX,dword ptr [0xbed710] */
    s3_instruction(c, 0x00523da0u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00523da0 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00523da3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00523da3 MOV ECX,EAX */
    s3_instruction(c, 0x00523da5u, 5u, 0x1fcb8ull, 0x0ull);
    c->r[0] = 0x1fcu;  /* 00523da5 MOV EAX,0x1fc */
    s3_instruction(c, 0x00523daau, 2u, 0xc12bull, 0x0ull);
    {   /* 00523daa SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00523dacu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00523dac NEG ESI */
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
    s3_instruction(c, 0x00523daeu, 2u, 0xf61bull, 0x0ull);
    {   /* 00523dae SBB ESI,ESI */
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
    s3_instruction(c, 0x00523db0u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00523db0 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00523db5u, 1u, 0x51ull, 0x0ull);
    {   /* 00523db5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523db6u, 6u, 0x7fffe88fe681ull, 0x0ull);
    {   /* 00523db6 AND ESI,0x7fffe88f */
        uint32_t r_ = (c->r[6] & 0x7fffe88fu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523dbcu, 6u, 0x1770c681ull, 0x0ull);
    {   /* 00523dbc ADD ESI,0x1770 */
        uint32_t a_ = c->r[6], b_ = 0x1770u;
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
    s3_instruction(c, 0x00523dc2u, 1u, 0x56ull, 0x0ull);
    {   /* 00523dc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dc3u, 1u, 0x51ull, 0x0ull);
    {   /* 00523dc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00523dc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dc5u, 5u, 0x1d0baull, 0x0ull);
    c->r[2] = 0x1d0u;  /* 00523dc5 MOV EDX,0x1d0 */
    s3_instruction(c, 0x00523dcau, 1u, 0x52ull, 0x0ull);
    {   /* 00523dca PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dcbu, 1u, 0x50ull, 0x0ull);
    {   /* 00523dcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dccu, 1u, 0x52ull, 0x0ull);
    {   /* 00523dcc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00523dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dceu, 1u, 0x52ull, 0x0ull);
    {   /* 00523dce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dcfu, 1u, 0x53ull, 0x0ull);
    {   /* 00523dcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dd0u, 5u, 0xff68ull, 0x0ull);
    {   /* 00523dd0 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dd5u, 1u, 0x53ull, 0x0ull);
    {   /* 00523dd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dd6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00523dd6 MOV ECX,EDI */
    s3_instruction(c, 0x00523dd8u, 5u, 0xffffbb60e8ull, 0x0ull);
    {   /* 00523dd8 CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x523dddu);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x00523dddu);
    s3_instruction(c, 0x00523dddu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00523ddd LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00523de0u, 5u, 0x51268ull, 0x0ull);
    {   /* 00523de0 PUSH 0x512 */
        uint32_t v_ = 0x512u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523de5u, 1u, 0x50ull, 0x0ull);
    {   /* 00523de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523de6u, 5u, 0x27aa1ae8ull, 0x0ull);
    {   /* 00523de6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x523debu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00523debu);
    s3_instruction(c, 0x00523debu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00523deb MOV ECX,EAX */
    s3_instruction(c, 0x00523dedu, 5u, 0xffee2484e8ull, 0x0ull);
    {   /* 00523ded CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x523df2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00523df2u);
    s3_instruction(c, 0x00523df2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00523df2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00523df4u, 1u, 0x53ull, 0x0ull);
    {   /* 00523df4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523df5u, 2u, 0x16aull, 0x0ull);
    {   /* 00523df5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523df7u, 2u, 0xa6aull, 0x0ull);
    {   /* 00523df7 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523df9u, 1u, 0x50ull, 0x0ull);
    {   /* 00523df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dfau, 2u, 0x2c6aull, 0x0ull);
    {   /* 00523dfa PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523dfcu, 5u, 0x9b68ull, 0x0ull);
    {   /* 00523dfc PUSH 0x9b */
        uint32_t v_ = 0x9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523e01u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00523e01 MOV ECX,EDI */
    s3_instruction(c, 0x00523e03u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00523e03 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00523e07u, 5u, 0xffffbba1e8ull, 0x0ull);
    {   /* 00523e07 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x523e0cu);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x00523e0cu);
    s3_instruction(c, 0x00523e0cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00523e0c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00523e0fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00523e0f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00523e12u, 5u, 0xffede847e8ull, 0x0ull);
    {   /* 00523e12 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x523e17u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00523e17u);
    s3_instruction(c, 0x00523e17u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00523e17 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00523e1au, 5u, 0x4d368ull, 0x0ull);
    {   /* 00523e1a PUSH 0x4d3 */
        uint32_t v_ = 0x4d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523e1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00523e1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523e20u, 5u, 0x27a9e0e8ull, 0x0ull);
    {   /* 00523e20 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x523e25u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00523e25u);
    s3_instruction(c, 0x00523e25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00523e25 MOV ECX,EAX */
    s3_instruction(c, 0x00523e27u, 5u, 0xffee244ae8ull, 0x0ull);
    {   /* 00523e27 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x523e2cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00523e2cu);
    s3_instruction(c, 0x00523e2cu, 2u, 0x30ffull, 0x0ull);
    {   /* 00523e2c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00523e2eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00523e2e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00523e32u, 5u, 0x465751e8ull, 0x0ull);
    {   /* 00523e32 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x523e37u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00523e37u);
    s3_instruction(c, 0x00523e37u, 1u, 0x59ull, 0x0ull);
    {   /* 00523e37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00523e38u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00523e38 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00523e3bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00523e3b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00523e3eu, 5u, 0xffede81be8ull, 0x0ull);
    {   /* 00523e3e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x523e43u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00523e43u);
    s3_instruction(c, 0x00523e43u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00523e43 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00523e47u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00523e47 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00523e4au, 5u, 0xffee2490e8ull, 0x0ull);
    {   /* 00523e4a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x523e4fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00523e4fu);
    s3_instruction(c, 0x00523e4fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00523e4f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00523e52u, 1u, 0x5full, 0x0ull);
    {   /* 00523e52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00523e53u, 1u, 0x5eull, 0x0ull);
    {   /* 00523e53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00523e54u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00523e54 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00523e5bu, 1u, 0x5bull, 0x0ull);
    {   /* 00523e5b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00523e5cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00523e5c LEAVE */
    s3_instruction(c, 0x00523e5du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00523e5d RET 0x8 */
}
void fn_00527913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527913u, 5u, 0xa89f7cb8ull, 0x0ull);
    c->r[0] = 0xa89f7cu;  /* 00527913 MOV EAX,0xa89f7c */
    s3_instruction(c, 0x00527918u, 5u, 0x53927be8ull, 0x0ull);
    {   /* 00527918 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52791du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052791du);
    s3_instruction(c, 0x0052791du, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0052791d SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00527920u, 1u, 0x53ull, 0x0ull);
    {   /* 00527920 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527921u, 1u, 0x56ull, 0x0ull);
    {   /* 00527921 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527922u, 1u, 0x57ull, 0x0ull);
    {   /* 00527922 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527923u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00527923 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00527926u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00527926 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527929u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00527929 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052792bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0052792b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052792eu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0052792e MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00527931u, 1u, 0x50ull, 0x0ull);
    {   /* 00527931 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527932u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00527932 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00527935u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00527935 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00527938u, 5u, 0x1bd1e8ull, 0x0ull);
    {   /* 00527938 CALL 0x52950e */
        c->r[4] -= 4; wr32(c->r[4], 0x52793du);
        CALL_FN(0052950e);
    }
    s3_verify_return(c, 0x0052793du);
    s3_instruction(c, 0x0052793du, 1u, 0x59ull, 0x0ull);
    {   /* 0052793d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052793eu, 1u, 0x59ull, 0x0ull);
    {   /* 0052793e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052793fu, 1u, 0x53ull, 0x0ull);
    {   /* 0052793f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527940u, 1u, 0x51ull, 0x0ull);
    {   /* 00527940 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527941u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00527941 MOV EAX,ESP */
    s3_instruction(c, 0x00527943u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00527943 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00527946u, 5u, 0x6c068ull, 0x0ull);
    {   /* 00527946 PUSH 0x6c0 */
        uint32_t v_ = 0x6c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052794bu, 1u, 0x50ull, 0x0ull);
    {   /* 0052794b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052794cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052794c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00527950u, 5u, 0x276eb0e8ull, 0x0ull);
    {   /* 00527950 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x527955u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00527955u);
    s3_instruction(c, 0x00527955u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527955 MOV ECX,EAX */
    s3_instruction(c, 0x00527957u, 5u, 0xffede936e8ull, 0x0ull);
    {   /* 00527957 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x52795cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0052795cu);
    s3_instruction(c, 0x0052795cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0052795c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052795fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052795f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00527963u, 5u, 0xffedacd3e8ull, 0x0ull);
    {   /* 00527963 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x527968u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00527968u);
    s3_instruction(c, 0x00527968u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00527968 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0052796bu, 1u, 0x51ull, 0x0ull);
    {   /* 0052796b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052796cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052796c MOV ECX,EAX */
    s3_instruction(c, 0x0052796eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052796e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00527972u, 5u, 0xffedbfbee8ull, 0x0ull);
    {   /* 00527972 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x527977u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00527977u);
    s3_instruction(c, 0x00527977u, 1u, 0x50ull, 0x0ull);
    {   /* 00527977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527978u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00527978 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0052797cu, 5u, 0xffeed3bfe8ull, 0x0ull);
    {   /* 0052797c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x527981u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00527981u);
    s3_instruction(c, 0x00527981u, 1u, 0x59ull, 0x0ull);
    {   /* 00527981 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00527982u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00527982 MOV ESI,EAX */
    s3_instruction(c, 0x00527984u, 1u, 0x59ull, 0x0ull);
    {   /* 00527984 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00527985u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00527985 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00527988u, 1u, 0x50ull, 0x0ull);
    {   /* 00527988 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527989u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00527989 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0052798cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052798c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00527990u, 5u, 0xffedaf88e8ull, 0x0ull);
    {   /* 00527990 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x527995u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00527995u);
    s3_instruction(c, 0x00527995u, 2u, 0xc33bull, 0x0ull);
    {   /* 00527995 CMP EAX,EBX */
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
    s3_instruction(c, 0x00527997u, 1u, 0x59ull, 0x0ull);
    {   /* 00527997 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00527998u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005279a0; }  /* 00527998 JGE 0x5279a0 */
    s3_instruction(c, 0x0052799au, 1u, 0x50ull, 0x0ull);
    {   /* 0052799a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052799bu, 5u, 0x538444e8ull, 0x0ull);
    {   /* 0052799b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5279a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005279a0u);
L_005279a0: ;
    s3_instruction(c, 0x005279a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005279a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005279a3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005279a3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005279a6u, 5u, 0x13d2e8ull, 0x0ull);
    {   /* 005279a6 CALL 0x528d7d */
        c->r[4] -= 4; wr32(c->r[4], 0x5279abu);
        CALL_FN(00528d7d);
    }
    s3_verify_return(c, 0x005279abu);
    s3_instruction(c, 0x005279abu, 2u, 0xbebull, 0x0ull);
    TAIL_FN(005279b8); return;  /* 005279ab JMP 0x5279b8 */
}
void fn_005279b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005279b8u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 005279b8 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005279bbu, 3u, 0x52fe83ull, 0x0ull);
    {   /* 005279bb CMP ESI,0x52 */
        uint32_t a_ = c->r[6], b_ = 0x52u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005279beu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005279be MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005279c1u, 6u, 0x4d78f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00527e9e; }  /* 005279c1 JG 0x527e9e */
    s3_instruction(c, 0x005279c7u, 6u, 0x4ab840full, 0x0ull);
    if (c->eflags_zf) { goto L_00527e78; }  /* 005279c7 JE 0x527e78 */
    s3_instruction(c, 0x005279cdu, 3u, 0x11fe83ull, 0x0ull);
    {   /* 005279cd CMP ESI,0x11 */
        uint32_t a_ = c->r[6], b_ = 0x11u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005279d0u, 6u, 0x2628f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00527c38; }  /* 005279d0 JG 0x527c38 */
    s3_instruction(c, 0x005279d6u, 6u, 0x22f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00527c0b; }  /* 005279d6 JE 0x527c0b */
    s3_instruction(c, 0x005279dcu, 3u, 0xff468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 005279dc LEA EAX,dword ptr [ESI + -0x1] */
    s3_instruction(c, 0x005279dfu, 3u, 0xff883ull, 0x0ull);
    {   /* 005279df CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005279e2u, 6u, 0x4be870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00527ea6; }  /* 005279e2 JA 0x527ea6 */
    s3_instruction(c, 0x005279e8u, 7u, 0x527f298524ffull, 0x0ull);
    {   /* 005279e8 JMP dword ptr [EAX*0x4 + 0x527f29] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x527f29u));
        switch (t_) {
        case 0x5279efu: goto L_005279ef;
        case 0x527a1cu: goto L_00527a1c;
        case 0x527a49u: goto L_00527a49;
        case 0x527a76u: goto L_00527a76;
        case 0x527aa3u: goto L_00527aa3;
        case 0x527ad0u: goto L_00527ad0;
        case 0x527afdu: goto L_00527afd;
        case 0x527b2au: goto L_00527b2a;
        case 0x527b57u: goto L_00527b57;
        case 0x527b84u: goto L_00527b84;
        case 0x527bb1u: goto L_00527bb1;
        case 0x527bdeu: goto L_00527bde;
        case 0x527ea6u: goto L_00527ea6;
        default: c->eip = 0x5279e8u; recomp_jump(c, t_); return;
        }
    }
L_005279ef: ;
    s3_instruction(c, 0x005279efu, 5u, 0x8d068ull, 0x0ull);
    {   /* 005279ef PUSH 0x8d0 */
        uint32_t v_ = 0x8d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005279f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005279f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005279f9u, 5u, 0xffedb667e8ull, 0x0ull);
    {   /* 005279f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5279feu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005279feu);
    TAIL_FN(005279fe); return;
L_00527a1c: ;
    s3_instruction(c, 0x00527a1cu, 5u, 0x83868ull, 0x0ull);
    {   /* 00527a1c PUSH 0x838 */
        uint32_t v_ = 0x838u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527a21u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527a21 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527a26u, 5u, 0xffedb63ae8ull, 0x0ull);
    {   /* 00527a26 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527a2bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527a2bu);
    TAIL_FN(00527a2b); return;
L_00527a49: ;
    s3_instruction(c, 0x00527a49u, 5u, 0x24f068ull, 0x0ull);
    {   /* 00527a49 PUSH 0x24f0 */
        uint32_t v_ = 0x24f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527a4eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527a4e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527a53u, 5u, 0xffedb60de8ull, 0x0ull);
    {   /* 00527a53 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527a58u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527a58u);
    TAIL_FN(00527a58); return;
L_00527a76: ;
    s3_instruction(c, 0x00527a76u, 5u, 0xb5868ull, 0x0ull);
    {   /* 00527a76 PUSH 0xb58 */
        uint32_t v_ = 0xb58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527a7bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527a7b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527a80u, 5u, 0xffedb5e0e8ull, 0x0ull);
    {   /* 00527a80 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527a85u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527a85u);
    TAIL_FN(00527a85); return;
L_00527aa3: ;
    s3_instruction(c, 0x00527aa3u, 5u, 0x82868ull, 0x0ull);
    {   /* 00527aa3 PUSH 0x828 */
        uint32_t v_ = 0x828u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527aa8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527aa8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527aadu, 5u, 0xffedb5b3e8ull, 0x0ull);
    {   /* 00527aad CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527ab2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527ab2u);
    TAIL_FN(00527ab2); return;
L_00527ad0: ;
    s3_instruction(c, 0x00527ad0u, 5u, 0x81068ull, 0x0ull);
    {   /* 00527ad0 PUSH 0x810 */
        uint32_t v_ = 0x810u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527ad5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527ad5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527adau, 5u, 0xffedb586e8ull, 0x0ull);
    {   /* 00527ada CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527adfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527adfu);
    TAIL_FN(00527adf); return;
L_00527afd: ;
    s3_instruction(c, 0x00527afdu, 5u, 0x80068ull, 0x0ull);
    {   /* 00527afd PUSH 0x800 */
        uint32_t v_ = 0x800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527b02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527b02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527b07u, 5u, 0xffedb559e8ull, 0x0ull);
    {   /* 00527b07 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527b0cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527b0cu);
    TAIL_FN(00527b0c); return;
L_00527b2a: ;
    s3_instruction(c, 0x00527b2au, 5u, 0x7e868ull, 0x0ull);
    {   /* 00527b2a PUSH 0x7e8 */
        uint32_t v_ = 0x7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527b2fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527b2f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527b34u, 5u, 0xffedb52ce8ull, 0x0ull);
    {   /* 00527b34 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527b39u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527b39u);
    TAIL_FN(00527b39); return;
L_00527b57: ;
    s3_instruction(c, 0x00527b57u, 5u, 0x7f868ull, 0x0ull);
    {   /* 00527b57 PUSH 0x7f8 */
        uint32_t v_ = 0x7f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527b5cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527b5c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527b61u, 5u, 0xffedb4ffe8ull, 0x0ull);
    {   /* 00527b61 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527b66u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527b66u);
    TAIL_FN(00527b66); return;
L_00527b84: ;
    s3_instruction(c, 0x00527b84u, 5u, 0x85068ull, 0x0ull);
    {   /* 00527b84 PUSH 0x850 */
        uint32_t v_ = 0x850u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527b89u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527b89 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527b8eu, 5u, 0xffedb4d2e8ull, 0x0ull);
    {   /* 00527b8e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527b93u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527b93u);
    TAIL_FN(00527b93); return;
L_00527bb1: ;
    s3_instruction(c, 0x00527bb1u, 5u, 0x80868ull, 0x0ull);
    {   /* 00527bb1 PUSH 0x808 */
        uint32_t v_ = 0x808u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527bb6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527bb6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527bbbu, 5u, 0xffedb4a5e8ull, 0x0ull);
    {   /* 00527bbb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527bc0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527bc0u);
    TAIL_FN(00527bc0); return;
L_00527bde: ;
    s3_instruction(c, 0x00527bdeu, 5u, 0x7f068ull, 0x0ull);
    {   /* 00527bde PUSH 0x7f0 */
        uint32_t v_ = 0x7f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527be3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527be3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527be8u, 5u, 0xffedb478e8ull, 0x0ull);
    {   /* 00527be8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527bedu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527bedu);
    TAIL_FN(00527bed); return;
L_00527c0b: ;
    s3_instruction(c, 0x00527c0bu, 5u, 0x82068ull, 0x0ull);
    {   /* 00527c0b PUSH 0x820 */
        uint32_t v_ = 0x820u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527c10u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527c10 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527c15u, 5u, 0xffedb44be8ull, 0x0ull);
    {   /* 00527c15 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527c1au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527c1au);
    TAIL_FN(00527c1a); return;
L_00527c38: ;
    s3_instruction(c, 0x00527c38u, 3u, 0x3cfe83ull, 0x0ull);
    {   /* 00527c38 CMP ESI,0x3c */
        uint32_t a_ = c->r[6], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527c3bu, 6u, 0x2088f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00527e49; }  /* 00527c3b JG 0x527e49 */
    s3_instruction(c, 0x00527c41u, 6u, 0x1d5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00527e1c; }  /* 00527c41 JE 0x527e1c */
    s3_instruction(c, 0x00527c47u, 3u, 0xee468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffffeeu);  /* 00527c47 LEA EAX,dword ptr [ESI + -0x12] */
    s3_instruction(c, 0x00527c4au, 3u, 0x9f883ull, 0x0ull);
    {   /* 00527c4a CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527c4du, 6u, 0x253870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00527ea6; }  /* 00527c4d JA 0x527ea6 */
    s3_instruction(c, 0x00527c53u, 7u, 0x527f698524ffull, 0x0ull);
    {   /* 00527c53 JMP dword ptr [EAX*0x4 + 0x527f69] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x527f69u));
        switch (t_) {
        case 0x527c5au: goto L_00527c5a;
        case 0x527c87u: goto L_00527c87;
        case 0x527cb4u: goto L_00527cb4;
        case 0x527ce1u: goto L_00527ce1;
        case 0x527d0eu: goto L_00527d0e;
        case 0x527d3bu: goto L_00527d3b;
        case 0x527d68u: goto L_00527d68;
        case 0x527d95u: goto L_00527d95;
        case 0x527dc2u: goto L_00527dc2;
        case 0x527defu: goto L_00527def;
        default: c->eip = 0x527c53u; recomp_jump(c, t_); return;
        }
    }
L_00527c5a: ;
    s3_instruction(c, 0x00527c5au, 5u, 0x7e868ull, 0x0ull);
    {   /* 00527c5a PUSH 0x7e8 */
        uint32_t v_ = 0x7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527c5fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527c5f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527c64u, 5u, 0xffedb3fce8ull, 0x0ull);
    {   /* 00527c64 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527c69u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527c69u);
    TAIL_FN(00527c69); return;
L_00527c87: ;
    s3_instruction(c, 0x00527c87u, 5u, 0x80068ull, 0x0ull);
    {   /* 00527c87 PUSH 0x800 */
        uint32_t v_ = 0x800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527c8cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527c8c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527c91u, 5u, 0xffedb3cfe8ull, 0x0ull);
    {   /* 00527c91 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527c96u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527c96u);
    TAIL_FN(00527c96); return;
L_00527cb4: ;
    s3_instruction(c, 0x00527cb4u, 5u, 0x7f068ull, 0x0ull);
    {   /* 00527cb4 PUSH 0x7f0 */
        uint32_t v_ = 0x7f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527cb9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527cb9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527cbeu, 5u, 0xffedb3a2e8ull, 0x0ull);
    {   /* 00527cbe CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527cc3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527cc3u);
    TAIL_FN(00527cc3); return;
L_00527ce1: ;
    s3_instruction(c, 0x00527ce1u, 5u, 0x7f068ull, 0x0ull);
    {   /* 00527ce1 PUSH 0x7f0 */
        uint32_t v_ = 0x7f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527ce6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527ce6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527cebu, 5u, 0xffedb375e8ull, 0x0ull);
    {   /* 00527ceb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527cf0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527cf0u);
    TAIL_FN(00527cf0); return;
L_00527d0e: ;
    s3_instruction(c, 0x00527d0eu, 5u, 0x7e868ull, 0x0ull);
    {   /* 00527d0e PUSH 0x7e8 */
        uint32_t v_ = 0x7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527d13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527d13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527d18u, 5u, 0xffedb348e8ull, 0x0ull);
    {   /* 00527d18 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527d1du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527d1du);
    TAIL_FN(00527d1d); return;
L_00527d3b: ;
    s3_instruction(c, 0x00527d3bu, 5u, 0x86868ull, 0x0ull);
    {   /* 00527d3b PUSH 0x868 */
        uint32_t v_ = 0x868u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527d40u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527d40 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527d45u, 5u, 0xffedb31be8ull, 0x0ull);
    {   /* 00527d45 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527d4au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527d4au);
    TAIL_FN(00527d4a); return;
L_00527d68: ;
    s3_instruction(c, 0x00527d68u, 5u, 0x7f868ull, 0x0ull);
    {   /* 00527d68 PUSH 0x7f8 */
        uint32_t v_ = 0x7f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527d6du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527d6d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527d72u, 5u, 0xffedb2eee8ull, 0x0ull);
    {   /* 00527d72 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527d77u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527d77u);
    TAIL_FN(00527d77); return;
L_00527d95: ;
    s3_instruction(c, 0x00527d95u, 5u, 0x81868ull, 0x0ull);
    {   /* 00527d95 PUSH 0x818 */
        uint32_t v_ = 0x818u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527d9au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527d9a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527d9fu, 5u, 0xffedb2c1e8ull, 0x0ull);
    {   /* 00527d9f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527da4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527da4u);
    TAIL_FN(00527da4); return;
L_00527dc2: ;
    s3_instruction(c, 0x00527dc2u, 5u, 0x81868ull, 0x0ull);
    {   /* 00527dc2 PUSH 0x818 */
        uint32_t v_ = 0x818u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527dc7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527dc7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527dccu, 5u, 0xffedb294e8ull, 0x0ull);
    {   /* 00527dcc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527dd1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527dd1u);
    TAIL_FN(00527dd1); return;
L_00527def: ;
    s3_instruction(c, 0x00527defu, 5u, 0x80868ull, 0x0ull);
    {   /* 00527def PUSH 0x808 */
        uint32_t v_ = 0x808u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527df4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527df4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527df9u, 5u, 0xffedb267e8ull, 0x0ull);
    {   /* 00527df9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527dfeu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527dfeu);
    TAIL_FN(00527dfe); return;
L_00527e1c: ;
    s3_instruction(c, 0x00527e1cu, 5u, 0x80868ull, 0x0ull);
    {   /* 00527e1c PUSH 0x808 */
        uint32_t v_ = 0x808u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527e21u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527e21 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527e26u, 5u, 0xffedb23ae8ull, 0x0ull);
    {   /* 00527e26 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527e2bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527e2bu);
    TAIL_FN(00527e2b); return;
L_00527e49: ;
    s3_instruction(c, 0x00527e49u, 3u, 0x3dfe83ull, 0x0ull);
    {   /* 00527e49 CMP ESI,0x3d */
        uint32_t a_ = c->r[6], b_ = 0x3du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527e4cu, 2u, 0x5875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00527ea6; }  /* 00527e4c JNE 0x527ea6 */
    s3_instruction(c, 0x00527e4eu, 5u, 0x7e868ull, 0x0ull);
    {   /* 00527e4e PUSH 0x7e8 */
        uint32_t v_ = 0x7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527e53u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527e53 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527e58u, 5u, 0xffedb208e8ull, 0x0ull);
    {   /* 00527e58 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527e5du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527e5du);
    TAIL_FN(00527e5d); return;
L_00527e78: ;
    s3_instruction(c, 0x00527e78u, 5u, 0x7e868ull, 0x0ull);
    {   /* 00527e78 PUSH 0x7e8 */
        uint32_t v_ = 0x7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527e7du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527e7d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527e82u, 5u, 0xffedb1dee8ull, 0x0ull);
    {   /* 00527e82 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527e87u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527e87u);
    TAIL_FN(00527e87); return;
L_00527e9e: ;
    s3_instruction(c, 0x00527e9eu, 6u, 0x3e9fe81ull, 0x0ull);
    {   /* 00527e9e CMP ESI,0x3e9 */
        uint32_t a_ = c->r[6], b_ = 0x3e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527ea4u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00527ecc; }  /* 00527ea4 JE 0x527ecc */
L_00527ea6: ;
    s3_instruction(c, 0x00527ea6u, 5u, 0x7e868ull, 0x0ull);
    {   /* 00527ea6 PUSH 0x7e8 */
        uint32_t v_ = 0x7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527eabu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527eab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527eb0u, 5u, 0xffedb1b0e8ull, 0x0ull);
    {   /* 00527eb0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527eb5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527eb5u);
    TAIL_FN(00527eb5); return;
L_00527ecc: ;
    s3_instruction(c, 0x00527eccu, 5u, 0x7e868ull, 0x0ull);
    {   /* 00527ecc PUSH 0x7e8 */
        uint32_t v_ = 0x7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527ed1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00527ed1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00527ed6u, 5u, 0xffedb18ae8ull, 0x0ull);
    {   /* 00527ed6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x527edbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00527edbu);
    TAIL_FN(00527edb); return;
}
void fn_005279fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005279feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005279fe MOV ECX,EAX */
    s3_instruction(c, 0x00527a00u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527a00 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527a03u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527a03 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527a05u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00527a05 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00527a0cu, 6u, 0x4e0840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527a0c JE 0x527ef2 */
    s3_instruction(c, 0x00527a12u, 5u, 0x57ae8ull, 0x0ull);
    {   /* 00527a12 CALL 0x527f91 */
        c->r[4] -= 4; wr32(c->r[4], 0x527a17u);
        CALL_FN(00527f91);
    }
    s3_verify_return(c, 0x00527a17u);
    s3_instruction(c, 0x00527a17u, 5u, 0x4d8e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527a17 JMP 0x527ef4 */
}
void fn_00527a2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527a2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527a2b MOV ECX,EAX */
    s3_instruction(c, 0x00527a2du, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527a2d MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527a30u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527a30 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527a32u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00527a32 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00527a39u, 6u, 0x4b3840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527a39 JE 0x527ef2 */
    s3_instruction(c, 0x00527a3fu, 5u, 0x89de8ull, 0x0ull);
    {   /* 00527a3f CALL 0x5282e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x527a44u);
        CALL_FN(005282e1);
    }
    s3_verify_return(c, 0x00527a44u);
    s3_instruction(c, 0x00527a44u, 5u, 0x4abe9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527a44 JMP 0x527ef4 */
}
void fn_00527a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527a58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527a58 MOV ECX,EAX */
    s3_instruction(c, 0x00527a5au, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527a5a MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527a5du, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527a5d CMP ECX,EBX */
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
    s3_instruction(c, 0x00527a5fu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 00527a5f MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00527a66u, 6u, 0x486840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527a66 JE 0x527ef2 */
    s3_instruction(c, 0x00527a6cu, 5u, 0x9dee8ull, 0x0ull);
    {   /* 00527a6c CALL 0x52844f */
        c->r[4] -= 4; wr32(c->r[4], 0x527a71u);
        CALL_FN(0052844f);
    }
    s3_verify_return(c, 0x00527a71u);
    s3_instruction(c, 0x00527a71u, 5u, 0x47ee9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527a71 JMP 0x527ef4 */
}
void fn_00527a85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527a85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527a85 MOV ECX,EAX */
    s3_instruction(c, 0x00527a87u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527a87 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527a8au, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527a8a CMP ECX,EBX */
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
    s3_instruction(c, 0x00527a8cu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00527a8c MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00527a93u, 6u, 0x459840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527a93 JE 0x527ef2 */
    s3_instruction(c, 0x00527a99u, 5u, 0xab2e8ull, 0x0ull);
    {   /* 00527a99 CALL 0x528550 */
        c->r[4] -= 4; wr32(c->r[4], 0x527a9eu);
        CALL_FN(00528550);
    }
    s3_verify_return(c, 0x00527a9eu);
    s3_instruction(c, 0x00527a9eu, 5u, 0x451e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527a9e JMP 0x527ef4 */
}
void fn_00527ab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527ab2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527ab2 MOV ECX,EAX */
    s3_instruction(c, 0x00527ab4u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527ab4 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527ab7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527ab7 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527ab9u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00527ab9 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00527ac0u, 6u, 0x42c840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527ac0 JE 0x527ef2 */
    s3_instruction(c, 0x00527ac6u, 5u, 0xb77e8ull, 0x0ull);
    {   /* 00527ac6 CALL 0x528642 */
        c->r[4] -= 4; wr32(c->r[4], 0x527acbu);
        CALL_FN(00528642);
    }
    s3_verify_return(c, 0x00527acbu);
    s3_instruction(c, 0x00527acbu, 5u, 0x424e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527acb JMP 0x527ef4 */
}
void fn_00527adf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527adfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527adf MOV ECX,EAX */
    s3_instruction(c, 0x00527ae1u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527ae1 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527ae4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527ae4 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527ae6u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 00527ae6 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00527aedu, 6u, 0x3ff840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527aed JE 0x527ef2 */
    s3_instruction(c, 0x00527af3u, 5u, 0xd3be8ull, 0x0ull);
    {   /* 00527af3 CALL 0x528833 */
        c->r[4] -= 4; wr32(c->r[4], 0x527af8u);
        CALL_FN(00528833);
    }
    s3_verify_return(c, 0x00527af8u);
    s3_instruction(c, 0x00527af8u, 5u, 0x3f7e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527af8 JMP 0x527ef4 */
}
void fn_00527b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527b0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527b0c MOV ECX,EAX */
    s3_instruction(c, 0x00527b0eu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527b0e MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527b11u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527b11 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527b13u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 00527b13 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00527b1au, 6u, 0x3d2840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527b1a JE 0x527ef2 */
    s3_instruction(c, 0x00527b20u, 5u, 0xe3ae8ull, 0x0ull);
    {   /* 00527b20 CALL 0x52895f */
        c->r[4] -= 4; wr32(c->r[4], 0x527b25u);
        CALL_FN(0052895f);
    }
    s3_verify_return(c, 0x00527b25u);
    s3_instruction(c, 0x00527b25u, 5u, 0x3cae9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527b25 JMP 0x527ef4 */
}
void fn_00527b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527b39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527b39 MOV ECX,EAX */
    s3_instruction(c, 0x00527b3bu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527b3b MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527b3eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527b3e CMP ECX,EBX */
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
    s3_instruction(c, 0x00527b40u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00527b40 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00527b47u, 6u, 0x3a5840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527b47 JE 0x527ef2 */
    s3_instruction(c, 0x00527b4du, 5u, 0xe7ce8ull, 0x0ull);
    {   /* 00527b4d CALL 0x5289ce */
        c->r[4] -= 4; wr32(c->r[4], 0x527b52u);
        CALL_FN(005289ce);
    }
    s3_verify_return(c, 0x00527b52u);
    s3_instruction(c, 0x00527b52u, 5u, 0x39de9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527b52 JMP 0x527ef4 */
}
void fn_00527b66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527b66u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527b66 MOV ECX,EAX */
    s3_instruction(c, 0x00527b68u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527b68 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527b6bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527b6b CMP ECX,EBX */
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
    s3_instruction(c, 0x00527b6du, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 00527b6d MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00527b74u, 6u, 0x378840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527b74 JE 0x527ef2 */
    s3_instruction(c, 0x00527b7au, 5u, 0xe9ee8ull, 0x0ull);
    {   /* 00527b7a CALL 0x528a1d */
        c->r[4] -= 4; wr32(c->r[4], 0x527b7fu);
        CALL_FN(00528a1d);
    }
    s3_verify_return(c, 0x00527b7fu);
    s3_instruction(c, 0x00527b7fu, 5u, 0x370e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527b7f JMP 0x527ef4 */
}
void fn_00527b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527b93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527b93 MOV ECX,EAX */
    s3_instruction(c, 0x00527b95u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527b95 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527b98u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527b98 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527b9au, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00527b9a MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00527ba1u, 6u, 0x34b840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527ba1 JE 0x527ef2 */
    s3_instruction(c, 0x00527ba7u, 5u, 0x2c25ae8ull, 0x0ull);
    {   /* 00527ba7 CALL 0x553e06 */
        c->r[4] -= 4; wr32(c->r[4], 0x527bacu);
        CALL_FN(00553e06);
    }
    s3_verify_return(c, 0x00527bacu);
    s3_instruction(c, 0x00527bacu, 5u, 0x343e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527bac JMP 0x527ef4 */
}
void fn_00527bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527bc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527bc0 MOV ECX,EAX */
    s3_instruction(c, 0x00527bc2u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527bc2 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527bc5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527bc5 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527bc7u, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 00527bc7 MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00527bceu, 6u, 0x31e840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527bce JE 0x527ef2 */
    s3_instruction(c, 0x00527bd4u, 5u, 0x101de8ull, 0x0ull);
    {   /* 00527bd4 CALL 0x528bf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x527bd9u);
        CALL_FN(00528bf6);
    }
    s3_verify_return(c, 0x00527bd9u);
    s3_instruction(c, 0x00527bd9u, 5u, 0x316e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527bd9 JMP 0x527ef4 */
}
void fn_00527bed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527bedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527bed MOV ECX,EAX */
    s3_instruction(c, 0x00527befu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527bef MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527bf2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527bf2 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527bf4u, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 00527bf4 MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00527bfbu, 6u, 0x2f1840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527bfb JE 0x527ef2 */
    s3_instruction(c, 0x00527c01u, 5u, 0xf81e8ull, 0x0ull);
    {   /* 00527c01 CALL 0x528b87 */
        c->r[4] -= 4; wr32(c->r[4], 0x527c06u);
        CALL_FN(00528b87);
    }
    s3_verify_return(c, 0x00527c06u);
    s3_instruction(c, 0x00527c06u, 5u, 0x2e9e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527c06 JMP 0x527ef4 */
}
void fn_00527c1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527c1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527c1a MOV ECX,EAX */
    s3_instruction(c, 0x00527c1cu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527c1c MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527c1fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527c1f CMP ECX,EBX */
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
    s3_instruction(c, 0x00527c21u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 00527c21 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00527c28u, 6u, 0x2c4840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527c28 JE 0x527ef2 */
    s3_instruction(c, 0x00527c2eu, 5u, 0x28bc5e8ull, 0x0ull);
    {   /* 00527c2e CALL 0x5507f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x527c33u);
        CALL_FN(005507f8);
    }
    s3_verify_return(c, 0x00527c33u);
    s3_instruction(c, 0x00527c33u, 5u, 0x2bce9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527c33 JMP 0x527ef4 */
}
void fn_00527c69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527c69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527c69 MOV ECX,EAX */
    s3_instruction(c, 0x00527c6bu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527c6b MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527c6eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527c6e CMP ECX,EBX */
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
    s3_instruction(c, 0x00527c70u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 00527c70 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00527c77u, 6u, 0x275840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527c77 JE 0x527ef2 */
    s3_instruction(c, 0x00527c7du, 5u, 0x1b2b0e8ull, 0x0ull);
    {   /* 00527c7d CALL 0x542f32 */
        c->r[4] -= 4; wr32(c->r[4], 0x527c82u);
        CALL_FN(00542f32);
    }
    s3_verify_return(c, 0x00527c82u);
    s3_instruction(c, 0x00527c82u, 5u, 0x26de9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527c82 JMP 0x527ef4 */
}
void fn_00527c96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527c96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527c96 MOV ECX,EAX */
    s3_instruction(c, 0x00527c98u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527c98 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527c9bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527c9b CMP ECX,EBX */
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
    s3_instruction(c, 0x00527c9du, 7u, 0x17fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x17u));  /* 00527c9d MOV dword ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00527ca4u, 6u, 0x248840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527ca4 JE 0x527ef2 */
    s3_instruction(c, 0x00527caau, 5u, 0x1dc14e8ull, 0x0ull);
    {   /* 00527caa CALL 0x5458c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x527cafu);
        CALL_FN(005458c3);
    }
    s3_verify_return(c, 0x00527cafu);
    s3_instruction(c, 0x00527cafu, 5u, 0x240e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527caf JMP 0x527ef4 */
}
void fn_00527cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527cc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527cc3 MOV ECX,EAX */
    s3_instruction(c, 0x00527cc5u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527cc5 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527cc8u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527cc8 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527ccau, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 00527cca MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00527cd1u, 6u, 0x21b840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527cd1 JE 0x527ef2 */
    s3_instruction(c, 0x00527cd7u, 5u, 0x50d12e8ull, 0x0ull);
    {   /* 00527cd7 CALL 0x5789ee */
        c->r[4] -= 4; wr32(c->r[4], 0x527cdcu);
        CALL_FN(005789ee);
    }
    s3_verify_return(c, 0x00527cdcu);
    s3_instruction(c, 0x00527cdcu, 5u, 0x213e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527cdc JMP 0x527ef4 */
}
void fn_00527cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527cf0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527cf0 MOV ECX,EAX */
    s3_instruction(c, 0x00527cf2u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527cf2 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527cf5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527cf5 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527cf7u, 7u, 0x19fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x19u));  /* 00527cf7 MOV dword ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00527cfeu, 6u, 0x1ee840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527cfe JE 0x527ef2 */
    s3_instruction(c, 0x00527d04u, 5u, 0xf5ce8ull, 0x0ull);
    {   /* 00527d04 CALL 0x528c65 */
        c->r[4] -= 4; wr32(c->r[4], 0x527d09u);
        CALL_FN(00528c65);
    }
    s3_verify_return(c, 0x00527d09u);
    s3_instruction(c, 0x00527d09u, 5u, 0x1e6e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527d09 JMP 0x527ef4 */
}
void fn_00527d1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527d1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527d1d MOV ECX,EAX */
    s3_instruction(c, 0x00527d1fu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527d1f MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527d22u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527d22 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527d24u, 7u, 0x1afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1au));  /* 00527d24 MOV dword ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00527d2bu, 6u, 0x1c1840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527d2b JE 0x527ef2 */
    s3_instruction(c, 0x00527d31u, 5u, 0xfd8e8ull, 0x0ull);
    {   /* 00527d31 CALL 0x528d0e */
        c->r[4] -= 4; wr32(c->r[4], 0x527d36u);
        CALL_FN(00528d0e);
    }
    s3_verify_return(c, 0x00527d36u);
    s3_instruction(c, 0x00527d36u, 5u, 0x1b9e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527d36 JMP 0x527ef4 */
}
void fn_00527d4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527d4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527d4a MOV ECX,EAX */
    s3_instruction(c, 0x00527d4cu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527d4c MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527d4fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527d4f CMP ECX,EBX */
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
    s3_instruction(c, 0x00527d51u, 7u, 0x1bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1bu));  /* 00527d51 MOV dword ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00527d58u, 6u, 0x194840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527d58 JE 0x527ef2 */
    s3_instruction(c, 0x00527d5eu, 5u, 0x37344e8ull, 0x0ull);
    {   /* 00527d5e CALL 0x55f0a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x527d63u);
        CALL_FN(0055f0a7);
    }
    s3_verify_return(c, 0x00527d63u);
    s3_instruction(c, 0x00527d63u, 5u, 0x18ce9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527d63 JMP 0x527ef4 */
}
void fn_00527d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527d77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527d77 MOV ECX,EAX */
    s3_instruction(c, 0x00527d79u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527d79 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527d7cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527d7c CMP ECX,EBX */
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
    s3_instruction(c, 0x00527d7eu, 7u, 0x1cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1cu));  /* 00527d7e MOV dword ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00527d85u, 6u, 0x167840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527d85 JE 0x527ef2 */
    s3_instruction(c, 0x00527d8bu, 5u, 0x39666e8ull, 0x0ull);
    {   /* 00527d8b CALL 0x5613f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x527d90u);
        CALL_FN(005613f6);
    }
    s3_verify_return(c, 0x00527d90u);
    s3_instruction(c, 0x00527d90u, 5u, 0x15fe9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527d90 JMP 0x527ef4 */
}
void fn_00527da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527da4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527da4 MOV ECX,EAX */
    s3_instruction(c, 0x00527da6u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527da6 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527da9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527da9 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527dabu, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 00527dab MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00527db2u, 6u, 0x13a840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527db2 JE 0x527ef2 */
    s3_instruction(c, 0x00527db8u, 5u, 0x43e08e8ull, 0x0ull);
    {   /* 00527db8 CALL 0x56bbc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x527dbdu);
        CALL_FN(0056bbc5);
    }
    s3_verify_return(c, 0x00527dbdu);
    s3_instruction(c, 0x00527dbdu, 5u, 0x132e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527dbd JMP 0x527ef4 */
}
void fn_00527dd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527dd1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527dd1 MOV ECX,EAX */
    s3_instruction(c, 0x00527dd3u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527dd3 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527dd6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527dd6 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527dd8u, 7u, 0x1efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1eu));  /* 00527dd8 MOV dword ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00527ddfu, 6u, 0x10d840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527ddf JE 0x527ef2 */
    s3_instruction(c, 0x00527de5u, 5u, 0x44a4be8ull, 0x0ull);
    {   /* 00527de5 CALL 0x56c835 */
        c->r[4] -= 4; wr32(c->r[4], 0x527deau);
        CALL_FN(0056c835);
    }
    s3_verify_return(c, 0x00527deau);
    s3_instruction(c, 0x00527deau, 5u, 0x105e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527dea JMP 0x527ef4 */
}
void fn_00527dfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527dfeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527dfe MOV ECX,EAX */
    s3_instruction(c, 0x00527e00u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527e00 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527e03u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527e03 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527e05u, 7u, 0x1ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1fu));  /* 00527e05 MOV dword ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00527e0cu, 6u, 0xe0840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527e0c JE 0x527ef2 */
    s3_instruction(c, 0x00527e12u, 5u, 0x45adde8ull, 0x0ull);
    {   /* 00527e12 CALL 0x56d8f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x527e17u);
        CALL_FN(0056d8f4);
    }
    s3_verify_return(c, 0x00527e17u);
    s3_instruction(c, 0x00527e17u, 5u, 0xd8e9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527e17 JMP 0x527ef4 */
}
void fn_00527e2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527e2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527e2b MOV ECX,EAX */
    s3_instruction(c, 0x00527e2du, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527e2d MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527e30u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527e30 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527e32u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 00527e32 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00527e39u, 6u, 0xb3840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527e39 JE 0x527ef2 */
    s3_instruction(c, 0x00527e3fu, 5u, 0x595a1e8ull, 0x0ull);
    {   /* 00527e3f CALL 0x5813e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x527e44u);
        CALL_FN(005813e5);
    }
    s3_verify_return(c, 0x00527e44u);
    s3_instruction(c, 0x00527e44u, 5u, 0xabe9ull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527e44 JMP 0x527ef4 */
}
static void body_00527e5d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x527ef2u: goto L_00527ef2;
    case 0x527ef4u: goto L_00527ef4;
    default: break;
    }
    s3_instruction(c, 0x00527e5du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527e5d MOV ECX,EAX */
    s3_instruction(c, 0x00527e5fu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527e5f MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527e62u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527e62 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527e64u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 00527e64 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00527e6bu, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_00527ef2; }  /* 00527e6b JE 0x527ef2 */
    s3_instruction(c, 0x00527e71u, 5u, 0xca2e8ull, 0x0ull);
    {   /* 00527e71 CALL 0x528b18 */
        c->r[4] -= 4; wr32(c->r[4], 0x527e76u);
        CALL_FN(00528b18);
    }
    s3_verify_return(c, 0x00527e76u);
    s3_instruction(c, 0x00527e76u, 2u, 0x7cebull, 0x0ull);
    goto L_00527ef4;  /* 00527e76 JMP 0x527ef4 */
L_00527ef2: ;
    s3_instruction(c, 0x00527ef2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00527ef2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00527ef4: ;
    s3_instruction(c, 0x00527ef4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00527ef4 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00527ef7u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00527ef7 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00527efau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00527efa NEG EAX */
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
    s3_instruction(c, 0x00527efcu, 2u, 0xc01bull, 0x0ull);
    {   /* 00527efc SBB EAX,EAX */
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
    s3_instruction(c, 0x00527efeu, 2u, 0xc123ull, 0x0ull);
    {   /* 00527efe AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527f00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527f00 MOV ECX,EAX */
    s3_instruction(c, 0x00527f02u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00527f02 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00527f05u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00527f05 NEG ECX */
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
    s3_instruction(c, 0x00527f07u, 2u, 0xc91bull, 0x0ull);
    {   /* 00527f07 SBB ECX,ECX */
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
    s3_instruction(c, 0x00527f09u, 2u, 0xc823ull, 0x0ull);
    {   /* 00527f09 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527f0bu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00527f0b MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00527f0eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00527f0e MOV ECX,ESI */
    s3_instruction(c, 0x00527f10u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00527f10 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00527f13u, 5u, 0x1110ce8ull, 0x0ull);
    {   /* 00527f13 CALL 0x539024 */
        c->r[4] -= 4; wr32(c->r[4], 0x527f18u);
        CALL_FN(00539024);
    }
    s3_verify_return(c, 0x00527f18u);
    s3_instruction(c, 0x00527f18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00527f18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00527f1bu, 1u, 0x5full, 0x0ull);
    {   /* 00527f1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    TAIL_FN2(00527f1c); return;
}
void fn_00527e5d(X86 *RECOMP_CTX c) { body_00527e5d(c, 0u); }
void fn_00527ef2(X86 *RECOMP_CTX c) { body_00527e5d(c, 0x527ef2u); }
void fn_00527ef4(X86 *RECOMP_CTX c) { body_00527e5d(c, 0x527ef4u); }
void fn_00527e87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527e87u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527e87 MOV ECX,EAX */
    s3_instruction(c, 0x00527e89u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527e89 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527e8cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527e8c CMP ECX,EBX */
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
    s3_instruction(c, 0x00527e8eu, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 00527e8e MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00527e95u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527e95 JE 0x527ef2 */
    s3_instruction(c, 0x00527e97u, 5u, 0x56abee8ull, 0x0ull);
    {   /* 00527e97 CALL 0x57e95a */
        c->r[4] -= 4; wr32(c->r[4], 0x527e9cu);
        CALL_FN(0057e95a);
    }
    s3_verify_return(c, 0x00527e9cu);
    s3_instruction(c, 0x00527e9cu, 2u, 0x56ebull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527e9c JMP 0x527ef4 */
}
void fn_00527eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527eb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527eb5 MOV ECX,EAX */
    s3_instruction(c, 0x00527eb7u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527eb7 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527ebau, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527eba CMP ECX,EBX */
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
    s3_instruction(c, 0x00527ebcu, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 00527ebc MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00527ec3u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527ec3 JE 0x527ef2 */
    s3_instruction(c, 0x00527ec5u, 5u, 0xef2e8ull, 0x0ull);
    {   /* 00527ec5 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x527ecau);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00527ecau);
    s3_instruction(c, 0x00527ecau, 2u, 0x28ebull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527eca JMP 0x527ef4 */
}
void fn_00527edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527edbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00527edb MOV ECX,EAX */
    s3_instruction(c, 0x00527eddu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00527edd MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00527ee0u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00527ee0 CMP ECX,EBX */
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
    s3_instruction(c, 0x00527ee2u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 00527ee2 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00527ee9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00527ef2); return; }  /* 00527ee9 JE 0x527ef2 */
    s3_instruction(c, 0x00527eebu, 5u, 0x48fa1e8ull, 0x0ull);
    {   /* 00527eeb CALL 0x570e91 */
        c->r[4] -= 4; wr32(c->r[4], 0x527ef0u);
        CALL_FN(00570e91);
    }
    s3_verify_return(c, 0x00527ef0u);
    s3_instruction(c, 0x00527ef0u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00527ef4); return;  /* 00527ef0 JMP 0x527ef4 */
}
void fn_00527f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527f1cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00527f1c MOV EAX,ESI */
    s3_instruction(c, 0x00527f1eu, 1u, 0x5eull, 0x0ull);
    {   /* 00527f1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00527f1fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00527f1f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00527f26u, 1u, 0x5bull, 0x0ull);
    {   /* 00527f26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00527f27u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00527f27 LEAVE */
    s3_instruction(c, 0x00527f28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00527f28 RET */
}
void fn_00527f91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00527f91u, 5u, 0xa89fabb8ull, 0x0ull);
    c->r[0] = 0xa89fabu;  /* 00527f91 MOV EAX,0xa89fab */
    s3_instruction(c, 0x00527f96u, 5u, 0x538bfde8ull, 0x0ull);
    {   /* 00527f96 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x527f9bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00527f9bu);
    s3_instruction(c, 0x00527f9bu, 1u, 0x51ull, 0x0ull);
    {   /* 00527f9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527f9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00527f9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527f9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00527f9d MOV ESI,ECX */
    s3_instruction(c, 0x00527f9fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00527f9f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00527fa2u, 5u, 0xe15e8ull, 0x0ull);
    {   /* 00527fa2 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x527fa7u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00527fa7u);
    s3_instruction(c, 0x00527fa7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00527fa7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527fabu, 5u, 0x5281db68ull, 0x0ull);
    {   /* 00527fab PUSH 0x5281db */
        uint32_t v_ = 0x5281dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fb0u, 5u, 0x5281af68ull, 0x0ull);
    {   /* 00527fb0 PUSH 0x5281af */
        uint32_t v_ = 0x5281afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fb5u, 2u, 0x26aull, 0x0ull);
    {   /* 00527fb5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fb7u, 2u, 0x386aull, 0x0ull);
    {   /* 00527fb7 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fb9u, 6u, 0x7ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7ecu);  /* 00527fb9 LEA EAX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x00527fbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00527fbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fc0u, 5u, 0x539a79e8ull, 0x0ull);
    {   /* 00527fc0 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x527fc5u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00527fc5u);
    s3_instruction(c, 0x00527fc5u, 5u, 0x52825868ull, 0x0ull);
    {   /* 00527fc5 PUSH 0x528258 */
        uint32_t v_ = 0x528258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fcau, 5u, 0x52823068ull, 0x0ull);
    {   /* 00527fca PUSH 0x528230 */
        uint32_t v_ = 0x528230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fcfu, 2u, 0x26aull, 0x0ull);
    {   /* 00527fcf PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fd1u, 2u, 0x286aull, 0x0ull);
    {   /* 00527fd1 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fd3u, 6u, 0x85c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x85cu);  /* 00527fd3 LEA EAX,dword ptr [ESI + 0x85c] */
    s3_instruction(c, 0x00527fd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00527fd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527fdau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00527fda MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00527fdeu, 5u, 0x539a5be8ull, 0x0ull);
    {   /* 00527fde CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x527fe3u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00527fe3u);
    s3_instruction(c, 0x00527fe3u, 7u, 0x8c0a683ull, 0x0ull);
    {   /* 00527fe3 AND dword ptr [ESI + 0x8c0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8c0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527feau, 7u, 0x8c4a683ull, 0x0ull);
    {   /* 00527fea AND dword ptr [ESI + 0x8c4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8c4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527ff1u, 7u, 0x8c8a683ull, 0x0ull);
    {   /* 00527ff1 AND dword ptr [ESI + 0x8c8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8c8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527ff8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00527ff8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00527ffbu, 6u, 0x8b8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8b8u);  /* 00527ffb LEA EAX,dword ptr [ESI + 0x8b8] */
    s3_instruction(c, 0x00528001u, 6u, 0xaf3d2c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3d2cu));  /* 00528001 MOV dword ptr [EAX],0xaf3d2c */
    s3_instruction(c, 0x00528007u, 6u, 0xaf3cf406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3cf4u));  /* 00528007 MOV dword ptr [ESI],0xaf3cf4 */
    s3_instruction(c, 0x0052800du, 7u, 0xaf3ca80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3ca8u));  /* 0052800d MOV dword ptr [ESI + 0x4],0xaf3ca8 */
    s3_instruction(c, 0x00528014u, 7u, 0xaf3ca40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3ca4u));  /* 00528014 MOV dword ptr [ESI + 0x8],0xaf3ca4 */
    s3_instruction(c, 0x0052801bu, 7u, 0xaf3ca00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3ca0u));  /* 0052801b MOV dword ptr [ESI + 0xc],0xaf3ca0 */
    s3_instruction(c, 0x00528022u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528022 MOV EAX,ESI */
    s3_instruction(c, 0x00528024u, 1u, 0x5eull, 0x0ull);
    {   /* 00528024 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528025u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528025 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052802cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052802c LEAVE */
    s3_instruction(c, 0x0052802du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052802d RET */
}
void fn_0052802e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052802eu, 2u, 0x16aull, 0x0ull);
    {   /* 0052802e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528030u, 1u, 0x58ull, 0x0ull);
    {   /* 00528030 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00528031u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00528031 RET 0x4 */
}
void fn_005281af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005281afu, 1u, 0x56ull, 0x0ull);
    {   /* 005281af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005281b0u, 2u, 0xc6aull, 0x0ull);
    {   /* 005281b0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005281b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005281b2 MOV ESI,ECX */
    s3_instruction(c, 0x005281b4u, 2u, 0x6aull, 0x0ull);
    {   /* 005281b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005281b6u, 1u, 0x56ull, 0x0ull);
    {   /* 005281b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005281b7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005281b7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005281bdu, 5u, 0x538e7ee8ull, 0x0ull);
    {   /* 005281bd CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5281c2u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005281c2u);
    s3_instruction(c, 0x005281c2u, 4u, 0x1c6683ull, 0x0ull);
    {   /* 005281c2 AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005281c6u, 4u, 0x306683ull, 0x0ull);
    {   /* 005281c6 AND dword ptr [ESI + 0x30],0x0 */
        uint32_t ad_ = (c->r[6] + 0x30u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005281cau, 4u, 0x346683ull, 0x0ull);
    {   /* 005281ca AND dword ptr [ESI + 0x34],0x0 */
        uint32_t ad_ = (c->r[6] + 0x34u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005281ceu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005281ce ADD ESP,0xc */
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
    s3_instruction(c, 0x005281d1u, 6u, 0xaf3d3006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3d30u));  /* 005281d1 MOV dword ptr [ESI],0xaf3d30 */
    s3_instruction(c, 0x005281d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005281d7 MOV EAX,ESI */
    s3_instruction(c, 0x005281d9u, 1u, 0x5eull, 0x0ull);
    {   /* 005281d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005281dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005281da RET */
}
void fn_005281db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005281dbu, 5u, 0xa8a056b8ull, 0x0ull);
    c->r[0] = 0xa8a056u;  /* 005281db MOV EAX,0xa8a056 */
    s3_instruction(c, 0x005281e0u, 5u, 0x5389b3e8ull, 0x0ull);
    {   /* 005281e0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5281e5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005281e5u);
    s3_instruction(c, 0x005281e5u, 1u, 0x51ull, 0x0ull);
    {   /* 005281e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005281e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005281e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005281e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005281e7 MOV ESI,ECX */
    s3_instruction(c, 0x005281e9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005281e9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005281ecu, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 005281ec MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x005281efu, 2u, 0xc085ull, 0x0ull);
    {   /* 005281ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005281f1u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005281f1 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005281f8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00528200; }  /* 005281f8 JE 0x528200 */
    s3_instruction(c, 0x005281fau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005281fa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005281fcu, 1u, 0x50ull, 0x0ull);
    {   /* 005281fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005281fdu, 3u, 0x851ffull, 0x0ull);
    {   /* 005281fd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x528200u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00528200u);
L_00528200: ;
    s3_instruction(c, 0x00528200u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 00528200 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00528203u, 2u, 0xc085ull, 0x0ull);
    {   /* 00528203 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528205u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00528205 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00528209u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00528211; }  /* 00528209 JE 0x528211 */
    s3_instruction(c, 0x0052820bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0052820b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0052820du, 1u, 0x50ull, 0x0ull);
    {   /* 0052820d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052820eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0052820e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x528211u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00528211u);
L_00528211: ;
    s3_instruction(c, 0x00528211u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00528211 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528215u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00528215 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00528218u, 5u, 0xffede0c2e8ull, 0x0ull);
    {   /* 00528218 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52821du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052821du);
    s3_instruction(c, 0x0052821du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052821d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528220u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00528220 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00528226u, 1u, 0x5eull, 0x0ull);
    {   /* 00528226 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528227u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528227 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052822eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052822e LEAVE */
    s3_instruction(c, 0x0052822fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052822f RET */
}
void fn_00528230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528230u, 1u, 0x56ull, 0x0ull);
    {   /* 00528230 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528231u, 2u, 0xc6aull, 0x0ull);
    {   /* 00528231 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528233u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528233 MOV ESI,ECX */
    s3_instruction(c, 0x00528235u, 2u, 0x6aull, 0x0ull);
    {   /* 00528235 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528237u, 1u, 0x56ull, 0x0ull);
    {   /* 00528237 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528238u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00528238 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0052823eu, 5u, 0x538dfde8ull, 0x0ull);
    {   /* 0052823e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x528243u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00528243u);
    s3_instruction(c, 0x00528243u, 4u, 0x206683ull, 0x0ull);
    {   /* 00528243 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528247u, 4u, 0x246683ull, 0x0ull);
    {   /* 00528247 AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052824bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0052824b ADD ESP,0xc */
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
    s3_instruction(c, 0x0052824eu, 6u, 0xaf3d3406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3d34u));  /* 0052824e MOV dword ptr [ESI],0xaf3d34 */
    s3_instruction(c, 0x00528254u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528254 MOV EAX,ESI */
    s3_instruction(c, 0x00528256u, 1u, 0x5eull, 0x0ull);
    {   /* 00528256 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528257u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528257 RET */
}
void fn_00528258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528258u, 5u, 0xa8a073b8ull, 0x0ull);
    c->r[0] = 0xa8a073u;  /* 00528258 MOV EAX,0xa8a073 */
    s3_instruction(c, 0x0052825du, 5u, 0x538936e8ull, 0x0ull);
    {   /* 0052825d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x528262u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00528262u);
    s3_instruction(c, 0x00528262u, 1u, 0x51ull, 0x0ull);
    {   /* 00528262 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528263u, 1u, 0x56ull, 0x0ull);
    {   /* 00528263 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528264u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528264 MOV ESI,ECX */
    s3_instruction(c, 0x00528266u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00528266 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00528269u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 00528269 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0052826cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0052826c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052826eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0052826e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00528275u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052827d; }  /* 00528275 JE 0x52827d */
    s3_instruction(c, 0x00528277u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00528277 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00528279u, 1u, 0x50ull, 0x0ull);
    {   /* 00528279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052827au, 3u, 0x851ffull, 0x0ull);
    {   /* 0052827a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x52827du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0052827du);
L_0052827d: ;
    s3_instruction(c, 0x0052827du, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0052827d MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00528280u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00528280 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528284u, 2u, 0xc085ull, 0x0ull);
    {   /* 00528284 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528286u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052828e; }  /* 00528286 JE 0x52828e */
    s3_instruction(c, 0x00528288u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00528288 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0052828au, 1u, 0x50ull, 0x0ull);
    {   /* 0052828a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052828bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0052828b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x52828eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0052828eu);
L_0052828e: ;
    s3_instruction(c, 0x0052828eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052828e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528291u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00528291 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00528297u, 1u, 0x5eull, 0x0ull);
    {   /* 00528297 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528298u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528298 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052829fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052829f LEAVE */
    s3_instruction(c, 0x005282a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005282a0 RET */
}
void fn_005282e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005282e1u, 5u, 0xa8a08bb8ull, 0x0ull);
    c->r[0] = 0xa8a08bu;  /* 005282e1 MOV EAX,0xa8a08b */
    s3_instruction(c, 0x005282e6u, 5u, 0x5388ade8ull, 0x0ull);
    {   /* 005282e6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5282ebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005282ebu);
    s3_instruction(c, 0x005282ebu, 1u, 0x51ull, 0x0ull);
    {   /* 005282eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005282ecu, 1u, 0x56ull, 0x0ull);
    {   /* 005282ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005282edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005282ed MOV ESI,ECX */
    s3_instruction(c, 0x005282efu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005282ef MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005282f2u, 5u, 0xac5e8ull, 0x0ull);
    {   /* 005282f2 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x5282f7u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x005282f7u);
    s3_instruction(c, 0x005282f7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005282f7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005282fbu, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 005282fb LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x00528301u, 5u, 0xa4e8ull, 0x0ull);
    {   /* 00528301 CALL 0x5283aa */
        c->r[4] -= 4; wr32(c->r[4], 0x528306u);
        CALL_FN(005283aa);
    }
    s3_verify_return(c, 0x00528306u);
    s3_instruction(c, 0x00528306u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00528306 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528309u, 6u, 0xaf3d8c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3d8cu));  /* 00528309 MOV dword ptr [ESI],0xaf3d8c */
    s3_instruction(c, 0x0052830fu, 7u, 0xaf3d400446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3d40u));  /* 0052830f MOV dword ptr [ESI + 0x4],0xaf3d40 */
    s3_instruction(c, 0x00528316u, 7u, 0xaf3d3c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3d3cu));  /* 00528316 MOV dword ptr [ESI + 0x8],0xaf3d3c */
    s3_instruction(c, 0x0052831du, 7u, 0xaf3d380c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3d38u));  /* 0052831d MOV dword ptr [ESI + 0xc],0xaf3d38 */
    s3_instruction(c, 0x00528324u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528324 MOV EAX,ESI */
    s3_instruction(c, 0x00528326u, 1u, 0x5eull, 0x0ull);
    {   /* 00528326 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528327u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528327 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052832eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052832e LEAVE */
    s3_instruction(c, 0x0052832fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052832f RET */
}
void fn_005283aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005283aau, 1u, 0x56ull, 0x0ull);
    {   /* 005283aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005283abu, 2u, 0xc6aull, 0x0ull);
    {   /* 005283ab PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005283adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005283ad MOV ESI,ECX */
    s3_instruction(c, 0x005283afu, 2u, 0x6aull, 0x0ull);
    {   /* 005283af PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005283b1u, 1u, 0x56ull, 0x0ull);
    {   /* 005283b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005283b2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005283b2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005283b8u, 5u, 0x538c83e8ull, 0x0ull);
    {   /* 005283b8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5283bdu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005283bdu);
    s3_instruction(c, 0x005283bdu, 4u, 0x3c6683ull, 0x0ull);
    {   /* 005283bd AND dword ptr [ESI + 0x3c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005283c1u, 4u, 0x406683ull, 0x0ull);
    {   /* 005283c1 AND dword ptr [ESI + 0x40],0x0 */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005283c5u, 4u, 0x446683ull, 0x0ull);
    {   /* 005283c5 AND dword ptr [ESI + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + 0x44u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005283c9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005283c9 ADD ESP,0xc */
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
    s3_instruction(c, 0x005283ccu, 6u, 0xaf3dc406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3dc4u));  /* 005283cc MOV dword ptr [ESI],0xaf3dc4 */
    s3_instruction(c, 0x005283d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005283d2 MOV EAX,ESI */
    s3_instruction(c, 0x005283d4u, 1u, 0x5eull, 0x0ull);
    {   /* 005283d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005283d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005283d5 RET */
}
void fn_0052844f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052844fu, 5u, 0xa8a0dfb8ull, 0x0ull);
    c->r[0] = 0xa8a0dfu;  /* 0052844f MOV EAX,0xa8a0df */
    s3_instruction(c, 0x00528454u, 5u, 0x53873fe8ull, 0x0ull);
    {   /* 00528454 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x528459u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00528459u);
    s3_instruction(c, 0x00528459u, 1u, 0x51ull, 0x0ull);
    {   /* 00528459 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052845au, 1u, 0x56ull, 0x0ull);
    {   /* 0052845a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052845bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052845b MOV ESI,ECX */
    s3_instruction(c, 0x0052845du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0052845d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00528460u, 5u, 0x957e8ull, 0x0ull);
    {   /* 00528460 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528465u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528465u);
    s3_instruction(c, 0x00528465u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00528465 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528469u, 7u, 0x7e8a683ull, 0x0ull);
    {   /* 00528469 AND dword ptr [ESI + 0x7e8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7e8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528470u, 5u, 0x52854568ull, 0x0ull);
    {   /* 00528470 PUSH 0x528545 */
        uint32_t v_ = 0x528545u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528475u, 5u, 0x52853b68ull, 0x0ull);
    {   /* 00528475 PUSH 0x52853b */
        uint32_t v_ = 0x52853bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052847au, 2u, 0x206aull, 0x0ull);
    {   /* 0052847a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052847cu, 5u, 0xe868ull, 0x0ull);
    {   /* 0052847c PUSH 0xe8 */
        uint32_t v_ = 0xe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528481u, 6u, 0x7ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7ecu);  /* 00528481 LEA EAX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x00528487u, 1u, 0x50ull, 0x0ull);
    {   /* 00528487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528488u, 5u, 0x5395b1e8ull, 0x0ull);
    {   /* 00528488 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x52848du);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0052848du);
    s3_instruction(c, 0x0052848du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052848d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528490u, 6u, 0xaf3e1c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3e1cu));  /* 00528490 MOV dword ptr [ESI],0xaf3e1c */
    s3_instruction(c, 0x00528496u, 7u, 0xaf3dd00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3dd0u));  /* 00528496 MOV dword ptr [ESI + 0x4],0xaf3dd0 */
    s3_instruction(c, 0x0052849du, 7u, 0xaf3dcc0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3dccu));  /* 0052849d MOV dword ptr [ESI + 0x8],0xaf3dcc */
    s3_instruction(c, 0x005284a4u, 7u, 0xaf3dc80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3dc8u));  /* 005284a4 MOV dword ptr [ESI + 0xc],0xaf3dc8 */
    s3_instruction(c, 0x005284abu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005284ab MOV EAX,ESI */
    s3_instruction(c, 0x005284adu, 1u, 0x5eull, 0x0ull);
    {   /* 005284ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005284aeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005284ae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005284b5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005284b5 LEAVE */
    s3_instruction(c, 0x005284b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005284b6 RET */
}
void fn_0052853b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052853bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0052853b MOV EAX,ECX */
    s3_instruction(c, 0x0052853du, 7u, 0xe4a083ull, 0x0ull);
    {   /* 0052853d AND dword ptr [EAX + 0xe4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528544u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528544 RET */
}
void fn_00528545(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528545u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00528545 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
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
    s3_instruction(c, 0x0052854bu, 5u, 0xffeddd8fe9ull, 0x0ull);
    c->eip = 0x52854bu; recomp_jump(c, 0x4062dfu); return;  /* 0052854b JMP 0x4062df */
}
void fn_00528550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528550u, 1u, 0x56ull, 0x0ull);
    {   /* 00528550 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528551u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528551 MOV ESI,ECX */
    s3_instruction(c, 0x00528553u, 5u, 0x864e8ull, 0x0ull);
    {   /* 00528553 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528558u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528558u);
    s3_instruction(c, 0x00528558u, 6u, 0x7e8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7e8u);  /* 00528558 LEA EAX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x0052855eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0052855e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528560u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00528560 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00528563u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00528563 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00528566u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00528566 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x00528569u, 6u, 0xaf3ee000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3ee0u));  /* 00528569 MOV dword ptr [EAX],0xaf3ee0 */
    s3_instruction(c, 0x0052856fu, 6u, 0xb508e89ull, 0x0ull);
    wr32((c->r[6] + 0xb50u), (uint32_t)(c->r[1]));  /* 0052856f MOV dword ptr [ESI + 0xb50],ECX */
    s3_instruction(c, 0x00528575u, 6u, 0xb548e89ull, 0x0ull);
    wr32((c->r[6] + 0xb54u), (uint32_t)(c->r[1]));  /* 00528575 MOV dword ptr [ESI + 0xb54],ECX */
    s3_instruction(c, 0x0052857bu, 6u, 0xaf3ea806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3ea8u));  /* 0052857b MOV dword ptr [ESI],0xaf3ea8 */
    s3_instruction(c, 0x00528581u, 7u, 0xaf3e5c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3e5cu));  /* 00528581 MOV dword ptr [ESI + 0x4],0xaf3e5c */
    s3_instruction(c, 0x00528588u, 7u, 0xaf3e580846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3e58u));  /* 00528588 MOV dword ptr [ESI + 0x8],0xaf3e58 */
    s3_instruction(c, 0x0052858fu, 7u, 0xaf3e540c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3e54u));  /* 0052858f MOV dword ptr [ESI + 0xc],0xaf3e54 */
    s3_instruction(c, 0x00528596u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528596 MOV EAX,ESI */
    s3_instruction(c, 0x00528598u, 1u, 0x5eull, 0x0ull);
    {   /* 00528598 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528599u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528599 RET */
}
void fn_00528642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528642u, 5u, 0xa8a149b8ull, 0x0ull);
    c->r[0] = 0xa8a149u;  /* 00528642 MOV EAX,0xa8a149 */
    s3_instruction(c, 0x00528647u, 5u, 0x53854ce8ull, 0x0ull);
    {   /* 00528647 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52864cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052864cu);
    s3_instruction(c, 0x0052864cu, 1u, 0x51ull, 0x0ull);
    {   /* 0052864c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052864du, 1u, 0x56ull, 0x0ull);
    {   /* 0052864d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052864eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052864e MOV ESI,ECX */
    s3_instruction(c, 0x00528650u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00528650 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00528653u, 5u, 0x764e8ull, 0x0ull);
    {   /* 00528653 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528658u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528658u);
    s3_instruction(c, 0x00528658u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00528658 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052865cu, 6u, 0x7f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7f0u);  /* 0052865c LEA ECX,dword ptr [ESI + 0x7f0] */
    s3_instruction(c, 0x00528662u, 5u, 0xc2e8ull, 0x0ull);
    {   /* 00528662 CALL 0x528729 */
        c->r[4] -= 4; wr32(c->r[4], 0x528667u);
        CALL_FN(00528729);
    }
    s3_verify_return(c, 0x00528667u);
    s3_instruction(c, 0x00528667u, 6u, 0x8048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x804u);  /* 00528667 LEA ECX,dword ptr [ESI + 0x804] */
    s3_instruction(c, 0x0052866du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052866d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00528671u, 5u, 0x124e8ull, 0x0ull);
    {   /* 00528671 CALL 0x52879a */
        c->r[4] -= 4; wr32(c->r[4], 0x528676u);
        CALL_FN(0052879a);
    }
    s3_verify_return(c, 0x00528676u);
    s3_instruction(c, 0x00528676u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00528676 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528679u, 6u, 0xaf3f3806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3f38u));  /* 00528679 MOV dword ptr [ESI],0xaf3f38 */
    s3_instruction(c, 0x0052867fu, 7u, 0xaf3eec0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3eecu));  /* 0052867f MOV dword ptr [ESI + 0x4],0xaf3eec */
    s3_instruction(c, 0x00528686u, 7u, 0xaf3ee80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3ee8u));  /* 00528686 MOV dword ptr [ESI + 0x8],0xaf3ee8 */
    s3_instruction(c, 0x0052868du, 7u, 0xaf3ee40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3ee4u));  /* 0052868d MOV dword ptr [ESI + 0xc],0xaf3ee4 */
    s3_instruction(c, 0x00528694u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528694 MOV EAX,ESI */
    s3_instruction(c, 0x00528696u, 1u, 0x5eull, 0x0ull);
    {   /* 00528696 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528697u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528697 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052869eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052869e LEAVE */
    s3_instruction(c, 0x0052869fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052869f RET */
}
void fn_00528729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528729u, 1u, 0x56ull, 0x0ull);
    {   /* 00528729 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052872au, 2u, 0xc6aull, 0x0ull);
    {   /* 0052872a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052872cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052872c MOV ESI,ECX */
    s3_instruction(c, 0x0052872eu, 2u, 0x6aull, 0x0ull);
    {   /* 0052872e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528730u, 1u, 0x56ull, 0x0ull);
    {   /* 00528730 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528731u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00528731 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00528737u, 5u, 0x538904e8ull, 0x0ull);
    {   /* 00528737 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x52873cu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0052873cu);
    s3_instruction(c, 0x0052873cu, 4u, 0xc6683ull, 0x0ull);
    {   /* 0052873c AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528740u, 4u, 0x106683ull, 0x0ull);
    {   /* 00528740 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528744u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00528744 ADD ESP,0xc */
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
    s3_instruction(c, 0x00528747u, 6u, 0xaf3f7006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3f70u));  /* 00528747 MOV dword ptr [ESI],0xaf3f70 */
    s3_instruction(c, 0x0052874du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0052874d MOV EAX,ESI */
    s3_instruction(c, 0x0052874fu, 1u, 0x5eull, 0x0ull);
    {   /* 0052874f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528750u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528750 RET */
}
void fn_0052879a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052879au, 1u, 0x56ull, 0x0ull);
    {   /* 0052879a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052879bu, 2u, 0xc6aull, 0x0ull);
    {   /* 0052879b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052879du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052879d MOV ESI,ECX */
    s3_instruction(c, 0x0052879fu, 2u, 0x6aull, 0x0ull);
    {   /* 0052879f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005287a1u, 1u, 0x56ull, 0x0ull);
    {   /* 005287a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005287a2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005287a2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005287a8u, 5u, 0x538893e8ull, 0x0ull);
    {   /* 005287a8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5287adu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005287adu);
    s3_instruction(c, 0x005287adu, 4u, 0x206683ull, 0x0ull);
    {   /* 005287ad AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005287b1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005287b1 ADD ESP,0xc */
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
    s3_instruction(c, 0x005287b4u, 6u, 0xaf3f7406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3f74u));  /* 005287b4 MOV dword ptr [ESI],0xaf3f74 */
    s3_instruction(c, 0x005287bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005287ba MOV EAX,ESI */
    s3_instruction(c, 0x005287bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005287bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005287bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005287bd RET */
}
void fn_00528833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528833u, 1u, 0x56ull, 0x0ull);
    {   /* 00528833 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528834u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528834 MOV ESI,ECX */
    s3_instruction(c, 0x00528836u, 5u, 0x581e8ull, 0x0ull);
    {   /* 00528836 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x52883bu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x0052883bu);
    s3_instruction(c, 0x0052883bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0052883b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052883du, 6u, 0x7e88e89ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[1]));  /* 0052883d MOV dword ptr [ESI + 0x7e8],ECX */
    s3_instruction(c, 0x00528843u, 6u, 0x7ec8e89ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[1]));  /* 00528843 MOV dword ptr [ESI + 0x7ec],ECX */
    s3_instruction(c, 0x00528849u, 6u, 0x7f08e89ull, 0x0ull);
    wr32((c->r[6] + 0x7f0u), (uint32_t)(c->r[1]));  /* 00528849 MOV dword ptr [ESI + 0x7f0],ECX */
    s3_instruction(c, 0x0052884fu, 6u, 0x7f48e89ull, 0x0ull);
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[1]));  /* 0052884f MOV dword ptr [ESI + 0x7f4],ECX */
    s3_instruction(c, 0x00528855u, 6u, 0x7f8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7f8u);  /* 00528855 LEA EAX,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x0052885bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0052885b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0052885eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0052885e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00528861u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00528861 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x00528864u, 6u, 0xaf370400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3704u));  /* 00528864 MOV dword ptr [EAX],0xaf3704 */
    s3_instruction(c, 0x0052886au, 6u, 0xaf3fcc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3fccu));  /* 0052886a MOV dword ptr [ESI],0xaf3fcc */
    s3_instruction(c, 0x00528870u, 7u, 0xaf3f800446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3f80u));  /* 00528870 MOV dword ptr [ESI + 0x4],0xaf3f80 */
    s3_instruction(c, 0x00528877u, 7u, 0xaf3f7c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3f7cu));  /* 00528877 MOV dword ptr [ESI + 0x8],0xaf3f7c */
    s3_instruction(c, 0x0052887eu, 7u, 0xaf3f780c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3f78u));  /* 0052887e MOV dword ptr [ESI + 0xc],0xaf3f78 */
    s3_instruction(c, 0x00528885u, 6u, 0x80c8e89ull, 0x0ull);
    wr32((c->r[6] + 0x80cu), (uint32_t)(c->r[1]));  /* 00528885 MOV dword ptr [ESI + 0x80c],ECX */
    s3_instruction(c, 0x0052888bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0052888b MOV EAX,ESI */
    s3_instruction(c, 0x0052888du, 1u, 0x5eull, 0x0ull);
    {   /* 0052888d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052888eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052888e RET */
}
void fn_0052895f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052895fu, 1u, 0x56ull, 0x0ull);
    {   /* 0052895f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528960u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528960 MOV ESI,ECX */
    s3_instruction(c, 0x00528962u, 5u, 0x455e8ull, 0x0ull);
    {   /* 00528962 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528967u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528967u);
    s3_instruction(c, 0x00528967u, 2u, 0xc033ull, 0x0ull);
    {   /* 00528967 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528969u, 6u, 0x7e88689ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[0]));  /* 00528969 MOV dword ptr [ESI + 0x7e8],EAX */
    s3_instruction(c, 0x0052896fu, 6u, 0x7ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[0]));  /* 0052896f MOV dword ptr [ESI + 0x7ec],EAX */
    s3_instruction(c, 0x00528975u, 6u, 0x7f08689ull, 0x0ull);
    wr32((c->r[6] + 0x7f0u), (uint32_t)(c->r[0]));  /* 00528975 MOV dword ptr [ESI + 0x7f0],EAX */
    s3_instruction(c, 0x0052897bu, 6u, 0x7f48689ull, 0x0ull);
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[0]));  /* 0052897b MOV dword ptr [ESI + 0x7f4],EAX */
    s3_instruction(c, 0x00528981u, 6u, 0x7f88689ull, 0x0ull);
    wr32((c->r[6] + 0x7f8u), (uint32_t)(c->r[0]));  /* 00528981 MOV dword ptr [ESI + 0x7f8],EAX */
    s3_instruction(c, 0x00528987u, 6u, 0xaf405806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4058u));  /* 00528987 MOV dword ptr [ESI],0xaf4058 */
    s3_instruction(c, 0x0052898du, 7u, 0xaf400c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf400cu));  /* 0052898d MOV dword ptr [ESI + 0x4],0xaf400c */
    s3_instruction(c, 0x00528994u, 7u, 0xaf40080846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4008u));  /* 00528994 MOV dword ptr [ESI + 0x8],0xaf4008 */
    s3_instruction(c, 0x0052899bu, 7u, 0xaf40040c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4004u));  /* 0052899b MOV dword ptr [ESI + 0xc],0xaf4004 */
    s3_instruction(c, 0x005289a2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005289a2 MOV EAX,ESI */
    s3_instruction(c, 0x005289a4u, 1u, 0x5eull, 0x0ull);
    {   /* 005289a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005289a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005289a5 RET */
}
void fn_005289ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005289ceu, 1u, 0x56ull, 0x0ull);
    {   /* 005289ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005289cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005289cf MOV ESI,ECX */
    s3_instruction(c, 0x005289d1u, 5u, 0x3e6e8ull, 0x0ull);
    {   /* 005289d1 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x5289d6u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x005289d6u);
    s3_instruction(c, 0x005289d6u, 6u, 0xaf40e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf40e4u));  /* 005289d6 MOV dword ptr [ESI],0xaf40e4 */
    s3_instruction(c, 0x005289dcu, 7u, 0xaf40980446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4098u));  /* 005289dc MOV dword ptr [ESI + 0x4],0xaf4098 */
    s3_instruction(c, 0x005289e3u, 7u, 0xaf40940846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4094u));  /* 005289e3 MOV dword ptr [ESI + 0x8],0xaf4094 */
    s3_instruction(c, 0x005289eau, 7u, 0xaf40900c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4090u));  /* 005289ea MOV dword ptr [ESI + 0xc],0xaf4090 */
    s3_instruction(c, 0x005289f1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005289f1 MOV EAX,ESI */
    s3_instruction(c, 0x005289f3u, 1u, 0x5eull, 0x0ull);
    {   /* 005289f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005289f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005289f4 RET */
}
void fn_00528a1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528a1du, 1u, 0x56ull, 0x0ull);
    {   /* 00528a1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528a1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528a1e MOV ESI,ECX */
    s3_instruction(c, 0x00528a20u, 5u, 0x397e8ull, 0x0ull);
    {   /* 00528a20 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528a25u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528a25u);
    s3_instruction(c, 0x00528a25u, 2u, 0xc033ull, 0x0ull);
    {   /* 00528a25 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528a27u, 6u, 0x7e88689ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[0]));  /* 00528a27 MOV dword ptr [ESI + 0x7e8],EAX */
    s3_instruction(c, 0x00528a2du, 6u, 0x7ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[0]));  /* 00528a2d MOV dword ptr [ESI + 0x7ec],EAX */
    s3_instruction(c, 0x00528a33u, 6u, 0x7f08689ull, 0x0ull);
    wr32((c->r[6] + 0x7f0u), (uint32_t)(c->r[0]));  /* 00528a33 MOV dword ptr [ESI + 0x7f0],EAX */
    s3_instruction(c, 0x00528a39u, 6u, 0x7f48689ull, 0x0ull);
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[0]));  /* 00528a39 MOV dword ptr [ESI + 0x7f4],EAX */
    s3_instruction(c, 0x00528a3fu, 6u, 0xaf417006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4170u));  /* 00528a3f MOV dword ptr [ESI],0xaf4170 */
    s3_instruction(c, 0x00528a45u, 7u, 0xaf41240446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4124u));  /* 00528a45 MOV dword ptr [ESI + 0x4],0xaf4124 */
    s3_instruction(c, 0x00528a4cu, 7u, 0xaf41200846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4120u));  /* 00528a4c MOV dword ptr [ESI + 0x8],0xaf4120 */
    s3_instruction(c, 0x00528a53u, 7u, 0xaf411c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf411cu));  /* 00528a53 MOV dword ptr [ESI + 0xc],0xaf411c */
    s3_instruction(c, 0x00528a5au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528a5a MOV EAX,ESI */
    s3_instruction(c, 0x00528a5cu, 1u, 0x5eull, 0x0ull);
    {   /* 00528a5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528a5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528a5d RET */
}
void fn_00528b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528b18u, 1u, 0x56ull, 0x0ull);
    {   /* 00528b18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528b19u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528b19 MOV ESI,ECX */
    s3_instruction(c, 0x00528b1bu, 5u, 0x29ce8ull, 0x0ull);
    {   /* 00528b1b CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528b20u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528b20u);
    s3_instruction(c, 0x00528b20u, 6u, 0xaf41fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf41fcu));  /* 00528b20 MOV dword ptr [ESI],0xaf41fc */
    s3_instruction(c, 0x00528b26u, 7u, 0xaf41b00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf41b0u));  /* 00528b26 MOV dword ptr [ESI + 0x4],0xaf41b0 */
    s3_instruction(c, 0x00528b2du, 7u, 0xaf41ac0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf41acu));  /* 00528b2d MOV dword ptr [ESI + 0x8],0xaf41ac */
    s3_instruction(c, 0x00528b34u, 7u, 0xaf41a80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf41a8u));  /* 00528b34 MOV dword ptr [ESI + 0xc],0xaf41a8 */
    s3_instruction(c, 0x00528b3bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528b3b MOV EAX,ESI */
    s3_instruction(c, 0x00528b3du, 1u, 0x5eull, 0x0ull);
    {   /* 00528b3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528b3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528b3e RET */
}
void fn_00528b87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528b87u, 1u, 0x56ull, 0x0ull);
    {   /* 00528b87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528b88u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528b88 MOV ESI,ECX */
    s3_instruction(c, 0x00528b8au, 5u, 0x22de8ull, 0x0ull);
    {   /* 00528b8a CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528b8fu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528b8fu);
    s3_instruction(c, 0x00528b8fu, 6u, 0xaf428806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4288u));  /* 00528b8f MOV dword ptr [ESI],0xaf4288 */
    s3_instruction(c, 0x00528b95u, 7u, 0xaf423c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf423cu));  /* 00528b95 MOV dword ptr [ESI + 0x4],0xaf423c */
    s3_instruction(c, 0x00528b9cu, 7u, 0xaf42380846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4238u));  /* 00528b9c MOV dword ptr [ESI + 0x8],0xaf4238 */
    s3_instruction(c, 0x00528ba3u, 7u, 0xaf42340c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4234u));  /* 00528ba3 MOV dword ptr [ESI + 0xc],0xaf4234 */
    s3_instruction(c, 0x00528baau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528baa MOV EAX,ESI */
    s3_instruction(c, 0x00528bacu, 1u, 0x5eull, 0x0ull);
    {   /* 00528bac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528badu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528bad RET */
}
void fn_00528bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528bf6u, 1u, 0x56ull, 0x0ull);
    {   /* 00528bf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528bf7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528bf7 MOV ESI,ECX */
    s3_instruction(c, 0x00528bf9u, 5u, 0xfffffd61e8ull, 0x0ull);
    {   /* 00528bf9 CALL 0x52895f */
        c->r[4] -= 4; wr32(c->r[4], 0x528bfeu);
        CALL_FN(0052895f);
    }
    s3_verify_return(c, 0x00528bfeu);
    s3_instruction(c, 0x00528bfeu, 6u, 0xaf431406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4314u));  /* 00528bfe MOV dword ptr [ESI],0xaf4314 */
    s3_instruction(c, 0x00528c04u, 7u, 0xaf42c80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf42c8u));  /* 00528c04 MOV dword ptr [ESI + 0x4],0xaf42c8 */
    s3_instruction(c, 0x00528c0bu, 7u, 0xaf42c40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf42c4u));  /* 00528c0b MOV dword ptr [ESI + 0x8],0xaf42c4 */
    s3_instruction(c, 0x00528c12u, 7u, 0xaf42c00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf42c0u));  /* 00528c12 MOV dword ptr [ESI + 0xc],0xaf42c0 */
    s3_instruction(c, 0x00528c19u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528c19 MOV EAX,ESI */
    s3_instruction(c, 0x00528c1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00528c1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528c1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528c1c RET */
}
void fn_00528c65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528c65u, 1u, 0x56ull, 0x0ull);
    {   /* 00528c65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528c66u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528c66 MOV ESI,ECX */
    s3_instruction(c, 0x00528c68u, 5u, 0x14fe8ull, 0x0ull);
    {   /* 00528c68 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528c6du);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528c6du);
    s3_instruction(c, 0x00528c6du, 7u, 0x7eca683ull, 0x0ull);
    {   /* 00528c6d AND dword ptr [ESI + 0x7ec],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7ecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528c74u, 6u, 0xaf43a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf43a0u));  /* 00528c74 MOV dword ptr [ESI],0xaf43a0 */
    s3_instruction(c, 0x00528c7au, 7u, 0xaf43540446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4354u));  /* 00528c7a MOV dword ptr [ESI + 0x4],0xaf4354 */
    s3_instruction(c, 0x00528c81u, 7u, 0xaf43500846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4350u));  /* 00528c81 MOV dword ptr [ESI + 0x8],0xaf4350 */
    s3_instruction(c, 0x00528c88u, 7u, 0xaf434c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf434cu));  /* 00528c88 MOV dword ptr [ESI + 0xc],0xaf434c */
    s3_instruction(c, 0x00528c8fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528c8f MOV EAX,ESI */
    s3_instruction(c, 0x00528c91u, 1u, 0x5eull, 0x0ull);
    {   /* 00528c91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528c92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528c92 RET */
}
void fn_00528d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528d0eu, 1u, 0x56ull, 0x0ull);
    {   /* 00528d0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528d0fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528d0f MOV ESI,ECX */
    s3_instruction(c, 0x00528d11u, 5u, 0xa6e8ull, 0x0ull);
    {   /* 00528d11 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x528d16u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00528d16u);
    s3_instruction(c, 0x00528d16u, 6u, 0xaf442c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf442cu));  /* 00528d16 MOV dword ptr [ESI],0xaf442c */
    s3_instruction(c, 0x00528d1cu, 7u, 0xaf43e00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf43e0u));  /* 00528d1c MOV dword ptr [ESI + 0x4],0xaf43e0 */
    s3_instruction(c, 0x00528d23u, 7u, 0xaf43dc0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf43dcu));  /* 00528d23 MOV dword ptr [ESI + 0x8],0xaf43dc */
    s3_instruction(c, 0x00528d2au, 7u, 0xaf43d80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf43d8u));  /* 00528d2a MOV dword ptr [ESI + 0xc],0xaf43d8 */
    s3_instruction(c, 0x00528d31u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528d31 MOV EAX,ESI */
    s3_instruction(c, 0x00528d33u, 1u, 0x5eull, 0x0ull);
    {   /* 00528d33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528d34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528d34 RET */
}
void fn_00528d7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528d7du, 5u, 0xa8a24cb8ull, 0x0ull);
    c->r[0] = 0xa8a24cu;  /* 00528d7d MOV EAX,0xa8a24c */
    s3_instruction(c, 0x00528d82u, 5u, 0x537e11e8ull, 0x0ull);
    {   /* 00528d82 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x528d87u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00528d87u);
    s3_instruction(c, 0x00528d87u, 1u, 0x51ull, 0x0ull);
    {   /* 00528d87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528d88u, 1u, 0x56ull, 0x0ull);
    {   /* 00528d88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528d89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528d89 MOV ESI,ECX */
    s3_instruction(c, 0x00528d8bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00528d8b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00528d8eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00528d8e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00528d91u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00528d91 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528d95u, 2u, 0xc085ull, 0x0ull);
    {   /* 00528d95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528d97u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00528d9f; }  /* 00528d97 JE 0x528d9f */
    s3_instruction(c, 0x00528d99u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00528d99 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00528d9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00528d9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528d9cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00528d9c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x528d9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00528d9fu);
L_00528d9f: ;
    s3_instruction(c, 0x00528d9fu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00528d9f MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00528da1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00528da1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528da5u, 2u, 0xf685ull, 0x0ull);
    {   /* 00528da5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528da7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00528daf; }  /* 00528da7 JE 0x528daf */
    s3_instruction(c, 0x00528da9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00528da9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00528dabu, 1u, 0x56ull, 0x0ull);
    {   /* 00528dab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528dacu, 3u, 0x850ffull, 0x0ull);
    {   /* 00528dac CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x528dafu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00528dafu);
L_00528daf: ;
    s3_instruction(c, 0x00528dafu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00528daf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528db2u, 1u, 0x5eull, 0x0ull);
    {   /* 00528db2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528db3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528db3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00528dbau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00528dba LEAVE */
    s3_instruction(c, 0x00528dbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528dbb RET */
}
void fn_00528dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528dbcu, 5u, 0xa8a35bb8ull, 0x0ull);
    c->r[0] = 0xa8a35bu;  /* 00528dbc MOV EAX,0xa8a35b */
    s3_instruction(c, 0x00528dc1u, 5u, 0x537dd2e8ull, 0x0ull);
    {   /* 00528dc1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x528dc6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00528dc6u);
    s3_instruction(c, 0x00528dc6u, 1u, 0x51ull, 0x0ull);
    {   /* 00528dc6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528dc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00528dc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528dc8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528dc8 MOV ESI,ECX */
    s3_instruction(c, 0x00528dcau, 1u, 0x57ull, 0x0ull);
    {   /* 00528dca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528dcbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00528dcb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00528dceu, 5u, 0x11062ee8ull, 0x0ull);
    {   /* 00528dce CALL 0x639401 */
        c->r[4] -= 4; wr32(c->r[4], 0x528dd3u);
        recomp_call(c, 0x639401u);
    }
    s3_verify_return(c, 0x00528dd3u);
    s3_instruction(c, 0x00528dd3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00528dd3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528dd5u, 6u, 0x1148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x114u);  /* 00528dd5 LEA ECX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x00528ddbu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00528ddb MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00528ddeu, 5u, 0x19ce8ull, 0x0ull);
    {   /* 00528dde CALL 0x528f7f */
        c->r[4] -= 4; wr32(c->r[4], 0x528de3u);
        recomp_call(c, 0x528f7fu);
    }
    s3_verify_return(c, 0x00528de3u);
    s3_instruction(c, 0x00528de3u, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 00528de3 LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x00528de9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00528de9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00528dedu, 5u, 0xfdcfe8ull, 0x0ull);
    {   /* 00528ded CALL 0x538bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x528df2u);
        CALL_FN(00538bc1);
    }
    s3_verify_return(c, 0x00528df2u);
    s3_instruction(c, 0x00528df2u, 6u, 0x16cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x16cu), (uint32_t)(c->r[7]));  /* 00528df2 MOV dword ptr [ESI + 0x16c],EDI */
    s3_instruction(c, 0x00528df8u, 6u, 0x170be89ull, 0x0ull);
    wr32((c->r[6] + 0x170u), (uint32_t)(c->r[7]));  /* 00528df8 MOV dword ptr [ESI + 0x170],EDI */
    s3_instruction(c, 0x00528dfeu, 6u, 0x174be89ull, 0x0ull);
    wr32((c->r[6] + 0x174u), (uint32_t)(c->r[7]));  /* 00528dfe MOV dword ptr [ESI + 0x174],EDI */
    s3_instruction(c, 0x00528e04u, 6u, 0x178be89ull, 0x0ull);
    wr32((c->r[6] + 0x178u), (uint32_t)(c->r[7]));  /* 00528e04 MOV dword ptr [ESI + 0x178],EDI */
    s3_instruction(c, 0x00528e0au, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00528e0a PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528e0fu, 5u, 0x4b250b68ull, 0x0ull);
    {   /* 00528e0f PUSH 0x4b250b */
        uint32_t v_ = 0x4b250bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528e14u, 2u, 0x126aull, 0x0ull);
    {   /* 00528e14 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528e16u, 2u, 0x46aull, 0x0ull);
    {   /* 00528e16 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528e18u, 6u, 0x17c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x17cu);  /* 00528e18 LEA EAX,dword ptr [ESI + 0x17c] */
    s3_instruction(c, 0x00528e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00528e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528e1fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00528e1f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00528e23u, 5u, 0x538c16e8ull, 0x0ull);
    {   /* 00528e23 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x528e28u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00528e28u);
    s3_instruction(c, 0x00528e28u, 6u, 0x1c4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[7]));  /* 00528e28 MOV dword ptr [ESI + 0x1c4],EDI */
    s3_instruction(c, 0x00528e2eu, 6u, 0x1ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[7]));  /* 00528e2e MOV dword ptr [ESI + 0x1cc],EDI */
    s3_instruction(c, 0x00528e34u, 6u, 0x1e4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[7]));  /* 00528e34 MOV dword ptr [ESI + 0x1e4],EDI */
    s3_instruction(c, 0x00528e3au, 6u, 0x200868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x200u);  /* 00528e3a LEA EAX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x00528e40u, 6u, 0x1e8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[7]));  /* 00528e40 MOV dword ptr [ESI + 0x1e8],EDI */
    s3_instruction(c, 0x00528e46u, 6u, 0x1ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[7]));  /* 00528e46 MOV dword ptr [ESI + 0x1ec],EDI */
    s3_instruction(c, 0x00528e4cu, 6u, 0x1f4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f4u), (uint32_t)(c->r[7]));  /* 00528e4c MOV dword ptr [ESI + 0x1f4],EDI */
    s3_instruction(c, 0x00528e52u, 6u, 0x1f8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[7]));  /* 00528e52 MOV dword ptr [ESI + 0x1f8],EDI */
    s3_instruction(c, 0x00528e58u, 6u, 0x1fcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1fcu), (uint32_t)(c->r[7]));  /* 00528e58 MOV dword ptr [ESI + 0x1fc],EDI */
    s3_instruction(c, 0x00528e5eu, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00528e5e MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00528e61u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00528e61 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00528e64u, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00528e64 MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x00528e67u, 6u, 0xaf44f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf44f4u));  /* 00528e67 MOV dword ptr [EAX],0xaf44f4 */
    s3_instruction(c, 0x00528e6du, 6u, 0x214be89ull, 0x0ull);
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[7]));  /* 00528e6d MOV dword ptr [ESI + 0x214],EDI */
    s3_instruction(c, 0x00528e73u, 6u, 0x218be89ull, 0x0ull);
    wr32((c->r[6] + 0x218u), (uint32_t)(c->r[7]));  /* 00528e73 MOV dword ptr [ESI + 0x218],EDI */
    s3_instruction(c, 0x00528e79u, 6u, 0x21cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x21cu), (uint32_t)(c->r[7]));  /* 00528e79 MOV dword ptr [ESI + 0x21c],EDI */
    s3_instruction(c, 0x00528e7fu, 6u, 0x220be89ull, 0x0ull);
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[7]));  /* 00528e7f MOV dword ptr [ESI + 0x220],EDI */
    s3_instruction(c, 0x00528e85u, 6u, 0x224be89ull, 0x0ull);
    wr32((c->r[6] + 0x224u), (uint32_t)(c->r[7]));  /* 00528e85 MOV dword ptr [ESI + 0x224],EDI */
    s3_instruction(c, 0x00528e8bu, 6u, 0x234be89ull, 0x0ull);
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[7]));  /* 00528e8b MOV dword ptr [ESI + 0x234],EDI */
    s3_instruction(c, 0x00528e91u, 6u, 0x238be89ull, 0x0ull);
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[7]));  /* 00528e91 MOV dword ptr [ESI + 0x238],EDI */
    s3_instruction(c, 0x00528e97u, 6u, 0x2408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x240u);  /* 00528e97 LEA ECX,dword ptr [ESI + 0x240] */
    s3_instruction(c, 0x00528e9du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00528e9d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00528ea1u, 6u, 0x23cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[7]));  /* 00528ea1 MOV dword ptr [ESI + 0x23c],EDI */
    s3_instruction(c, 0x00528ea7u, 5u, 0x3bbb09e8ull, 0x0ull);
    {   /* 00528ea7 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x528eacu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x00528eacu);
    s3_instruction(c, 0x00528eacu, 6u, 0x754be89ull, 0x0ull);
    wr32((c->r[6] + 0x754u), (uint32_t)(c->r[7]));  /* 00528eac MOV dword ptr [ESI + 0x754],EDI */
    s3_instruction(c, 0x00528eb2u, 6u, 0x758be89ull, 0x0ull);
    wr32((c->r[6] + 0x758u), (uint32_t)(c->r[7]));  /* 00528eb2 MOV dword ptr [ESI + 0x758],EDI */
    s3_instruction(c, 0x00528eb8u, 6u, 0x75c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x75cu);  /* 00528eb8 LEA EAX,dword ptr [ESI + 0x75c] */
    s3_instruction(c, 0x00528ebeu, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00528ebe MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00528ec1u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00528ec1 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00528ec4u, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00528ec4 MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x00528ec7u, 6u, 0xaf44f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf44f0u));  /* 00528ec7 MOV dword ptr [EAX],0xaf44f0 */
    s3_instruction(c, 0x00528ecdu, 6u, 0x7708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x770u);  /* 00528ecd LEA ECX,dword ptr [ESI + 0x770] */
    s3_instruction(c, 0x00528ed3u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00528ed3 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00528ed7u, 5u, 0x7fe8ull, 0x0ull);
    {   /* 00528ed7 CALL 0x528f5b */
        c->r[4] -= 4; wr32(c->r[4], 0x528edcu);
        CALL_FN(00528f5b);
    }
    s3_verify_return(c, 0x00528edcu);
    s3_instruction(c, 0x00528edcu, 6u, 0x79c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x79cu);  /* 00528edc LEA EAX,dword ptr [ESI + 0x79c] */
    s3_instruction(c, 0x00528ee2u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00528ee2 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00528ee5u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00528ee5 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00528ee8u, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00528ee8 MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x00528eebu, 6u, 0xaf121800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1218u));  /* 00528eeb MOV dword ptr [EAX],0xaf1218 */
    s3_instruction(c, 0x00528ef1u, 6u, 0x7b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x7b0u), (uint32_t)(c->r[7]));  /* 00528ef1 MOV dword ptr [ESI + 0x7b0],EDI */
    s3_instruction(c, 0x00528ef7u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 00528ef7 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x528efdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00528efdu);
    s3_instruction(c, 0x00528efdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00528efd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528f00u, 6u, 0x7b48689ull, 0x0ull);
    wr32((c->r[6] + 0x7b4u), (uint32_t)(c->r[0]));  /* 00528f00 MOV dword ptr [ESI + 0x7b4],EAX */
    s3_instruction(c, 0x00528f06u, 6u, 0x7b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x7b8u), (uint32_t)(c->r[7]));  /* 00528f06 MOV dword ptr [ESI + 0x7b8],EDI */
    s3_instruction(c, 0x00528f0cu, 6u, 0x7bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x7bcu), (uint32_t)(c->r[7]));  /* 00528f0c MOV dword ptr [ESI + 0x7bc],EDI */
    s3_instruction(c, 0x00528f12u, 6u, 0x7c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x7c0u), (uint32_t)(c->r[7]));  /* 00528f12 MOV dword ptr [ESI + 0x7c0],EDI */
    s3_instruction(c, 0x00528f18u, 6u, 0x7c4be89ull, 0x0ull);
    wr32((c->r[6] + 0x7c4u), (uint32_t)(c->r[7]));  /* 00528f18 MOV dword ptr [ESI + 0x7c4],EDI */
    s3_instruction(c, 0x00528f1eu, 6u, 0x7c8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7c8u);  /* 00528f1e LEA EAX,dword ptr [ESI + 0x7c8] */
    s3_instruction(c, 0x00528f24u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00528f24 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00528f27u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00528f27 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00528f2au, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00528f2a MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x00528f2du, 6u, 0xaf370400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3704u));  /* 00528f2d MOV dword ptr [EAX],0xaf3704 */
    s3_instruction(c, 0x00528f33u, 6u, 0xaf44b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf44b8u));  /* 00528f33 MOV dword ptr [ESI],0xaf44b8 */
    s3_instruction(c, 0x00528f39u, 7u, 0xaf446c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf446cu));  /* 00528f39 MOV dword ptr [ESI + 0x4],0xaf446c */
    s3_instruction(c, 0x00528f40u, 7u, 0xaf44680846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4468u));  /* 00528f40 MOV dword ptr [ESI + 0x8],0xaf4468 */
    s3_instruction(c, 0x00528f47u, 7u, 0xaf44640c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4464u));  /* 00528f47 MOV dword ptr [ESI + 0xc],0xaf4464 */
    s3_instruction(c, 0x00528f4eu, 1u, 0x5full, 0x0ull);
    {   /* 00528f4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00528f4fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00528f4f MOV EAX,ESI */
    s3_instruction(c, 0x00528f51u, 1u, 0x5eull, 0x0ull);
    {   /* 00528f51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528f52u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528f52 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00528f59u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00528f59 LEAVE */
    s3_instruction(c, 0x00528f5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528f5a RET */
}
void fn_00528f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528f5bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00528f5b MOV EAX,ECX */
    s3_instruction(c, 0x00528f5du, 2u, 0xd233ull, 0x0ull);
    {   /* 00528f5d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528f5fu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00528f5f MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x00528f62u, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 00528f62 MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x00528f65u, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 00528f65 MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x00528f68u, 5u, 0xaf1218b9ull, 0x0ull);
    c->r[1] = 0xaf1218u;  /* 00528f68 MOV ECX,0xaf1218 */
    s3_instruction(c, 0x00528f6du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00528f6d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00528f6fu, 3u, 0x1c5089ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 00528f6f MOV dword ptr [EAX + 0x1c],EDX */
    s3_instruction(c, 0x00528f72u, 3u, 0x205089ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 00528f72 MOV dword ptr [EAX + 0x20],EDX */
    s3_instruction(c, 0x00528f75u, 3u, 0x245089ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[2]));  /* 00528f75 MOV dword ptr [EAX + 0x24],EDX */
    s3_instruction(c, 0x00528f78u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00528f78 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00528f7bu, 3u, 0x285089ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[2]));  /* 00528f7b MOV dword ptr [EAX + 0x28],EDX */
    s3_instruction(c, 0x00528f7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528f7e RET */
}
void fn_00528faf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528fafu, 5u, 0xa8a373b8ull, 0x0ull);
    c->r[0] = 0xa8a373u;  /* 00528faf MOV EAX,0xa8a373 */
    s3_instruction(c, 0x00528fb4u, 5u, 0x537bdfe8ull, 0x0ull);
    {   /* 00528fb4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x528fb9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00528fb9u);
    s3_instruction(c, 0x00528fb9u, 1u, 0x51ull, 0x0ull);
    {   /* 00528fb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528fbau, 1u, 0x56ull, 0x0ull);
    {   /* 00528fba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528fbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528fbb MOV ESI,ECX */
    s3_instruction(c, 0x00528fbdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00528fbd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00528fc0u, 6u, 0xaf44f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf44f8u));  /* 00528fc0 MOV dword ptr [ESI],0xaf44f8 */
    s3_instruction(c, 0x00528fc6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00528fc6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528fcau, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00528fca LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00528fcdu, 6u, 0xaf44fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf44fcu));  /* 00528fcd MOV dword ptr [ECX],0xaf44fc */
    s3_instruction(c, 0x00528fd3u, 5u, 0x10587e8ull, 0x0ull);
    {   /* 00528fd3 CALL 0x53955f */
        c->r[4] -= 4; wr32(c->r[4], 0x528fd8u);
        CALL_FN(0053955f);
    }
    s3_verify_return(c, 0x00528fd8u);
    s3_instruction(c, 0x00528fd8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00528fd8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528fdcu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00528fdc LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00528fdfu, 5u, 0x1053ee8ull, 0x0ull);
    {   /* 00528fdf CALL 0x539522 */
        c->r[4] -= 4; wr32(c->r[4], 0x528fe4u);
        CALL_FN(00539522);
    }
    s3_verify_return(c, 0x00528fe4u);
    s3_instruction(c, 0x00528fe4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00528fe4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528fe7u, 1u, 0x5eull, 0x0ull);
    {   /* 00528fe7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528fe8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528fe8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00528fefu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00528fef LEAVE */
    s3_instruction(c, 0x00528ff0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528ff0 RET */
}
void fn_00529035(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00529035u, 5u, 0xa8a4d4b8ull, 0x0ull);
    c->r[0] = 0xa8a4d4u;  /* 00529035 MOV EAX,0xa8a4d4 */
    s3_instruction(c, 0x0052903au, 5u, 0x537b59e8ull, 0x0ull);
    {   /* 0052903a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52903fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052903fu);
    s3_instruction(c, 0x0052903fu, 1u, 0x51ull, 0x0ull);
    {   /* 0052903f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529040u, 1u, 0x56ull, 0x0ull);
    {   /* 00529040 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529041u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00529041 MOV ESI,ECX */
    s3_instruction(c, 0x00529043u, 7u, 0xaf44b8f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf44b8u));  /* 00529043 MOV dword ptr [ESI + -0xc],0xaf44b8 */
    s3_instruction(c, 0x0052904au, 7u, 0xaf446cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf446cu));  /* 0052904a MOV dword ptr [ESI + -0x8],0xaf446c */
    s3_instruction(c, 0x00529051u, 7u, 0xaf4468fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf4468u));  /* 00529051 MOV dword ptr [ESI + -0x4],0xaf4468 */
    s3_instruction(c, 0x00529058u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00529058 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0052905bu, 6u, 0xaf446406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4464u));  /* 0052905b MOV dword ptr [ESI],0xaf4464 */
    s3_instruction(c, 0x00529061u, 6u, 0x7bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7bcu);  /* 00529061 LEA ECX,dword ptr [ESI + 0x7bc] */
    s3_instruction(c, 0x00529067u, 7u, 0x17fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x17u));  /* 00529067 MOV dword ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0052906eu, 6u, 0xaf370401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3704u));  /* 0052906e MOV dword ptr [ECX],0xaf3704 */
    s3_instruction(c, 0x00529074u, 5u, 0xfffe001ee8ull, 0x0ull);
    {   /* 00529074 CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x529079u);
        CALL_FN(00509097);
    }
    s3_verify_return(c, 0x00529079u);
    s3_instruction(c, 0x00529079u, 6u, 0x7b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7b8u));  /* 00529079 MOV EAX,dword ptr [ESI + 0x7b8] */
    s3_instruction(c, 0x0052907fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0052907f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529081u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00529081 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00529085u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052908d; }  /* 00529085 JE 0x52908d */
    s3_instruction(c, 0x00529087u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00529087 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00529089u, 1u, 0x50ull, 0x0ull);
    {   /* 00529089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052908au, 3u, 0x851ffull, 0x0ull);
    {   /* 0052908a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x52908du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0052908du);
L_0052908d: ;
    s3_instruction(c, 0x0052908du, 6u, 0x7b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7b4u));  /* 0052908d MOV EAX,dword ptr [ESI + 0x7b4] */
    s3_instruction(c, 0x00529093u, 2u, 0xc085ull, 0x0ull);
    {   /* 00529093 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529095u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00529095 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00529099u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005290a1; }  /* 00529099 JE 0x5290a1 */
    s3_instruction(c, 0x0052909bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0052909b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0052909du, 1u, 0x50ull, 0x0ull);
    {   /* 0052909d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052909eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0052909e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5290a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005290a1u);
L_005290a1: ;
    s3_instruction(c, 0x005290a1u, 6u, 0x7b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7b0u));  /* 005290a1 MOV EAX,dword ptr [ESI + 0x7b0] */
    s3_instruction(c, 0x005290a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005290a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005290a9u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005290a9 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005290adu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005290b5; }  /* 005290ad JE 0x5290b5 */
    s3_instruction(c, 0x005290afu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005290af MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005290b1u, 1u, 0x50ull, 0x0ull);
    {   /* 005290b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005290b2u, 3u, 0x851ffull, 0x0ull);
    {   /* 005290b2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5290b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005290b5u);
L_005290b5: ;
    s3_instruction(c, 0x005290b5u, 6u, 0x7ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7acu));  /* 005290b5 MOV EAX,dword ptr [ESI + 0x7ac] */
    s3_instruction(c, 0x005290bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005290bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005290bdu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005290bd MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005290c1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005290c9; }  /* 005290c1 JE 0x5290c9 */
    s3_instruction(c, 0x005290c3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005290c3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005290c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005290c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005290c6u, 3u, 0x851ffull, 0x0ull);
    {   /* 005290c6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5290c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005290c9u);
L_005290c9: ;
    s3_instruction(c, 0x005290c9u, 6u, 0x7908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x790u);  /* 005290c9 LEA ECX,dword ptr [ESI + 0x790] */
    s3_instruction(c, 0x005290cfu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005290cf MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005290d3u, 6u, 0xaf121801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1218u));  /* 005290d3 MOV dword ptr [ECX],0xaf1218 */
    s3_instruction(c, 0x005290d9u, 5u, 0xfff1caa8e8ull, 0x0ull);
    {   /* 005290d9 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x5290deu);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x005290deu);
    s3_instruction(c, 0x005290deu, 6u, 0x7648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x764u);  /* 005290de LEA ECX,dword ptr [ESI + 0x764] */
    s3_instruction(c, 0x005290e4u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005290e4 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005290e8u, 5u, 0x13ce8ull, 0x0ull);
    {   /* 005290e8 CALL 0x529229 */
        c->r[4] -= 4; wr32(c->r[4], 0x5290edu);
        CALL_FN(00529229);
    }
    s3_verify_return(c, 0x005290edu);
    s3_instruction(c, 0x005290edu, 6u, 0x7508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x750u);  /* 005290ed LEA ECX,dword ptr [ESI + 0x750] */
    s3_instruction(c, 0x005290f3u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005290f3 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005290f7u, 6u, 0xaf44f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf44f0u));  /* 005290f7 MOV dword ptr [ECX],0xaf44f0 */
    s3_instruction(c, 0x005290fdu, 5u, 0x107d4e8ull, 0x0ull);
    {   /* 005290fd CALL 0x5398d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x529102u);
        CALL_FN(005398d6);
    }
    s3_verify_return(c, 0x00529102u);
    s3_instruction(c, 0x00529102u, 6u, 0x74c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74cu);  /* 00529102 LEA ECX,dword ptr [ESI + 0x74c] */
    s3_instruction(c, 0x00529108u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00529108 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0052910cu, 5u, 0x1031ce8ull, 0x0ull);
    {   /* 0052910c CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x529111u);
        CALL_FN(0053942d);
    }
    s3_verify_return(c, 0x00529111u);
    s3_instruction(c, 0x00529111u, 6u, 0x7488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x748u);  /* 00529111 LEA ECX,dword ptr [ESI + 0x748] */
    s3_instruction(c, 0x00529117u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00529117 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0052911bu, 5u, 0xffedd1bfe8ull, 0x0ull);
    {   /* 0052911b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x529120u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00529120u);
    s3_instruction(c, 0x00529120u, 6u, 0x2348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x234u);  /* 00529120 LEA ECX,dword ptr [ESI + 0x234] */
    s3_instruction(c, 0x00529126u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00529126 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0052912au, 5u, 0x3bda74e8ull, 0x0ull);
    {   /* 0052912a CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x52912fu);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0052912fu);
    s3_instruction(c, 0x0052912fu, 6u, 0x22c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x22cu);  /* 0052912f LEA ECX,dword ptr [ESI + 0x22c] */
    s3_instruction(c, 0x00529135u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00529135 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00529139u, 5u, 0xffedd1a1e8ull, 0x0ull);
    {   /* 00529139 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52913eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052913eu);
    s3_instruction(c, 0x0052913eu, 6u, 0x2188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x218u);  /* 0052913e LEA ECX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x00529144u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00529144 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00529148u, 5u, 0xffedd192e8ull, 0x0ull);
    {   /* 00529148 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52914du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052914du);
    s3_instruction(c, 0x0052914du, 6u, 0x1f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f4u);  /* 0052914d LEA ECX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x00529153u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00529153 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00529157u, 6u, 0xaf44f401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf44f4u));  /* 00529157 MOV dword ptr [ECX],0xaf44f4 */
    s3_instruction(c, 0x0052915du, 5u, 0x10684e8ull, 0x0ull);
    {   /* 0052915d CALL 0x5397e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x529162u);
        CALL_FN(005397e6);
    }
    s3_verify_return(c, 0x00529162u);
    s3_instruction(c, 0x00529162u, 6u, 0x1d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1d8u));  /* 00529162 MOV EAX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x00529168u, 2u, 0xc085ull, 0x0ull);
    {   /* 00529168 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052916au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0052916a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0052916eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00529176; }  /* 0052916e JE 0x529176 */
    s3_instruction(c, 0x00529170u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00529170 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00529172u, 1u, 0x50ull, 0x0ull);
    {   /* 00529172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529173u, 3u, 0x851ffull, 0x0ull);
    {   /* 00529173 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x529176u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00529176u);
L_00529176: ;
    s3_instruction(c, 0x00529176u, 6u, 0x1bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1bcu);  /* 00529176 LEA ECX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x0052917cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0052917c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00529180u, 5u, 0xfcbbe8ull, 0x0ull);
    {   /* 00529180 CALL 0x538e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x529185u);
        recomp_call(c, 0x538e40u);
    }
    s3_verify_return(c, 0x00529185u);
    s3_instruction(c, 0x00529185u, 6u, 0x1b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1b8u);  /* 00529185 LEA ECX,dword ptr [ESI + 0x1b8] */
    s3_instruction(c, 0x0052918bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0052918b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0052918fu, 5u, 0x104c8e8ull, 0x0ull);
    {   /* 0052918f CALL 0x53965c */
        c->r[4] -= 4; wr32(c->r[4], 0x529194u);
        CALL_FN(0053965c);
    }
    s3_verify_return(c, 0x00529194u);
    s3_instruction(c, 0x00529194u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00529194 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529199u, 2u, 0x126aull, 0x0ull);
    {   /* 00529199 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052919bu, 2u, 0x46aull, 0x0ull);
    {   /* 0052919b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052919du, 6u, 0x170868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x170u);  /* 0052919d LEA EAX,dword ptr [ESI + 0x170] */
    s3_instruction(c, 0x005291a3u, 1u, 0x50ull, 0x0ull);
    {   /* 005291a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005291a4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005291a4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005291a8u, 5u, 0x537eebe8ull, 0x0ull);
    {   /* 005291a8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5291adu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005291adu);
    s3_instruction(c, 0x005291adu, 6u, 0x16c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16cu);  /* 005291ad LEA ECX,dword ptr [ESI + 0x16c] */
    s3_instruction(c, 0x005291b3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005291b3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005291b7u, 5u, 0xfff4bf03e8ull, 0x0ull);
    {   /* 005291b7 CALL 0x4750bf */
        c->r[4] -= 4; wr32(c->r[4], 0x5291bcu);
        recomp_call(c, 0x4750bfu);
    }
    s3_verify_return(c, 0x005291bcu);
    s3_instruction(c, 0x005291bcu, 6u, 0x1688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x168u);  /* 005291bc LEA ECX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x005291c2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005291c2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005291c6u, 5u, 0xfff4bef4e8ull, 0x0ull);
    {   /* 005291c6 CALL 0x4750bf */
        c->r[4] -= 4; wr32(c->r[4], 0x5291cbu);
        recomp_call(c, 0x4750bfu);
    }
    s3_verify_return(c, 0x005291cbu);
    s3_instruction(c, 0x005291cbu, 6u, 0x1648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x164u);  /* 005291cb LEA ECX,dword ptr [ESI + 0x164] */
    s3_instruction(c, 0x005291d1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005291d1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005291d5u, 5u, 0xffed9484e8ull, 0x0ull);
    {   /* 005291d5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5291dau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005291dau);
    s3_instruction(c, 0x005291dau, 6u, 0x1608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x160u);  /* 005291da LEA ECX,dword ptr [ESI + 0x160] */
    s3_instruction(c, 0x005291e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005291e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005291e4u, 5u, 0xfff4b563e8ull, 0x0ull);
    {   /* 005291e4 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x5291e9u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x005291e9u);
    s3_instruction(c, 0x005291e9u, 6u, 0x134868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x134u));  /* 005291e9 MOV EAX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x005291efu, 2u, 0xc085ull, 0x0ull);
    {   /* 005291ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005291f1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005291f1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005291f5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00529202; }  /* 005291f5 JE 0x529202 */
    s3_instruction(c, 0x005291f7u, 1u, 0x50ull, 0x0ull);
    {   /* 005291f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005291f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005291f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005291fdu, 5u, 0xffed9febe8ull, 0x0ull);
    {   /* 005291fd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x529202u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00529202u);
L_00529202: ;
    s3_instruction(c, 0x00529202u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00529202 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529206u, 6u, 0x1088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x108u);  /* 00529206 LEA ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x0052920cu, 5u, 0xfffffd9ee8ull, 0x0ull);
    {   /* 0052920c CALL 0x528faf */
        c->r[4] -= 4; wr32(c->r[4], 0x529211u);
        CALL_FN(00528faf);
    }
    s3_verify_return(c, 0x00529211u);
    s3_instruction(c, 0x00529211u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00529211 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529215u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00529215 MOV ECX,ESI */
    s3_instruction(c, 0x00529217u, 5u, 0x1103b7e8ull, 0x0ull);
    {   /* 00529217 CALL 0x6395d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x52921cu);
        CALL_FN(006395d3);
    }
    s3_verify_return(c, 0x0052921cu);
    s3_instruction(c, 0x0052921cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052921c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052921fu, 1u, 0x5eull, 0x0ull);
    {   /* 0052921f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00529220u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00529220 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00529227u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00529227 LEAVE */
    s3_instruction(c, 0x00529228u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00529228 RET */
}
void fn_00529229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00529229u, 5u, 0xa8a4e8b8ull, 0x0ull);
    c->r[0] = 0xa8a4e8u;  /* 00529229 MOV EAX,0xa8a4e8 */
    s3_instruction(c, 0x0052922eu, 5u, 0x537965e8ull, 0x0ull);
    {   /* 0052922e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x529233u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00529233u);
    s3_instruction(c, 0x00529233u, 1u, 0x51ull, 0x0ull);
    {   /* 00529233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529234u, 1u, 0x56ull, 0x0ull);
    {   /* 00529234 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529235u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00529235 MOV ESI,ECX */
    s3_instruction(c, 0x00529237u, 1u, 0x57ull, 0x0ull);
    {   /* 00529237 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529238u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00529238 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0052923bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0052923b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052923fu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0052923f LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00529242u, 5u, 0xaf1218bfull, 0x0ull);
    c->r[7] = 0xaf1218u;  /* 00529242 MOV EDI,0xaf1218 */
    s3_instruction(c, 0x00529247u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00529247 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00529249u, 5u, 0xfff1c938e8ull, 0x0ull);
    {   /* 00529249 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x52924eu);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x0052924eu);
    s3_instruction(c, 0x0052924eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052924e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529252u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00529252 MOV ECX,ESI */
    s3_instruction(c, 0x00529254u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00529254 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00529256u, 5u, 0xfff1c92be8ull, 0x0ull);
    {   /* 00529256 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x52925bu);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x0052925bu);
    s3_instruction(c, 0x0052925bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052925b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052925eu, 1u, 0x5full, 0x0ull);
    {   /* 0052925e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0052925fu, 1u, 0x5eull, 0x0ull);
    {   /* 0052925f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00529260u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00529260 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00529267u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00529267 LEAVE */
    s3_instruction(c, 0x00529268u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00529268 RET */
}
void fn_0052950e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052950eu, 5u, 0xa8a5dcb8ull, 0x0ull);
    c->r[0] = 0xa8a5dcu;  /* 0052950e MOV EAX,0xa8a5dc */
    s3_instruction(c, 0x00529513u, 5u, 0x537680e8ull, 0x0ull);
    {   /* 00529513 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x529518u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00529518u);
    s3_instruction(c, 0x00529518u, 6u, 0x98ec81ull, 0x0ull);
    {   /* 00529518 SUB ESP,0x98 */
        uint32_t a_ = c->r[4], b_ = 0x98u;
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
    s3_instruction(c, 0x0052951eu, 1u, 0x53ull, 0x0ull);
    {   /* 0052951e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052951fu, 1u, 0x56ull, 0x0ull);
    {   /* 0052951f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529520u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00529520 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529522u, 1u, 0x57ull, 0x0ull);
    {   /* 00529522 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529523u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00529523 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00529526u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00529526 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00529529u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00529529 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0052952cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0052952c MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0052952fu, 7u, 0x3b9ac9ff0c7d81ull, 0x0ull);
    {   /* 0052952f CMP dword ptr [EBP + 0xc],0x3b9ac9ff */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3b9ac9ffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529536u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00529536 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052953du, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0052956e; }  /* 0052953d JNE 0x52956e */
    s3_instruction(c, 0x0052953fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0052953f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00529542u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00529542 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00529545u, 1u, 0x50ull, 0x0ull);
    {   /* 00529545 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529546u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00529546 MOV ECX,ESI */
    s3_instruction(c, 0x00529548u, 5u, 0xffefec75e8ull, 0x0ull);
    {   /* 00529548 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x52954du);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0052954du);
    s3_instruction(c, 0x0052954du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0052954d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00529550u, 1u, 0x50ull, 0x0ull);
    {   /* 00529550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529551u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00529551 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00529554u, 5u, 0xffefec69e8ull, 0x0ull);
    {   /* 00529554 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x529559u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00529559u);
    s3_instruction(c, 0x00529559u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00529559 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0052955cu, 5u, 0xffed9288e8ull, 0x0ull);
    {   /* 0052955c CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x529561u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00529561u);
    s3_instruction(c, 0x00529561u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00529561 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00529564u, 5u, 0xffed9280e8ull, 0x0ull);
    {   /* 00529564 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x529569u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00529569u);
    s3_instruction(c, 0x00529569u, 5u, 0x3b2e9ull, 0x0ull);
    goto L_00529920;  /* 00529569 JMP 0x529920 */
L_0052956e: ;
    s3_instruction(c, 0x0052956eu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0052956e MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00529571u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00529571 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00529575u, 5u, 0x27528be8ull, 0x0ull);
    {   /* 00529575 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52957au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052957au);
    s3_instruction(c, 0x0052957au, 5u, 0x9c268ull, 0x0ull);
    {   /* 0052957a PUSH 0x9c2 */
        uint32_t v_ = 0x9c2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052957fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0052957f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00529582u, 1u, 0x51ull, 0x0ull);
    {   /* 00529582 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529583u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00529583 MOV ECX,EAX */
    s3_instruction(c, 0x00529585u, 5u, 0xffedcd08e8ull, 0x0ull);
    {   /* 00529585 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x52958au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0052958au);
    s3_instruction(c, 0x0052958au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0052958a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0052958cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0052958c CMP EAX,EBX */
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
    s3_instruction(c, 0x0052958eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0052958e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00529592u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00529598; }  /* 00529592 JE 0x529598 */
    s3_instruction(c, 0x00529594u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00529594 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00529596u, 2u, 0x2ebull, 0x0ull);
    goto L_0052959a;  /* 00529596 JMP 0x52959a */
L_00529598: ;
    s3_instruction(c, 0x00529598u, 2u, 0xc933ull, 0x0ull);
    {   /* 00529598 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0052959a: ;
    s3_instruction(c, 0x0052959au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0052959a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0052959du, 2u, 0xd233ull, 0x0ull);
    {   /* 0052959d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052959fu, 5u, 0x5f5e100beull, 0x0ull);
    c->r[6] = 0x5f5e100u;  /* 0052959f MOV ESI,0x5f5e100 */
    s3_instruction(c, 0x005295a4u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x5295a4u);  /* 005295a4 DIV ESI */
    s3_instruction(c, 0x005295a6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005295a6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005295a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295aau, 1u, 0x51ull, 0x0ull);
    {   /* 005295aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295abu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005295ab LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005295aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005295ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295afu, 5u, 0xffeed26de8ull, 0x0ull);
    {   /* 005295af CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x5295b4u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x005295b4u);
    s3_instruction(c, 0x005295b4u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005295b4 ADD ESP,0x10 */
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
    s3_instruction(c, 0x005295b7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005295b7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005295bau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005295ba MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005295beu, 5u, 0xffed97d7e8ull, 0x0ull);
    {   /* 005295be CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x5295c3u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x005295c3u);
    s3_instruction(c, 0x005295c3u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005295c3 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005295c8u, 1u, 0x56ull, 0x0ull);
    {   /* 005295c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295c9u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 005295c9 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x005295ccu, 5u, 0xffed99b4e8ull, 0x0ull);
    {   /* 005295cc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5295d1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005295d1u);
    s3_instruction(c, 0x005295d1u, 1u, 0x56ull, 0x0ull);
    {   /* 005295d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295d2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 005295d2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005295d5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005295d5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005295d9u, 5u, 0xffed99a7e8ull, 0x0ull);
    {   /* 005295d9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5295deu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005295deu);
    s3_instruction(c, 0x005295deu, 1u, 0x53ull, 0x0ull);
    {   /* 005295de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295dfu, 1u, 0x53ull, 0x0ull);
    {   /* 005295df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295e0u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 005295e0 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x005295e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005295e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295e4u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 005295e4 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005295e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005295e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005295e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005295ebu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005295eb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005295efu, 5u, 0xffeeb098e8ull, 0x0ull);
    {   /* 005295ef CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5295f4u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005295f4u);
    s3_instruction(c, 0x005295f4u, 1u, 0x51ull, 0x0ull);
    {   /* 005295f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005295f5 MOV ECX,ESP */
    s3_instruction(c, 0x005295f7u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005295f7 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005295fau, 1u, 0x50ull, 0x0ull);
    {   /* 005295fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005295fbu, 5u, 0xffed9d82e8ull, 0x0ull);
    {   /* 005295fb CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x529600u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00529600u);
    s3_instruction(c, 0x00529600u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00529600 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00529604u, 5u, 0xffedce69e8ull, 0x0ull);
    {   /* 00529604 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x529609u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00529609u);
    s3_instruction(c, 0x00529609u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00529609 MOV ECX,EAX */
    s3_instruction(c, 0x0052960bu, 5u, 0xffed9070e8ull, 0x0ull);
    {   /* 0052960b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x529610u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00529610u);
    s3_instruction(c, 0x00529610u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00529610 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00529616u, 1u, 0x51ull, 0x0ull);
    {   /* 00529616 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529617u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00529617 MOV ECX,EAX */
    s3_instruction(c, 0x00529619u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00529619 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0052961du, 5u, 0xffeda471e8ull, 0x0ull);
    {   /* 0052961d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x529622u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00529622u);
    s3_instruction(c, 0x00529622u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00529622 MOV ECX,EAX */
    s3_instruction(c, 0x00529624u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00529624 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00529628u, 5u, 0xffed9c85e8ull, 0x0ull);
    {   /* 00529628 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x52962du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0052962du);
    s3_instruction(c, 0x0052962du, 2u, 0xc33bull, 0x0ull);
    {   /* 0052962d CMP EAX,EBX */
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
    s3_instruction(c, 0x0052962fu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0052962f MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00529632u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00529632 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00529635u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00529658; }  /* 00529635 JE 0x529658 */
    s3_instruction(c, 0x00529637u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00529637 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0052963au, 1u, 0x50ull, 0x0ull);
    {   /* 0052963a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052963bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052963b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052963eu, 5u, 0xffedbc6ae8ull, 0x0ull);
    {   /* 0052963e CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x529643u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00529643u);
    s3_instruction(c, 0x00529643u, 2u, 0xc33bull, 0x0ull);
    {   /* 00529643 CMP EAX,EBX */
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
    s3_instruction(c, 0x00529645u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00529658; }  /* 00529645 JGE 0x529658 */
    s3_instruction(c, 0x00529647u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00529647 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0052964cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0052964c CMP EAX,EDI */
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
    s3_instruction(c, 0x0052964eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052965d; }  /* 0052964e JE 0x52965d */
    s3_instruction(c, 0x00529650u, 1u, 0x50ull, 0x0ull);
    {   /* 00529650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529651u, 5u, 0x53678ee8ull, 0x0ull);
    {   /* 00529651 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x529656u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00529656u);
    s3_instruction(c, 0x00529656u, 2u, 0x5ebull, 0x0ull);
    goto L_0052965d;  /* 00529656 JMP 0x52965d */
L_00529658: ;
    s3_instruction(c, 0x00529658u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00529658 MOV EDI,0x80004002 */
L_0052965d: ;
    s3_instruction(c, 0x0052965du, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0052965d LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00529663u, 1u, 0x50ull, 0x0ull);
    {   /* 00529663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529664u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00529664 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00529668u, 5u, 0xffed92b0e8ull, 0x0ull);
    {   /* 00529668 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x52966du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0052966du);
    s3_instruction(c, 0x0052966du, 2u, 0xc33bull, 0x0ull);
    {   /* 0052966d CMP EAX,EBX */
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
    s3_instruction(c, 0x0052966fu, 1u, 0x59ull, 0x0ull);
    {   /* 0052966f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00529670u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00529678; }  /* 00529670 JGE 0x529678 */
    s3_instruction(c, 0x00529672u, 1u, 0x50ull, 0x0ull);
    {   /* 00529672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529673u, 5u, 0x53676ce8ull, 0x0ull);
    {   /* 00529673 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x529678u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00529678u);
L_00529678: ;
    s3_instruction(c, 0x00529678u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00529678 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0052967bu, 1u, 0x50ull, 0x0ull);
    {   /* 0052967b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052967cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0052967c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00529680u, 5u, 0xffed9298e8ull, 0x0ull);
    {   /* 00529680 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x529685u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00529685u);
    s3_instruction(c, 0x00529685u, 2u, 0xc33bull, 0x0ull);
    {   /* 00529685 CMP EAX,EBX */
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
    s3_instruction(c, 0x00529687u, 1u, 0x59ull, 0x0ull);
    {   /* 00529687 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00529688u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00529690; }  /* 00529688 JGE 0x529690 */
    s3_instruction(c, 0x0052968au, 1u, 0x50ull, 0x0ull);
    {   /* 0052968a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052968bu, 5u, 0x536754e8ull, 0x0ull);
    {   /* 0052968b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x529690u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00529690u);
L_00529690: ;
    s3_instruction(c, 0x00529690u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00529690 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00529693u, 1u, 0x50ull, 0x0ull);
    {   /* 00529693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529694u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00529694 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00529698u, 5u, 0xffed9280e8ull, 0x0ull);
    {   /* 00529698 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x52969du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0052969du);
    s3_instruction(c, 0x0052969du, 2u, 0xc33bull, 0x0ull);
    {   /* 0052969d CMP EAX,EBX */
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
    s3_instruction(c, 0x0052969fu, 1u, 0x59ull, 0x0ull);
    {   /* 0052969f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005296a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005296a8; }  /* 005296a0 JGE 0x5296a8 */
    s3_instruction(c, 0x005296a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005296a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005296a3u, 5u, 0x53673ce8ull, 0x0ull);
    {   /* 005296a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5296a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005296a8u);
L_005296a8: ;
    s3_instruction(c, 0x005296a8u, 1u, 0x53ull, 0x0ull);
    {   /* 005296a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005296a9u, 1u, 0x53ull, 0x0ull);
    {   /* 005296a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005296aau, 1u, 0x51ull, 0x0ull);
    {   /* 005296aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005296abu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005296ab MOV EAX,ESP */
    s3_instruction(c, 0x005296adu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005296ad MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005296b0u, 5u, 0x3c168ull, 0x0ull);
    {   /* 005296b0 PUSH 0x3c1 */
        uint32_t v_ = 0x3c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005296b5u, 1u, 0x50ull, 0x0ull);
    {   /* 005296b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005296b6u, 5u, 0x27514ae8ull, 0x0ull);
    {   /* 005296b6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5296bbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005296bbu);
    s3_instruction(c, 0x005296bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005296bb MOV ECX,EAX */
    s3_instruction(c, 0x005296bdu, 5u, 0xffedcbd0e8ull, 0x0ull);
    {   /* 005296bd CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5296c2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005296c2u);
    s3_instruction(c, 0x005296c2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005296c2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005296c5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005296c5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005296c9u, 5u, 0xffed8f6de8ull, 0x0ull);
    {   /* 005296c9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5296ceu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005296ceu);
    s3_instruction(c, 0x005296ceu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 005296ce LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x005296d4u, 1u, 0x51ull, 0x0ull);
    {   /* 005296d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005296d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005296d5 MOV ECX,EAX */
    s3_instruction(c, 0x005296d7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005296d7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005296dbu, 5u, 0xffeda255e8ull, 0x0ull);
    {   /* 005296db CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5296e0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005296e0u);
    s3_instruction(c, 0x005296e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005296e0 MOV ECX,EAX */
    s3_instruction(c, 0x005296e2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005296e2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005296e6u, 5u, 0xffed9bc7e8ull, 0x0ull);
    {   /* 005296e6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5296ebu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005296ebu);
    s3_instruction(c, 0x005296ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 005296eb CMP EAX,EBX */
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
    s3_instruction(c, 0x005296edu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 005296ed MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x005296f0u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 005296f0 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x005296f3u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052970f; }  /* 005296f3 JE 0x52970f */
    s3_instruction(c, 0x005296f5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005296f5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005296f8u, 1u, 0x50ull, 0x0ull);
    {   /* 005296f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005296f9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005296f9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005296fcu, 5u, 0xffedbbace8ull, 0x0ull);
    {   /* 005296fc CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x529701u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00529701u);
    s3_instruction(c, 0x00529701u, 2u, 0xc33bull, 0x0ull);
    {   /* 00529701 CMP EAX,EBX */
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
    s3_instruction(c, 0x00529703u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052970f; }  /* 00529703 JGE 0x52970f */
    s3_instruction(c, 0x00529705u, 2u, 0xc73bull, 0x0ull);
    {   /* 00529705 CMP EAX,EDI */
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
    s3_instruction(c, 0x00529707u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052970f; }  /* 00529707 JE 0x52970f */
    s3_instruction(c, 0x00529709u, 1u, 0x50ull, 0x0ull);
    {   /* 00529709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052970au, 5u, 0x5366d5e8ull, 0x0ull);
    {   /* 0052970a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52970fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052970fu);
L_0052970f: ;
    s3_instruction(c, 0x0052970fu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0052970f LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00529715u, 1u, 0x50ull, 0x0ull);
    {   /* 00529715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529716u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00529716 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0052971au, 5u, 0xffed91fee8ull, 0x0ull);
    {   /* 0052971a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x52971fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0052971fu);
    s3_instruction(c, 0x0052971fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0052971f CMP EAX,EBX */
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
    s3_instruction(c, 0x00529721u, 1u, 0x59ull, 0x0ull);
    {   /* 00529721 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00529722u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052972a; }  /* 00529722 JGE 0x52972a */
    s3_instruction(c, 0x00529724u, 1u, 0x50ull, 0x0ull);
    {   /* 00529724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529725u, 5u, 0x5366bae8ull, 0x0ull);
    {   /* 00529725 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52972au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052972au);
L_0052972a: ;
    s3_instruction(c, 0x0052972au, 1u, 0x51ull, 0x0ull);
    {   /* 0052972a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052972bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0052972b MOV EAX,ESP */
    s3_instruction(c, 0x0052972du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0052972d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00529730u, 5u, 0x3c268ull, 0x0ull);
    {   /* 00529730 PUSH 0x3c2 */
        uint32_t v_ = 0x3c2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529735u, 1u, 0x50ull, 0x0ull);
    {   /* 00529735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529736u, 5u, 0x2750cae8ull, 0x0ull);
    {   /* 00529736 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52973bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052973bu);
    s3_instruction(c, 0x0052973bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052973b MOV ECX,EAX */
    s3_instruction(c, 0x0052973du, 5u, 0xffedcb50e8ull, 0x0ull);
    {   /* 0052973d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x529742u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00529742u);
    s3_instruction(c, 0x00529742u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00529742 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00529745u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00529745 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00529749u, 5u, 0xffed8eede8ull, 0x0ull);
    {   /* 00529749 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x52974eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0052974eu);
    s3_instruction(c, 0x0052974eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0052974e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00529751u, 1u, 0x51ull, 0x0ull);
    {   /* 00529751 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529752u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00529752 MOV ECX,EAX */
    s3_instruction(c, 0x00529754u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00529754 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00529758u, 5u, 0xffeda1d8e8ull, 0x0ull);
    {   /* 00529758 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x52975du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0052975du);
    s3_instruction(c, 0x0052975du, 4u, 0x8388366ull, 0x0ull);
    {   /* 0052975d CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529761u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00529768; }  /* 00529761 JNE 0x529768 */
    s3_instruction(c, 0x00529763u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00529763 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00529766u, 2u, 0x5ebull, 0x0ull);
    goto L_0052976d;  /* 00529766 JMP 0x52976d */
L_00529768: ;
    s3_instruction(c, 0x00529768u, 5u, 0xaf1e24b8ull, 0x0ull);
    c->r[0] = 0xaf1e24u;  /* 00529768 MOV EAX,0xaf1e24 */
L_0052976d: ;
    s3_instruction(c, 0x0052976du, 1u, 0x50ull, 0x0ull);
    {   /* 0052976d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052976eu, 5u, 0x537cc5e8ull, 0x0ull);
    {   /* 0052976e CALL 0xa61438 */
        c->r[4] -= 4; wr32(c->r[4], 0x529773u);
        recomp_call(c, 0xa61438u);
    }
    s3_verify_return(c, 0x00529773u);
    s3_instruction(c, 0x00529773u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00529773 MOV ESI,EAX */
    s3_instruction(c, 0x00529775u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00529775 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00529778u, 1u, 0x50ull, 0x0ull);
    {   /* 00529778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529779u, 5u, 0xffed919fe8ull, 0x0ull);
    {   /* 00529779 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x52977eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0052977eu);
    s3_instruction(c, 0x0052977eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0052977e CMP EAX,EBX */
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
    s3_instruction(c, 0x00529780u, 1u, 0x59ull, 0x0ull);
    {   /* 00529780 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00529781u, 1u, 0x59ull, 0x0ull);
    {   /* 00529781 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00529782u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052978a; }  /* 00529782 JGE 0x52978a */
    s3_instruction(c, 0x00529784u, 1u, 0x50ull, 0x0ull);
    {   /* 00529784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529785u, 5u, 0x53665ae8ull, 0x0ull);
    {   /* 00529785 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52978au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052978au);
L_0052978a: ;
    s3_instruction(c, 0x0052978au, 2u, 0xf33bull, 0x0ull);
    {   /* 0052978a CMP ESI,EBX */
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
    s3_instruction(c, 0x0052978cu, 6u, 0x11d840full, 0x0ull);
    if (c->eflags_zf) { goto L_005298af; }  /* 0052978c JE 0x5298af */
    s3_instruction(c, 0x00529792u, 5u, 0x27506ee8ull, 0x0ull);
    {   /* 00529792 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x529797u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00529797u);
    s3_instruction(c, 0x00529797u, 5u, 0x9c268ull, 0x0ull);
    {   /* 00529797 PUSH 0x9c2 */
        uint32_t v_ = 0x9c2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052979cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0052979c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052979fu, 1u, 0x51ull, 0x0ull);
    {   /* 0052979f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005297a0 MOV ECX,EAX */
    s3_instruction(c, 0x005297a2u, 5u, 0xffedcaebe8ull, 0x0ull);
    {   /* 005297a2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5297a7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005297a7u);
    s3_instruction(c, 0x005297a7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005297a7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005297a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 005297a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x005297abu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005297ab MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005297afu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005297b5; }  /* 005297af JE 0x5297b5 */
    s3_instruction(c, 0x005297b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005297b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005297b3u, 2u, 0x2ebull, 0x0ull);
    goto L_005297b7;  /* 005297b3 JMP 0x5297b7 */
L_005297b5: ;
    s3_instruction(c, 0x005297b5u, 2u, 0xc933ull, 0x0ull);
    {   /* 005297b5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005297b7: ;
    s3_instruction(c, 0x005297b7u, 1u, 0x56ull, 0x0ull);
    {   /* 005297b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297b8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005297b8 MOV EAX,ESI */
    s3_instruction(c, 0x005297bau, 2u, 0xd233ull, 0x0ull);
    {   /* 005297ba XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005297bcu, 5u, 0x5f5e100beull, 0x0ull);
    c->r[6] = 0x5f5e100u;  /* 005297bc MOV ESI,0x5f5e100 */
    s3_instruction(c, 0x005297c1u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x5297c1u);  /* 005297c1 DIV ESI */
    s3_instruction(c, 0x005297c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005297c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297c4u, 1u, 0x51ull, 0x0ull);
    {   /* 005297c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297c5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005297c5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005297c8u, 1u, 0x50ull, 0x0ull);
    {   /* 005297c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297c9u, 5u, 0xffeed053e8ull, 0x0ull);
    {   /* 005297c9 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x5297ceu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x005297ceu);
    s3_instruction(c, 0x005297ceu, 3u, 0x10c483ull, 0x0ull);
    {   /* 005297ce ADD ESP,0x10 */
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
    s3_instruction(c, 0x005297d1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005297d1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005297d4u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005297d4 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005297d8u, 5u, 0xffed95bde8ull, 0x0ull);
    {   /* 005297d8 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x5297ddu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x005297ddu);
    s3_instruction(c, 0x005297ddu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005297dd MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005297e2u, 1u, 0x56ull, 0x0ull);
    {   /* 005297e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297e3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005297e3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005297e6u, 5u, 0xffed979ae8ull, 0x0ull);
    {   /* 005297e6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5297ebu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005297ebu);
    s3_instruction(c, 0x005297ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005297eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297ecu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 005297ec LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x005297efu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005297ef MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005297f3u, 5u, 0xffed978de8ull, 0x0ull);
    {   /* 005297f3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5297f8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005297f8u);
    s3_instruction(c, 0x005297f8u, 1u, 0x53ull, 0x0ull);
    {   /* 005297f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297f9u, 1u, 0x53ull, 0x0ull);
    {   /* 005297f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297fau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005297fa LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005297fdu, 1u, 0x50ull, 0x0ull);
    {   /* 005297fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005297feu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 005297fe LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00529801u, 1u, 0x50ull, 0x0ull);
    {   /* 00529801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529802u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00529802 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00529805u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00529805 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00529809u, 5u, 0xffeeae7ee8ull, 0x0ull);
    {   /* 00529809 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x52980eu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0052980eu);
    s3_instruction(c, 0x0052980eu, 1u, 0x51ull, 0x0ull);
    {   /* 0052980e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052980fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0052980f MOV ECX,ESP */
    s3_instruction(c, 0x00529811u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 00529811 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x00529814u, 1u, 0x50ull, 0x0ull);
    {   /* 00529814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529815u, 5u, 0xffed9b68e8ull, 0x0ull);
    {   /* 00529815 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x52981au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0052981au);
    s3_instruction(c, 0x0052981au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0052981a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0052981eu, 5u, 0xffedcc4fe8ull, 0x0ull);
    {   /* 0052981e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x529823u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00529823u);
    s3_instruction(c, 0x00529823u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00529823 MOV ECX,EAX */
    s3_instruction(c, 0x00529825u, 5u, 0xffed8e56e8ull, 0x0ull);
    {   /* 00529825 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x52982au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0052982au);
    s3_instruction(c, 0x0052982au, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0052982a LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00529830u, 1u, 0x51ull, 0x0ull);
    {   /* 00529830 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529831u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00529831 MOV ECX,EAX */
    s3_instruction(c, 0x00529833u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00529833 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00529837u, 5u, 0xffeda257e8ull, 0x0ull);
    {   /* 00529837 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x52983cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0052983cu);
    s3_instruction(c, 0x0052983cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052983c MOV ECX,EAX */
    s3_instruction(c, 0x0052983eu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0052983e MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00529842u, 5u, 0xffed9a6be8ull, 0x0ull);
    {   /* 00529842 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x529847u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00529847u);
    s3_instruction(c, 0x00529847u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00529847 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0052984au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0052984a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052984du, 1u, 0x50ull, 0x0ull);
    {   /* 0052984d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052984eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052984e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00529851u, 5u, 0xffedba57e8ull, 0x0ull);
    {   /* 00529851 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x529856u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00529856u);
    s3_instruction(c, 0x00529856u, 2u, 0xc33bull, 0x0ull);
    {   /* 00529856 CMP EAX,EBX */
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
    s3_instruction(c, 0x00529858u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00529864; }  /* 00529858 JGE 0x529864 */
    s3_instruction(c, 0x0052985au, 2u, 0xc73bull, 0x0ull);
    {   /* 0052985a CMP EAX,EDI */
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
    s3_instruction(c, 0x0052985cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00529864; }  /* 0052985c JE 0x529864 */
    s3_instruction(c, 0x0052985eu, 1u, 0x50ull, 0x0ull);
    {   /* 0052985e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052985fu, 5u, 0x536580e8ull, 0x0ull);
    {   /* 0052985f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x529864u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00529864u);
L_00529864: ;
    s3_instruction(c, 0x00529864u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00529864 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0052986au, 1u, 0x50ull, 0x0ull);
    {   /* 0052986a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052986bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0052986b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0052986fu, 5u, 0xffed90a9e8ull, 0x0ull);
    {   /* 0052986f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x529874u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00529874u);
    s3_instruction(c, 0x00529874u, 2u, 0xc33bull, 0x0ull);
    {   /* 00529874 CMP EAX,EBX */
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
    s3_instruction(c, 0x00529876u, 1u, 0x59ull, 0x0ull);
    {   /* 00529876 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00529877u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052987f; }  /* 00529877 JGE 0x52987f */
    s3_instruction(c, 0x00529879u, 1u, 0x50ull, 0x0ull);
    {   /* 00529879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052987au, 5u, 0x536565e8ull, 0x0ull);
    {   /* 0052987a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52987fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052987fu);
L_0052987f: ;
    s3_instruction(c, 0x0052987fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0052987f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00529882u, 1u, 0x50ull, 0x0ull);
    {   /* 00529882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529883u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00529883 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00529887u, 5u, 0xffed9091e8ull, 0x0ull);
    {   /* 00529887 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x52988cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0052988cu);
    s3_instruction(c, 0x0052988cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0052988c CMP EAX,EBX */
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
    s3_instruction(c, 0x0052988eu, 1u, 0x59ull, 0x0ull);
    {   /* 0052988e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052988fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00529897; }  /* 0052988f JGE 0x529897 */
    s3_instruction(c, 0x00529891u, 1u, 0x50ull, 0x0ull);
    {   /* 00529891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529892u, 5u, 0x53654de8ull, 0x0ull);
    {   /* 00529892 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x529897u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00529897u);
L_00529897: ;
    s3_instruction(c, 0x00529897u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00529897 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0052989au, 1u, 0x50ull, 0x0ull);
    {   /* 0052989a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052989bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0052989b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0052989fu, 5u, 0xffed9079e8ull, 0x0ull);
    {   /* 0052989f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5298a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005298a4u);
    s3_instruction(c, 0x005298a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005298a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005298a6u, 1u, 0x59ull, 0x0ull);
    {   /* 005298a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005298a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005298af; }  /* 005298a7 JGE 0x5298af */
    s3_instruction(c, 0x005298a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005298a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005298aau, 5u, 0x536535e8ull, 0x0ull);
    {   /* 005298aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5298afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005298afu);
L_005298af: ;
    s3_instruction(c, 0x005298afu, 3u, 0xe075ffull, 0x0ull);
    {   /* 005298af PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005298b2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005298b2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005298b5u, 5u, 0xffed8f04e8ull, 0x0ull);
    {   /* 005298b5 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x5298bau);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x005298bau);
    s3_instruction(c, 0x005298bau, 3u, 0xd875ffull, 0x0ull);
    {   /* 005298ba PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005298bdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005298bd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005298c0u, 5u, 0xffed8ef9e8ull, 0x0ull);
    {   /* 005298c0 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x5298c5u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x005298c5u);
    s3_instruction(c, 0x005298c5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005298c5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005298c8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005298c8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005298cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005298cb MOV ECX,ESI */
    s3_instruction(c, 0x005298cdu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 005298cd MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x005298cfu, 5u, 0xffeebdbde8ull, 0x0ull);
    {   /* 005298cf CALL 0x415691 */
        c->r[4] -= 4; wr32(c->r[4], 0x5298d4u);
        recomp_call(c, 0x415691u);
    }
    s3_verify_return(c, 0x005298d4u);
    s3_instruction(c, 0x005298d4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005298d4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005298d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005298d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005298d8u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 005298d8 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005298dbu, 5u, 0xffefe8e2e8ull, 0x0ull);
    {   /* 005298db CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5298e0u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x005298e0u);
    s3_instruction(c, 0x005298e0u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 005298e0 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005298e3u, 2u, 0xc33bull, 0x0ull);
    {   /* 005298e3 CMP EAX,EBX */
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
    s3_instruction(c, 0x005298e5u, 7u, 0x1d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x1u));  /* 005298e5 MOV dword ptr [EBP + -0x30],0x1 */
    s3_instruction(c, 0x005298ecu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005298ec MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005298f0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005298f8; }  /* 005298f0 JE 0x5298f8 */
    s3_instruction(c, 0x005298f2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005298f2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005298f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005298f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005298f5u, 3u, 0x851ffull, 0x0ull);
    {   /* 005298f5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5298f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005298f8u);
L_005298f8: ;
    s3_instruction(c, 0x005298f8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 005298f8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005298fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 005298fb CMP EAX,EBX */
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
    s3_instruction(c, 0x005298fdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005298fd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00529901u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00529909; }  /* 00529901 JE 0x529909 */
    s3_instruction(c, 0x00529903u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00529903 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00529905u, 1u, 0x50ull, 0x0ull);
    {   /* 00529905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529906u, 3u, 0x851ffull, 0x0ull);
    {   /* 00529906 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x529909u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00529909u);
L_00529909: ;
    s3_instruction(c, 0x00529909u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00529909 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0052990cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052990c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00529910u, 5u, 0xffed8d49e8ull, 0x0ull);
    {   /* 00529910 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x529915u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00529915u);
    s3_instruction(c, 0x00529915u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00529915 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00529918u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00529918 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0052991bu, 5u, 0xfffff45de8ull, 0x0ull);
    {   /* 0052991b CALL 0x528d7d */
        c->r[4] -= 4; wr32(c->r[4], 0x529920u);
        CALL_FN(00528d7d);
    }
    s3_verify_return(c, 0x00529920u);
L_00529920: ;
    s3_instruction(c, 0x00529920u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00529920 MOV EAX,ESI */
    s3_instruction(c, 0x00529922u, 2u, 0x35ebull, 0x0ull);
    TAIL_FN(00529959); return;  /* 00529922 JMP 0x529959 */
}
void fn_00529959(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00529959u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00529959 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052995cu, 1u, 0x5full, 0x0ull);
    {   /* 0052995c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0052995du, 1u, 0x5eull, 0x0ull);
    {   /* 0052995d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052995eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052995e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00529965u, 1u, 0x5bull, 0x0ull);
    {   /* 00529965 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00529966u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00529966 LEAVE */
    s3_instruction(c, 0x00529967u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00529967 RET */
}
void fn_00529968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00529968u, 1u, 0x55ull, 0x0ull);
    {   /* 00529968 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529969u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00529969 MOV EBP,ESP */
    s3_instruction(c, 0x0052996bu, 1u, 0x56ull, 0x0ull);
    {   /* 0052996b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052996cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0052996c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052996fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052996f MOV ESI,ECX */
    s3_instruction(c, 0x00529971u, 3u, 0x875ffull, 0x0ull);
    {   /* 00529971 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529974u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00529974 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0052997au, 5u, 0x4ddab2e8ull, 0x0ull);
    {   /* 0052997a CALL 0xa07431 */
        c->r[4] -= 4; wr32(c->r[4], 0x52997fu);
        CALL_FN(00a07431);
    }
    s3_verify_return(c, 0x0052997fu);
    s3_instruction(c, 0x0052997fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0052997f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529981u, 2u, 0x5675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005299d9; }  /* 00529981 JNE 0x5299d9 */
    s3_instruction(c, 0x00529983u, 6u, 0xbe79100539ull, 0x0ull);
    {   /* 00529983 CMP dword ptr [0xbe7910],EAX */
        uint32_t ad_ = 0xbe7910u;
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529989u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005299d9; }  /* 00529989 JNE 0x5299d9 */
    s3_instruction(c, 0x0052998bu, 6u, 0xbebf980539ull, 0x0ull);
    {   /* 0052998b CMP dword ptr [0xbebf98],EAX */
        uint32_t ad_ = 0xbebf98u;
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529991u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005299d9; }  /* 00529991 JE 0x5299d9 */
    s3_instruction(c, 0x00529993u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00529993 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00529996u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00529996 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00529999u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00529999 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x52999cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0052999cu);
    s3_instruction(c, 0x0052999cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0052999c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052999eu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005299c8; }  /* 0052999e JE 0x5299c8 */
    s3_instruction(c, 0x005299a0u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 005299a0 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005299a5u, 10u, 0x271000003800b881ull, 0x0ull);
    {   /* 005299a5 CMP dword ptr [EAX + 0x3800],0x2710 */
        uint32_t ad_ = (c->r[0] + 0x3800u);
        uint32_t a_ = rd32(ad_), b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005299afu, 2u, 0x177cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005299c8; }  /* 005299af JL 0x5299c8 */
    s3_instruction(c, 0x005299b1u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 005299b1 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x005299b7u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005299b7 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005299bau, 1u, 0x50ull, 0x0ull);
    {   /* 005299ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005299bbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005299bb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005299beu, 1u, 0x50ull, 0x0ull);
    {   /* 005299be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005299bfu, 5u, 0x422d80e8ull, 0x0ull);
    {   /* 005299bf CALL 0x94c744 */
        c->r[4] -= 4; wr32(c->r[4], 0x5299c4u);
        CALL_FN(0094c744);
    }
    s3_verify_return(c, 0x005299c4u);
    s3_instruction(c, 0x005299c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005299c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005299c6u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005299d9; }  /* 005299c6 JNE 0x5299d9 */
L_005299c8: ;
    s3_instruction(c, 0x005299c8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005299c8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005299cbu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 005299cb MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x005299d1u, 3u, 0x875ffull, 0x0ull);
    {   /* 005299d1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005299d4u, 5u, 0x422e7de8ull, 0x0ull);
    {   /* 005299d4 CALL 0x94c856 */
        c->r[4] -= 4; wr32(c->r[4], 0x5299d9u);
        CALL_FN(0094c856);
    }
    s3_verify_return(c, 0x005299d9u);
L_005299d9: ;
    s3_instruction(c, 0x005299d9u, 1u, 0x5eull, 0x0ull);
    {   /* 005299d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005299dau, 1u, 0x5dull, 0x0ull);
    {   /* 005299da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005299dbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005299db RET 0x8 */
}
void fn_005299de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005299deu, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 005299de CMP dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x005299e5u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00529a06; }  /* 005299e5 JNE 0x529a06 */
    s3_instruction(c, 0x005299e7u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 005299e7 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x005299edu, 2u, 0xc985ull, 0x0ull);
    {   /* 005299ed TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005299efu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00529a06; }  /* 005299ef JE 0x529a06 */
    s3_instruction(c, 0x005299f1u, 4u, 0x102474ffull, 0x0ull);
    {   /* 005299f1 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005299f5u, 4u, 0x102474ffull, 0x0ull);
    {   /* 005299f5 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005299f9u, 4u, 0x102474ffull, 0x0ull);
    {   /* 005299f9 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005299fdu, 4u, 0x102474ffull, 0x0ull);
    {   /* 005299fd PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00529a01u, 5u, 0x423574e8ull, 0x0ull);
    {   /* 00529a01 CALL 0x94cf7a */
        c->r[4] -= 4; wr32(c->r[4], 0x529a06u);
        CALL_FN(0094cf7a);
    }
    s3_verify_return(c, 0x00529a06u);
L_00529a06: ;
    s3_instruction(c, 0x00529a06u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00529a06 RET 0x10 */
}
void fn_0052bf42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052bf42u, 5u, 0xa8ac1ab8ull, 0x0ull);
    c->r[0] = 0xa8ac1au;  /* 0052bf42 MOV EAX,0xa8ac1a */
    s3_instruction(c, 0x0052bf47u, 5u, 0x534c4ce8ull, 0x0ull);
    {   /* 0052bf47 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52bf4cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052bf4cu);
    s3_instruction(c, 0x0052bf4cu, 1u, 0x51ull, 0x0ull);
    {   /* 0052bf4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf4du, 1u, 0x51ull, 0x0ull);
    {   /* 0052bf4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf4eu, 1u, 0x53ull, 0x0ull);
    {   /* 0052bf4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf4fu, 1u, 0x56ull, 0x0ull);
    {   /* 0052bf4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052bf50 MOV ESI,ECX */
    s3_instruction(c, 0x0052bf52u, 1u, 0x57ull, 0x0ull);
    {   /* 0052bf52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf53u, 3u, 0x147e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x14u);  /* 0052bf53 LEA EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0052bf56u, 2u, 0xc033ull, 0x0ull);
    {   /* 0052bf56 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052bf58u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0052bf58 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0052bf5bu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0052bf5b MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x0052bf5du, 3u, 0x185e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x18u);  /* 0052bf5d LEA EBX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0052bf60u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0052bf60 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0052bf63u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 0052bf63 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x0052bf65u, 4u, 0xff084e83ull, 0x0ull);
    {   /* 0052bf65 OR dword ptr [ESI + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052bf69u, 2u, 0x16aull, 0x0ull);
    {   /* 0052bf69 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf6bu, 1u, 0x58ull, 0x0ull);
    {   /* 0052bf6b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0052bf6cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0052bf6c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0052bf6eu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0052bf6e MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0052bf71u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0052bf71 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0052bf74u, 5u, 0xb3368ull, 0x0ull);
    {   /* 0052bf74 PUSH 0xb33 */
        uint32_t v_ = 0xb33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf79u, 1u, 0x50ull, 0x0ull);
    {   /* 0052bf79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf7au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052bf7a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052bf7eu, 7u, 0xffffff0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xffffffu));  /* 0052bf7e MOV dword ptr [ESI + 0x4],0xffffff */
    s3_instruction(c, 0x0052bf85u, 7u, 0xe0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xeu));  /* 0052bf85 MOV dword ptr [ESI + 0xc],0xe */
    s3_instruction(c, 0x0052bf8cu, 5u, 0x272874e8ull, 0x0ull);
    {   /* 0052bf8c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52bf91u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052bf91u);
    s3_instruction(c, 0x0052bf91u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052bf91 MOV ECX,EAX */
    s3_instruction(c, 0x0052bf93u, 5u, 0xffeda4bde8ull, 0x0ull);
    {   /* 0052bf93 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x52bf98u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0052bf98u);
    s3_instruction(c, 0x0052bf98u, 1u, 0x50ull, 0x0ull);
    {   /* 0052bf98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bf99u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0052bf99 MOV ECX,EDI */
    s3_instruction(c, 0x0052bf9bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052bf9b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052bf9fu, 5u, 0xffeec225e8ull, 0x0ull);
    {   /* 0052bf9f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x52bfa4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0052bfa4u);
    s3_instruction(c, 0x0052bfa4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0052bfa4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0052bfa7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052bfa7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052bfabu, 5u, 0xffeda32fe8ull, 0x0ull);
    {   /* 0052bfab CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52bfb0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052bfb0u);
    s3_instruction(c, 0x0052bfb0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0052bfb0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0052bfb3u, 5u, 0xadf68ull, 0x0ull);
    {   /* 0052bfb3 PUSH 0xadf */
        uint32_t v_ = 0xadfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bfb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0052bfb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bfb9u, 5u, 0x272847e8ull, 0x0ull);
    {   /* 0052bfb9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52bfbeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052bfbeu);
    s3_instruction(c, 0x0052bfbeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052bfbe MOV ECX,EAX */
    s3_instruction(c, 0x0052bfc0u, 5u, 0xffeda490e8ull, 0x0ull);
    {   /* 0052bfc0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x52bfc5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0052bfc5u);
    s3_instruction(c, 0x0052bfc5u, 1u, 0x50ull, 0x0ull);
    {   /* 0052bfc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052bfc6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0052bfc6 MOV ECX,EBX */
    s3_instruction(c, 0x0052bfc8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0052bfc8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0052bfccu, 5u, 0xffeec1f8e8ull, 0x0ull);
    {   /* 0052bfcc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x52bfd1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0052bfd1u);
    s3_instruction(c, 0x0052bfd1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0052bfd1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0052bfd4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052bfd4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052bfd8u, 5u, 0xffeda302e8ull, 0x0ull);
    {   /* 0052bfd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52bfddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052bfddu);
    s3_instruction(c, 0x0052bfddu, 4u, 0x2c6683ull, 0x0ull);
    {   /* 0052bfdd AND dword ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052bfe1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052bfe1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052bfe4u, 1u, 0x5full, 0x0ull);
    {   /* 0052bfe4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0052bfe5u, 7u, 0x561c46c7ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x56u));  /* 0052bfe5 MOV dword ptr [ESI + 0x1c],0x56 */
    s3_instruction(c, 0x0052bfecu, 7u, 0x702046c7ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(0x70u));  /* 0052bfec MOV dword ptr [ESI + 0x20],0x70 */
    s3_instruction(c, 0x0052bff3u, 7u, 0xb32446c7ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(0xb3u));  /* 0052bff3 MOV dword ptr [ESI + 0x24],0xb3 */
    s3_instruction(c, 0x0052bffau, 7u, 0xcd2846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0xcdu));  /* 0052bffa MOV dword ptr [ESI + 0x28],0xcd */
    s3_instruction(c, 0x0052c001u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0052c001 MOV EAX,ESI */
    s3_instruction(c, 0x0052c003u, 1u, 0x5eull, 0x0ull);
    {   /* 0052c003 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052c004u, 1u, 0x5bull, 0x0ull);
    {   /* 0052c004 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0052c005u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052c005 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052c00cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052c00c LEAVE */
    s3_instruction(c, 0x0052c00du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052c00d RET */
}
void fn_0052c00e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052c00eu, 1u, 0x56ull, 0x0ull);
    {   /* 0052c00e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c00fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052c00f MOV ESI,ECX */
    s3_instruction(c, 0x0052c011u, 5u, 0x4b236de8ull, 0x0ull);
    {   /* 0052c011 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c016u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0052c016u);
    s3_instruction(c, 0x0052c016u, 2u, 0xc033ull, 0x0ull);
    {   /* 0052c016 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c018u, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 0052c018 MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x0052c01bu, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 0052c01b MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x0052c021u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 0052c021 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x0052c027u, 6u, 0xc48689ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[0]));  /* 0052c027 MOV dword ptr [ESI + 0xc4],EAX */
    s3_instruction(c, 0x0052c02du, 6u, 0xaf466c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf466cu));  /* 0052c02d MOV dword ptr [ESI],0xaf466c */
    s3_instruction(c, 0x0052c033u, 7u, 0xaf46200446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4620u));  /* 0052c033 MOV dword ptr [ESI + 0x4],0xaf4620 */
    s3_instruction(c, 0x0052c03au, 7u, 0xaf461c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf461cu));  /* 0052c03a MOV dword ptr [ESI + 0x8],0xaf461c */
    s3_instruction(c, 0x0052c041u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0052c041 MOV EAX,ESI */
    s3_instruction(c, 0x0052c043u, 1u, 0x5eull, 0x0ull);
    {   /* 0052c043 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052c044u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052c044 RET */
}
void fn_0052c045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052c045u, 2u, 0xc033ull, 0x0ull);
    {   /* 0052c045 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c047u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0052c047 RET 0x4 */
}
void fn_0052c04a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052c04au, 5u, 0xa8ac5bb8ull, 0x0ull);
    c->r[0] = 0xa8ac5bu;  /* 0052c04a MOV EAX,0xa8ac5b */
    s3_instruction(c, 0x0052c04fu, 5u, 0x534b44e8ull, 0x0ull);
    {   /* 0052c04f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c054u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052c054u);
    s3_instruction(c, 0x0052c054u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0052c054 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x0052c057u, 1u, 0x53ull, 0x0ull);
    {   /* 0052c057 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c058u, 1u, 0x56ull, 0x0ull);
    {   /* 0052c058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c059u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0052c059 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0052c05fu, 1u, 0x57ull, 0x0ull);
    {   /* 0052c05f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c060u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0052c060 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0052c063u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0052c063 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c065u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c066u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0052c066 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0052c069u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0052c069 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0052c06cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0052c06c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x52c06eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0052c06eu);
    s3_instruction(c, 0x0052c06eu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0052c06e MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0052c073u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0052c073 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0052c076u, 1u, 0x57ull, 0x0ull);
    {   /* 0052c076 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c077u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c078u, 5u, 0xffed6b0fe8ull, 0x0ull);
    {   /* 0052c078 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x52c07du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0052c07du);
    s3_instruction(c, 0x0052c07du, 2u, 0xc33bull, 0x0ull);
    {   /* 0052c07d CMP EAX,EBX */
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
    s3_instruction(c, 0x0052c07fu, 1u, 0x59ull, 0x0ull);
    {   /* 0052c07f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c080u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c080 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c081u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052c089; }  /* 0052c081 JGE 0x52c089 */
    s3_instruction(c, 0x0052c083u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c084u, 5u, 0x533d5be8ull, 0x0ull);
    {   /* 0052c084 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c089u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052c089u);
L_0052c089: ;
    s3_instruction(c, 0x0052c089u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0052c089 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0052c08cu, 1u, 0x50ull, 0x0ull);
    {   /* 0052c08c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c08du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0052c08d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052c094u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0052c094 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x52c096u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0052c096u);
    s3_instruction(c, 0x0052c096u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0052c096 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0052c099u, 1u, 0x57ull, 0x0ull);
    {   /* 0052c099 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c09au, 1u, 0x50ull, 0x0ull);
    {   /* 0052c09a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c09bu, 5u, 0xffed6aece8ull, 0x0ull);
    {   /* 0052c09b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x52c0a0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0052c0a0u);
    s3_instruction(c, 0x0052c0a0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0052c0a0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0052c0a2u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c0a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c0a3u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c0a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c0a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052c0ac; }  /* 0052c0a4 JGE 0x52c0ac */
    s3_instruction(c, 0x0052c0a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c0a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c0a7u, 5u, 0x533d38e8ull, 0x0ull);
    {   /* 0052c0a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c0acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052c0acu);
L_0052c0ac: ;
    s3_instruction(c, 0x0052c0acu, 1u, 0x53ull, 0x0ull);
    {   /* 0052c0ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c0adu, 1u, 0x53ull, 0x0ull);
    {   /* 0052c0ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c0aeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0052c0ae LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0052c0b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c0b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c0b2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0052c0b2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0052c0b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c0b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c0b6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0052c0b6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0052c0b9u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0052c0b9 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0052c0bfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052c0bf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052c0c3u, 5u, 0xffefc15ee8ull, 0x0ull);
    {   /* 0052c0c3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c0c8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0052c0c8u);
    s3_instruction(c, 0x0052c0c8u, 1u, 0x51ull, 0x0ull);
    {   /* 0052c0c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c0c9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0052c0c9 MOV ECX,ESP */
    s3_instruction(c, 0x0052c0cbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0052c0cb MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0052c0ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0052c0ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c0cfu, 5u, 0xffef9a09e8ull, 0x0ull);
    {   /* 0052c0cf CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x52c0d4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0052c0d4u);
    s3_instruction(c, 0x0052c0d4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0052c0d4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0052c0d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c0d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c0d8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052c0d8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052c0dcu, 5u, 0xffeda391e8ull, 0x0ull);
    {   /* 0052c0dc CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c0e1u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0052c0e1u);
    s3_instruction(c, 0x0052c0e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052c0e1 MOV ECX,EAX */
    s3_instruction(c, 0x0052c0e3u, 5u, 0xffed6598e8ull, 0x0ull);
    {   /* 0052c0e3 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c0e8u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0052c0e8u);
    s3_instruction(c, 0x0052c0e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052c0e8 MOV ECX,EAX */
    s3_instruction(c, 0x0052c0eau, 5u, 0xffed79a4e8ull, 0x0ull);
    {   /* 0052c0ea CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c0efu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0052c0efu);
    s3_instruction(c, 0x0052c0efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052c0ef MOV ECX,EAX */
    s3_instruction(c, 0x0052c0f1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0052c0f1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0052c0f5u, 5u, 0xffed71b8e8ull, 0x0ull);
    {   /* 0052c0f5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c0fau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0052c0fau);
    s3_instruction(c, 0x0052c0fau, 2u, 0xc33bull, 0x0ull);
    {   /* 0052c0fa CMP EAX,EBX */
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
    s3_instruction(c, 0x0052c0fcu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0052c0fc MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052c0ffu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0052c0ff MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0052c102u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0052c102 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0052c104u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052c122; }  /* 0052c104 JE 0x52c122 */
    s3_instruction(c, 0x0052c106u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0052c106 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0052c109u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c10au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0052c10a MOV ECX,ESI */
    s3_instruction(c, 0x0052c10cu, 5u, 0xffed919ce8ull, 0x0ull);
    {   /* 0052c10c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x52c111u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0052c111u);
    s3_instruction(c, 0x0052c111u, 2u, 0xc33bull, 0x0ull);
    {   /* 0052c111 CMP EAX,EBX */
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
    s3_instruction(c, 0x0052c113u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052c122; }  /* 0052c113 JGE 0x52c122 */
    s3_instruction(c, 0x0052c115u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0052c115 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c11au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052c122; }  /* 0052c11a JE 0x52c122 */
    s3_instruction(c, 0x0052c11cu, 1u, 0x50ull, 0x0ull);
    {   /* 0052c11c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c11du, 5u, 0x533cc2e8ull, 0x0ull);
    {   /* 0052c11d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c122u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052c122u);
L_0052c122: ;
    s3_instruction(c, 0x0052c122u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 0052c122 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x0052c129u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0052c129 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0052c12cu, 1u, 0x50ull, 0x0ull);
    {   /* 0052c12c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c12du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052c12d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052c131u, 5u, 0xffed67e7e8ull, 0x0ull);
    {   /* 0052c131 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x52c136u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0052c136u);
    s3_instruction(c, 0x0052c136u, 2u, 0xc33bull, 0x0ull);
    {   /* 0052c136 CMP EAX,EBX */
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
    s3_instruction(c, 0x0052c138u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c138 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c139u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052c141; }  /* 0052c139 JGE 0x52c141 */
    s3_instruction(c, 0x0052c13bu, 1u, 0x50ull, 0x0ull);
    {   /* 0052c13b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c13cu, 5u, 0x533ca3e8ull, 0x0ull);
    {   /* 0052c13c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052c141u);
L_0052c141: ;
    s3_instruction(c, 0x0052c141u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0052c141 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0052c144u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c145u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052c145 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052c149u, 5u, 0xffed67cfe8ull, 0x0ull);
    {   /* 0052c149 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x52c14eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0052c14eu);
    s3_instruction(c, 0x0052c14eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0052c14e CMP EAX,EBX */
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
    s3_instruction(c, 0x0052c150u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c150 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c151u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052c159; }  /* 0052c151 JGE 0x52c159 */
    s3_instruction(c, 0x0052c153u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c154u, 5u, 0x533c8be8ull, 0x0ull);
    {   /* 0052c154 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c159u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052c159u);
L_0052c159: ;
    s3_instruction(c, 0x0052c159u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0052c159 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0052c15cu, 1u, 0x50ull, 0x0ull);
    {   /* 0052c15c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c15du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0052c15d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0052c160u, 5u, 0xffed67b8e8ull, 0x0ull);
    {   /* 0052c160 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x52c165u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0052c165u);
    s3_instruction(c, 0x0052c165u, 2u, 0xc33bull, 0x0ull);
    {   /* 0052c165 CMP EAX,EBX */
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
    s3_instruction(c, 0x0052c167u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c167 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c168u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0052c170; }  /* 0052c168 JGE 0x52c170 */
    s3_instruction(c, 0x0052c16au, 1u, 0x50ull, 0x0ull);
    {   /* 0052c16a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c16bu, 5u, 0x533c74e8ull, 0x0ull);
    {   /* 0052c16b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c170u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0052c170u);
L_0052c170: ;
    s3_instruction(c, 0x0052c170u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052c170 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052c173u, 1u, 0x5full, 0x0ull);
    {   /* 0052c173 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0052c174u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0052c174 MOV EAX,ESI */
    s3_instruction(c, 0x0052c176u, 1u, 0x5eull, 0x0ull);
    {   /* 0052c176 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052c177u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052c177 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052c17eu, 1u, 0x5bull, 0x0ull);
    {   /* 0052c17e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0052c17fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052c17f LEAVE */
    s3_instruction(c, 0x0052c180u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0052c180 RET 0x4 */
}
void fn_0052c183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052c183u, 1u, 0x56ull, 0x0ull);
    {   /* 0052c183 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c184u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052c184 MOV ESI,ECX */
    s3_instruction(c, 0x0052c186u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0052c186 CALL 0x52c1a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c18bu);
        CALL_FN(0052c1a7);
    }
    s3_verify_return(c, 0x0052c18bu);
    s3_instruction(c, 0x0052c18bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0052c18b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c190u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052c1a0; }  /* 0052c190 JE 0x52c1a0 */
    s3_instruction(c, 0x0052c192u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0052c192 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0052c195u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c196u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0052c196 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0052c19bu, 5u, 0xffed704de8ull, 0x0ull);
    {   /* 0052c19b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x52c1a0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0052c1a0u);
L_0052c1a0: ;
    s3_instruction(c, 0x0052c1a0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0052c1a0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0052c1a3u, 1u, 0x5eull, 0x0ull);
    {   /* 0052c1a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052c1a4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0052c1a4 RET 0x4 */
}
void fn_0052c1a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052c1a7u, 5u, 0xa8ac94b8ull, 0x0ull);
    c->r[0] = 0xa8ac94u;  /* 0052c1a7 MOV EAX,0xa8ac94 */
    s3_instruction(c, 0x0052c1acu, 5u, 0x5349e7e8ull, 0x0ull);
    {   /* 0052c1ac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c1b1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052c1b1u);
    s3_instruction(c, 0x0052c1b1u, 1u, 0x51ull, 0x0ull);
    {   /* 0052c1b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c1b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0052c1b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c1b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052c1b3 MOV ESI,ECX */
    s3_instruction(c, 0x0052c1b5u, 7u, 0xaf466cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf466cu));  /* 0052c1b5 MOV dword ptr [ESI + -0x8],0xaf466c */
    s3_instruction(c, 0x0052c1bcu, 7u, 0xaf4620fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf4620u));  /* 0052c1bc MOV dword ptr [ESI + -0x4],0xaf4620 */
    s3_instruction(c, 0x0052c1c3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0052c1c3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0052c1c6u, 6u, 0xaf461c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf461cu));  /* 0052c1c6 MOV dword ptr [ESI],0xaf461c */
    s3_instruction(c, 0x0052c1ccu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0052c1cc LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0052c1d2u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0052c1d2 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0052c1d9u, 5u, 0xffef230de8ull, 0x0ull);
    {   /* 0052c1d9 CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x52c1deu);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x0052c1deu);
    s3_instruction(c, 0x0052c1deu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0052c1de LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0052c1e4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052c1e4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052c1e8u, 5u, 0xffeda0f2e8ull, 0x0ull);
    {   /* 0052c1e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52c1edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052c1edu);
    s3_instruction(c, 0x0052c1edu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0052c1ed LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0052c1f0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052c1f0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052c1f4u, 5u, 0xffeda0e6e8ull, 0x0ull);
    {   /* 0052c1f4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52c1f9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052c1f9u);
    s3_instruction(c, 0x0052c1f9u, 3u, 0x6c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 0052c1f9 MOV EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0052c1fcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0052c1fc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c200u, 2u, 0xc085ull, 0x0ull);
    {   /* 0052c200 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c202u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052c20a; }  /* 0052c202 JE 0x52c20a */
    s3_instruction(c, 0x0052c204u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0052c204 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0052c206u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c207u, 3u, 0x851ffull, 0x0ull);
    {   /* 0052c207 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x52c20au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0052c20au);
L_0052c20a: ;
    s3_instruction(c, 0x0052c20au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052c20a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c20eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0052c20e MOV ECX,ESI */
    s3_instruction(c, 0x0052c210u, 5u, 0x4b2223e8ull, 0x0ull);
    {   /* 0052c210 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c215u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0052c215u);
    s3_instruction(c, 0x0052c215u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052c215 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052c218u, 1u, 0x5eull, 0x0ull);
    {   /* 0052c218 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052c219u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052c219 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052c220u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052c220 LEAVE */
    s3_instruction(c, 0x0052c221u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052c221 RET */
}
void fn_0052c222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052c222u, 5u, 0xa8acabb8ull, 0x0ull);
    c->r[0] = 0xa8acabu;  /* 0052c222 MOV EAX,0xa8acab */
    s3_instruction(c, 0x0052c227u, 5u, 0x53496ce8ull, 0x0ull);
    {   /* 0052c227 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c22cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052c22cu);
    s3_instruction(c, 0x0052c22cu, 1u, 0x51ull, 0x0ull);
    {   /* 0052c22c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c22du, 1u, 0x56ull, 0x0ull);
    {   /* 0052c22d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c22eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052c22e MOV ESI,ECX */
    s3_instruction(c, 0x0052c230u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0052c230 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0052c233u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0052c233 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c237u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 0052c237 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0052c23au, 5u, 0xffeda0a0e8ull, 0x0ull);
    {   /* 0052c23a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52c23fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052c23fu);
    s3_instruction(c, 0x0052c23fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052c23f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c243u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0052c243 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0052c246u, 5u, 0xffeda094e8ull, 0x0ull);
    {   /* 0052c246 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52c24bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052c24bu);
    s3_instruction(c, 0x0052c24bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052c24b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052c24eu, 1u, 0x5eull, 0x0ull);
    {   /* 0052c24e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052c24fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052c24f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052c256u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052c256 LEAVE */
    s3_instruction(c, 0x0052c257u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0052c257 RET */
}
