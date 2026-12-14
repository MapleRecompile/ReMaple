#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00620430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620430u, 1u, 0x56ull, 0x0ull);
    {   /* 00620430 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620431u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00620431 MOV ESI,ECX */
    s3_instruction(c, 0x00620433u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00620433 CALL 0x620454 */
        c->r[4] -= 4; wr32(c->r[4], 0x620438u);
        CALL_FN(00620454);
    }
    s3_verify_return(c, 0x00620438u);
    s3_instruction(c, 0x00620438u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00620438 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062043du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062044d; }  /* 0062043d JE 0x62044d */
    s3_instruction(c, 0x0062043fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0062043f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00620442u, 1u, 0x50ull, 0x0ull);
    {   /* 00620442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620443u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00620443 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00620448u, 5u, 0xffde2da0e8ull, 0x0ull);
    {   /* 00620448 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x62044du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0062044du);
L_0062044d: ;
    s3_instruction(c, 0x0062044du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0062044d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00620450u, 1u, 0x5eull, 0x0ull);
    {   /* 00620450 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00620451u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00620451 RET 0x4 */
}
void fn_00620454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620454u, 5u, 0xa9b535b8ull, 0x0ull);
    c->r[0] = 0xa9b535u;  /* 00620454 MOV EAX,0xa9b535 */
    s3_instruction(c, 0x00620459u, 5u, 0x44073ae8ull, 0x0ull);
    {   /* 00620459 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62045eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062045eu);
    s3_instruction(c, 0x0062045eu, 1u, 0x51ull, 0x0ull);
    {   /* 0062045e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062045fu, 1u, 0x56ull, 0x0ull);
    {   /* 0062045f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620460u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00620460 MOV ESI,ECX */
    s3_instruction(c, 0x00620462u, 7u, 0xaf7940f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf7940u));  /* 00620462 MOV dword ptr [ESI + -0x8],0xaf7940 */
    s3_instruction(c, 0x00620469u, 7u, 0xaf78f4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf78f4u));  /* 00620469 MOV dword ptr [ESI + -0x4],0xaf78f4 */
    s3_instruction(c, 0x00620470u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00620470 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00620473u, 6u, 0xaf78f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf78f0u));  /* 00620473 MOV dword ptr [ESI],0xaf78f0 */
    s3_instruction(c, 0x00620479u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 00620479 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0062047fu, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 0062047f MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00620486u, 5u, 0x2c6718e8ull, 0x0ull);
    {   /* 00620486 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x62048bu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0062048bu);
    s3_instruction(c, 0x0062048bu, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 0062048b LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00620491u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00620491 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00620495u, 5u, 0xffe53955e8ull, 0x0ull);
    {   /* 00620495 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x62049au);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x0062049au);
    s3_instruction(c, 0x0062049au, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0062049a LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x006204a0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006204a0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006204a4u, 5u, 0xffe53946e8ull, 0x0ull);
    {   /* 006204a4 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x6204a9u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x006204a9u);
    s3_instruction(c, 0x006204a9u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 006204a9 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x006204afu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006204af MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006204b3u, 5u, 0xffe0846de8ull, 0x0ull);
    {   /* 006204b3 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6204b8u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006204b8u);
    s3_instruction(c, 0x006204b8u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 006204b8 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x006204beu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006204be MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006204c2u, 5u, 0xffe0845ee8ull, 0x0ull);
    {   /* 006204c2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6204c7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006204c7u);
    s3_instruction(c, 0x006204c7u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 006204c7 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x006204cdu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006204cd MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006204d1u, 5u, 0xffe0844fe8ull, 0x0ull);
    {   /* 006204d1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6204d6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006204d6u);
    s3_instruction(c, 0x006204d6u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 006204d6 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x006204dcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006204dc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006204e0u, 5u, 0xffe08440e8ull, 0x0ull);
    {   /* 006204e0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6204e5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006204e5u);
    s3_instruction(c, 0x006204e5u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 006204e5 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x006204ebu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006204eb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006204efu, 5u, 0xffe08431e8ull, 0x0ull);
    {   /* 006204ef CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6204f4u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006204f4u);
    s3_instruction(c, 0x006204f4u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 006204f4 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x006204fau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006204fa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006204feu, 5u, 0xffe08422e8ull, 0x0ull);
    {   /* 006204fe CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x620503u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00620503u);
    s3_instruction(c, 0x00620503u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00620503 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00620509u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620509 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062050du, 5u, 0xffe08413e8ull, 0x0ull);
    {   /* 0062050d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x620512u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00620512u);
    s3_instruction(c, 0x00620512u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00620512 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620517u, 2u, 0x26aull, 0x0ull);
    {   /* 00620517 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620519u, 2u, 0x46aull, 0x0ull);
    {   /* 00620519 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062051bu, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 0062051b LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00620521u, 1u, 0x50ull, 0x0ull);
    {   /* 00620521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620522u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00620522 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00620526u, 5u, 0x440b6de8ull, 0x0ull);
    {   /* 00620526 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x62052bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0062052bu);
    s3_instruction(c, 0x0062052bu, 7u, 0xbeda602583ull, 0x0ull);
    {   /* 0062052b AND dword ptr [0xbeda60],0x0 */
        uint32_t ad_ = 0xbeda60u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620532u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00620532 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620536u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620536 MOV ECX,ESI */
    s3_instruction(c, 0x00620538u, 5u, 0xffecd50ee8ull, 0x0ull);
    {   /* 00620538 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x62053du);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0062053du);
    s3_instruction(c, 0x0062053du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062053d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00620540u, 1u, 0x5eull, 0x0ull);
    {   /* 00620540 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00620541u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00620541 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00620548u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00620548 LEAVE */
    s3_instruction(c, 0x00620549u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00620549 RET */
}
void fn_0062130e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062130eu, 5u, 0xa9b8b8b8ull, 0x0ull);
    c->r[0] = 0xa9b8b8u;  /* 0062130e MOV EAX,0xa9b8b8 */
    s3_instruction(c, 0x00621313u, 5u, 0x43f880e8ull, 0x0ull);
    {   /* 00621313 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x621318u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00621318u);
    s3_instruction(c, 0x00621318u, 6u, 0xa8ec81ull, 0x0ull);
    {   /* 00621318 SUB ESP,0xa8 */
        uint32_t a_ = c->r[4], b_ = 0xa8u;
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
    s3_instruction(c, 0x0062131eu, 1u, 0x53ull, 0x0ull);
    {   /* 0062131e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062131fu, 1u, 0x56ull, 0x0ull);
    {   /* 0062131f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621320u, 1u, 0x57ull, 0x0ull);
    {   /* 00621320 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621321u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00621321 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621323u, 1u, 0x53ull, 0x0ull);
    {   /* 00621323 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621324u, 1u, 0x53ull, 0x0ull);
    {   /* 00621324 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621325u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00621325 MOV ESI,ECX */
    s3_instruction(c, 0x00621327u, 1u, 0x51ull, 0x0ull);
    {   /* 00621327 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621328u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00621328 MOV EAX,ESP */
    s3_instruction(c, 0x0062132au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0062132a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0062132du, 5u, 0xbd468ull, 0x0ull);
    {   /* 0062132d PUSH 0xbd4 */
        uint32_t v_ = 0xbd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621332u, 1u, 0x50ull, 0x0ull);
    {   /* 00621332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621333u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00621333 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00621336u, 5u, 0x17d4cae8ull, 0x0ull);
    {   /* 00621336 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62133bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062133bu);
    s3_instruction(c, 0x0062133bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062133b MOV ECX,EAX */
    s3_instruction(c, 0x0062133du, 5u, 0xffde4f50e8ull, 0x0ull);
    {   /* 0062133d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x621342u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00621342u);
    s3_instruction(c, 0x00621342u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00621342 MOV ECX,ESI */
    s3_instruction(c, 0x00621344u, 5u, 0x3bf769e8ull, 0x0ull);
    {   /* 00621344 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x621349u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00621349u);
    s3_instruction(c, 0x00621349u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00621349 MOV ECX,ESI */
    s3_instruction(c, 0x0062134bu, 5u, 0x5dbe8ull, 0x0ull);
    {   /* 0062134b CALL 0x62192b */
        c->r[4] -= 4; wr32(c->r[4], 0x621350u);
        CALL_FN(0062192b);
    }
    s3_verify_return(c, 0x00621350u);
    s3_instruction(c, 0x00621350u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00621350 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00621353u, 7u, 0x1c045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x1u));  /* 00621353 MOV dword ptr [EBP + -0x40],0x1 */
    s3_instruction(c, 0x0062135au, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0062135a MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x0062135du, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0062135d MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00621360u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00621360 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00621363u, 5u, 0xbb068ull, 0x0ull);
    {   /* 00621363 PUSH 0xbb0 */
        uint32_t v_ = 0xbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621368u, 1u, 0x50ull, 0x0ull);
    {   /* 00621368 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621369u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00621369 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062136cu, 5u, 0x17d494e8ull, 0x0ull);
    {   /* 0062136c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x621371u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00621371u);
    s3_instruction(c, 0x00621371u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621371 MOV ECX,EAX */
    s3_instruction(c, 0x00621373u, 5u, 0xffde4efee8ull, 0x0ull);
    {   /* 00621373 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x621378u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00621378u);
    s3_instruction(c, 0x00621378u, 1u, 0x50ull, 0x0ull);
    {   /* 00621378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621379u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00621379 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0062137cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062137c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00621380u, 5u, 0xffdfbc0ee8ull, 0x0ull);
    {   /* 00621380 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x621385u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00621385u);
    s3_instruction(c, 0x00621385u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00621385 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00621388u, 2u, 0xc33bull, 0x0ull);
    {   /* 00621388 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062138au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0062138a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0062138du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621399; }  /* 0062138d JE 0x621399 */
    s3_instruction(c, 0x0062138fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0062138f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00621392u, 1u, 0x50ull, 0x0ull);
    {   /* 00621392 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621393u, 5u, 0xffde200fe8ull, 0x0ull);
    {   /* 00621393 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621398u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00621398u);
    s3_instruction(c, 0x00621398u, 1u, 0x59ull, 0x0ull);
    {   /* 00621398 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00621399: ;
    s3_instruction(c, 0x00621399u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00621399 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062139eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062139e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006213a3u, 5u, 0xffde1cbde8ull, 0x0ull);
    {   /* 006213a3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6213a8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006213a8u);
    TAIL_FN(006213a8); return;
}
void fn_006213a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006213a8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006213a8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006213abu, 2u, 0xc33bull, 0x0ull);
    {   /* 006213ab CMP EAX,EBX */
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
    s3_instruction(c, 0x006213adu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006213ad MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006213b1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006213bc; }  /* 006213b1 JE 0x6213bc */
    s3_instruction(c, 0x006213b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006213b3 MOV ECX,EAX */
    s3_instruction(c, 0x006213b5u, 5u, 0xffe0452ae8ull, 0x0ull);
    {   /* 006213b5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6213bau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006213bau);
    s3_instruction(c, 0x006213bau, 2u, 0x2ebull, 0x0ull);
    goto L_006213be;  /* 006213ba JMP 0x6213be */
L_006213bc: ;
    s3_instruction(c, 0x006213bcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006213bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006213be: ;
    s3_instruction(c, 0x006213beu, 1u, 0x50ull, 0x0ull);
    {   /* 006213be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006213bfu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 006213bf LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x006213c5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006213c5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006213c8u, 5u, 0xffe07132e8ull, 0x0ull);
    {   /* 006213c8 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6213cdu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006213cdu);
    s3_instruction(c, 0x006213cdu, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 006213cd MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x006213d3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006213d3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006213d5u, 3u, 0xc0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 006213d5 LEA EDX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006213d8u, 1u, 0x52ull, 0x0ull);
    {   /* 006213d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006213d9u, 1u, 0x53ull, 0x0ull);
    {   /* 006213d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006213dau, 5u, 0x176bfull, 0x0ull);
    c->r[7] = 0x176u;  /* 006213da MOV EDI,0x176 */
    s3_instruction(c, 0x006213dfu, 1u, 0x57ull, 0x0ull);
    {   /* 006213df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006213e0u, 5u, 0x10a68ull, 0x0ull);
    {   /* 006213e0 PUSH 0x10a */
        uint32_t v_ = 0x10au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006213e5u, 2u, 0x16aull, 0x0ull);
    {   /* 006213e5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006213e7u, 1u, 0x56ull, 0x0ull);
    {   /* 006213e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006213e8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006213e8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6213ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006213ebu);
    s3_instruction(c, 0x006213ebu, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 006213eb MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x006213f1u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006213f1 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006213f4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006213f4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006213f6u, 1u, 0x53ull, 0x0ull);
    {   /* 006213f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006213f7u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006213f7 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6213fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006213fau);
    s3_instruction(c, 0x006213fau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006213fa LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006213fdu, 5u, 0xbd368ull, 0x0ull);
    {   /* 006213fd PUSH 0xbd3 */
        uint32_t v_ = 0xbd3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621402u, 1u, 0x50ull, 0x0ull);
    {   /* 00621402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621403u, 5u, 0x17d3fde8ull, 0x0ull);
    {   /* 00621403 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x621408u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00621408u);
    s3_instruction(c, 0x00621408u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621408 MOV ECX,EAX */
    s3_instruction(c, 0x0062140au, 5u, 0xffde4e67e8ull, 0x0ull);
    {   /* 0062140a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x62140fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0062140fu);
    s3_instruction(c, 0x0062140fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062140f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621410u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00621410 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00621413u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00621413 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00621417u, 5u, 0xffdfbb77e8ull, 0x0ull);
    {   /* 00621417 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62141cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0062141cu);
    s3_instruction(c, 0x0062141cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0062141c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062141fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062141f CMP EAX,EBX */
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
    s3_instruction(c, 0x00621421u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00621421 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00621424u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621430; }  /* 00621424 JE 0x621430 */
    s3_instruction(c, 0x00621426u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00621426 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00621429u, 1u, 0x50ull, 0x0ull);
    {   /* 00621429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062142au, 5u, 0xffde1f78e8ull, 0x0ull);
    {   /* 0062142a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x62142fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0062142fu);
    s3_instruction(c, 0x0062142fu, 1u, 0x59ull, 0x0ull);
    {   /* 0062142f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00621430: ;
    s3_instruction(c, 0x00621430u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00621430 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621435u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00621435 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0062143au, 5u, 0xffde1c26e8ull, 0x0ull);
    {   /* 0062143a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62143fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062143fu);
    s3_instruction(c, 0x0062143fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0062143f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00621442u, 2u, 0xc33bull, 0x0ull);
    {   /* 00621442 CMP EAX,EBX */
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
    s3_instruction(c, 0x00621444u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00621444 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00621448u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621453; }  /* 00621448 JE 0x621453 */
    s3_instruction(c, 0x0062144au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062144a MOV ECX,EAX */
    s3_instruction(c, 0x0062144cu, 5u, 0xffe04493e8ull, 0x0ull);
    {   /* 0062144c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621451u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00621451u);
    s3_instruction(c, 0x00621451u, 2u, 0x2ebull, 0x0ull);
    goto L_00621455;  /* 00621451 JMP 0x621455 */
L_00621453: ;
    s3_instruction(c, 0x00621453u, 2u, 0xc033ull, 0x0ull);
    {   /* 00621453 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00621455: ;
    s3_instruction(c, 0x00621455u, 1u, 0x50ull, 0x0ull);
    {   /* 00621455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621456u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00621456 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0062145cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0062145c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0062145fu, 5u, 0xffe0709be8ull, 0x0ull);
    {   /* 0062145f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x621464u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00621464u);
    TAIL_FN(00621464); return;
}
void fn_00621464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621464u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 00621464 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0062146au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062146a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062146cu, 3u, 0xc0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0062146c LEA EDX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062146fu, 1u, 0x52ull, 0x0ull);
    {   /* 0062146f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621470u, 1u, 0x53ull, 0x0ull);
    {   /* 00621470 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621471u, 1u, 0x57ull, 0x0ull);
    {   /* 00621471 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621472u, 5u, 0x15468ull, 0x0ull);
    {   /* 00621472 PUSH 0x154 */
        uint32_t v_ = 0x154u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621477u, 2u, 0x26aull, 0x0ull);
    {   /* 00621477 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621479u, 1u, 0x56ull, 0x0ull);
    {   /* 00621479 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062147au, 3u, 0x2050ffull, 0x0ull);
    {   /* 0062147a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x62147du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062147du);
    s3_instruction(c, 0x0062147du, 2u, 0x146aull, 0x0ull);
    {   /* 0062147d PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062147fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062147f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00621484u, 5u, 0xffde1bdce8ull, 0x0ull);
    {   /* 00621484 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x621489u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00621489u);
    s3_instruction(c, 0x00621489u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00621489 MOV EDI,EAX */
    s3_instruction(c, 0x0062148bu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0062148b CMP EDI,EBX */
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
    s3_instruction(c, 0x0062148du, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006214b7; }  /* 0062148d JE 0x6214b7 */
    s3_instruction(c, 0x0062148fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0062148f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621491u, 1u, 0x53ull, 0x0ull);
    {   /* 00621491 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621492u, 1u, 0x57ull, 0x0ull);
    {   /* 00621492 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621493u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00621493 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00621499u, 5u, 0x43fba2e8ull, 0x0ull);
    {   /* 00621499 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x62149eu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0062149eu);
    s3_instruction(c, 0x0062149eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0062149e ADD ESP,0xc */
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
    s3_instruction(c, 0x006214a1u, 6u, 0xaf173007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf1730u));  /* 006214a1 MOV dword ptr [EDI],0xaf1730 */
    s3_instruction(c, 0x006214a7u, 7u, 0x15e1047c7ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(0x15eu));  /* 006214a7 MOV dword ptr [EDI + 0x10],0x15e */
    s3_instruction(c, 0x006214aeu, 7u, 0x70c47c7ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(0x7u));  /* 006214ae MOV dword ptr [EDI + 0xc],0x7 */
    s3_instruction(c, 0x006214b5u, 2u, 0x2ebull, 0x0ull);
    goto L_006214b9;  /* 006214b5 JMP 0x6214b9 */
L_006214b7: ;
    s3_instruction(c, 0x006214b7u, 2u, 0xff33ull, 0x0ull);
    {   /* 006214b7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006214b9: ;
    s3_instruction(c, 0x006214b9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006214b9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006214bcu, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 006214bc MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x006214bfu, 5u, 0xfff9cf4de8ull, 0x0ull);
    {   /* 006214bf CALL 0x5be411 */
        c->r[4] -= 4; wr32(c->r[4], 0x6214c4u);
        recomp_call(c, 0x5be411u);
    }
    s3_verify_return(c, 0x006214c4u);
    s3_instruction(c, 0x006214c4u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 006214c4 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x006214c7u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 006214c7 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006214ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 006214cc CMP EAX,EBX */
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
    s3_instruction(c, 0x006214ceu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006214ce MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006214d2u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00621559); return; }  /* 006214d2 JE 0x621559 */
    s3_instruction(c, 0x006214d8u, 6u, 0x20909839ull, 0x0ull);
    {   /* 006214d8 CMP dword ptr [EAX + 0x2090],EBX */
        uint32_t ad_ = (c->r[0] + 0x2090u);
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
    s3_instruction(c, 0x006214deu, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00621559); return; }  /* 006214de JE 0x621559 */
    s3_instruction(c, 0x006214e0u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 006214e0 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x006214e5u, 1u, 0x57ull, 0x0ull);
    {   /* 006214e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006214e6u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 006214e6 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006214e9u, 5u, 0xffde1a97e8ull, 0x0ull);
    {   /* 006214e9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6214eeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006214eeu);
    s3_instruction(c, 0x006214eeu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 006214ee MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x006214f5u, 1u, 0x57ull, 0x0ull);
    {   /* 006214f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006214f6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006214f6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006214f9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006214f9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006214fdu, 5u, 0xffde1a83e8ull, 0x0ull);
    {   /* 006214fd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x621502u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00621502u);
    s3_instruction(c, 0x00621502u, 7u, 0x3f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3u));  /* 00621502 MOV dword ptr [EBP + -0x10],0x3 */
    s3_instruction(c, 0x00621509u, 2u, 0x86aull, 0x0ull);
    {   /* 00621509 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062150bu, 1u, 0x5full, 0x0ull);
    {   /* 0062150b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062150cu, 1u, 0x53ull, 0x0ull);
    {   /* 0062150c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062150du, 1u, 0x53ull, 0x0ull);
    {   /* 0062150d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062150eu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0062150e LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00621511u, 1u, 0x50ull, 0x0ull);
    {   /* 00621511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621512u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00621512 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00621515u, 1u, 0x50ull, 0x0ull);
    {   /* 00621515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621516u, 1u, 0x51ull, 0x0ull);
    {   /* 00621516 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621517u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00621517 MOV ECX,ESP */
    s3_instruction(c, 0x00621519u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00621519 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0062151cu, 5u, 0xaf7a0068ull, 0x0ull);
    {   /* 0062151c PUSH 0xaf7a00 */
        uint32_t v_ = 0xaf7a00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621521u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00621521 MOV dword ptr [EBP + -0x4],EDI */
    TAIL_FN(00621524); return;
}
static void body_00621524(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6215deu: goto L_006215de;
    default: break;
    }
    s3_instruction(c, 0x00621524u, 5u, 0xffde1e59e8ull, 0x0ull);
    {   /* 00621524 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x621529u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00621529u);
    s3_instruction(c, 0x00621529u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00621529 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0062152fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062152f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621530u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00621530 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00621533u, 5u, 0xffde4f3ae8ull, 0x0ull);
    {   /* 00621533 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x621538u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00621538u);
    s3_instruction(c, 0x00621538u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621538 MOV ECX,EAX */
    s3_instruction(c, 0x0062153au, 5u, 0xffde1141e8ull, 0x0ull);
    {   /* 0062153a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x62153fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0062153fu);
    s3_instruction(c, 0x0062153fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062153f MOV ECX,EAX */
    s3_instruction(c, 0x00621541u, 5u, 0xffde254de8ull, 0x0ull);
    {   /* 00621541 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x621546u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00621546u);
    s3_instruction(c, 0x00621546u, 7u, 0x7f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x7u));  /* 00621546 MOV dword ptr [EBP + -0x10],0x7 */
    s3_instruction(c, 0x0062154du, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0062154d MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00621554u, 5u, 0x85e9ull, 0x0ull);
    goto L_006215de;  /* 00621554 JMP 0x6215de */
L_006215de: ;
    s3_instruction(c, 0x006215deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006215de MOV ECX,EAX */
    TAIL_FN2(006215e0); return;
}
void fn_00621524(X86 *RECOMP_CTX c) { body_00621524(c, 0u); }
void fn_006215de(X86 *RECOMP_CTX c) { body_00621524(c, 0x6215deu); }
void fn_00621559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621559u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00621559 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0062155eu, 1u, 0x57ull, 0x0ull);
    {   /* 0062155e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062155fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0062155f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00621565u, 5u, 0xffde1a1be8ull, 0x0ull);
    {   /* 00621565 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62156au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062156au);
    s3_instruction(c, 0x0062156au, 7u, 0x8f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x8u));  /* 0062156a MOV dword ptr [EBP + -0x10],0x8 */
    s3_instruction(c, 0x00621571u, 1u, 0x57ull, 0x0ull);
    {   /* 00621571 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621572u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00621572 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00621575u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 00621575 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0062157cu, 5u, 0xffde1a04e8ull, 0x0ull);
    {   /* 0062157c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x621581u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00621581u);
    s3_instruction(c, 0x00621581u, 7u, 0x18f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x18u));  /* 00621581 MOV dword ptr [EBP + -0x10],0x18 */
    s3_instruction(c, 0x00621588u, 2u, 0xc6aull, 0x0ull);
    {   /* 00621588 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062158au, 1u, 0x5full, 0x0ull);
    {   /* 0062158a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062158bu, 1u, 0x53ull, 0x0ull);
    {   /* 0062158b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062158cu, 1u, 0x53ull, 0x0ull);
    {   /* 0062158c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062158du, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0062158d LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00621593u, 1u, 0x50ull, 0x0ull);
    {   /* 00621593 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621594u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00621594 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00621597u, 1u, 0x50ull, 0x0ull);
    {   /* 00621597 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621598u, 1u, 0x51ull, 0x0ull);
    {   /* 00621598 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621599u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00621599 MOV EAX,ESP */
    s3_instruction(c, 0x0062159bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0062159b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0062159eu, 5u, 0xbec68ull, 0x0ull);
    {   /* 0062159e PUSH 0xbec */
        uint32_t v_ = 0xbecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006215a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006215a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006215a4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006215a4 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006215a7u, 5u, 0x17d259e8ull, 0x0ull);
    {   /* 006215a7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6215acu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006215acu);
    s3_instruction(c, 0x006215acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006215ac MOV ECX,EAX */
    s3_instruction(c, 0x006215aeu, 5u, 0xffde4cdfe8ull, 0x0ull);
    {   /* 006215ae CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6215b3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006215b3u);
    s3_instruction(c, 0x006215b3u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 006215b3 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006215b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006215b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006215bau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006215ba MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006215bdu, 5u, 0xffde4eb0e8ull, 0x0ull);
    {   /* 006215bd CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6215c2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006215c2u);
    s3_instruction(c, 0x006215c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006215c2 MOV ECX,EAX */
    s3_instruction(c, 0x006215c4u, 5u, 0xffde10b7e8ull, 0x0ull);
    {   /* 006215c4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6215c9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006215c9u);
    s3_instruction(c, 0x006215c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006215c9 MOV ECX,EAX */
    s3_instruction(c, 0x006215cbu, 5u, 0xffde24c3e8ull, 0x0ull);
    {   /* 006215cb CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6215d0u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006215d0u);
    s3_instruction(c, 0x006215d0u, 7u, 0x38f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x38u));  /* 006215d0 MOV dword ptr [EBP + -0x10],0x38 */
    s3_instruction(c, 0x006215d7u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 006215d7 MOV dword ptr [EBP + -0x4],0xe */
    TAIL_FN(006215de); return;
}
void fn_006215e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006215e0u, 5u, 0xffde1ccde8ull, 0x0ull);
    {   /* 006215e0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6215e5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006215e5u);
    s3_instruction(c, 0x006215e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006215e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006215e7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006215e7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x006215eau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006215ea MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006215edu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062160c; }  /* 006215ed JE 0x62160c */
    s3_instruction(c, 0x006215efu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006215ef LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006215f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006215f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006215f3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006215f3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006215f6u, 5u, 0xffde3cb2e8ull, 0x0ull);
    {   /* 006215f6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6215fbu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006215fbu);
    s3_instruction(c, 0x006215fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 006215fb CMP EAX,EBX */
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
    s3_instruction(c, 0x006215fdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062160c; }  /* 006215fd JGE 0x62160c */
    s3_instruction(c, 0x006215ffu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006215ff CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00621604u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062160c; }  /* 00621604 JE 0x62160c */
    s3_instruction(c, 0x00621606u, 1u, 0x50ull, 0x0ull);
    {   /* 00621606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621607u, 5u, 0x43e7d8e8ull, 0x0ull);
    {   /* 00621607 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62160cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062160cu);
L_0062160c: ;
    s3_instruction(c, 0x0062160cu, 4u, 0x20f045f6ull, 0x0ull);
    {   /* 0062160c TEST byte ptr [EBP + -0x10],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621610u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 00621610 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00621617u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621634; }  /* 00621617 JE 0x621634 */
    s3_instruction(c, 0x00621619u, 4u, 0xdff06583ull, 0x0ull);
    {   /* 00621619 AND dword ptr [EBP + -0x10],0xffffffdf */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xffffffdfu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062161du, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0062161d LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00621623u, 1u, 0x50ull, 0x0ull);
    {   /* 00621623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621624u, 5u, 0xffde12f4e8ull, 0x0ull);
    {   /* 00621624 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x621629u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00621629u);
    s3_instruction(c, 0x00621629u, 2u, 0xc33bull, 0x0ull);
    {   /* 00621629 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062162bu, 1u, 0x59ull, 0x0ull);
    {   /* 0062162b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062162cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621634; }  /* 0062162c JGE 0x621634 */
    s3_instruction(c, 0x0062162eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062162e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062162fu, 5u, 0x43e7b0e8ull, 0x0ull);
    {   /* 0062162f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621634u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621634u);
L_00621634: ;
    s3_instruction(c, 0x00621634u, 4u, 0x10f045f6ull, 0x0ull);
    {   /* 00621634 TEST byte ptr [EBP + -0x10],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621638u, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 00621638 MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0062163fu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621659; }  /* 0062163f JE 0x621659 */
    s3_instruction(c, 0x00621641u, 4u, 0xeff06583ull, 0x0ull);
    {   /* 00621641 AND dword ptr [EBP + -0x10],0xffffffef */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xffffffefu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621645u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00621645 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00621648u, 1u, 0x50ull, 0x0ull);
    {   /* 00621648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621649u, 5u, 0xffde12cfe8ull, 0x0ull);
    {   /* 00621649 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62164eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062164eu);
    s3_instruction(c, 0x0062164eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062164e CMP EAX,EBX */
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
    s3_instruction(c, 0x00621650u, 1u, 0x59ull, 0x0ull);
    {   /* 00621650 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621651u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621659; }  /* 00621651 JGE 0x621659 */
    s3_instruction(c, 0x00621653u, 1u, 0x50ull, 0x0ull);
    {   /* 00621653 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621654u, 5u, 0x43e78be8ull, 0x0ull);
    {   /* 00621654 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621659u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621659u);
L_00621659: ;
    s3_instruction(c, 0x00621659u, 4u, 0x8f045f6ull, 0x0ull);
    {   /* 00621659 TEST byte ptr [EBP + -0x10],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062165du, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 0062165d MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00621664u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621681; }  /* 00621664 JE 0x621681 */
    s3_instruction(c, 0x00621666u, 4u, 0xf7f06583ull, 0x0ull);
    {   /* 00621666 AND dword ptr [EBP + -0x10],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062166au, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0062166a LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00621670u, 1u, 0x50ull, 0x0ull);
    {   /* 00621670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621671u, 5u, 0xffde12a7e8ull, 0x0ull);
    {   /* 00621671 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x621676u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00621676u);
    s3_instruction(c, 0x00621676u, 2u, 0xc33bull, 0x0ull);
    {   /* 00621676 CMP EAX,EBX */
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
    s3_instruction(c, 0x00621678u, 1u, 0x59ull, 0x0ull);
    {   /* 00621678 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621679u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621681; }  /* 00621679 JGE 0x621681 */
    s3_instruction(c, 0x0062167bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062167b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062167cu, 5u, 0x43e763e8ull, 0x0ull);
    {   /* 0062167c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621681u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621681u);
L_00621681: ;
    s3_instruction(c, 0x00621681u, 4u, 0x4f045f6ull, 0x0ull);
    {   /* 00621681 TEST byte ptr [EBP + -0x10],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621685u, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 00621685 MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0062168cu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006216a9); return; }  /* 0062168c JE 0x6216a9 */
    s3_instruction(c, 0x0062168eu, 4u, 0xfbf06583ull, 0x0ull);
    {   /* 0062168e AND dword ptr [EBP + -0x10],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621692u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00621692 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00621698u, 1u, 0x50ull, 0x0ull);
    {   /* 00621698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621699u, 5u, 0xffde127fe8ull, 0x0ull);
    {   /* 00621699 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62169eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062169eu);
    s3_instruction(c, 0x0062169eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062169e CMP EAX,EBX */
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
    TAIL_FN(006216a0); return;
}
static void body_006216a0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6216a9u: goto L_006216a9;
    case 0x6216f2u: goto L_006216f2;
    default: break;
    }
    s3_instruction(c, 0x006216a0u, 1u, 0x59ull, 0x0ull);
    {   /* 006216a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006216a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006216a9; }  /* 006216a1 JGE 0x6216a9 */
    s3_instruction(c, 0x006216a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006216a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006216a4u, 5u, 0x43e73be8ull, 0x0ull);
    {   /* 006216a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6216a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006216a9u);
L_006216a9: ;
    s3_instruction(c, 0x006216a9u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 006216a9 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006216adu, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 006216ad MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006216b4u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006216ce; }  /* 006216b4 JE 0x6216ce */
    s3_instruction(c, 0x006216b6u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 006216b6 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006216bau, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006216ba LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006216bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006216bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006216beu, 5u, 0xffde125ae8ull, 0x0ull);
    {   /* 006216be CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6216c3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006216c3u);
    s3_instruction(c, 0x006216c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006216c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x006216c5u, 1u, 0x59ull, 0x0ull);
    {   /* 006216c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006216c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006216ce; }  /* 006216c6 JGE 0x6216ce */
    s3_instruction(c, 0x006216c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006216c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006216c9u, 5u, 0x43e716e8ull, 0x0ull);
    {   /* 006216c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6216ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006216ceu);
L_006216ce: ;
    s3_instruction(c, 0x006216ceu, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 006216ce TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006216d2u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 006216d2 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006216d9u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006216ef; }  /* 006216d9 JE 0x6216ef */
    s3_instruction(c, 0x006216dbu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 006216db LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006216deu, 1u, 0x50ull, 0x0ull);
    {   /* 006216de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006216dfu, 5u, 0xffde1239e8ull, 0x0ull);
    {   /* 006216df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6216e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006216e4u);
    s3_instruction(c, 0x006216e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 006216e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x006216e6u, 1u, 0x59ull, 0x0ull);
    {   /* 006216e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006216e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006216ef; }  /* 006216e7 JGE 0x6216ef */
    s3_instruction(c, 0x006216e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006216e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006216eau, 5u, 0x43e6f5e8ull, 0x0ull);
    {   /* 006216ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6216efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006216efu);
L_006216ef: ;
    s3_instruction(c, 0x006216efu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006216ef MOV dword ptr [EBP + -0x10],EBX */
L_006216f2: ;
    s3_instruction(c, 0x006216f2u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 006216f2 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006216f5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621701; }  /* 006216f5 JNE 0x621701 */
    s3_instruction(c, 0x006216f7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006216f7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006216fcu, 5u, 0x43e6e3e8ull, 0x0ull);
    {   /* 006216fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621701u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621701u);
L_00621701: ;
    s3_instruction(c, 0x00621701u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00621701 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00621704u, 5u, 0xffde87e6e8ull, 0x0ull);
    {   /* 00621704 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x621709u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00621709u);
    s3_instruction(c, 0x00621709u, 3u, 0xf04539ull, 0x0ull);
    {   /* 00621709 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0062170cu, 6u, 0xeb830full, 0x0ull);
    if (!c->eflags_cf) { TAIL_FN2(006217fd); return; }  /* 0062170c JAE 0x6217fd */
    s3_instruction(c, 0x00621712u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 00621712 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621717u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00621717 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062171au, 5u, 0x15bc68ull, 0x0ull);
    {   /* 0062171a PUSH 0x15bc */
        uint32_t v_ = 0x15bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062171fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062171f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621720u, 5u, 0x17d0e0e8ull, 0x0ull);
    {   /* 00621720 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x621725u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00621725u);
    s3_instruction(c, 0x00621725u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621725 MOV ECX,EAX */
    s3_instruction(c, 0x00621727u, 5u, 0xffde4d29e8ull, 0x0ull);
    {   /* 00621727 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x62172cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0062172cu);
    s3_instruction(c, 0x0062172cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0062172c MOV EDI,EAX */
    s3_instruction(c, 0x0062172eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0062172e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00621731u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00621731 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00621735u, 5u, 0xffe885a4e8ull, 0x0ull);
    {   /* 00621735 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x62173au);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x0062173au);
    s3_instruction(c, 0x0062173au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0062173a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0062173du, 3u, 0xf075ffull, 0x0ull);
    {   /* 0062173d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621740u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00621740 MOV ECX,EDI */
    s3_instruction(c, 0x00621742u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00621742 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00621746u, 5u, 0xffe06adbe8ull, 0x0ull);
    {   /* 00621746 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x62174bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0062174bu);
    s3_instruction(c, 0x0062174bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062174b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062174cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0062174c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062174fu, 5u, 0xffe243f7e8ull, 0x0ull);
    {   /* 0062174f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x621754u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00621754u);
    s3_instruction(c, 0x00621754u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00621754 ADD ESP,0xc */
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
    s3_instruction(c, 0x00621757u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621757 MOV ECX,EAX */
    s3_instruction(c, 0x00621759u, 5u, 0xffe06ac8e8ull, 0x0ull);
    {   /* 00621759 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x62175eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0062175eu);
    s3_instruction(c, 0x0062175eu, 1u, 0x51ull, 0x0ull);
    {   /* 0062175e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(0062175f); return;
}
void fn_006216a0(X86 *RECOMP_CTX c) { body_006216a0(c, 0u); }
void fn_006216a9(X86 *RECOMP_CTX c) { body_006216a0(c, 0x6216a9u); }
void fn_006216f2(X86 *RECOMP_CTX c) { body_006216a0(c, 0x6216f2u); }
void fn_0062175f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062175fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062175f MOV ECX,ESP */
    s3_instruction(c, 0x00621761u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00621761 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00621764u, 1u, 0x50ull, 0x0ull);
    {   /* 00621764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621765u, 5u, 0xffe04373e8ull, 0x0ull);
    {   /* 00621765 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x62176au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0062176au);
    s3_instruction(c, 0x0062176au, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0062176a LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00621770u, 1u, 0x50ull, 0x0ull);
    {   /* 00621770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621771u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00621771 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00621774u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00621774 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00621778u, 5u, 0xffde0ebee8ull, 0x0ull);
    {   /* 00621778 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x62177du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0062177du);
    s3_instruction(c, 0x0062177du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062177d MOV ECX,EAX */
    s3_instruction(c, 0x0062177fu, 5u, 0xffde21b1e8ull, 0x0ull);
    {   /* 0062177f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x621784u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00621784u);
    s3_instruction(c, 0x00621784u, 1u, 0x50ull, 0x0ull);
    {   /* 00621784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621785u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00621785 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00621789u, 5u, 0xffe1f606e8ull, 0x0ull);
    {   /* 00621789 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x62178eu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0062178eu);
    s3_instruction(c, 0x0062178eu, 1u, 0x59ull, 0x0ull);
    {   /* 0062178e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062178fu, 1u, 0x59ull, 0x0ull);
    {   /* 0062178f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621790u, 2u, 0xff6aull, 0x0ull);
    {   /* 00621790 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621792u, 1u, 0x50ull, 0x0ull);
    {   /* 00621792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621793u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00621793 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00621796u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00621796 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00621799u, 5u, 0xffe46457e8ull, 0x0ull);
    {   /* 00621799 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x62179eu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0062179eu);
    s3_instruction(c, 0x0062179eu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0062179e LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006217a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006217a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006217a5u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006217a5 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006217a9u, 5u, 0xffde116fe8ull, 0x0ull);
    {   /* 006217a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6217aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006217aeu);
    s3_instruction(c, 0x006217aeu, 2u, 0xc33bull, 0x0ull);
    {   /* 006217ae CMP EAX,EBX */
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
    s3_instruction(c, 0x006217b0u, 1u, 0x59ull, 0x0ull);
    {   /* 006217b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006217b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006217b9; }  /* 006217b1 JGE 0x6217b9 */
    s3_instruction(c, 0x006217b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006217b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006217b4u, 5u, 0x43e62be8ull, 0x0ull);
    {   /* 006217b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6217b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006217b9u);
L_006217b9: ;
    s3_instruction(c, 0x006217b9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006217b9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006217bcu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006217bc MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006217c0u, 5u, 0xffde4b1ae8ull, 0x0ull);
    {   /* 006217c0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6217c5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006217c5u);
    s3_instruction(c, 0x006217c5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006217c5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006217c8u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006217c8 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006217ccu, 5u, 0xffde4b0ee8ull, 0x0ull);
    {   /* 006217cc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6217d1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006217d1u);
    s3_instruction(c, 0x006217d1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006217d1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006217d4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 006217d4 CMP ECX,EBX */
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
    s3_instruction(c, 0x006217d6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006217dd; }  /* 006217d6 JE 0x6217dd */
    s3_instruction(c, 0x006217d8u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 006217d8 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x006217dbu, 2u, 0x2ebull, 0x0ull);
    goto L_006217df;  /* 006217db JMP 0x6217df */
L_006217dd: ;
    s3_instruction(c, 0x006217ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 006217dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006217df: ;
    s3_instruction(c, 0x006217dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006217df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006217e0u, 1u, 0x51ull, 0x0ull);
    {   /* 006217e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006217e1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006217e1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006217e4u, 5u, 0xffe07547e8ull, 0x0ull);
    {   /* 006217e4 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6217e9u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006217e9u);
    s3_instruction(c, 0x006217e9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006217e9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006217ecu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006217ec MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006217f0u, 5u, 0xffde4aeae8ull, 0x0ull);
    {   /* 006217f0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6217f5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006217f5u);
    s3_instruction(c, 0x006217f5u, 3u, 0xf045ffull, 0x0ull);
    {   /* 006217f5 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006217f8u, 5u, 0xfffffef5e9ull, 0x0ull);
    TAIL_FN(006216f2); return;  /* 006217f8 JMP 0x6216f2 */
}
void fn_006217fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006217fdu, 1u, 0x53ull, 0x0ull);
    {   /* 006217fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006217feu, 1u, 0x53ull, 0x0ull);
    {   /* 006217fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006217ffu, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 006217ff LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00621805u, 1u, 0x50ull, 0x0ull);
    {   /* 00621805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621806u, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 00621806 LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0062180cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062180c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062180du, 1u, 0x51ull, 0x0ull);
    {   /* 0062180d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062180eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0062180e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00621811u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00621811 MOV ECX,ESP */
    s3_instruction(c, 0x00621813u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00621813 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00621816u, 1u, 0x50ull, 0x0ull);
    {   /* 00621816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621817u, 5u, 0xffe069f5e8ull, 0x0ull);
    {   /* 00621817 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x62181cu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0062181cu);
    s3_instruction(c, 0x0062181cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062181c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062181fu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0062181f MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00621823u, 5u, 0xffe41c8ae8ull, 0x0ull);
    {   /* 00621823 CALL 0x4634b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x621828u);
        recomp_call(c, 0x4634b2u);
    }
    s3_verify_return(c, 0x00621828u);
    s3_instruction(c, 0x00621828u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621828 MOV ECX,EAX */
    s3_instruction(c, 0x0062182au, 5u, 0x37c525e8ull, 0x0ull);
    {   /* 0062182a CALL 0x99dd54 */
        c->r[4] -= 4; wr32(c->r[4], 0x62182fu);
        recomp_call(c, 0x99dd54u);
    }
    s3_verify_return(c, 0x0062182fu);
    s3_instruction(c, 0x0062182fu, 5u, 0xfffffeca05ull, 0x0ull);
    {   /* 0062182f ADD EAX,0xfffffeca */
        uint32_t a_ = c->r[0], b_ = 0xfffffecau;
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
    s3_instruction(c, 0x00621834u, 2u, 0x76aull, 0x0ull);
    {   /* 00621834 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621836u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00621836 CDQ */
    s3_instruction(c, 0x00621837u, 1u, 0x59ull, 0x0ull);
    {   /* 00621837 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621838u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x621838u);  /* 00621838 IDIV ECX */
    s3_instruction(c, 0x0062183au, 2u, 0x746aull, 0x0ull);
    {   /* 0062183a PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062183cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062183c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00621841u, 3u, 0xfe883ull, 0x0ull);
    {   /* 00621841 SUB EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x00621844u, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 00621844 MOV dword ptr [ESI + 0xa8],EAX */
    s3_instruction(c, 0x0062184au, 5u, 0xffde1816e8ull, 0x0ull);
    {   /* 0062184a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62184fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062184fu);
    s3_instruction(c, 0x0062184fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0062184f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00621852u, 2u, 0xc33bull, 0x0ull);
    {   /* 00621852 CMP EAX,EBX */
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
    s3_instruction(c, 0x00621854u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00621854 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00621858u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621863; }  /* 00621858 JE 0x621863 */
    s3_instruction(c, 0x0062185au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062185a MOV ECX,EAX */
    s3_instruction(c, 0x0062185cu, 5u, 0xffeb5472e8ull, 0x0ull);
    {   /* 0062185c CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x621861u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00621861u);
    s3_instruction(c, 0x00621861u, 2u, 0x2ebull, 0x0ull);
    goto L_00621865;  /* 00621861 JMP 0x621865 */
L_00621863: ;
    s3_instruction(c, 0x00621863u, 2u, 0xc033ull, 0x0ull);
    {   /* 00621863 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00621865: ;
    s3_instruction(c, 0x00621865u, 1u, 0x50ull, 0x0ull);
    {   /* 00621865 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621866u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00621866 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0062186cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0062186c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00621870u, 5u, 0xffe06d22e8ull, 0x0ull);
    {   /* 00621870 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x621875u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x00621875u);
    s3_instruction(c, 0x00621875u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 00621875 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0062187bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062187b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062187du, 1u, 0x53ull, 0x0ull);
    {   /* 0062187d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062187eu, 5u, 0x13d68ull, 0x0ull);
    {   /* 0062187e PUSH 0x13d */
        uint32_t v_ = 0x13du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621883u, 2u, 0x286aull, 0x0ull);
    {   /* 00621883 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621885u, 5u, 0x18668ull, 0x0ull);
    {   /* 00621885 PUSH 0x186 */
        uint32_t v_ = 0x186u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062188au, 2u, 0x56aull, 0x0ull);
    {   /* 0062188a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062188cu, 2u, 0x16aull, 0x0ull);
    {   /* 0062188c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062188eu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0062188e PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621893u, 1u, 0x56ull, 0x0ull);
    {   /* 00621893 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621894u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00621894 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x621897u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621897u);
    s3_instruction(c, 0x00621897u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 00621897 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0062189du, 6u, 0x98be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x98u));  /* 0062189d MOV EDI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x006218a3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006218a3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006218a5u, 3u, 0x1f883ull, 0x0ull);
    {   /* 006218a5 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006218a8u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 006218a8 SETL CL */
    s3_instruction(c, 0x006218abu, 1u, 0x41ull, 0x0ull);
    {   /* 006218ab INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006218acu, 2u, 0xc803ull, 0x0ull);
    {   /* 006218ac ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x006218aeu, 1u, 0x51ull, 0x0ull);
    {   /* 006218ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006218afu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006218af MOV ECX,EDI */
    s3_instruction(c, 0x006218b1u, 5u, 0xffeb64f6e8ull, 0x0ull);
    {   /* 006218b1 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x6218b6u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x006218b6u);
    s3_instruction(c, 0x006218b6u, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 006218b6 MOV EAX,dword ptr [ESI + 0x98] */
    TAIL_FN(006218bc); return;
}
void fn_006218bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006218bcu, 7u, 0x1633440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x163u));  /* 006218bc MOV dword ptr [EAX + 0x34],0x163 */
    s3_instruction(c, 0x006218c3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006218c3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006218c6u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 006218c6 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x006218ccu, 5u, 0xbeda60a1ull, 0x0ull);
    c->r[0] = rd32(0xbeda60u);  /* 006218cc MOV EAX,dword ptr [0xbeda60] */
    s3_instruction(c, 0x006218d1u, 2u, 0xc33bull, 0x0ull);
    {   /* 006218d1 CMP EAX,EBX */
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
    s3_instruction(c, 0x006218d3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006218dd; }  /* 006218d3 JE 0x6218dd */
    s3_instruction(c, 0x006218d5u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006218d5 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006218d8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006218d8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006218dau, 3u, 0x3450ffull, 0x0ull);
    {   /* 006218da CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6218ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006218ddu);
L_006218dd: ;
    s3_instruction(c, 0x006218ddu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006218dd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006218e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006218e0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006218e2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006218e2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006218e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006218ee; }  /* 006218e6 JE 0x6218ee */
    s3_instruction(c, 0x006218e8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006218e8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006218eau, 1u, 0x50ull, 0x0ull);
    {   /* 006218ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006218ebu, 3u, 0x851ffull, 0x0ull);
    {   /* 006218eb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6218eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006218eeu);
L_006218ee: ;
    s3_instruction(c, 0x006218eeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006218ee LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006218f1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006218f1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006218f5u, 5u, 0xffde49e5e8ull, 0x0ull);
    {   /* 006218f5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6218fau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006218fau);
    s3_instruction(c, 0x006218fau, 3u, 0xd45d39ull, 0x0ull);
    {   /* 006218fa CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x006218fdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006218fd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00621900u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062190e; }  /* 00621900 JE 0x62190e */
    s3_instruction(c, 0x00621902u, 1u, 0x53ull, 0x0ull);
    {   /* 00621902 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621903u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00621903 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00621906u, 5u, 0xffe41be4e8ull, 0x0ull);
    {   /* 00621906 CALL 0x4634ef */
        c->r[4] -= 4; wr32(c->r[4], 0x62190bu);
        recomp_call(c, 0x4634efu);
    }
    s3_verify_return(c, 0x0062190bu);
    s3_instruction(c, 0x0062190bu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0062190b MOV dword ptr [EBP + -0x2c],EBX */
L_0062190e: ;
    s3_instruction(c, 0x0062190eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062190e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621912u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00621912 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00621915u, 5u, 0xffde0d44e8ull, 0x0ull);
    {   /* 00621915 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62191au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062191au);
    s3_instruction(c, 0x0062191au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062191a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062191du, 1u, 0x5full, 0x0ull);
    {   /* 0062191d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062191eu, 1u, 0x5eull, 0x0ull);
    {   /* 0062191e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062191fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062191f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00621926u, 1u, 0x5bull, 0x0ull);
    {   /* 00621926 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00621927u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00621927 LEAVE */
    s3_instruction(c, 0x00621928u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00621928 RET 0x4 */
}
void fn_0062192b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062192bu, 5u, 0xa9b8f4b8ull, 0x0ull);
    c->r[0] = 0xa9b8f4u;  /* 0062192b MOV EAX,0xa9b8f4 */
    s3_instruction(c, 0x00621930u, 5u, 0x43f263e8ull, 0x0ull);
    {   /* 00621930 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x621935u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00621935u);
    s3_instruction(c, 0x00621935u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00621935 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00621938u, 1u, 0x53ull, 0x0ull);
    {   /* 00621938 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621939u, 1u, 0x56ull, 0x0ull);
    {   /* 00621939 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062193au, 1u, 0x57ull, 0x0ull);
    {   /* 0062193a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062193bu, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 0062193b LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x0062193eu, 6u, 0xa0b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xa0u);  /* 0062193e LEA ESI,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x00621944u, 1u, 0x50ull, 0x0ull);
    {   /* 00621944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621945u, 2u, 0xa6aull, 0x0ull);
    {   /* 00621945 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621947u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00621947 MOV ECX,ESI */
    s3_instruction(c, 0x00621949u, 5u, 0xffe41c0be8ull, 0x0ull);
    {   /* 00621949 CALL 0x463559 */
        c->r[4] -= 4; wr32(c->r[4], 0x62194eu);
        recomp_call(c, 0x463559u);
    }
    s3_verify_return(c, 0x0062194eu);
    s3_instruction(c, 0x0062194eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0062194e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00621950: ;
    s3_instruction(c, 0x00621950u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00621950 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00621953u, 5u, 0x58268ull, 0x0ull);
    {   /* 00621953 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621958u, 1u, 0x50ull, 0x0ull);
    {   /* 00621958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621959u, 5u, 0x17cea7e8ull, 0x0ull);
    {   /* 00621959 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62195eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062195eu);
    s3_instruction(c, 0x0062195eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062195e MOV ECX,EAX */
    s3_instruction(c, 0x00621960u, 5u, 0xffde4911e8ull, 0x0ull);
    {   /* 00621960 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x621965u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00621965u);
    s3_instruction(c, 0x00621965u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00621965 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00621967u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00621967 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062196bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062196b MOV ECX,EDI */
    s3_instruction(c, 0x0062196du, 2u, 0xe03ull, 0x0ull);
    {   /* 0062196d ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x0062196fu, 2u, 0x6aull, 0x0ull);
    {   /* 0062196f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621971u, 1u, 0x51ull, 0x0ull);
    {   /* 00621971 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621972u, 1u, 0x50ull, 0x0ull);
    {   /* 00621972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621973u, 5u, 0xffe41cf8e8ull, 0x0ull);
    {   /* 00621973 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x621978u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x00621978u);
    s3_instruction(c, 0x00621978u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00621978 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062197bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062197b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062197fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0062197f ADD ESP,0xc */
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
    s3_instruction(c, 0x00621982u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621982 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621984u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621990; }  /* 00621984 JE 0x621990 */
    s3_instruction(c, 0x00621986u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00621986 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00621989u, 1u, 0x50ull, 0x0ull);
    {   /* 00621989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062198au, 5u, 0xffde1a18e8ull, 0x0ull);
    {   /* 0062198a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x62198fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0062198fu);
    s3_instruction(c, 0x0062198fu, 1u, 0x59ull, 0x0ull);
    {   /* 0062198f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00621990: ;
    s3_instruction(c, 0x00621990u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00621990 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00621993u, 3u, 0x28ff83ull, 0x0ull);
    {   /* 00621993 CMP EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621996u, 2u, 0xb87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00621950; }  /* 00621996 JL 0x621950 */
    s3_instruction(c, 0x00621998u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00621998 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062199du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0062199d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006219a0u, 5u, 0xffde15e0e8ull, 0x0ull);
    {   /* 006219a0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6219a5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006219a5u);
    s3_instruction(c, 0x006219a5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006219a5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006219a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006219a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219a9u, 5u, 0xff000000bbull, 0x0ull);
    c->r[3] = 0xff000000u;  /* 006219a9 MOV EBX,0xff000000 */
    s3_instruction(c, 0x006219aeu, 1u, 0x53ull, 0x0ull);
    {   /* 006219ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219afu, 2u, 0xa6aull, 0x0ull);
    {   /* 006219af PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219b1u, 1u, 0x51ull, 0x0ull);
    {   /* 006219b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219b2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006219b2 MOV EAX,ESP */
    s3_instruction(c, 0x006219b4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006219b4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006219b7u, 5u, 0x1597bfull, 0x0ull);
    c->r[7] = 0x1597u;  /* 006219b7 MOV EDI,0x1597 */
    s3_instruction(c, 0x006219bcu, 1u, 0x57ull, 0x0ull);
    {   /* 006219bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006219bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219beu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006219be MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006219c5u, 5u, 0x17ce3be8ull, 0x0ull);
    {   /* 006219c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6219cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006219cau);
    s3_instruction(c, 0x006219cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006219ca MOV ECX,EAX */
    s3_instruction(c, 0x006219ccu, 5u, 0xffde48c1e8ull, 0x0ull);
    {   /* 006219cc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6219d1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006219d1u);
    s3_instruction(c, 0x006219d1u, 2u, 0x6aull, 0x0ull);
    {   /* 006219d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219d3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006219d3 MOV ECX,ESI */
    s3_instruction(c, 0x006219d5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006219d5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006219d9u, 5u, 0xffe41cf7e8ull, 0x0ull);
    {   /* 006219d9 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6219deu);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x006219deu);
    s3_instruction(c, 0x006219deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006219de MOV ECX,EAX */
    s3_instruction(c, 0x006219e0u, 5u, 0xffe06ac3e8ull, 0x0ull);
    {   /* 006219e0 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6219e5u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006219e5u);
    s3_instruction(c, 0x006219e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006219e5 MOV ECX,EAX */
    s3_instruction(c, 0x006219e7u, 5u, 0xffe41a2ee8ull, 0x0ull);
    {   /* 006219e7 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x6219ecu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x006219ecu);
    s3_instruction(c, 0x006219ecu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006219ec OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006219f0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006219f0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006219f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006219f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219f4u, 5u, 0xffde0f24e8ull, 0x0ull);
    {   /* 006219f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6219f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006219f9u);
    s3_instruction(c, 0x006219f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006219f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006219fbu, 1u, 0x59ull, 0x0ull);
    {   /* 006219fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006219fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621a04; }  /* 006219fc JGE 0x621a04 */
    s3_instruction(c, 0x006219feu, 1u, 0x50ull, 0x0ull);
    {   /* 006219fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006219ffu, 5u, 0x43e3e0e8ull, 0x0ull);
    {   /* 006219ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621a04u);
L_00621a04: ;
    s3_instruction(c, 0x00621a04u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00621a04 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00621a07u, 5u, 0x58368ull, 0x0ull);
    {   /* 00621a07 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00621a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a0du, 5u, 0x17cdf3e8ull, 0x0ull);
    {   /* 00621a0d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a12u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00621a12u);
    s3_instruction(c, 0x00621a12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621a12 MOV ECX,EAX */
    s3_instruction(c, 0x00621a14u, 5u, 0xffde4879e8ull, 0x0ull);
    {   /* 00621a14 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a19u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00621a19u);
    s3_instruction(c, 0x00621a19u, 1u, 0x50ull, 0x0ull);
    {   /* 00621a19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a1au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00621a1a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00621a1du, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00621a1d MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00621a24u, 5u, 0xffe40c8ae8ull, 0x0ull);
    {   /* 00621a24 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a29u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00621a29u);
    s3_instruction(c, 0x00621a29u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00621a29 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00621a2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00621a2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a2du, 1u, 0x53ull, 0x0ull);
    {   /* 00621a2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a2eu, 2u, 0xb6aull, 0x0ull);
    {   /* 00621a2e PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a30u, 1u, 0x51ull, 0x0ull);
    {   /* 00621a30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a31u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00621a31 MOV EAX,ESP */
    s3_instruction(c, 0x00621a33u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00621a33 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00621a36u, 1u, 0x57ull, 0x0ull);
    {   /* 00621a36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a37u, 1u, 0x50ull, 0x0ull);
    {   /* 00621a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a38u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00621a38 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00621a3cu, 5u, 0x17cdc4e8ull, 0x0ull);
    {   /* 00621a3c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a41u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00621a41u);
    s3_instruction(c, 0x00621a41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621a41 MOV ECX,EAX */
    s3_instruction(c, 0x00621a43u, 5u, 0xffde484ae8ull, 0x0ull);
    {   /* 00621a43 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a48u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00621a48u);
    s3_instruction(c, 0x00621a48u, 2u, 0x16aull, 0x0ull);
    {   /* 00621a48 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a4au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00621a4a MOV ECX,ESI */
    s3_instruction(c, 0x00621a4cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00621a4c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00621a50u, 5u, 0xffe41c80e8ull, 0x0ull);
    {   /* 00621a50 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a55u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00621a55u);
    s3_instruction(c, 0x00621a55u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621a55 MOV ECX,EAX */
    s3_instruction(c, 0x00621a57u, 5u, 0xffe06a4ce8ull, 0x0ull);
    {   /* 00621a57 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a5cu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00621a5cu);
    s3_instruction(c, 0x00621a5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621a5c MOV ECX,EAX */
    s3_instruction(c, 0x00621a5eu, 5u, 0xffe419b7e8ull, 0x0ull);
    {   /* 00621a5e CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x621a63u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00621a63u);
    s3_instruction(c, 0x00621a63u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00621a63 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00621a66u, 1u, 0x50ull, 0x0ull);
    {   /* 00621a66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a67u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00621a67 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00621a6bu, 5u, 0xffde0eade8ull, 0x0ull);
    {   /* 00621a6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x621a70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00621a70u);
    s3_instruction(c, 0x00621a70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621a70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621a72u, 1u, 0x59ull, 0x0ull);
    {   /* 00621a72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621a73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621a7b; }  /* 00621a73 JGE 0x621a7b */
    s3_instruction(c, 0x00621a75u, 1u, 0x50ull, 0x0ull);
    {   /* 00621a75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a76u, 5u, 0x43e369e8ull, 0x0ull);
    {   /* 00621a76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621a7bu);
L_00621a7b: ;
    s3_instruction(c, 0x00621a7bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00621a7b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621a7fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00621a7f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00621a82u, 5u, 0xffde1313e8ull, 0x0ull);
    {   /* 00621a82 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x621a87u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00621a87u);
    s3_instruction(c, 0x00621a87u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621a87 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621a89u, 2u, 0x30ffull, 0x0ull);
    {   /* 00621a89 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a8bu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00621a8b LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00621a8eu, 5u, 0xffe06e44e8ull, 0x0ull);
    {   /* 00621a8e CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621a93u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00621a93u);
    s3_instruction(c, 0x00621a93u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621a93 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621a95u, 3u, 0x470ffull, 0x0ull);
    {   /* 00621a95 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621a98u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00621a98 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00621a9bu, 5u, 0xffe06e37e8ull, 0x0ull);
    {   /* 00621a9b CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621aa0u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00621aa0u);
    s3_instruction(c, 0x00621aa0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621aa0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621aa2u, 2u, 0x30ffull, 0x0ull);
    {   /* 00621aa2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621aa4u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00621aa4 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00621aa7u, 5u, 0xffe06e2be8ull, 0x0ull);
    {   /* 00621aa7 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621aacu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00621aacu);
    s3_instruction(c, 0x00621aacu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621aac MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621aaeu, 3u, 0x470ffull, 0x0ull);
    {   /* 00621aae PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621ab1u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 00621ab1 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00621ab4u, 5u, 0xffe06e1ee8ull, 0x0ull);
    {   /* 00621ab4 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621ab9u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00621ab9u);
    s3_instruction(c, 0x00621ab9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621ab9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621abbu, 2u, 0x30ffull, 0x0ull);
    {   /* 00621abb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621abdu, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00621abd LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00621ac0u, 5u, 0xffe06e12e8ull, 0x0ull);
    {   /* 00621ac0 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621ac5u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00621ac5u);
    s3_instruction(c, 0x00621ac5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621ac5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621ac7u, 3u, 0x1c788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x1cu));  /* 00621ac7 MOV EDI,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00621acau, 3u, 0x1c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1cu);  /* 00621aca LEA ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00621acdu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00621acd MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00621ad0u, 2u, 0xf83bull, 0x0ull);
    {   /* 00621ad0 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621ad2u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621ae5; }  /* 00621ad2 JE 0x621ae5 */
    s3_instruction(c, 0x00621ad4u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00621ad4 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00621ad6u, 5u, 0xffe06e27e8ull, 0x0ull);
    {   /* 00621ad6 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x621adbu);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x00621adbu);
    s3_instruction(c, 0x00621adbu, 2u, 0xff85ull, 0x0ull);
    {   /* 00621adb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621addu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621ae5; }  /* 00621add JE 0x621ae5 */
    s3_instruction(c, 0x00621adfu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00621adf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00621ae1u, 1u, 0x57ull, 0x0ull);
    {   /* 00621ae1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621ae2u, 3u, 0x850ffull, 0x0ull);
    {   /* 00621ae2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x621ae5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621ae5u);
L_00621ae5: ;
    s3_instruction(c, 0x00621ae5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621ae5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621ae7u, 2u, 0x30ffull, 0x0ull);
    {   /* 00621ae7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621ae9u, 3u, 0x20488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x20u);  /* 00621ae9 LEA ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00621aecu, 5u, 0xffe06de6e8ull, 0x0ull);
    {   /* 00621aec CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621af1u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00621af1u);
    s3_instruction(c, 0x00621af1u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00621af1 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00621af3u, 3u, 0x476ffull, 0x0ull);
    {   /* 00621af3 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621af6u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 00621af6 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00621af9u, 5u, 0xffe06dd9e8ull, 0x0ull);
    {   /* 00621af9 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621afeu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00621afeu);
    s3_instruction(c, 0x00621afeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00621afe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00621b01u, 1u, 0x5full, 0x0ull);
    {   /* 00621b01 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00621b02u, 1u, 0x5eull, 0x0ull);
    {   /* 00621b02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00621b03u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00621b03 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00621b0au, 1u, 0x5bull, 0x0ull);
    {   /* 00621b0a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00621b0bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00621b0b LEAVE */
    s3_instruction(c, 0x00621b0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00621b0c RET */
}
void fn_00621b0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621b0du, 5u, 0xa9b908b8ull, 0x0ull);
    c->r[0] = 0xa9b908u;  /* 00621b0d MOV EAX,0xa9b908 */
    s3_instruction(c, 0x00621b12u, 5u, 0x43f081e8ull, 0x0ull);
    {   /* 00621b12 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x621b17u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00621b17u);
    s3_instruction(c, 0x00621b17u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00621b17 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00621b1au, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00621b1a CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621b1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00621b1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621b1fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00621b1f MOV ESI,ECX */
    s3_instruction(c, 0x00621b21u, 2u, 0x5b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621b7e; }  /* 00621b21 JNE 0x621b7e */
    s3_instruction(c, 0x00621b23u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00621b23 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00621b28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621b28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621b2au, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621b71; }  /* 00621b2a JE 0x621b71 */
    s3_instruction(c, 0x00621b2cu, 7u, 0x2090b883ull, 0x0ull);
    {   /* 00621b2c CMP dword ptr [EAX + 0x2090],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2090u);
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
    s3_instruction(c, 0x00621b33u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621b71; }  /* 00621b33 JE 0x621b71 */
    s3_instruction(c, 0x00621b35u, 6u, 0xbeda600d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda60u);  /* 00621b35 MOV ECX,dword ptr [0xbeda60] */
    s3_instruction(c, 0x00621b3bu, 2u, 0x16aull, 0x0ull);
    {   /* 00621b3b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621b3du, 5u, 0xfffff633e8ull, 0x0ull);
    {   /* 00621b3d CALL 0x621175 */
        c->r[4] -= 4; wr32(c->r[4], 0x621b42u);
        recomp_call(c, 0x621175u);
    }
    s3_verify_return(c, 0x00621b42u);
    s3_instruction(c, 0x00621b42u, 2u, 0xb6aull, 0x0ull);
    {   /* 00621b42 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621b44u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00621b44 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00621b47u, 5u, 0xcae82e8ull, 0x0ull);
    {   /* 00621b47 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x621b4cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00621b4cu);
    s3_instruction(c, 0x00621b4cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00621b4c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00621b52u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00621b52 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621b56u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00621b56 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00621b59u, 1u, 0x50ull, 0x0ull);
    {   /* 00621b59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621b5au, 5u, 0xffe7481ce8ull, 0x0ull);
    {   /* 00621b5a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x621b5fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00621b5fu);
    s3_instruction(c, 0x00621b5fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00621b5f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621b63u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00621b63 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00621b66u, 5u, 0xffe07186e8ull, 0x0ull);
    {   /* 00621b66 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x621b6bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00621b6bu);
L_00621b6b: ;
    s3_instruction(c, 0x00621b6bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621b6b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621b6du, 2u, 0x16aull, 0x0ull);
    {   /* 00621b6d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621b6fu, 2u, 0x22ebull, 0x0ull);
    goto L_00621b93;  /* 00621b6f JMP 0x621b93 */
L_00621b71: ;
    s3_instruction(c, 0x00621b71u, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 00621b71 MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00621b77u, 5u, 0xfffda88be8ull, 0x0ull);
    {   /* 00621b77 CALL 0x5fc407 */
        c->r[4] -= 4; wr32(c->r[4], 0x621b7cu);
        CALL_FN(005fc407);
    }
    s3_verify_return(c, 0x00621b7cu);
    s3_instruction(c, 0x00621b7cu, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00621b6b;  /* 00621b7c JMP 0x621b6b */
L_00621b7e: ;
    s3_instruction(c, 0x00621b7eu, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 00621b7e MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00621b84u, 5u, 0xfffda8e1e8ull, 0x0ull);
    {   /* 00621b84 CALL 0x5fc46a */
        c->r[4] -= 4; wr32(c->r[4], 0x621b89u);
        CALL_FN(005fc46a);
    }
    s3_verify_return(c, 0x00621b89u);
    s3_instruction(c, 0x00621b89u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 00621b89 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621b8du, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621b98; }  /* 00621b8d JNE 0x621b98 */
    s3_instruction(c, 0x00621b8fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621b8f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621b91u, 2u, 0x26aull, 0x0ull);
    {   /* 00621b91 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00621b93: ;
    s3_instruction(c, 0x00621b93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00621b93 MOV ECX,ESI */
    s3_instruction(c, 0x00621b95u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00621b95 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x621b98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621b98u);
L_00621b98: ;
    s3_instruction(c, 0x00621b98u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00621b98 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00621b9bu, 1u, 0x5eull, 0x0ull);
    {   /* 00621b9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00621b9cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00621b9c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00621ba3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00621ba3 LEAVE */
    s3_instruction(c, 0x00621ba4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00621ba4 RET 0x4 */
}
void fn_00621ba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621ba7u, 5u, 0xa9b944b8ull, 0x0ull);
    c->r[0] = 0xa9b944u;  /* 00621ba7 MOV EAX,0xa9b944 */
    s3_instruction(c, 0x00621bacu, 5u, 0x43efe7e8ull, 0x0ull);
    {   /* 00621bac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x621bb1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00621bb1u);
    s3_instruction(c, 0x00621bb1u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 00621bb1 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x00621bb4u, 1u, 0x53ull, 0x0ull);
    {   /* 00621bb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bb5u, 1u, 0x56ull, 0x0ull);
    {   /* 00621bb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bb6u, 1u, 0x57ull, 0x0ull);
    {   /* 00621bb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bb7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00621bb7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bbau, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00621bba MOV EBX,ECX */
    s3_instruction(c, 0x00621bbcu, 5u, 0x3be941e8ull, 0x0ull);
    {   /* 00621bbc CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x621bc1u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00621bc1u);
    s3_instruction(c, 0x00621bc1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00621bc1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00621bc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00621bc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bc5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00621bc5 MOV ECX,EBX */
    s3_instruction(c, 0x00621bc7u, 5u, 0xffe04080e8ull, 0x0ull);
    {   /* 00621bc7 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x621bccu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00621bccu);
    s3_instruction(c, 0x00621bccu, 2u, 0x36aull, 0x0ull);
    {   /* 00621bcc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bceu, 2u, 0xf633ull, 0x0ull);
    {   /* 00621bce XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621bd0u, 2u, 0x16aull, 0x0ull);
    {   /* 00621bd0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bd2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00621bd2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00621bd5u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00621bd5 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00621bd8u, 5u, 0xffde13cee8ull, 0x0ull);
    {   /* 00621bd8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x621bddu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00621bddu);
    s3_instruction(c, 0x00621bddu, 3u, 0x87539ull, 0x0ull);
    {   /* 00621bdd CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00621be0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00621be0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00621be4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621bf0; }  /* 00621be4 JNE 0x621bf0 */
    s3_instruction(c, 0x00621be6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00621be6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bebu, 5u, 0x43e1f4e8ull, 0x0ull);
    {   /* 00621beb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621bf0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621bf0u);
L_00621bf0: ;
    s3_instruction(c, 0x00621bf0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00621bf0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00621bf3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00621bf3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00621bf6u, 1u, 0x50ull, 0x0ull);
    {   /* 00621bf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bf7u, 5u, 0x13468ull, 0x0ull);
    {   /* 00621bf7 PUSH 0x134 */
        uint32_t v_ = 0x134u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621bfcu, 5u, 0x16168ull, 0x0ull);
    {   /* 00621bfc PUSH 0x161 */
        uint32_t v_ = 0x161u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c01u, 2u, 0x296aull, 0x0ull);
    {   /* 00621c01 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c03u, 2u, 0x246aull, 0x0ull);
    {   /* 00621c03 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c05u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00621c05 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00621c08u, 1u, 0x50ull, 0x0ull);
    {   /* 00621c08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c09u, 5u, 0xfff9bf4ee8ull, 0x0ull);
    {   /* 00621c09 CALL 0x5bdb5c */
        c->r[4] -= 4; wr32(c->r[4], 0x621c0eu);
        recomp_call(c, 0x5bdb5cu);
    }
    s3_verify_return(c, 0x00621c0eu);
    s3_instruction(c, 0x00621c0eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00621c0e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00621c11u, 1u, 0x50ull, 0x0ull);
    {   /* 00621c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c12u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00621c12 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00621c16u, 5u, 0xffde0d02e8ull, 0x0ull);
    {   /* 00621c16 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x621c1bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00621c1bu);
    s3_instruction(c, 0x00621c1bu, 2u, 0xc63bull, 0x0ull);
    {   /* 00621c1b CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621c1du, 1u, 0x59ull, 0x0ull);
    {   /* 00621c1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621c1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621c26; }  /* 00621c1e JGE 0x621c26 */
    s3_instruction(c, 0x00621c20u, 1u, 0x50ull, 0x0ull);
    {   /* 00621c20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c21u, 5u, 0x43e1bee8ull, 0x0ull);
    {   /* 00621c21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621c26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621c26u);
L_00621c26: ;
    s3_instruction(c, 0x00621c26u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00621c26 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00621c29u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00621c29 MOV dword ptr [EBP + -0x14],ESI */
L_00621c2c: ;
    s3_instruction(c, 0x00621c2cu, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 00621c2c MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x00621c32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621c32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621c34u, 6u, 0x10d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00621d47; }  /* 00621c34 JE 0x621d47 */
    s3_instruction(c, 0x00621c3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00621c3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00621c3du, 3u, 0xfc483bull, 0x0ull);
    {   /* 00621c3d CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621c40u, 6u, 0x101830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00621d47; }  /* 00621c40 JAE 0x621d47 */
    s3_instruction(c, 0x00621c46u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00621c46 MOV ESI,EAX */
    s3_instruction(c, 0x00621c48u, 3u, 0xec7503ull, 0x0ull);
    {   /* 00621c48 ADD ESI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00621c4bu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00621c4b MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00621c4eu, 3u, 0x1c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1cu));  /* 00621c4e MOV EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00621c51u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00621c51 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00621c54u, 2u, 0xf82bull, 0x0ull);
    {   /* 00621c54 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621c56u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00621c56 MOV EAX,EDI */
    s3_instruction(c, 0x00621c58u, 6u, 0xa4832bull, 0x0ull);
    {   /* 00621c58 SUB EAX,dword ptr [EBX + 0xa4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xa4u));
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
    s3_instruction(c, 0x00621c5eu, 3u, 0xd0f883ull, 0x0ull);
    {   /* 00621c5e CMP EAX,-0x30 */
        uint32_t a_ = c->r[0], b_ = 0xffffffd0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621c61u, 6u, 0xd48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00621d3b; }  /* 00621c61 JL 0x621d3b */
    s3_instruction(c, 0x00621c67u, 5u, 0x14e3dull, 0x0ull);
    {   /* 00621c67 CMP EAX,0x14e */
        uint32_t a_ = c->r[0], b_ = 0x14eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621c6cu, 6u, 0xc98d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621d3b; }  /* 00621c6c JGE 0x621d3b */
    s3_instruction(c, 0x00621c72u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00621c72 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00621c75u, 1u, 0x50ull, 0x0ull);
    {   /* 00621c75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c76u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00621c76 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x621c7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621c7cu);
    s3_instruction(c, 0x00621c7cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00621c7c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00621c7fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00621c7f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c84u, 1u, 0x50ull, 0x0ull);
    {   /* 00621c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c85u, 5u, 0xffde0f02e8ull, 0x0ull);
    {   /* 00621c85 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x621c8au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00621c8au);
    s3_instruction(c, 0x00621c8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00621c8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621c8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00621c8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621c8du, 1u, 0x59ull, 0x0ull);
    {   /* 00621c8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621c8eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621c96; }  /* 00621c8e JGE 0x621c96 */
    s3_instruction(c, 0x00621c90u, 1u, 0x50ull, 0x0ull);
    {   /* 00621c90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c91u, 5u, 0x43e14ee8ull, 0x0ull);
    {   /* 00621c91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621c96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621c96u);
L_00621c96: ;
    s3_instruction(c, 0x00621c96u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00621c96 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00621c99u, 1u, 0x50ull, 0x0ull);
    {   /* 00621c99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621c9au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00621c9a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00621c9eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00621c9e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x621ca4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621ca4u);
    s3_instruction(c, 0x00621ca4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00621ca4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00621ca7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00621ca7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cacu, 1u, 0x50ull, 0x0ull);
    {   /* 00621cac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cadu, 5u, 0xffde0edae8ull, 0x0ull);
    {   /* 00621cad CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x621cb2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00621cb2u);
    s3_instruction(c, 0x00621cb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621cb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621cb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00621cb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621cb5u, 1u, 0x59ull, 0x0ull);
    {   /* 00621cb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621cb6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621cbe; }  /* 00621cb6 JGE 0x621cbe */
    s3_instruction(c, 0x00621cb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00621cb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cb9u, 5u, 0x43e126e8ull, 0x0ull);
    {   /* 00621cb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621cbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621cbeu);
L_00621cbe: ;
    s3_instruction(c, 0x00621cbeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00621cbe LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00621cc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00621cc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cc2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00621cc2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00621cc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00621cc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cc6u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00621cc6 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00621cc9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00621cc9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00621ccdu, 5u, 0xffe067d3e8ull, 0x0ull);
    {   /* 00621ccd CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x621cd2u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00621cd2u);
    s3_instruction(c, 0x00621cd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00621cd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cd3u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00621cd3 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00621cd6u, 5u, 0xffe0654be8ull, 0x0ull);
    {   /* 00621cd6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x621cdbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00621cdbu);
    s3_instruction(c, 0x00621cdbu, 1u, 0x51ull, 0x0ull);
    {   /* 00621cdb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cdcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00621cdc MOV ECX,ESP */
    s3_instruction(c, 0x00621cdeu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00621cde MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00621ce1u, 1u, 0x50ull, 0x0ull);
    {   /* 00621ce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621ce2u, 5u, 0xffe03df6e8ull, 0x0ull);
    {   /* 00621ce2 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x621ce7u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00621ce7u);
    s3_instruction(c, 0x00621ce7u, 6u, 0xa4bb2bull, 0x0ull);
    {   /* 00621ce7 SUB EDI,dword ptr [EBX + 0xa4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0xa4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621cedu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00621ced MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00621cf0u, 3u, 0x29c783ull, 0x0ull);
    {   /* 00621cf0 ADD EDI,0x29 */
        uint32_t a_ = c->r[7], b_ = 0x29u;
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
    s3_instruction(c, 0x00621cf3u, 1u, 0x57ull, 0x0ull);
    {   /* 00621cf3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cf4u, 3u, 0x24c083ull, 0x0ull);
    {   /* 00621cf4 ADD EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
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
    s3_instruction(c, 0x00621cf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00621cf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621cf8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00621cf8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00621cfbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00621cfb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00621cffu, 5u, 0xffdf2872e8ull, 0x0ull);
    {   /* 00621cff CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x621d04u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00621d04u);
    s3_instruction(c, 0x00621d04u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00621d04 MOV ECX,EAX */
    s3_instruction(c, 0x00621d06u, 5u, 0xffe05aa2e8ull, 0x0ull);
    {   /* 00621d06 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x621d0bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00621d0bu);
    s3_instruction(c, 0x00621d0bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00621d0b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00621d0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00621d0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d0fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00621d0f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00621d13u, 5u, 0xffde0c05e8ull, 0x0ull);
    {   /* 00621d13 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x621d18u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00621d18u);
    s3_instruction(c, 0x00621d18u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621d18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d1au, 1u, 0x59ull, 0x0ull);
    {   /* 00621d1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621d1bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621d23; }  /* 00621d1b JGE 0x621d23 */
    s3_instruction(c, 0x00621d1du, 1u, 0x50ull, 0x0ull);
    {   /* 00621d1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d1eu, 5u, 0x43e0c1e8ull, 0x0ull);
    {   /* 00621d1e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621d23u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621d23u);
L_00621d23: ;
    s3_instruction(c, 0x00621d23u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00621d23 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00621d26u, 1u, 0x50ull, 0x0ull);
    {   /* 00621d26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d27u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00621d27 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00621d2bu, 5u, 0xffde0bede8ull, 0x0ull);
    {   /* 00621d2b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x621d30u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00621d30u);
    s3_instruction(c, 0x00621d30u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621d30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d32u, 1u, 0x59ull, 0x0ull);
    {   /* 00621d32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621d33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621d3b; }  /* 00621d33 JGE 0x621d3b */
    s3_instruction(c, 0x00621d35u, 1u, 0x50ull, 0x0ull);
    {   /* 00621d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d36u, 5u, 0x43e0a9e8ull, 0x0ull);
    {   /* 00621d36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621d3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621d3bu);
L_00621d3b: ;
    s3_instruction(c, 0x00621d3bu, 3u, 0xf045ffull, 0x0ull);
    {   /* 00621d3b INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d3eu, 4u, 0x44ec4583ull, 0x0ull);
    {   /* 00621d3e ADD dword ptr [EBP + -0x14],0x44 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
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
    s3_instruction(c, 0x00621d42u, 5u, 0xfffffee5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00621c2c;  /* 00621d42 JMP 0x621c2c */
L_00621d47: ;
    s3_instruction(c, 0x00621d47u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00621d47 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d4bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00621d4b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00621d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00621d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d4fu, 5u, 0xffde0bc9e8ull, 0x0ull);
    {   /* 00621d4f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x621d54u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00621d54u);
    s3_instruction(c, 0x00621d54u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621d54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d56u, 1u, 0x59ull, 0x0ull);
    {   /* 00621d56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621d57u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621d5f; }  /* 00621d57 JGE 0x621d5f */
    s3_instruction(c, 0x00621d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00621d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d5au, 5u, 0x43e085e8ull, 0x0ull);
    {   /* 00621d5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x621d5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00621d5fu);
L_00621d5f: ;
    s3_instruction(c, 0x00621d5fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00621d5f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00621d62u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00621d62 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d66u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621d66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d68u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621d70; }  /* 00621d68 JE 0x621d70 */
    s3_instruction(c, 0x00621d6au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00621d6a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00621d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00621d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d6du, 3u, 0x851ffull, 0x0ull);
    {   /* 00621d6d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x621d70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621d70u);
L_00621d70: ;
    s3_instruction(c, 0x00621d70u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00621d70 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00621d73u, 1u, 0x5full, 0x0ull);
    {   /* 00621d73 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00621d74u, 1u, 0x5eull, 0x0ull);
    {   /* 00621d74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00621d75u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00621d75 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00621d7cu, 1u, 0x5bull, 0x0ull);
    {   /* 00621d7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00621d7du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00621d7d LEAVE */
    s3_instruction(c, 0x00621d7eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00621d7e RET 0x4 */
}
void fn_00621d81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621d81u, 1u, 0x56ull, 0x0ull);
    {   /* 00621d81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d82u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00621d82 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00621d86u, 2u, 0xf685ull, 0x0ull);
    {   /* 00621d86 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d88u, 1u, 0x57ull, 0x0ull);
    {   /* 00621d88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d89u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00621d89 MOV EDI,ECX */
    s3_instruction(c, 0x00621d8bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621d91; }  /* 00621d8b JNE 0x621d91 */
    s3_instruction(c, 0x00621d8du, 2u, 0xc033ull, 0x0ull);
    {   /* 00621d8d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621d8fu, 2u, 0x22ebull, 0x0ull);
    goto L_00621db3;  /* 00621d8f JMP 0x621db3 */
L_00621d91: ;
    s3_instruction(c, 0x00621d91u, 1u, 0x56ull, 0x0ull);
    {   /* 00621d91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d92u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00621d92 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d96u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00621d96 MOV ECX,EDI */
    s3_instruction(c, 0x00621d98u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00621d98 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621d9cu, 5u, 0x3be446e8ull, 0x0ull);
    {   /* 00621d9c CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x621da1u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00621da1u);
    s3_instruction(c, 0x00621da1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621da1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621da3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621db3; }  /* 00621da3 JE 0x621db3 */
    s3_instruction(c, 0x00621da5u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00621da5 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00621da8u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621db3; }  /* 00621da8 JNE 0x621db3 */
    s3_instruction(c, 0x00621daau, 4u, 0x3c7f83ull, 0x0ull);
    {   /* 00621daa CMP dword ptr [EDI + 0x3c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x3cu);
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
    s3_instruction(c, 0x00621daeu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621db3; }  /* 00621dae JE 0x621db3 */
    s3_instruction(c, 0x00621db0u, 2u, 0x16aull, 0x0ull);
    {   /* 00621db0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621db2u, 1u, 0x58ull, 0x0ull);
    {   /* 00621db2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00621db3: ;
    s3_instruction(c, 0x00621db3u, 1u, 0x5full, 0x0ull);
    {   /* 00621db3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00621db4u, 1u, 0x5eull, 0x0ull);
    {   /* 00621db4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00621db5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00621db5 RET 0xc */
}
void fn_00621dd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621dd6u, 4u, 0x707983ull, 0x0ull);
    {   /* 00621dd6 CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x00621ddau, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621df5; }  /* 00621dda JNE 0x621df5 */
    s3_instruction(c, 0x00621ddcu, 4u, 0x147983ull, 0x0ull);
    {   /* 00621ddc CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x00621de0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00621de0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00621de4u, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 00621de4 MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x00621de7u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 00621de7 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x00621deeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621df5; }  /* 00621dee JE 0x621df5 */
    s3_instruction(c, 0x00621df0u, 5u, 0x3be2bae8ull, 0x0ull);
    {   /* 00621df0 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x621df5u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00621df5u);
L_00621df5: ;
    s3_instruction(c, 0x00621df5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00621df5 RET 0x4 */
}
void fn_00621df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621df8u, 1u, 0x55ull, 0x0ull);
    {   /* 00621df8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621df9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00621df9 MOV EBP,ESP */
    s3_instruction(c, 0x00621dfbu, 7u, 0x3e8087d81ull, 0x0ull);
    {   /* 00621dfb CMP dword ptr [EBP + 0x8],0x3e8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621e02u, 1u, 0x56ull, 0x0ull);
    {   /* 00621e02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621e03u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00621e03 MOV ESI,ECX */
    s3_instruction(c, 0x00621e05u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621e53; }  /* 00621e05 JNE 0x621e53 */
    s3_instruction(c, 0x00621e07u, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 00621e07 CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621e0eu, 2u, 0x4372ull, 0x0ull);
    if (c->eflags_cf) { goto L_00621e53; }  /* 00621e0e JB 0x621e53 */
    s3_instruction(c, 0x00621e10u, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 00621e10 CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621e17u, 2u, 0x3a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00621e53; }  /* 00621e17 JA 0x621e53 */
    s3_instruction(c, 0x00621e19u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00621e19 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00621e1cu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00621e1c LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00621e1fu, 6u, 0xa48689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 00621e1f MOV dword ptr [ESI + 0xa4],EAX */
    s3_instruction(c, 0x00621e25u, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 00621e25 MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00621e2bu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00621e2b MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00621e2eu, 6u, 0xa8863bull, 0x0ull);
    {   /* 00621e2e CMP EAX,dword ptr [ESI + 0xa8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xa8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621e34u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00621e34 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00621e3au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00621e3a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00621e3du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00621e3d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00621e3fu, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00621e45; }  /* 00621e3f JL 0x621e45 */
    s3_instruction(c, 0x00621e41u, 2u, 0x16aull, 0x0ull);
    {   /* 00621e41 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621e43u, 2u, 0x2ebull, 0x0ull);
    goto L_00621e47;  /* 00621e43 JMP 0x621e47 */
L_00621e45: ;
    s3_instruction(c, 0x00621e45u, 2u, 0x6aull, 0x0ull);
    {   /* 00621e45 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00621e47: ;
    s3_instruction(c, 0x00621e47u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00621e47 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x621e4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621e4au);
    s3_instruction(c, 0x00621e4au, 2u, 0x6aull, 0x0ull);
    {   /* 00621e4a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621e4cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00621e4c MOV ECX,ESI */
    s3_instruction(c, 0x00621e4eu, 5u, 0x3be676e8ull, 0x0ull);
    {   /* 00621e4e CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x621e53u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00621e53u);
L_00621e53: ;
    s3_instruction(c, 0x00621e53u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 00621e53 CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621e57u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621e63; }  /* 00621e57 JNE 0x621e63 */
    s3_instruction(c, 0x00621e59u, 3u, 0x875ffull, 0x0ull);
    {   /* 00621e59 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621e5cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00621e5c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00621e5eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00621e5e MOV ECX,ESI */
    s3_instruction(c, 0x00621e60u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00621e60 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x621e63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621e63u);
L_00621e63: ;
    s3_instruction(c, 0x00621e63u, 1u, 0x5eull, 0x0ull);
    {   /* 00621e63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00621e64u, 1u, 0x5dull, 0x0ull);
    {   /* 00621e64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00621e65u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00621e65 RET 0xc */
}
void fn_00624776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624776u, 1u, 0x56ull, 0x0ull);
    {   /* 00624776 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624777u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00624777 MOV ESI,ECX */
    s3_instruction(c, 0x00624779u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00624779 CALL 0x62479a */
        c->r[4] -= 4; wr32(c->r[4], 0x62477eu);
        CALL_FN(0062479a);
    }
    s3_verify_return(c, 0x0062477eu);
    s3_instruction(c, 0x0062477eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0062477e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624783u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624793; }  /* 00624783 JE 0x624793 */
    s3_instruction(c, 0x00624785u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00624785 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00624788u, 1u, 0x50ull, 0x0ull);
    {   /* 00624788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624789u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00624789 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0062478eu, 5u, 0xffddea5ae8ull, 0x0ull);
    {   /* 0062478e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x624793u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00624793u);
L_00624793: ;
    s3_instruction(c, 0x00624793u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00624793 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00624796u, 1u, 0x5eull, 0x0ull);
    {   /* 00624796 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00624797u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00624797 RET 0x4 */
}
void fn_0062479a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062479au, 5u, 0xa9ba07b8ull, 0x0ull);
    c->r[0] = 0xa9ba07u;  /* 0062479a MOV EAX,0xa9ba07 */
    s3_instruction(c, 0x0062479fu, 5u, 0x43c3f4e8ull, 0x0ull);
    {   /* 0062479f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6247a4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006247a4u);
    s3_instruction(c, 0x006247a4u, 1u, 0x51ull, 0x0ull);
    {   /* 006247a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006247a5u, 1u, 0x56ull, 0x0ull);
    {   /* 006247a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006247a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006247a6 MOV ESI,ECX */
    s3_instruction(c, 0x006247a8u, 7u, 0xaf7a90f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf7a90u));  /* 006247a8 MOV dword ptr [ESI + -0x8],0xaf7a90 */
    s3_instruction(c, 0x006247afu, 7u, 0xaf7a44fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf7a44u));  /* 006247af MOV dword ptr [ESI + -0x4],0xaf7a44 */
    s3_instruction(c, 0x006247b6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006247b6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006247b9u, 6u, 0xaf7a4006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7a40u));  /* 006247b9 MOV dword ptr [ESI],0xaf7a40 */
    s3_instruction(c, 0x006247bfu, 6u, 0x180868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x180u));  /* 006247bf MOV EAX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x006247c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006247c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006247c7u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 006247c7 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006247ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006247d6; }  /* 006247ce JE 0x6247d6 */
    s3_instruction(c, 0x006247d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006247d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006247d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006247d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006247d3u, 3u, 0x851ffull, 0x0ull);
    {   /* 006247d3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6247d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006247d6u);
L_006247d6: ;
    s3_instruction(c, 0x006247d6u, 6u, 0x1788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x178u);  /* 006247d6 LEA ECX,dword ptr [ESI + 0x178] */
    s3_instruction(c, 0x006247dcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006247dc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006247e0u, 5u, 0xffe0fc57e8ull, 0x0ull);
    {   /* 006247e0 CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x6247e5u);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x006247e5u);
    s3_instruction(c, 0x006247e5u, 6u, 0x174868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x174u));  /* 006247e5 MOV EAX,dword ptr [ESI + 0x174] */
    s3_instruction(c, 0x006247ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 006247eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006247edu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006247ed MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006247f1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006247f9; }  /* 006247f1 JE 0x6247f9 */
    s3_instruction(c, 0x006247f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006247f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006247f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006247f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006247f6u, 3u, 0x851ffull, 0x0ull);
    {   /* 006247f6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6247f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006247f9u);
L_006247f9: ;
    s3_instruction(c, 0x006247f9u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 006247f9 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006247feu, 2u, 0x1e6aull, 0x0ull);
    {   /* 006247fe PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624800u, 2u, 0x86aull, 0x0ull);
    {   /* 00624800 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624802u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 00624802 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00624808u, 1u, 0x50ull, 0x0ull);
    {   /* 00624808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624809u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00624809 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062480du, 5u, 0x43c886e8ull, 0x0ull);
    {   /* 0062480d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x624812u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00624812u);
    s3_instruction(c, 0x00624812u, 7u, 0xbeda5c2583ull, 0x0ull);
    {   /* 00624812 AND dword ptr [0xbeda5c],0x0 */
        uint32_t ad_ = 0xbeda5cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624819u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00624819 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062481du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062481d MOV ECX,ESI */
    s3_instruction(c, 0x0062481fu, 5u, 0xffec9227e8ull, 0x0ull);
    {   /* 0062481f CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x624824u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00624824u);
    s3_instruction(c, 0x00624824u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00624824 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00624827u, 1u, 0x5eull, 0x0ull);
    {   /* 00624827 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00624828u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00624828 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062482fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062482f LEAVE */
    s3_instruction(c, 0x00624830u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00624830 RET */
}
void fn_00624831(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624831u, 5u, 0xa9ba54b8ull, 0x0ull);
    c->r[0] = 0xa9ba54u;  /* 00624831 MOV EAX,0xa9ba54 */
    s3_instruction(c, 0x00624836u, 5u, 0x43c35de8ull, 0x0ull);
    {   /* 00624836 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62483bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062483bu);
    s3_instruction(c, 0x0062483bu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0062483b SUB ESP,0x3c */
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
    s3_instruction(c, 0x0062483eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062483e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00624841u, 1u, 0x53ull, 0x0ull);
    {   /* 00624841 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624842u, 1u, 0x56ull, 0x0ull);
    {   /* 00624842 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624843u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00624843 MOV ESI,ECX */
    s3_instruction(c, 0x00624845u, 1u, 0x57ull, 0x0ull);
    {   /* 00624845 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624846u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00624846 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0062484bu, 1u, 0x53ull, 0x0ull);
    {   /* 0062484b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062484cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0062484c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062484fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0062484f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00624852u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 00624852 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x00624858u, 5u, 0xffdde728e8ull, 0x0ull);
    {   /* 00624858 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62485du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062485du);
    s3_instruction(c, 0x0062485du, 2u, 0xff33ull, 0x0ull);
    {   /* 0062485d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062485fu, 1u, 0x53ull, 0x0ull);
    {   /* 0062485f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624860u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00624860 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00624863u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00624863 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00624866u, 5u, 0xffdde71ae8ull, 0x0ull);
    {   /* 00624866 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62486bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062486bu);
    s3_instruction(c, 0x0062486bu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0062486b CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x00624871u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00624871 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00624875u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00624881; }  /* 00624875 JNE 0x624881 */
    s3_instruction(c, 0x00624877u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00624877 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062487cu, 5u, 0x43b563e8ull, 0x0ull);
    {   /* 0062487c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x624881u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00624881u);
L_00624881: ;
    s3_instruction(c, 0x00624881u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00624881 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00624887u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00624887 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062488au, 1u, 0x50ull, 0x0ull);
    {   /* 0062488a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062488bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062488b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062488eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062488e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062488fu, 2u, 0xb6aull, 0x0ull);
    {   /* 0062488f PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624891u, 5u, 0xbd68ull, 0x0ull);
    {   /* 00624891 PUSH 0xbd */
        uint32_t v_ = 0xbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624896u, 5u, 0xc4e68ull, 0x0ull);
    {   /* 00624896 PUSH 0xc4e */
        uint32_t v_ = 0xc4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062489bu, 1u, 0x57ull, 0x0ull);
    {   /* 0062489b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062489cu, 1u, 0x57ull, 0x0ull);
    {   /* 0062489c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062489du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0062489d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006248a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006248a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248a1u, 5u, 0xffe023d8e8ull, 0x0ull);
    {   /* 006248a1 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6248a6u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x006248a6u);
    s3_instruction(c, 0x006248a6u, 2u, 0x30ffull, 0x0ull);
    {   /* 006248a6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248a8u, 6u, 0x17c9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x17cu);  /* 006248a8 LEA EBX,dword ptr [ESI + 0x17c] */
    s3_instruction(c, 0x006248aeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006248ae MOV ECX,EBX */
    s3_instruction(c, 0x006248b0u, 5u, 0xffe03e5de8ull, 0x0ull);
    {   /* 006248b0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x6248b5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x006248b5u);
    s3_instruction(c, 0x006248b5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006248b5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006248b8u, 5u, 0xffdf0e08e8ull, 0x0ull);
    {   /* 006248b8 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6248bdu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006248bdu);
    s3_instruction(c, 0x006248bdu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006248bd AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006248c1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006248c1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006248c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006248c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248c5u, 5u, 0xffdde053e8ull, 0x0ull);
    {   /* 006248c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6248cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006248cau);
    s3_instruction(c, 0x006248cau, 2u, 0xc73bull, 0x0ull);
    {   /* 006248ca CMP EAX,EDI */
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
    s3_instruction(c, 0x006248ccu, 1u, 0x59ull, 0x0ull);
    {   /* 006248cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006248cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006248d5; }  /* 006248cd JGE 0x6248d5 */
    s3_instruction(c, 0x006248cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006248cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248d0u, 5u, 0x43b50fe8ull, 0x0ull);
    {   /* 006248d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6248d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006248d5u);
L_006248d5: ;
    s3_instruction(c, 0x006248d5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006248d5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006248d9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006248d9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006248dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006248dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248ddu, 5u, 0xffdde03be8ull, 0x0ull);
    {   /* 006248dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6248e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006248e2u);
    s3_instruction(c, 0x006248e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 006248e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x006248e4u, 1u, 0x59ull, 0x0ull);
    {   /* 006248e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006248e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006248ed; }  /* 006248e5 JGE 0x6248ed */
    s3_instruction(c, 0x006248e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006248e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248e8u, 5u, 0x43b4f7e8ull, 0x0ull);
    {   /* 006248e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6248edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006248edu);
L_006248ed: ;
    s3_instruction(c, 0x006248edu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006248ed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006248f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006248f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006248f1 MOV ECX,ESI */
    s3_instruction(c, 0x006248f3u, 5u, 0xffe01d0ce8ull, 0x0ull);
    {   /* 006248f3 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6248f8u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006248f8u);
    s3_instruction(c, 0x006248f8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006248f8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006248fau, 2u, 0x16aull, 0x0ull);
    {   /* 006248fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006248fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006248fdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006248fd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00624900u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00624900 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00624907u, 5u, 0xffdec6d3e8ull, 0x0ull);
    {   /* 00624907 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x62490cu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0062490cu);
    s3_instruction(c, 0x0062490cu, 2u, 0x3b39ull, 0x0ull);
    {   /* 0062490c CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0062490eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062490e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00624912u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062491e; }  /* 00624912 JNE 0x62491e */
    s3_instruction(c, 0x00624914u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00624914 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624919u, 5u, 0x43b4c6e8ull, 0x0ull);
    {   /* 00624919 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62491eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062491eu);
L_0062491e: ;
    s3_instruction(c, 0x0062491eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0062491e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00624920u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00624920 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00624922u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00624922 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00624925u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00624925 MOV EDI,ESP */
    s3_instruction(c, 0x00624927u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00624927 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062492au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062492a MOVSD */
    s3_instruction(c, 0x0062492bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062492b MOVSD */
    s3_instruction(c, 0x0062492cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062492c MOVSD */
    s3_instruction(c, 0x0062492du, 1u, 0x50ull, 0x0ull);
    {   /* 0062492d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062492eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0062492e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00624931u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00624931 MOVSD */
    s3_instruction(c, 0x00624932u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00624932 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x624935u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00624935u);
    s3_instruction(c, 0x00624935u, 2u, 0xc085ull, 0x0ull);
    {   /* 00624935 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624937u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624947; }  /* 00624937 JGE 0x624947 */
    s3_instruction(c, 0x00624939u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00624939 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062493eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0062493e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624941u, 1u, 0x50ull, 0x0ull);
    {   /* 00624941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624942u, 5u, 0x43b4abe8ull, 0x0ull);
    {   /* 00624942 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x624947u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00624947u);
L_00624947: ;
    s3_instruction(c, 0x00624947u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00624947 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062494au, 1u, 0x50ull, 0x0ull);
    {   /* 0062494a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062494bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062494b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062494fu, 5u, 0xffdddfc9e8ull, 0x0ull);
    {   /* 0062494f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x624954u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00624954u);
    s3_instruction(c, 0x00624954u, 2u, 0xc085ull, 0x0ull);
    {   /* 00624954 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624956u, 1u, 0x59ull, 0x0ull);
    {   /* 00624956 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00624957u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062495f; }  /* 00624957 JGE 0x62495f */
    s3_instruction(c, 0x00624959u, 1u, 0x50ull, 0x0ull);
    {   /* 00624959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062495au, 5u, 0x43b485e8ull, 0x0ull);
    {   /* 0062495a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62495fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062495fu);
L_0062495f: ;
    s3_instruction(c, 0x0062495fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062495f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624963u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00624963 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00624966u, 5u, 0xffdf0d5ae8ull, 0x0ull);
    {   /* 00624966 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x62496bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0062496bu);
    s3_instruction(c, 0x0062496bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0062496b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00624970u, 1u, 0x56ull, 0x0ull);
    {   /* 00624970 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624971u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00624971 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00624974u, 5u, 0xffdde60ce8ull, 0x0ull);
    {   /* 00624974 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x624979u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00624979u);
    s3_instruction(c, 0x00624979u, 1u, 0x56ull, 0x0ull);
    {   /* 00624979 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062497au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0062497a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062497du, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0062497d MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00624984u, 5u, 0xffdde5fce8ull, 0x0ull);
    {   /* 00624984 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x624989u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00624989u);
    s3_instruction(c, 0x00624989u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00624989 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0062498cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062498c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00624990u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062499c; }  /* 00624990 JNE 0x62499c */
    s3_instruction(c, 0x00624992u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00624992 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624997u, 5u, 0x43b448e8ull, 0x0ull);
    {   /* 00624997 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62499cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062499cu);
L_0062499c: ;
    s3_instruction(c, 0x0062499cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062499c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062499fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062499f MOV EDI,ESP */
    s3_instruction(c, 0x006249a1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006249a1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006249a3u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 006249a3 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006249a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006249a6 MOVSD */
    s3_instruction(c, 0x006249a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006249a7 MOVSD */
    s3_instruction(c, 0x006249a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006249a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006249aau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006249aa MOVSD */
    s3_instruction(c, 0x006249abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006249ab MOVSD */
    s3_instruction(c, 0x006249acu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006249ac SUB ESP,0x10 */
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
    s3_instruction(c, 0x006249afu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006249af MOV EDI,ESP */
    s3_instruction(c, 0x006249b1u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 006249b1 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006249b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006249b4 MOVSD */
    s3_instruction(c, 0x006249b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006249b5 MOVSD */
    s3_instruction(c, 0x006249b6u, 2u, 0xf66aull, 0x0ull);
    {   /* 006249b6 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006249b8 MOVSD */
    s3_instruction(c, 0x006249b9u, 2u, 0xf66aull, 0x0ull);
    {   /* 006249b9 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006249bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249bcu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006249bc MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006249bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006249bf MOVSD */
    s3_instruction(c, 0x006249c0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006249c0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6249c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006249c6u);
    s3_instruction(c, 0x006249c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006249c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006249c8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006249d8; }  /* 006249c8 JGE 0x6249d8 */
    s3_instruction(c, 0x006249cau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006249ca PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249cfu, 3u, 0x875ffull, 0x0ull);
    {   /* 006249cf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006249d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249d3u, 5u, 0x43b41ae8ull, 0x0ull);
    {   /* 006249d3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6249d8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006249d8u);
L_006249d8: ;
    s3_instruction(c, 0x006249d8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006249d8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006249dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006249db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249dcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006249dc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006249e0u, 5u, 0xffdddf38e8ull, 0x0ull);
    {   /* 006249e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6249e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006249e5u);
    s3_instruction(c, 0x006249e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006249e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006249e7u, 1u, 0x59ull, 0x0ull);
    {   /* 006249e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006249e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006249f0; }  /* 006249e8 JGE 0x6249f0 */
    s3_instruction(c, 0x006249eau, 1u, 0x50ull, 0x0ull);
    {   /* 006249ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249ebu, 5u, 0x43b3f4e8ull, 0x0ull);
    {   /* 006249eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6249f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006249f0u);
L_006249f0: ;
    s3_instruction(c, 0x006249f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006249f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006249f4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006249f4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006249f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006249f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006249f8u, 5u, 0xffdddf20e8ull, 0x0ull);
    {   /* 006249f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6249fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006249fdu);
    s3_instruction(c, 0x006249fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006249fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006249ffu, 1u, 0x59ull, 0x0ull);
    {   /* 006249ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00624a00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624a08; }  /* 00624a00 JGE 0x624a08 */
    s3_instruction(c, 0x00624a02u, 1u, 0x50ull, 0x0ull);
    {   /* 00624a02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a03u, 5u, 0x43b3dce8ull, 0x0ull);
    {   /* 00624a03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x624a08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00624a08u);
L_00624a08: ;
    s3_instruction(c, 0x00624a08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00624a08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00624a0bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00624a0b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00624a0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00624a0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a0fu, 5u, 0xffe01bf0e8ull, 0x0ull);
    {   /* 00624a0f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x624a14u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00624a14u);
    s3_instruction(c, 0x00624a14u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00624a14 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00624a16u, 2u, 0x16aull, 0x0ull);
    {   /* 00624a16 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a18u, 1u, 0x50ull, 0x0ull);
    {   /* 00624a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a19u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00624a19 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00624a1cu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00624a1c MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00624a23u, 5u, 0xffdec5b7e8ull, 0x0ull);
    {   /* 00624a23 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x624a28u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00624a28u);
    s3_instruction(c, 0x00624a28u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00624a28 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00624a2bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00624a2b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00624a2fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00624a3b; }  /* 00624a2f JNE 0x624a3b */
    s3_instruction(c, 0x00624a31u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00624a31 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a36u, 5u, 0x43b3a9e8ull, 0x0ull);
    {   /* 00624a36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x624a3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00624a3bu);
L_00624a3b: ;
    s3_instruction(c, 0x00624a3bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00624a3b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00624a3du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00624a3d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00624a3fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00624a3f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00624a42u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00624a42 MOV EDI,ESP */
    s3_instruction(c, 0x00624a44u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00624a44 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00624a47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00624a47 MOVSD */
    s3_instruction(c, 0x00624a48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00624a48 MOVSD */
    s3_instruction(c, 0x00624a49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00624a49 MOVSD */
    s3_instruction(c, 0x00624a4au, 1u, 0x50ull, 0x0ull);
    {   /* 00624a4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a4bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00624a4b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00624a4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00624a4e MOVSD */
    s3_instruction(c, 0x00624a4fu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00624a4f CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x624a55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00624a55u);
    s3_instruction(c, 0x00624a55u, 2u, 0xc085ull, 0x0ull);
    {   /* 00624a55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624a57u, 5u, 0xbd8358beull, 0x0ull);
    c->r[6] = 0xbd8358u;  /* 00624a57 MOV ESI,0xbd8358 */
    s3_instruction(c, 0x00624a5cu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624a68; }  /* 00624a5c JGE 0x624a68 */
    s3_instruction(c, 0x00624a5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00624a5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a5fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00624a5f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a62u, 1u, 0x50ull, 0x0ull);
    {   /* 00624a62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a63u, 5u, 0x43b38ae8ull, 0x0ull);
    {   /* 00624a63 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x624a68u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00624a68u);
L_00624a68: ;
    s3_instruction(c, 0x00624a68u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00624a68 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00624a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00624a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a6cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00624a6c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00624a70u, 5u, 0xffdddea8e8ull, 0x0ull);
    {   /* 00624a70 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x624a75u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00624a75u);
    s3_instruction(c, 0x00624a75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00624a75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624a77u, 1u, 0x59ull, 0x0ull);
    {   /* 00624a77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00624a78u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624a80; }  /* 00624a78 JGE 0x624a80 */
    s3_instruction(c, 0x00624a7au, 1u, 0x50ull, 0x0ull);
    {   /* 00624a7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a7bu, 5u, 0x43b364e8ull, 0x0ull);
    {   /* 00624a7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x624a80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00624a80u);
L_00624a80: ;
    s3_instruction(c, 0x00624a80u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00624a80 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624a84u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00624a84 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00624a87u, 5u, 0xffdf0c39e8ull, 0x0ull);
    {   /* 00624a87 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x624a8cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00624a8cu);
    s3_instruction(c, 0x00624a8cu, 3u, 0x3b83ull, 0x0ull);
    {   /* 00624a8c CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00624a8fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00624a9b; }  /* 00624a8f JNE 0x624a9b */
    s3_instruction(c, 0x00624a91u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00624a91 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624a96u, 5u, 0x43b349e8ull, 0x0ull);
    {   /* 00624a96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x624a9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00624a9bu);
L_00624a9b: ;
    s3_instruction(c, 0x00624a9bu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 00624a9b MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x00624a9du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00624a9d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00624a9fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00624a9f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624aa1u, 1u, 0x53ull, 0x0ull);
    {   /* 00624aa1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624aa2u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00624aa2 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x624aa8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00624aa8u);
    s3_instruction(c, 0x00624aa8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00624aa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624aaau, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624ab4; }  /* 00624aaa JGE 0x624ab4 */
    s3_instruction(c, 0x00624aacu, 1u, 0x56ull, 0x0ull);
    {   /* 00624aac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624aadu, 1u, 0x53ull, 0x0ull);
    {   /* 00624aad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624aaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00624aae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624aafu, 5u, 0x43b33ee8ull, 0x0ull);
    {   /* 00624aaf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x624ab4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00624ab4u);
L_00624ab4: ;
    s3_instruction(c, 0x00624ab4u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00624ab4 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00624ab7u, 7u, 0x184a683ull, 0x0ull);
    {   /* 00624ab7 AND dword ptr [ESI + 0x184],0x0 */
        uint32_t ad_ = (c->r[6] + 0x184u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624abeu, 7u, 0xff000000888e83ull, 0x0ull);
    {   /* 00624abe OR dword ptr [ESI + 0x88],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x88u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624ac5u, 6u, 0x1808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x180u);  /* 00624ac5 LEA ECX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x00624acbu, 5u, 0xffe0f96ce8ull, 0x0ull);
    {   /* 00624acb CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x624ad0u);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x00624ad0u);
    s3_instruction(c, 0x00624ad0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00624ad0 MOV ECX,ESI */
    s3_instruction(c, 0x00624ad2u, 5u, 0x33ce8ull, 0x0ull);
    {   /* 00624ad2 CALL 0x624e13 */
        c->r[4] -= 4; wr32(c->r[4], 0x624ad7u);
        recomp_call(c, 0x624e13u);
    }
    s3_verify_return(c, 0x00624ad7u);
    s3_instruction(c, 0x00624ad7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00624ad7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00624adau, 1u, 0x5full, 0x0ull);
    {   /* 00624ada POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00624adbu, 1u, 0x5eull, 0x0ull);
    {   /* 00624adb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00624adcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00624adc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00624ae3u, 1u, 0x5bull, 0x0ull);
    {   /* 00624ae3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00624ae4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00624ae4 LEAVE */
    s3_instruction(c, 0x00624ae5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00624ae5 RET 0x4 */
}
void fn_00624ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624ae8u, 1u, 0x56ull, 0x0ull);
    {   /* 00624ae8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624ae9u, 1u, 0x57ull, 0x0ull);
    {   /* 00624ae9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624aeau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00624aea MOV EDI,ECX */
    s3_instruction(c, 0x00624aecu, 5u, 0x919e8ull, 0x0ull);
    {   /* 00624aec CALL 0x62540a */
        c->r[4] -= 4; wr32(c->r[4], 0x624af1u);
        CALL_FN(0062540a);
    }
    s3_verify_return(c, 0x00624af1u);
    s3_instruction(c, 0x00624af1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00624af1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624af3u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624b61; }  /* 00624af3 JE 0x624b61 */
    s3_instruction(c, 0x00624af5u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00624af5 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00624af9u, 6u, 0xfffffc18b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xfffffc18u);  /* 00624af9 LEA ESI,dword ptr [EAX + -0x3e8] */
    s3_instruction(c, 0x00624affu, 2u, 0xf685ull, 0x0ull);
    {   /* 00624aff TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624b01u, 2u, 0x5e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00624b61; }  /* 00624b01 JL 0x624b61 */
    s3_instruction(c, 0x00624b03u, 6u, 0x84b73bull, 0x0ull);
    {   /* 00624b03 CMP ESI,dword ptr [EDI + 0x84] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x84u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624b09u, 2u, 0x567dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624b61; }  /* 00624b09 JGE 0x624b61 */
    s3_instruction(c, 0x00624b0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00624b0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624b0cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00624b0c MOV ECX,EDI */
    s3_instruction(c, 0x00624b0eu, 6u, 0x88b789ull, 0x0ull);
    wr32((c->r[7] + 0x88u), (uint32_t)(c->r[6]));  /* 00624b0e MOV dword ptr [EDI + 0x88],ESI */
    s3_instruction(c, 0x00624b14u, 5u, 0x853e8ull, 0x0ull);
    {   /* 00624b14 CALL 0x62536c */
        c->r[4] -= 4; wr32(c->r[4], 0x624b19u);
        recomp_call(c, 0x62536cu);
    }
    s3_verify_return(c, 0x00624b19u);
    s3_instruction(c, 0x00624b19u, 2u, 0xff6aull, 0x0ull);
    {   /* 00624b19 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624b1bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00624b1b MOV ECX,EDI */
    s3_instruction(c, 0x00624b1du, 5u, 0x89ae8ull, 0x0ull);
    {   /* 00624b1d CALL 0x6253bc */
        c->r[4] -= 4; wr32(c->r[4], 0x624b22u);
        recomp_call(c, 0x6253bcu);
    }
    s3_verify_return(c, 0x00624b22u);
    s3_instruction(c, 0x00624b22u, 6u, 0x808f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x80u));  /* 00624b22 MOV ECX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x00624b28u, 1u, 0x56ull, 0x0ull);
    {   /* 00624b28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624b29u, 6u, 0x18cb789ull, 0x0ull);
    wr32((c->r[7] + 0x18cu), (uint32_t)(c->r[6]));  /* 00624b29 MOV dword ptr [EDI + 0x18c],ESI */
    s3_instruction(c, 0x00624b2fu, 5u, 0xfffd3544e8ull, 0x0ull);
    {   /* 00624b2f CALL 0x5f8078 */
        c->r[4] -= 4; wr32(c->r[4], 0x624b34u);
        CALL_FN(005f8078);
    }
    s3_verify_return(c, 0x00624b34u);
    s3_instruction(c, 0x00624b34u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00624b34 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00624b3au, 2u, 0xc985ull, 0x0ull);
    {   /* 00624b3a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624b3cu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624b61; }  /* 00624b3c JE 0x624b61 */
    s3_instruction(c, 0x00624b3eu, 5u, 0xbeda68a1ull, 0x0ull);
    c->r[0] = rd32(0xbeda68u);  /* 00624b3e MOV EAX,dword ptr [0xbeda68] */
    s3_instruction(c, 0x00624b43u, 2u, 0xc085ull, 0x0ull);
    {   /* 00624b43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624b45u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00624b50; }  /* 00624b45 JNE 0x624b50 */
    s3_instruction(c, 0x00624b47u, 5u, 0xbeda58a1ull, 0x0ull);
    c->r[0] = rd32(0xbeda58u);  /* 00624b47 MOV EAX,dword ptr [0xbeda58] */
    s3_instruction(c, 0x00624b4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00624b4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624b4eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624b61; }  /* 00624b4e JE 0x624b61 */
L_00624b50: ;
    s3_instruction(c, 0x00624b50u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00624b50 MOV EDX,EAX */
    s3_instruction(c, 0x00624b52u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00624b52 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00624b55u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00624b55 NEG EDX */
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
    s3_instruction(c, 0x00624b57u, 2u, 0xd21bull, 0x0ull);
    {   /* 00624b57 SBB EDX,EDX */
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
    s3_instruction(c, 0x00624b59u, 2u, 0xd023ull, 0x0ull);
    {   /* 00624b59 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624b5bu, 1u, 0x52ull, 0x0ull);
    {   /* 00624b5b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624b5cu, 5u, 0x3be703e8ull, 0x0ull);
    {   /* 00624b5c CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x624b61u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00624b61u);
L_00624b61: ;
    s3_instruction(c, 0x00624b61u, 1u, 0x5full, 0x0ull);
    {   /* 00624b61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00624b62u, 1u, 0x5eull, 0x0ull);
    {   /* 00624b62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00624b63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00624b63 RET 0x4 */
}
static void body_00624b66(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x624bf1u: goto L_00624bf1;
    default: break;
    }
    s3_instruction(c, 0x00624b66u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 00624b66 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624b6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00624b6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624b6cu, 1u, 0x57ull, 0x0ull);
    {   /* 00624b6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624b6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00624b6d MOV ESI,ECX */
    s3_instruction(c, 0x00624b6fu, 6u, 0x251850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00624dc6); return; }  /* 00624b6f JNE 0x624dc6 */
    s3_instruction(c, 0x00624b75u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00624b75 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00624b79u, 3u, 0x9e883ull, 0x0ull);
    {   /* 00624b79 SUB EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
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
    s3_instruction(c, 0x00624b7cu, 6u, 0x1db840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00624d5d); return; }  /* 00624b7c JE 0x624d5d */
    s3_instruction(c, 0x00624b82u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00624b82 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00624b85u, 6u, 0x181840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00624d0c); return; }  /* 00624b85 JE 0x624d0c */
    s3_instruction(c, 0x00624b8bu, 3u, 0xee883ull, 0x0ull);
    {   /* 00624b8b SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x00624b8eu, 6u, 0x13e840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00624cd2); return; }  /* 00624b8e JE 0x624cd2 */
    s3_instruction(c, 0x00624b94u, 3u, 0xae883ull, 0x0ull);
    {   /* 00624b94 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00624b97u, 6u, 0xf4840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00624c91); return; }  /* 00624b97 JE 0x624c91 */
    s3_instruction(c, 0x00624b9du, 1u, 0x48ull, 0x0ull);
    {   /* 00624b9d DEC EAX */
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
    s3_instruction(c, 0x00624b9eu, 6u, 0x89840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00624c2d); return; }  /* 00624b9e JE 0x624c2d */
    s3_instruction(c, 0x00624ba4u, 1u, 0x48ull, 0x0ull);
    {   /* 00624ba4 DEC EAX */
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
    s3_instruction(c, 0x00624ba5u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624bfc; }  /* 00624ba5 JE 0x624bfc */
    s3_instruction(c, 0x00624ba7u, 1u, 0x48ull, 0x0ull);
    {   /* 00624ba7 DEC EAX */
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
    s3_instruction(c, 0x00624ba8u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624bbc; }  /* 00624ba8 JE 0x624bbc */
    s3_instruction(c, 0x00624baau, 4u, 0x102474ffull, 0x0ull);
    {   /* 00624baa PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624baeu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00624bae PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624bb2u, 5u, 0xffec916ae8ull, 0x0ull);
    {   /* 00624bb2 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x624bb7u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00624bb7u);
    s3_instruction(c, 0x00624bb7u, 5u, 0x20ae9ull, 0x0ull);
    TAIL_FN2(00624dc6); return;  /* 00624bb7 JMP 0x624dc6 */
L_00624bbc: ;
    s3_instruction(c, 0x00624bbcu, 7u, 0x84be83ull, 0x0ull);
    {   /* 00624bbc CMP dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x00624bc3u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624bcc; }  /* 00624bc3 JGE 0x624bcc */
    s3_instruction(c, 0x00624bc5u, 7u, 0x84a683ull, 0x0ull);
    {   /* 00624bc5 AND dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00624bcc: ;
    s3_instruction(c, 0x00624bccu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00624bcc MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00624bd2u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00624bd2 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00624bd8u, 2u, 0xc12bull, 0x0ull);
    {   /* 00624bd8 SUB EAX,ECX */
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
    s3_instruction(c, 0x00624bdau, 3u, 0x5f883ull, 0x0ull);
    {   /* 00624bda CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624bddu, 2u, 0xf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00624bee; }  /* 00624bdd JG 0x624bee */
    s3_instruction(c, 0x00624bdfu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00624bdf MOV EAX,ECX */
    s3_instruction(c, 0x00624be1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00624be1 CDQ */
    s3_instruction(c, 0x00624be2u, 2u, 0x56aull, 0x0ull);
    {   /* 00624be2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624be4u, 1u, 0x5full, 0x0ull);
    {   /* 00624be4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00624be5u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x624be5u);  /* 00624be5 IDIV EDI */
    s3_instruction(c, 0x00624be7u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00624be7 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00624beau, 2u, 0xc82bull, 0x0ull);
    {   /* 00624bea SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00624becu, 2u, 0x3ebull, 0x0ull);
    goto L_00624bf1;  /* 00624bec JMP 0x624bf1 */
L_00624bee: ;
    s3_instruction(c, 0x00624beeu, 3u, 0x5c183ull, 0x0ull);
    {   /* 00624bee ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
L_00624bf1: ;
    s3_instruction(c, 0x00624bf1u, 6u, 0x848e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[1]));  /* 00624bf1 MOV dword ptr [ESI + 0x84],ECX */
    s3_instruction(c, 0x00624bf7u, 5u, 0x1bce9ull, 0x0ull);
    TAIL_FN2(00624db8); return;  /* 00624bf7 JMP 0x624db8 */
L_00624bfc: ;
    s3_instruction(c, 0x00624bfcu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00624bfc MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00624c02u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00624c02 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00624c08u, 1u, 0x48ull, 0x0ull);
    {   /* 00624c08 DEC EAX */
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
    s3_instruction(c, 0x00624c09u, 2u, 0xc83bull, 0x0ull);
    {   /* 00624c09 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624c0bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00624c0b MOV EAX,ECX */
    s3_instruction(c, 0x00624c0du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00624c0d CDQ */
    s3_instruction(c, 0x00624c0eu, 2u, 0x56aull, 0x0ull);
    {   /* 00624c0e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624c10u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00624c1d; }  /* 00624c10 JNE 0x624c1d */
    s3_instruction(c, 0x00624c12u, 1u, 0x59ull, 0x0ull);
    {   /* 00624c12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00624c13u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x624c13u);  /* 00624c13 IDIV ECX */
    s3_instruction(c, 0x00624c15u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00624c15 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00624c18u, 5u, 0x178e9ull, 0x0ull);
    TAIL_FN2(00624d95); return;  /* 00624c18 JMP 0x624d95 */
L_00624c1d: ;
    s3_instruction(c, 0x00624c1du, 1u, 0x5full, 0x0ull);
    {   /* 00624c1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00624c1eu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x624c1eu);  /* 00624c1e IDIV EDI */
    s3_instruction(c, 0x00624c20u, 3u, 0x4fa83ull, 0x0ull);
    {   /* 00624c20 CMP EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624c23u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00624c2a); return; }  /* 00624c23 JNE 0x624c2a */
    TAIL_FN2(00624c25); return;
}
void fn_00624b66(X86 *RECOMP_CTX c) { body_00624b66(c, 0u); }
void fn_00624bf1(X86 *RECOMP_CTX c) { body_00624b66(c, 0x624bf1u); }
void fn_00624c25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624c25u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 00624c25 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00624c28u, 2u, 0xc7ebull, 0x0ull);
    TAIL_FN(00624bf1); return;  /* 00624c28 JMP 0x624bf1 */
}
void fn_00624c2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624c2au, 1u, 0x41ull, 0x0ull);
    {   /* 00624c2a INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624c2bu, 2u, 0xc4ebull, 0x0ull);
    TAIL_FN(00624bf1); return;  /* 00624c2b JMP 0x624bf1 */
}
void fn_00624c2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624c2du, 7u, 0x84be83ull, 0x0ull);
    {   /* 00624c2d CMP dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x00624c34u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624c3d; }  /* 00624c34 JGE 0x624c3d */
    s3_instruction(c, 0x00624c36u, 7u, 0x84a683ull, 0x0ull);
    {   /* 00624c36 AND dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00624c3d: ;
    s3_instruction(c, 0x00624c3du, 6u, 0x84be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x84u));  /* 00624c3d MOV EDI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00624c43u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 00624c43 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624c46u, 2u, 0x3b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624c83; }  /* 00624c46 JGE 0x624c83 */
    s3_instruction(c, 0x00624c48u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00624c48 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00624c4eu, 1u, 0x53ull, 0x0ull);
    {   /* 00624c4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624c4fu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00624c4f LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00624c55u, 2u, 0x56aull, 0x0ull);
    {   /* 00624c55 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624c57u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00624c57 CDQ */
    s3_instruction(c, 0x00624c58u, 1u, 0x5bull, 0x0ull);
    {   /* 00624c58 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00624c59u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x624c59u);  /* 00624c59 IDIV EBX */
    s3_instruction(c, 0x00624c5bu, 1u, 0x5bull, 0x0ull);
    {   /* 00624c5b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00624c5cu, 3u, 0x87148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0] * 4u);  /* 00624c5c LEA EDX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x00624c5fu, 2u, 0xd003ull, 0x0ull);
    {   /* 00624c5f ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624c61u, 6u, 0x849689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[2]));  /* 00624c61 MOV dword ptr [ESI + 0x84],EDX */
    s3_instruction(c, 0x00624c67u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00624c67 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00624c69u, 2u, 0xd03bull, 0x0ull);
    {   /* 00624c69 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624c6bu, 6u, 0x1478c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00624db8); return; }  /* 00624c6b JL 0x624db8 */
    s3_instruction(c, 0x00624c71u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00624c71 CDQ */
    s3_instruction(c, 0x00624c72u, 2u, 0x56aull, 0x0ull);
    {   /* 00624c72 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624c74u, 1u, 0x59ull, 0x0ull);
    {   /* 00624c74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00624c75u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x624c75u);  /* 00624c75 IDIV ECX */
    s3_instruction(c, 0x00624c77u, 3u, 0x870c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[0] * 4u);  /* 00624c77 LEA ECX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x00624c7au, 4u, 0xfb08448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xfffffffbu);  /* 00624c7a LEA EAX,dword ptr [EAX + ECX*0x1 + -0x5] */
    s3_instruction(c, 0x00624c7eu, 5u, 0x112e9ull, 0x0ull);
    TAIL_FN(00624d95); return;  /* 00624c7e JMP 0x624d95 */
L_00624c83: ;
    s3_instruction(c, 0x00624c83u, 3u, 0xfbc783ull, 0x0ull);
    {   /* 00624c83 ADD EDI,-0x5 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x00624c86u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 00624c86 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x00624c8cu, 5u, 0x127e9ull, 0x0ull);
    TAIL_FN(00624db8); return;  /* 00624c8c JMP 0x624db8 */
}
void fn_00624c91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624c91u, 7u, 0x84be83ull, 0x0ull);
    {   /* 00624c91 CMP dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x00624c98u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624ca1; }  /* 00624c98 JGE 0x624ca1 */
    s3_instruction(c, 0x00624c9au, 7u, 0x84a683ull, 0x0ull);
    {   /* 00624c9a AND dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00624ca1: ;
    s3_instruction(c, 0x00624ca1u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00624ca1 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00624ca7u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00624ca7 MOV EAX,ECX */
    s3_instruction(c, 0x00624ca9u, 2u, 0x56aull, 0x0ull);
    {   /* 00624ca9 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624cabu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00624cab CDQ */
    s3_instruction(c, 0x00624cacu, 1u, 0x5full, 0x0ull);
    {   /* 00624cac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00624cadu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x624cadu);  /* 00624cad IDIV EDI */
    s3_instruction(c, 0x00624cafu, 2u, 0xd285ull, 0x0ull);
    {   /* 00624caf TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624cb1u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00624cb8; }  /* 00624cb1 JNE 0x624cb8 */
    s3_instruction(c, 0x00624cb3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00624cb3 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00624cb6u, 2u, 0x1ebull, 0x0ull);
    goto L_00624cb9;  /* 00624cb6 JMP 0x624cb9 */
L_00624cb8: ;
    s3_instruction(c, 0x00624cb8u, 1u, 0x49ull, 0x0ull);
    {   /* 00624cb8 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00624cb9: ;
    s3_instruction(c, 0x00624cb9u, 6u, 0x848e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[1]));  /* 00624cb9 MOV dword ptr [ESI + 0x84],ECX */
    s3_instruction(c, 0x00624cbfu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00624cbf MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00624cc5u, 2u, 0xc83bull, 0x0ull);
    {   /* 00624cc5 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624cc7u, 6u, 0xeb8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00624db8); return; }  /* 00624cc7 JL 0x624db8 */
    s3_instruction(c, 0x00624ccdu, 5u, 0xc2e9ull, 0x0ull);
    TAIL_FN(00624d94); return;  /* 00624ccd JMP 0x624d94 */
}
void fn_00624cd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624cd2u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 00624cd2 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00624cd5u, 6u, 0x168818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x168u));  /* 00624cd5 MOV EAX,dword ptr [ECX + 0x168] */
    s3_instruction(c, 0x00624cdbu, 6u, 0x180813bull, 0x0ull);
    {   /* 00624cdb CMP EAX,dword ptr [ECX + 0x180] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x180u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624ce1u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 00624ce1 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00624ce4u, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00624cf9; }  /* 00624ce4 JLE 0x624cf9 */
    s3_instruction(c, 0x00624ce6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00624ce6 NEG EAX */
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
    s3_instruction(c, 0x00624ce8u, 2u, 0xc01bull, 0x0ull);
    {   /* 00624ce8 SBB EAX,EAX */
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
    s3_instruction(c, 0x00624ceau, 2u, 0xc623ull, 0x0ull);
    {   /* 00624cea AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624cecu, 1u, 0x50ull, 0x0ull);
    {   /* 00624cec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624cedu, 2u, 0x16aull, 0x0ull);
    {   /* 00624ced PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624cefu, 5u, 0xfffd744ee8ull, 0x0ull);
    {   /* 00624cef CALL 0x5fc142 */
        c->r[4] -= 4; wr32(c->r[4], 0x624cf4u);
        recomp_call(c, 0x5fc142u);
    }
    s3_verify_return(c, 0x00624cf4u);
    s3_instruction(c, 0x00624cf4u, 5u, 0xcde9ull, 0x0ull);
    TAIL_FN(00624dc6); return;  /* 00624cf4 JMP 0x624dc6 */
L_00624cf9: ;
    s3_instruction(c, 0x00624cf9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00624cf9 NEG EAX */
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
    s3_instruction(c, 0x00624cfbu, 2u, 0xc01bull, 0x0ull);
    {   /* 00624cfb SBB EAX,EAX */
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
    s3_instruction(c, 0x00624cfdu, 2u, 0xc623ull, 0x0ull);
    {   /* 00624cfd AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00624cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624d00u, 2u, 0x16aull, 0x0ull);
    {   /* 00624d00 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624d02u, 5u, 0xfffd756be8ull, 0x0ull);
    {   /* 00624d02 CALL 0x5fc272 */
        c->r[4] -= 4; wr32(c->r[4], 0x624d07u);
        CALL_FN(005fc272);
    }
    s3_verify_return(c, 0x00624d07u);
    s3_instruction(c, 0x00624d07u, 5u, 0xbae9ull, 0x0ull);
    TAIL_FN(00624dc6); return;  /* 00624d07 JMP 0x624dc6 */
}
void fn_00624d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624d0cu, 7u, 0x84be83ull, 0x0ull);
    {   /* 00624d0c CMP dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x00624d13u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00624d1c; }  /* 00624d13 JGE 0x624d1c */
    s3_instruction(c, 0x00624d15u, 7u, 0x84a683ull, 0x0ull);
    {   /* 00624d15 AND dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00624d1c: ;
    s3_instruction(c, 0x00624d1cu, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 00624d1c MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00624d22u, 6u, 0x80863bull, 0x0ull);
    {   /* 00624d22 CMP EAX,dword ptr [ESI + 0x80] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x80u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624d28u, 6u, 0x988d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00624dc6); return; }  /* 00624d28 JGE 0x624dc6 */
    s3_instruction(c, 0x00624d2eu, 7u, 0x8cc6848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 8u + 0x8cu));  /* 00624d2e MOV EAX,dword ptr [ESI + EAX*0x8 + 0x8c] */
    s3_instruction(c, 0x00624d35u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00624d35 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00624d38u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00624d38 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00624d3au, 3u, 0x2050ffull, 0x0ull);
    {   /* 00624d3a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x624d3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00624d3du);
    s3_instruction(c, 0x00624d3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00624d3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624d3fu, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00624dc6); return; }  /* 00624d3f JE 0x624dc6 */
    s3_instruction(c, 0x00624d45u, 6u, 0x84968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x84u));  /* 00624d45 MOV EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00624d4bu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00624d4b MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00624d4eu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00624d4e LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00624d51u, 6u, 0x3e8c281ull, 0x0ull);
    {   /* 00624d51 ADD EDX,0x3e8 */
        uint32_t a_ = c->r[2], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624d57u, 1u, 0x52ull, 0x0ull);
    {   /* 00624d57 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624d58u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00624d58 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x624d5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00624d5bu);
    s3_instruction(c, 0x00624d5bu, 2u, 0x69ebull, 0x0ull);
    TAIL_FN(00624dc6); return;  /* 00624d5b JMP 0x624dc6 */
}
static void body_00624d5d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x624d94u: goto L_00624d94;
    case 0x624d95u: goto L_00624d95;
    case 0x624db8u: goto L_00624db8;
    default: break;
    }
    s3_instruction(c, 0x00624d5du, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00624d5d MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00624d63u, 2u, 0xc985ull, 0x0ull);
    {   /* 00624d63 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624d65u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624d9d; }  /* 00624d65 JE 0x624d9d */
    s3_instruction(c, 0x00624d67u, 2u, 0x106aull, 0x0ull);
    {   /* 00624d67 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624d69u, 5u, 0xfff754ece8ull, 0x0ull);
    {   /* 00624d69 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x624d6eu);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x00624d6eu);
    s3_instruction(c, 0x00624d6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00624d6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624d70u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00624d86; }  /* 00624d70 JNE 0x624d86 */
    s3_instruction(c, 0x00624d72u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00624d72 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00624d78u, 5u, 0xa168ull, 0x0ull);
    {   /* 00624d78 PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624d7du, 5u, 0xfff754d8e8ull, 0x0ull);
    {   /* 00624d7d CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x624d82u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x00624d82u);
    s3_instruction(c, 0x00624d82u, 2u, 0xc085ull, 0x0ull);
    {   /* 00624d82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624d84u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624d9d; }  /* 00624d84 JE 0x624d9d */
L_00624d86: ;
    s3_instruction(c, 0x00624d86u, 6u, 0x848effull, 0x0ull);
    {   /* 00624d86 DEC dword ptr [ESI + 0x84] */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624d8cu, 2u, 0x2a79ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00624db8; }  /* 00624d8c JNS 0x624db8 */
    s3_instruction(c, 0x00624d8eu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00624d8e MOV EAX,dword ptr [ESI + 0x80] */
L_00624d94: ;
    s3_instruction(c, 0x00624d94u, 1u, 0x48ull, 0x0ull);
    {   /* 00624d94 DEC EAX */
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
L_00624d95: ;
    s3_instruction(c, 0x00624d95u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 00624d95 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x00624d9bu, 2u, 0x1bebull, 0x0ull);
    goto L_00624db8;  /* 00624d9b JMP 0x624db8 */
L_00624d9d: ;
    s3_instruction(c, 0x00624d9du, 6u, 0x8486ffull, 0x0ull);
    {   /* 00624d9d INC dword ptr [ESI + 0x84] */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624da3u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 00624da3 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00624da9u, 6u, 0x80863bull, 0x0ull);
    {   /* 00624da9 CMP EAX,dword ptr [ESI + 0x80] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x80u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624dafu, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00624db8; }  /* 00624daf JL 0x624db8 */
    s3_instruction(c, 0x00624db1u, 7u, 0x84a683ull, 0x0ull);
    {   /* 00624db1 AND dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00624db8: ;
    s3_instruction(c, 0x00624db8u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 00624db8 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624dbeu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00624dbe LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00624dc1u, 5u, 0x5f6e8ull, 0x0ull);
    {   /* 00624dc1 CALL 0x6253bc */
        c->r[4] -= 4; wr32(c->r[4], 0x624dc6u);
        recomp_call(c, 0x6253bcu);
    }
    s3_verify_return(c, 0x00624dc6u);
    TAIL_FN2(00624dc6); return;
}
void fn_00624d5d(X86 *RECOMP_CTX c) { body_00624d5d(c, 0u); }
void fn_00624d94(X86 *RECOMP_CTX c) { body_00624d5d(c, 0x624d94u); }
void fn_00624d95(X86 *RECOMP_CTX c) { body_00624d5d(c, 0x624d95u); }
void fn_00624db8(X86 *RECOMP_CTX c) { body_00624d5d(c, 0x624db8u); }
void fn_00624dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624dc6u, 1u, 0x5full, 0x0ull);
    {   /* 00624dc6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00624dc7u, 1u, 0x5eull, 0x0ull);
    {   /* 00624dc7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00624dc8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00624dc8 RET 0x8 */
}
void fn_00624dcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624dcbu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 00624dcb CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00624dd0u, 1u, 0x56ull, 0x0ull);
    {   /* 00624dd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624dd1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00624dd1 MOV ESI,ECX */
    s3_instruction(c, 0x00624dd3u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00624df7; }  /* 00624dd3 JE 0x624df7 */
    s3_instruction(c, 0x00624dd5u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 00624dd5 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624ddbu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00624ddb LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00624ddeu, 5u, 0x5d9e8ull, 0x0ull);
    {   /* 00624dde CALL 0x6253bc */
        c->r[4] -= 4; wr32(c->r[4], 0x624de3u);
        recomp_call(c, 0x6253bcu);
    }
    s3_verify_return(c, 0x00624de3u);
    s3_instruction(c, 0x00624de3u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 00624de3 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00624de6u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 00624de6 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00624de9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00624de9 NEG EAX */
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
    s3_instruction(c, 0x00624debu, 2u, 0xc01bull, 0x0ull);
    {   /* 00624deb SBB EAX,EAX */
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
    s3_instruction(c, 0x00624dedu, 2u, 0xc623ull, 0x0ull);
    {   /* 00624ded AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00624defu, 6u, 0x1888189ull, 0x0ull);
    wr32((c->r[1] + 0x188u), (uint32_t)(c->r[0]));  /* 00624def MOV dword ptr [ECX + 0x188],EAX */
    s3_instruction(c, 0x00624df5u, 2u, 0xaebull, 0x0ull);
    goto L_00624e01;  /* 00624df5 JMP 0x624e01 */
L_00624df7: ;
    s3_instruction(c, 0x00624df7u, 2u, 0xff6aull, 0x0ull);
    {   /* 00624df7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624df9u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00624df9 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00624dfcu, 5u, 0x5bbe8ull, 0x0ull);
    {   /* 00624dfc CALL 0x6253bc */
        c->r[4] -= 4; wr32(c->r[4], 0x624e01u);
        recomp_call(c, 0x6253bcu);
    }
    s3_verify_return(c, 0x00624e01u);
L_00624e01: ;
    s3_instruction(c, 0x00624e01u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00624e01 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624e05u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00624e05 MOV ECX,ESI */
    s3_instruction(c, 0x00624e07u, 5u, 0x3bb55de8ull, 0x0ull);
    {   /* 00624e07 CALL 0x9e0369 */
        c->r[4] -= 4; wr32(c->r[4], 0x624e0cu);
        recomp_call(c, 0x9e0369u);
    }
    s3_verify_return(c, 0x00624e0cu);
    s3_instruction(c, 0x00624e0cu, 1u, 0x5eull, 0x0ull);
    {   /* 00624e0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00624e0du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00624e0d RET 0x4 */
}
void fn_00624e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00624e10u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00624e10 RET 0x10 */
}
void fn_006253b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006253b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006253b9 RET 0x4 */
}
void fn_0062540a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062540au, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 0062540a MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x00625410u, 7u, 0x170b883ull, 0x0ull);
    {   /* 00625410 CMP dword ptr [EAX + 0x170],0x0 */
        uint32_t ad_ = (c->r[0] + 0x170u);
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
    s3_instruction(c, 0x00625417u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00625426; }  /* 00625417 JNE 0x625426 */
    s3_instruction(c, 0x00625419u, 7u, 0x100000168b883ull, 0x0ull);
    {   /* 00625419 CMP dword ptr [EAX + 0x168],0x1 */
        uint32_t ad_ = (c->r[0] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00625420u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00625426; }  /* 00625420 JNE 0x625426 */
    s3_instruction(c, 0x00625422u, 2u, 0x16aull, 0x0ull);
    {   /* 00625422 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00625424u, 1u, 0x58ull, 0x0ull);
    {   /* 00625424 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00625425u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00625425 RET */
L_00625426: ;
    s3_instruction(c, 0x00625426u, 2u, 0xc033ull, 0x0ull);
    {   /* 00625426 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00625428u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00625428 RET */
}
void fn_00628601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628601u, 1u, 0x56ull, 0x0ull);
    {   /* 00628601 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628602u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00628602 MOV ESI,ECX */
    s3_instruction(c, 0x00628604u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00628604 CALL 0x628625 */
        c->r[4] -= 4; wr32(c->r[4], 0x628609u);
        CALL_FN(00628625);
    }
    s3_verify_return(c, 0x00628609u);
    s3_instruction(c, 0x00628609u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00628609 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062860eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062861e; }  /* 0062860e JE 0x62861e */
    s3_instruction(c, 0x00628610u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00628610 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00628613u, 1u, 0x50ull, 0x0ull);
    {   /* 00628613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628614u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00628614 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00628619u, 5u, 0xffddabcfe8ull, 0x0ull);
    {   /* 00628619 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x62861eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0062861eu);
L_0062861e: ;
    s3_instruction(c, 0x0062861eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0062861e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00628621u, 1u, 0x5eull, 0x0ull);
    {   /* 00628621 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00628622u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00628622 RET 0x4 */
}
void fn_00628625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628625u, 5u, 0xa9c23fb8ull, 0x0ull);
    c->r[0] = 0xa9c23fu;  /* 00628625 MOV EAX,0xa9c23f */
    s3_instruction(c, 0x0062862au, 5u, 0x438569e8ull, 0x0ull);
    {   /* 0062862a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62862fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062862fu);
    s3_instruction(c, 0x0062862fu, 1u, 0x51ull, 0x0ull);
    {   /* 0062862f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628630u, 1u, 0x56ull, 0x0ull);
    {   /* 00628630 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628631u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00628631 MOV ESI,ECX */
    s3_instruction(c, 0x00628633u, 7u, 0xaf7b4cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf7b4cu));  /* 00628633 MOV dword ptr [ESI + -0x8],0xaf7b4c */
    s3_instruction(c, 0x0062863au, 7u, 0xaf7b00fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf7b00u));  /* 0062863a MOV dword ptr [ESI + -0x4],0xaf7b00 */
    s3_instruction(c, 0x00628641u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00628641 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00628644u, 6u, 0xaf7afc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7afcu));  /* 00628644 MOV dword ptr [ESI],0xaf7afc */
    s3_instruction(c, 0x0062864au, 6u, 0x1008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x100u);  /* 0062864a LEA ECX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x00628650u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00628650 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00628657u, 5u, 0xfffd5370e8ull, 0x0ull);
    {   /* 00628657 CALL 0x5fd9cc */
        c->r[4] -= 4; wr32(c->r[4], 0x62865cu);
        recomp_call(c, 0x5fd9ccu);
    }
    s3_verify_return(c, 0x0062865cu);
    s3_instruction(c, 0x0062865cu, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 0062865c LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x00628662u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00628662 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00628666u, 5u, 0xffe002bae8ull, 0x0ull);
    {   /* 00628666 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x62866bu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0062866bu);
    s3_instruction(c, 0x0062866bu, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 0062866b MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x00628671u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628671 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628673u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00628673 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00628677u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062867f; }  /* 00628677 JE 0x62867f */
    s3_instruction(c, 0x00628679u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00628679 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062867bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062867b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062867cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0062867c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62867fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062867fu);
L_0062867f: ;
    s3_instruction(c, 0x0062867fu, 6u, 0xf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf0u));  /* 0062867f MOV EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00628685u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628685 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628687u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00628687 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062868bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628693; }  /* 0062868b JE 0x628693 */
    s3_instruction(c, 0x0062868du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062868d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062868fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062868f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628690u, 3u, 0x851ffull, 0x0ull);
    {   /* 00628690 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x628693u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00628693u);
L_00628693: ;
    s3_instruction(c, 0x00628693u, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 00628693 MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00628699u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628699 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062869bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0062869b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0062869fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006286a7; }  /* 0062869f JE 0x6286a7 */
    s3_instruction(c, 0x006286a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006286a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006286a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006286a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006286a4u, 3u, 0x851ffull, 0x0ull);
    {   /* 006286a4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6286a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006286a7u);
L_006286a7: ;
    s3_instruction(c, 0x006286a7u, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 006286a7 MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x006286adu, 2u, 0xc085ull, 0x0ull);
    {   /* 006286ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006286afu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006286af MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006286b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006286bb; }  /* 006286b3 JE 0x6286bb */
    s3_instruction(c, 0x006286b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006286b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006286b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006286b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006286b8u, 3u, 0x851ffull, 0x0ull);
    {   /* 006286b8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6286bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006286bbu);
L_006286bb: ;
    s3_instruction(c, 0x006286bbu, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 006286bb MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x006286c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006286c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006286c3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006286c3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006286c7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006286cf; }  /* 006286c7 JE 0x6286cf */
    s3_instruction(c, 0x006286c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006286c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006286cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006286cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006286ccu, 3u, 0x851ffull, 0x0ull);
    {   /* 006286cc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6286cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006286cfu);
L_006286cf: ;
    s3_instruction(c, 0x006286cfu, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 006286cf MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x006286d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006286d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006286d7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006286d7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006286dbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006286e3; }  /* 006286db JE 0x6286e3 */
    s3_instruction(c, 0x006286ddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006286dd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006286dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006286df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006286e0u, 3u, 0x851ffull, 0x0ull);
    {   /* 006286e0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6286e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006286e3u);
L_006286e3: ;
    s3_instruction(c, 0x006286e3u, 7u, 0xbeda582583ull, 0x0ull);
    {   /* 006286e3 AND dword ptr [0xbeda58],0x0 */
        uint32_t ad_ = 0xbeda58u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006286eau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006286ea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006286eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006286ee MOV ECX,ESI */
    s3_instruction(c, 0x006286f0u, 5u, 0xffef71fce8ull, 0x0ull);
    {   /* 006286f0 CALL 0x51f8f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6286f5u);
        recomp_call(c, 0x51f8f1u);
    }
    s3_verify_return(c, 0x006286f5u);
    s3_instruction(c, 0x006286f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006286f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006286f8u, 1u, 0x5eull, 0x0ull);
    {   /* 006286f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006286f9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006286f9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00628700u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00628700 LEAVE */
    s3_instruction(c, 0x00628701u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00628701 RET */
}
void fn_00628702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628702u, 5u, 0xa9c296b8ull, 0x0ull);
    c->r[0] = 0xa9c296u;  /* 00628702 MOV EAX,0xa9c296 */
    s3_instruction(c, 0x00628707u, 5u, 0x43848ce8ull, 0x0ull);
    {   /* 00628707 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62870cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062870cu);
    s3_instruction(c, 0x0062870cu, 3u, 0x44ec83ull, 0x0ull);
    {   /* 0062870c SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x0062870fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062870f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00628712u, 1u, 0x53ull, 0x0ull);
    {   /* 00628712 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628713u, 1u, 0x56ull, 0x0ull);
    {   /* 00628713 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628714u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00628714 MOV ESI,ECX */
    s3_instruction(c, 0x00628716u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00628716 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00628718u, 6u, 0xd48e89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[1]));  /* 00628718 MOV dword ptr [ESI + 0xd4],ECX */
    s3_instruction(c, 0x0062871eu, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0062871e MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00628721u, 1u, 0x57ull, 0x0ull);
    {   /* 00628721 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628722u, 6u, 0xd88e89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[1]));  /* 00628722 MOV dword ptr [ESI + 0xd8],ECX */
    s3_instruction(c, 0x00628728u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00628728 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062872au, 1u, 0x53ull, 0x0ull);
    {   /* 0062872a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062872bu, 3u, 0x870ffull, 0x0ull);
    {   /* 0062872b PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062872eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062872e MOV ECX,ESI */
    s3_instruction(c, 0x00628730u, 3u, 0x470ffull, 0x0ull);
    {   /* 00628730 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628733u, 5u, 0x1068e8ull, 0x0ull);
    {   /* 00628733 CALL 0x6297a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x628738u);
        recomp_call(c, 0x6297a0u);
    }
    s3_verify_return(c, 0x00628738u);
    s3_instruction(c, 0x00628738u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00628738 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0062873du, 1u, 0x57ull, 0x0ull);
    {   /* 0062873d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062873eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062873e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00628741u, 5u, 0xffdda83fe8ull, 0x0ull);
    {   /* 00628741 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x628746u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00628746u);
    s3_instruction(c, 0x00628746u, 1u, 0x57ull, 0x0ull);
    {   /* 00628746 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628747u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00628747 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062874au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062874a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062874du, 5u, 0xffdda833e8ull, 0x0ull);
    {   /* 0062874d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x628752u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00628752u);
    s3_instruction(c, 0x00628752u, 1u, 0x53ull, 0x0ull);
    {   /* 00628752 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628753u, 1u, 0x53ull, 0x0ull);
    {   /* 00628753 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628754u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00628754 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00628757u, 1u, 0x50ull, 0x0ull);
    {   /* 00628757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628758u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00628758 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062875bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062875b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062875cu, 1u, 0x51ull, 0x0ull);
    {   /* 0062875c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062875du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0062875d MOV EAX,ESP */
    s3_instruction(c, 0x0062875fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0062875f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00628762u, 5u, 0x54f68ull, 0x0ull);
    {   /* 00628762 PUSH 0x54f */
        uint32_t v_ = 0x54fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628767u, 1u, 0x50ull, 0x0ull);
    {   /* 00628767 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628768u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00628768 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062876cu, 5u, 0x176094e8ull, 0x0ull);
    {   /* 0062876c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x628771u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00628771u);
    s3_instruction(c, 0x00628771u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628771 MOV ECX,EAX */
    s3_instruction(c, 0x00628773u, 5u, 0xffdddb1ae8ull, 0x0ull);
    {   /* 00628773 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x628778u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00628778u);
    s3_instruction(c, 0x00628778u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00628778 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062877bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062877b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062877cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062877c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00628780u, 5u, 0xffdddcede8ull, 0x0ull);
    {   /* 00628780 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x628785u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00628785u);
    s3_instruction(c, 0x00628785u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628785 MOV ECX,EAX */
    s3_instruction(c, 0x00628787u, 5u, 0xffdd9ef4e8ull, 0x0ull);
    {   /* 00628787 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x62878cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0062878cu);
    s3_instruction(c, 0x0062878cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062878c MOV ECX,EAX */
    s3_instruction(c, 0x0062878eu, 5u, 0xffddb300e8ull, 0x0ull);
    {   /* 0062878e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x628793u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00628793u);
    s3_instruction(c, 0x00628793u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628793 MOV ECX,EAX */
    s3_instruction(c, 0x00628795u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00628795 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00628799u, 5u, 0xffddab14e8ull, 0x0ull);
    {   /* 00628799 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62879eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062879eu);
    s3_instruction(c, 0x0062879eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0062879e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006287a1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006287a1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006287a4u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 006287a4 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x006287aau, 1u, 0x50ull, 0x0ull);
    {   /* 006287aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006287abu, 5u, 0xffdf5d77e8ull, 0x0ull);
    {   /* 006287ab CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6287b0u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006287b0u);
    s3_instruction(c, 0x006287b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006287b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006287b2u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006287c1; }  /* 006287b2 JGE 0x6287c1 */
    s3_instruction(c, 0x006287b4u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006287b4 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006287b9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006287c1; }  /* 006287b9 JE 0x6287c1 */
    s3_instruction(c, 0x006287bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006287bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006287bcu, 5u, 0x437623e8ull, 0x0ull);
    {   /* 006287bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6287c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006287c1u);
L_006287c1: ;
    s3_instruction(c, 0x006287c1u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006287c1 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006287c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006287c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006287c5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006287c5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006287c9u, 5u, 0xffdda14fe8ull, 0x0ull);
    {   /* 006287c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6287ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006287ceu);
    s3_instruction(c, 0x006287ceu, 2u, 0xc33bull, 0x0ull);
    {   /* 006287ce CMP EAX,EBX */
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
    s3_instruction(c, 0x006287d0u, 1u, 0x59ull, 0x0ull);
    {   /* 006287d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006287d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006287d9; }  /* 006287d1 JGE 0x6287d9 */
    s3_instruction(c, 0x006287d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006287d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006287d4u, 5u, 0x43760be8ull, 0x0ull);
    {   /* 006287d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6287d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006287d9u);
L_006287d9: ;
    s3_instruction(c, 0x006287d9u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006287d9 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006287dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006287dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006287ddu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006287dd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006287e0u, 5u, 0xffdda138e8ull, 0x0ull);
    {   /* 006287e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6287e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006287e5u);
    s3_instruction(c, 0x006287e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006287e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006287e7u, 1u, 0x59ull, 0x0ull);
    {   /* 006287e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006287e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006287f0; }  /* 006287e8 JGE 0x6287f0 */
    s3_instruction(c, 0x006287eau, 1u, 0x50ull, 0x0ull);
    {   /* 006287ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006287ebu, 5u, 0x4375f4e8ull, 0x0ull);
    {   /* 006287eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6287f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006287f0u);
L_006287f0: ;
    s3_instruction(c, 0x006287f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006287f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006287f4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006287f4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006287f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006287f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006287f8u, 5u, 0xffdda120e8ull, 0x0ull);
    {   /* 006287f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6287fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006287fdu);
    s3_instruction(c, 0x006287fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 006287fd CMP EAX,EBX */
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
    s3_instruction(c, 0x006287ffu, 1u, 0x59ull, 0x0ull);
    {   /* 006287ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628800u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628808; }  /* 00628800 JGE 0x628808 */
    s3_instruction(c, 0x00628802u, 1u, 0x50ull, 0x0ull);
    {   /* 00628802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628803u, 5u, 0x4375dce8ull, 0x0ull);
    {   /* 00628803 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628808u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628808u);
L_00628808: ;
    s3_instruction(c, 0x00628808u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00628808 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062880bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062880b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062880cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0062880c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x628812u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00628812u);
    s3_instruction(c, 0x00628812u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00628812 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00628815u, 1u, 0x57ull, 0x0ull);
    {   /* 00628815 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628816u, 1u, 0x50ull, 0x0ull);
    {   /* 00628816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628817u, 5u, 0xffdda370e8ull, 0x0ull);
    {   /* 00628817 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62881cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062881cu);
    s3_instruction(c, 0x0062881cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062881c CMP EAX,EBX */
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
    s3_instruction(c, 0x0062881eu, 1u, 0x59ull, 0x0ull);
    {   /* 0062881e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062881fu, 1u, 0x59ull, 0x0ull);
    {   /* 0062881f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628820u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628828; }  /* 00628820 JGE 0x628828 */
    s3_instruction(c, 0x00628822u, 1u, 0x50ull, 0x0ull);
    {   /* 00628822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628823u, 5u, 0x4375bce8ull, 0x0ull);
    {   /* 00628823 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628828u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628828u);
L_00628828: ;
    s3_instruction(c, 0x00628828u, 2u, 0x36aull, 0x0ull);
    {   /* 00628828 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062882au, 1u, 0x53ull, 0x0ull);
    {   /* 0062882a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062882bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062882b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062882eu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0062882e MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00628835u, 5u, 0xffdda771e8ull, 0x0ull);
    {   /* 00628835 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62883au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062883au);
    s3_instruction(c, 0x0062883au, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0062883a CMP dword ptr [0xbf14ec],EBX */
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
    s3_instruction(c, 0x00628840u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00628840 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00628844u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628850; }  /* 00628844 JNE 0x628850 */
    s3_instruction(c, 0x00628846u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00628846 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062884bu, 5u, 0x437594e8ull, 0x0ull);
    {   /* 0062884b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628850u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628850u);
L_00628850: ;
    s3_instruction(c, 0x00628850u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00628850 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00628856u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00628856 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00628859u, 1u, 0x50ull, 0x0ull);
    {   /* 00628859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062885au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062885a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062885du, 1u, 0x50ull, 0x0ull);
    {   /* 0062885d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062885eu, 5u, 0xc0007d0268ull, 0x0ull);
    {   /* 0062885e PUSH 0xc0007d02 */
        uint32_t v_ = 0xc0007d02u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628863u, 1u, 0x53ull, 0x0ull);
    {   /* 00628863 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628864u, 1u, 0x53ull, 0x0ull);
    {   /* 00628864 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628865u, 1u, 0x53ull, 0x0ull);
    {   /* 00628865 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628866u, 1u, 0x53ull, 0x0ull);
    {   /* 00628866 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628867u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00628867 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062886au, 1u, 0x50ull, 0x0ull);
    {   /* 0062886a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062886bu, 5u, 0xffdfe40ee8ull, 0x0ull);
    {   /* 0062886b CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x628870u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00628870u);
    s3_instruction(c, 0x00628870u, 2u, 0x30ffull, 0x0ull);
    {   /* 00628870 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628872u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 00628872 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00628878u, 5u, 0xffdffe95e8ull, 0x0ull);
    {   /* 00628878 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x62887du);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0062887du);
    s3_instruction(c, 0x0062887du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062887d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00628880u, 2u, 0xc33bull, 0x0ull);
    {   /* 00628880 CMP EAX,EBX */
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
    s3_instruction(c, 0x00628882u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062888a; }  /* 00628882 JE 0x62888a */
    s3_instruction(c, 0x00628884u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00628884 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00628886u, 1u, 0x50ull, 0x0ull);
    {   /* 00628886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628887u, 3u, 0x851ffull, 0x0ull);
    {   /* 00628887 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62888au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062888au);
L_0062888a: ;
    s3_instruction(c, 0x0062888au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062888a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062888du, 1u, 0x50ull, 0x0ull);
    {   /* 0062888d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062888eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0062888e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00628892u, 5u, 0xffdda086e8ull, 0x0ull);
    {   /* 00628892 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628897u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628897u);
    s3_instruction(c, 0x00628897u, 2u, 0xc33bull, 0x0ull);
    {   /* 00628897 CMP EAX,EBX */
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
    s3_instruction(c, 0x00628899u, 1u, 0x59ull, 0x0ull);
    {   /* 00628899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062889au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006288a2; }  /* 0062889a JGE 0x6288a2 */
    s3_instruction(c, 0x0062889cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062889c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062889du, 5u, 0x437542e8ull, 0x0ull);
    {   /* 0062889d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6288a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006288a2u);
L_006288a2: ;
    s3_instruction(c, 0x006288a2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006288a2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006288a6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006288a6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006288a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006288a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006288aau, 5u, 0xffdda06ee8ull, 0x0ull);
    {   /* 006288aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6288afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006288afu);
    s3_instruction(c, 0x006288afu, 2u, 0xc33bull, 0x0ull);
    {   /* 006288af CMP EAX,EBX */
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
    s3_instruction(c, 0x006288b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006288b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006288b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006288ba; }  /* 006288b2 JGE 0x6288ba */
    s3_instruction(c, 0x006288b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006288b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006288b5u, 5u, 0x43752ae8ull, 0x0ull);
    {   /* 006288b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6288bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006288bau);
L_006288ba: ;
    s3_instruction(c, 0x006288bau, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006288ba MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x006288bdu, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 006288bd MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x006288c4u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 006288c4 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x006288c7u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006288c7 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006288cau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006288ca LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006288cdu, 5u, 0x55068ull, 0x0ull);
    {   /* 006288cd PUSH 0x550 */
        uint32_t v_ = 0x550u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006288d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006288d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006288d3u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 006288d3 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006288dau, 5u, 0x175f26e8ull, 0x0ull);
    {   /* 006288da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6288dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006288dfu);
    s3_instruction(c, 0x006288dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006288df MOV ECX,EAX */
    s3_instruction(c, 0x006288e1u, 5u, 0xffddd990e8ull, 0x0ull);
    {   /* 006288e1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6288e6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006288e6u);
    s3_instruction(c, 0x006288e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006288e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006288e7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006288e7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006288eau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006288ea MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006288eeu, 5u, 0xffdf46a0e8ull, 0x0ull);
    {   /* 006288ee CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6288f3u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006288f3u);
    s3_instruction(c, 0x006288f3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006288f3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006288f6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006288f6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006288fau, 5u, 0xffdd9d5fe8ull, 0x0ull);
    {   /* 006288fa CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6288ffu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006288ffu);
    s3_instruction(c, 0x006288ffu, 5u, 0x5a468ull, 0x0ull);
    {   /* 006288ff PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628904u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00628904 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00628909u, 5u, 0xffdda757e8ull, 0x0ull);
    {   /* 00628909 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62890eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062890eu);
    TAIL_FN(0062890e); return;
}
void fn_0062890e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062890eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0062890e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00628911u, 2u, 0xc33bull, 0x0ull);
    {   /* 00628911 CMP EAX,EBX */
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
    s3_instruction(c, 0x00628913u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00628913 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00628917u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628922; }  /* 00628917 JE 0x628922 */
    s3_instruction(c, 0x00628919u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628919 MOV ECX,EAX */
    s3_instruction(c, 0x0062891bu, 5u, 0xffdfcfc4e8ull, 0x0ull);
    {   /* 0062891b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628920u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00628920u);
    s3_instruction(c, 0x00628920u, 2u, 0x2ebull, 0x0ull);
    goto L_00628924;  /* 00628920 JMP 0x628924 */
L_00628922: ;
    s3_instruction(c, 0x00628922u, 2u, 0xc033ull, 0x0ull);
    {   /* 00628922 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628924: ;
    s3_instruction(c, 0x00628924u, 1u, 0x50ull, 0x0ull);
    {   /* 00628924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628925u, 6u, 0x1008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x100u);  /* 00628925 LEA ECX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x0062892bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062892b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062892fu, 5u, 0xffdffbcbe8ull, 0x0ull);
    {   /* 0062892f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x628934u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00628934u);
    s3_instruction(c, 0x00628934u, 6u, 0x1048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x104u));  /* 00628934 MOV ECX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x0062893au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062893a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062893cu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0062893c LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062893fu, 1u, 0x52ull, 0x0ull);
    {   /* 0062893f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628940u, 1u, 0x53ull, 0x0ull);
    {   /* 00628940 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628941u, 5u, 0xd968ull, 0x0ull);
    {   /* 00628941 PUSH 0xd9 */
        uint32_t v_ = 0xd9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628946u, 5u, 0x14068ull, 0x0ull);
    {   /* 00628946 PUSH 0x140 */
        uint32_t v_ = 0x140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062894bu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0062894b PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628950u, 1u, 0x56ull, 0x0ull);
    {   /* 00628950 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628951u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00628951 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x628954u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00628954u);
    s3_instruction(c, 0x00628954u, 7u, 0xff000000dc8e83ull, 0x0ull);
    {   /* 00628954 OR dword ptr [ESI + 0xdc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062895bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062895b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062895fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0062895f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00628962u, 5u, 0xffdd9cf7e8ull, 0x0ull);
    {   /* 00628962 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x628967u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00628967u);
    s3_instruction(c, 0x00628967u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00628967 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062896au, 1u, 0x5full, 0x0ull);
    {   /* 0062896a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062896bu, 1u, 0x5eull, 0x0ull);
    {   /* 0062896b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062896cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062896c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00628973u, 1u, 0x5bull, 0x0ull);
    {   /* 00628973 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00628974u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00628974 LEAVE */
    s3_instruction(c, 0x00628975u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00628975 RET 0x4 */
}
void fn_00628978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628978u, 1u, 0x56ull, 0x0ull);
    {   /* 00628978 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628979u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00628979 MOV ESI,ECX */
    s3_instruction(c, 0x0062897bu, 5u, 0x1480e8ull, 0x0ull);
    {   /* 0062897b CALL 0x629e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x628980u);
        CALL_FN(00629e00);
    }
    s3_verify_return(c, 0x00628980u);
    s3_instruction(c, 0x00628980u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628980 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628982u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006289a0; }  /* 00628982 JE 0x6289a0 */
    s3_instruction(c, 0x00628984u, 8u, 0x3e808247c81ull, 0x0ull);
    {   /* 00628984 CMP dword ptr [ESP + 0x8],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062898cu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006289a0; }  /* 0062898c JNE 0x6289a0 */
    s3_instruction(c, 0x0062898eu, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 0062898e MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00628994u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628994 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628996u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006289a0; }  /* 00628996 JL 0x6289a0 */
    s3_instruction(c, 0x00628998u, 1u, 0x50ull, 0x0ull);
    {   /* 00628998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628999u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00628999 MOV ECX,ESI */
    s3_instruction(c, 0x0062899bu, 5u, 0x136ae8ull, 0x0ull);
    {   /* 0062899b CALL 0x629d0a */
        c->r[4] -= 4; wr32(c->r[4], 0x6289a0u);
        CALL_FN(00629d0a);
    }
    s3_verify_return(c, 0x006289a0u);
L_006289a0: ;
    s3_instruction(c, 0x006289a0u, 1u, 0x5eull, 0x0ull);
    {   /* 006289a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006289a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006289a1 RET 0x4 */
}
void fn_006289a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006289a4u, 1u, 0x55ull, 0x0ull);
    {   /* 006289a4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006289a5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006289a5 MOV EBP,ESP */
    s3_instruction(c, 0x006289a7u, 1u, 0x51ull, 0x0ull);
    {   /* 006289a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006289a8u, 1u, 0x51ull, 0x0ull);
    {   /* 006289a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006289a9u, 1u, 0x56ull, 0x0ull);
    {   /* 006289a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006289aau, 1u, 0x57ull, 0x0ull);
    {   /* 006289aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006289abu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006289ab MOV EDI,ECX */
    s3_instruction(c, 0x006289adu, 3u, 0xfc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xfffffffcu);  /* 006289ad LEA ESI,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x006289b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006289b0 MOV ECX,ESI */
    s3_instruction(c, 0x006289b2u, 5u, 0x1449e8ull, 0x0ull);
    {   /* 006289b2 CALL 0x629e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6289b7u);
        CALL_FN(00629e00);
    }
    s3_verify_return(c, 0x006289b7u);
    s3_instruction(c, 0x006289b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006289b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006289b9u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628a16; }  /* 006289b9 JE 0x628a16 */
    s3_instruction(c, 0x006289bbu, 7u, 0x201087d81ull, 0x0ull);
    {   /* 006289bb CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006289c2u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006289c2 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006289c5u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006289c5 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006289c8u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 006289c8 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006289cbu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006289cb MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006289ceu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006289e9; }  /* 006289ce JNE 0x6289e9 */
    s3_instruction(c, 0x006289d0u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 006289d0 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006289d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006289d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006289d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006289d4 MOV ECX,ESI */
    s3_instruction(c, 0x006289d6u, 5u, 0x13cae8ull, 0x0ull);
    {   /* 006289d6 CALL 0x629da5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6289dbu);
        CALL_FN(00629da5);
    }
    s3_verify_return(c, 0x006289dbu);
    s3_instruction(c, 0x006289dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 006289db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006289ddu, 2u, 0x377cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00628a16; }  /* 006289dd JL 0x628a16 */
    s3_instruction(c, 0x006289dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006289df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006289e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006289e0 MOV ECX,ESI */
    s3_instruction(c, 0x006289e2u, 5u, 0x12d6e8ull, 0x0ull);
    {   /* 006289e2 CALL 0x629cbd */
        c->r[4] -= 4; wr32(c->r[4], 0x6289e7u);
        CALL_FN(00629cbd);
    }
    s3_verify_return(c, 0x006289e7u);
    s3_instruction(c, 0x006289e7u, 2u, 0x2debull, 0x0ull);
    goto L_00628a16;  /* 006289e7 JMP 0x628a16 */
L_006289e9: ;
    s3_instruction(c, 0x006289e9u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 006289e9 CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006289f0u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628a16; }  /* 006289f0 JNE 0x628a16 */
    s3_instruction(c, 0x006289f2u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 006289f2 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006289f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006289f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006289f6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006289f6 MOV ECX,ESI */
    s3_instruction(c, 0x006289f8u, 5u, 0x13a8e8ull, 0x0ull);
    {   /* 006289f8 CALL 0x629da5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6289fdu);
        CALL_FN(00629da5);
    }
    s3_verify_return(c, 0x006289fdu);
    s3_instruction(c, 0x006289fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006289fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006289ffu, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00628a16; }  /* 006289ff JL 0x628a16 */
    s3_instruction(c, 0x00628a01u, 1u, 0x50ull, 0x0ull);
    {   /* 00628a01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628a02u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00628a02 MOV ECX,ESI */
    s3_instruction(c, 0x00628a04u, 5u, 0x12b4e8ull, 0x0ull);
    {   /* 00628a04 CALL 0x629cbd */
        c->r[4] -= 4; wr32(c->r[4], 0x628a09u);
        CALL_FN(00629cbd);
    }
    s3_verify_return(c, 0x00628a09u);
    s3_instruction(c, 0x00628a09u, 6u, 0xd8b7ffull, 0x0ull);
    {   /* 00628a09 PUSH dword ptr [EDI + 0xd8] */
        uint32_t v_ = rd32((c->r[7] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628a0fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00628a0f MOV ECX,ESI */
    s3_instruction(c, 0x00628a11u, 5u, 0x12f4e8ull, 0x0ull);
    {   /* 00628a11 CALL 0x629d0a */
        c->r[4] -= 4; wr32(c->r[4], 0x628a16u);
        CALL_FN(00629d0a);
    }
    s3_verify_return(c, 0x00628a16u);
L_00628a16: ;
    s3_instruction(c, 0x00628a16u, 1u, 0x5full, 0x0ull);
    {   /* 00628a16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00628a17u, 1u, 0x5eull, 0x0ull);
    {   /* 00628a17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00628a18u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00628a18 LEAVE */
    s3_instruction(c, 0x00628a19u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00628a19 RET 0x10 */
}
void fn_00628a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628a1cu, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 00628a1c TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628a21u, 1u, 0x56ull, 0x0ull);
    {   /* 00628a21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628a22u, 1u, 0x57ull, 0x0ull);
    {   /* 00628a22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628a23u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00628a23 MOV EDI,ECX */
    s3_instruction(c, 0x00628a25u, 6u, 0xd8b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0xd8u));  /* 00628a25 MOV ESI,dword ptr [EDI + 0xd8] */
    s3_instruction(c, 0x00628a2bu, 6u, 0x1b6850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00628be7); return; }  /* 00628a2b JNE 0x628be7 */
    s3_instruction(c, 0x00628a31u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00628a31 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00628a35u, 3u, 0x9e883ull, 0x0ull);
    {   /* 00628a35 SUB EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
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
    s3_instruction(c, 0x00628a38u, 6u, 0x150840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00628b8e); return; }  /* 00628a38 JE 0x628b8e */
    s3_instruction(c, 0x00628a3eu, 2u, 0x46aull, 0x0ull);
    {   /* 00628a3e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628a40u, 1u, 0x59ull, 0x0ull);
    {   /* 00628a40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628a41u, 2u, 0xc12bull, 0x0ull);
    {   /* 00628a41 SUB EAX,ECX */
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
    s3_instruction(c, 0x00628a43u, 6u, 0x134840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00628b7d); return; }  /* 00628a43 JE 0x628b7d */
    s3_instruction(c, 0x00628a49u, 3u, 0xee883ull, 0x0ull);
    {   /* 00628a49 SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x00628a4cu, 6u, 0x11e840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00628b70); return; }  /* 00628a4c JE 0x628b70 */
    s3_instruction(c, 0x00628a52u, 3u, 0xae883ull, 0x0ull);
    {   /* 00628a52 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00628a55u, 6u, 0xdf840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00628b3a); return; }  /* 00628a55 JE 0x628b3a */
    s3_instruction(c, 0x00628a5bu, 1u, 0x48ull, 0x0ull);
    {   /* 00628a5b DEC EAX */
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
    s3_instruction(c, 0x00628a5cu, 6u, 0x89840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00628aeb); return; }  /* 00628a5c JE 0x628aeb */
    s3_instruction(c, 0x00628a62u, 1u, 0x48ull, 0x0ull);
    {   /* 00628a62 DEC EAX */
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
    s3_instruction(c, 0x00628a63u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628ab1; }  /* 00628a63 JE 0x628ab1 */
    s3_instruction(c, 0x00628a65u, 1u, 0x48ull, 0x0ull);
    {   /* 00628a65 DEC EAX */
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
    s3_instruction(c, 0x00628a66u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628a7c; }  /* 00628a66 JE 0x628a7c */
    s3_instruction(c, 0x00628a68u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00628a68 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628a6cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00628a6c MOV ECX,EDI */
    s3_instruction(c, 0x00628a6eu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00628a6e PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628a72u, 5u, 0xffec52aae8ull, 0x0ull);
    {   /* 00628a72 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x628a77u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00628a77u);
    s3_instruction(c, 0x00628a77u, 5u, 0x16be9ull, 0x0ull);
    TAIL_FN(00628be7); return;  /* 00628a77 JMP 0x628be7 */
L_00628a7c: ;
    s3_instruction(c, 0x00628a7cu, 2u, 0xf685ull, 0x0ull);
    {   /* 00628a7c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628a7eu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628a82; }  /* 00628a7e JGE 0x628a82 */
    s3_instruction(c, 0x00628a80u, 2u, 0xf633ull, 0x0ull);
    {   /* 00628a80 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628a82: ;
    s3_instruction(c, 0x00628a82u, 6u, 0xdc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xdcu));  /* 00628a82 MOV EAX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x00628a88u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00628a88 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x00628a8bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00628a8b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00628a8du, 2u, 0xc085ull, 0x0ull);
    {   /* 00628a8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628a8fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628a94; }  /* 00628a8f JE 0x628a94 */
    s3_instruction(c, 0x00628a91u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00628a91 MOV EAX,dword ptr [EAX + -0x4] */
L_00628a94: ;
    s3_instruction(c, 0x00628a94u, 2u, 0xc62bull, 0x0ull);
    {   /* 00628a94 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00628a96u, 2u, 0xc13bull, 0x0ull);
    {   /* 00628a96 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628a98u, 2u, 0x1077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00628aaa; }  /* 00628a98 JA 0x628aaa */
    s3_instruction(c, 0x00628a9au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00628a9a MOV EAX,ESI */
    s3_instruction(c, 0x00628a9cu, 2u, 0xfc6aull, 0x0ull);
    {   /* 00628a9c PUSH -0x4 */
        uint32_t v_ = 0xfffffffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628a9eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00628a9e CDQ */
    s3_instruction(c, 0x00628a9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00628a9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628aa0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x628aa0u);  /* 00628aa0 IDIV ECX */
    s3_instruction(c, 0x00628aa2u, 3u, 0x86348dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[0] * 4u);  /* 00628aa2 LEA ESI,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00628aa5u, 5u, 0x134e9ull, 0x0ull);
    TAIL_FN(00628bde); return;  /* 00628aa5 JMP 0x628bde */
L_00628aaa: ;
    s3_instruction(c, 0x00628aaau, 2u, 0xf103ull, 0x0ull);
    {   /* 00628aaa ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x00628aacu, 5u, 0x12de9ull, 0x0ull);
    TAIL_FN(00628bde); return;  /* 00628aac JMP 0x628bde */
L_00628ab1: ;
    s3_instruction(c, 0x00628ab1u, 6u, 0xdc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xdcu));  /* 00628ab1 MOV EAX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x00628ab7u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00628ab7 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x00628abau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00628aba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00628abcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00628abc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628abeu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628ac3; }  /* 00628abe JE 0x628ac3 */
    s3_instruction(c, 0x00628ac0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00628ac0 MOV EAX,dword ptr [EAX + -0x4] */
L_00628ac3: ;
    s3_instruction(c, 0x00628ac3u, 1u, 0x48ull, 0x0ull);
    {   /* 00628ac3 DEC EAX */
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
    s3_instruction(c, 0x00628ac4u, 2u, 0xf03bull, 0x0ull);
    {   /* 00628ac4 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628ac6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00628ac6 MOV EAX,ESI */
    s3_instruction(c, 0x00628ac8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00628ac8 CDQ */
    s3_instruction(c, 0x00628ac9u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628ad7; }  /* 00628ac9 JNE 0x628ad7 */
    s3_instruction(c, 0x00628acbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x628acbu);  /* 00628acb IDIV ECX */
    s3_instruction(c, 0x00628acdu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00628acd SHL EAX,0x2 */
    s3_instruction(c, 0x00628ad0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00628ad0 MOV ESI,EAX */
    s3_instruction(c, 0x00628ad2u, 5u, 0x107e9ull, 0x0ull);
    TAIL_FN(00628bde); return;  /* 00628ad2 JMP 0x628bde */
L_00628ad7: ;
    s3_instruction(c, 0x00628ad7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x628ad7u);  /* 00628ad7 IDIV ECX */
    s3_instruction(c, 0x00628ad9u, 3u, 0x3fa83ull, 0x0ull);
    {   /* 00628ad9 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00628adc); return;
}
void fn_00628adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628adcu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628ae5; }  /* 00628adc JNE 0x628ae5 */
    s3_instruction(c, 0x00628adeu, 2u, 0xf22bull, 0x0ull);
    {   /* 00628ade SUB ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    s3_instruction(c, 0x00628ae0u, 5u, 0xf9e9ull, 0x0ull);
    TAIL_FN(00628bde); return;  /* 00628ae0 JMP 0x628bde */
L_00628ae5: ;
    s3_instruction(c, 0x00628ae5u, 1u, 0x46ull, 0x0ull);
    {   /* 00628ae5 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628ae6u, 5u, 0xf3e9ull, 0x0ull);
    TAIL_FN(00628bde); return;  /* 00628ae6 JMP 0x628bde */
}
void fn_00628aeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628aebu, 2u, 0xf685ull, 0x0ull);
    {   /* 00628aeb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628aedu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628af1; }  /* 00628aed JGE 0x628af1 */
    s3_instruction(c, 0x00628aefu, 2u, 0xf633ull, 0x0ull);
    {   /* 00628aef XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628af1: ;
    s3_instruction(c, 0x00628af1u, 2u, 0xf13bull, 0x0ull);
    {   /* 00628af1 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628af3u, 2u, 0x3e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628b33; }  /* 00628af3 JGE 0x628b33 */
    s3_instruction(c, 0x00628af5u, 6u, 0xdc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xdcu));  /* 00628af5 MOV EAX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x00628afbu, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 00628afb MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00628afeu, 2u, 0xc985ull, 0x0ull);
    {   /* 00628afe TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b00u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00628b00 MOV EDX,ESI */
    s3_instruction(c, 0x00628b02u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628b07; }  /* 00628b02 JE 0x628b07 */
    s3_instruction(c, 0x00628b04u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00628b04 MOV ECX,dword ptr [ECX + -0x4] */
L_00628b07: ;
    s3_instruction(c, 0x00628b07u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00628b07 SHR ECX,0x2 */
    s3_instruction(c, 0x00628b0au, 3u, 0x8e348dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[1] * 4u);  /* 00628b0a LEA ESI,dword ptr [ESI + ECX*0x4] */
    s3_instruction(c, 0x00628b0du, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 00628b0d MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00628b10u, 2u, 0xc985ull, 0x0ull);
    {   /* 00628b10 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b12u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628b1d; }  /* 00628b12 JE 0x628b1d */
    s3_instruction(c, 0x00628b14u, 3u, 0xfc713bull, 0x0ull);
    {   /* 00628b14 CMP ESI,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b17u, 6u, 0xc1820full, 0x0ull);
    if (c->eflags_cf) { TAIL_FN(00628bde); return; }  /* 00628b17 JB 0x628bde */
L_00628b1d: ;
    s3_instruction(c, 0x00628b1du, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 00628b1d MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00628b20u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628b20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b22u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628b27; }  /* 00628b22 JE 0x628b27 */
    s3_instruction(c, 0x00628b24u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00628b24 MOV EAX,dword ptr [EAX + -0x4] */
L_00628b27: ;
    s3_instruction(c, 0x00628b27u, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 00628b27 SHR EAX,0x2 */
    s3_instruction(c, 0x00628b2au, 4u, 0xfc82748dull, 0x0ull);
    c->r[6] = (c->r[2] + c->r[0] * 4u + 0xfffffffcu);  /* 00628b2a LEA ESI,dword ptr [EDX + EAX*0x4 + -0x4] */
    s3_instruction(c, 0x00628b2eu, 5u, 0xabe9ull, 0x0ull);
    TAIL_FN(00628bde); return;  /* 00628b2e JMP 0x628bde */
L_00628b33: ;
    s3_instruction(c, 0x00628b33u, 2u, 0xf12bull, 0x0ull);
    {   /* 00628b33 SUB ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x00628b35u, 5u, 0xa4e9ull, 0x0ull);
    TAIL_FN(00628bde); return;  /* 00628b35 JMP 0x628bde */
}
static void body_00628b3a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x628b64u: goto L_00628b64;
    default: break;
    }
    s3_instruction(c, 0x00628b3au, 2u, 0xf685ull, 0x0ull);
    {   /* 00628b3a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b3cu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628b40; }  /* 00628b3c JGE 0x628b40 */
    s3_instruction(c, 0x00628b3eu, 2u, 0xf633ull, 0x0ull);
    {   /* 00628b3e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628b40: ;
    s3_instruction(c, 0x00628b40u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00628b40 MOV EAX,ESI */
    s3_instruction(c, 0x00628b42u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00628b42 CDQ */
    s3_instruction(c, 0x00628b43u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x628b43u);  /* 00628b43 IDIV ECX */
    s3_instruction(c, 0x00628b45u, 2u, 0xd285ull, 0x0ull);
    {   /* 00628b45 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b47u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628b4e; }  /* 00628b47 JNE 0x628b4e */
    s3_instruction(c, 0x00628b49u, 3u, 0x3c683ull, 0x0ull);
    {   /* 00628b49 ADD ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00628b4cu, 2u, 0x1ebull, 0x0ull);
    goto L_00628b4f;  /* 00628b4c JMP 0x628b4f */
L_00628b4e: ;
    s3_instruction(c, 0x00628b4eu, 1u, 0x4eull, 0x0ull);
    {   /* 00628b4e DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628b4f: ;
    s3_instruction(c, 0x00628b4fu, 6u, 0xdc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xdcu));  /* 00628b4f MOV EAX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x00628b55u, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 00628b55 MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00628b58u, 2u, 0xc985ull, 0x0ull);
    {   /* 00628b58 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b5au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628b61; }  /* 00628b5a JE 0x628b61 */
    s3_instruction(c, 0x00628b5cu, 3u, 0xfc713bull, 0x0ull);
    {   /* 00628b5c CMP ESI,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b5fu, 2u, 0x7d72ull, 0x0ull);
    if (c->eflags_cf) { TAIL_FN2(00628bde); return; }  /* 00628b5f JB 0x628bde */
L_00628b61: ;
    s3_instruction(c, 0x00628b61u, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 00628b61 MOV EAX,dword ptr [EAX + 0x1c] */
L_00628b64: ;
    s3_instruction(c, 0x00628b64u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628b64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b66u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628b6b; }  /* 00628b66 JE 0x628b6b */
    s3_instruction(c, 0x00628b68u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00628b68 MOV EAX,dword ptr [EAX + -0x4] */
L_00628b6b: ;
    s3_instruction(c, 0x00628b6bu, 3u, 0xff708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xffffffffu);  /* 00628b6b LEA ESI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00628b6eu, 2u, 0x6eebull, 0x0ull);
    TAIL_FN2(00628bde); return;  /* 00628b6e JMP 0x628bde */
}
void fn_00628b3a(X86 *RECOMP_CTX c) { body_00628b3a(c, 0u); }
void fn_00628b64(X86 *RECOMP_CTX c) { body_00628b3a(c, 0x628b64u); }
void fn_00628b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628b70u, 6u, 0xd08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xd0u));  /* 00628b70 MOV ECX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x00628b76u, 5u, 0xfffd3755e8ull, 0x0ull);
    {   /* 00628b76 CALL 0x5fc2d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x628b7bu);
        recomp_call(c, 0x5fc2d0u);
    }
    s3_verify_return(c, 0x00628b7bu);
    s3_instruction(c, 0x00628b7bu, 2u, 0x6aebull, 0x0ull);
    TAIL_FN(00628be7); return;  /* 00628b7b JMP 0x628be7 */
}
void fn_00628b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628b7du, 2u, 0xf685ull, 0x0ull);
    {   /* 00628b7d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b7fu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628b83; }  /* 00628b7f JGE 0x628b83 */
    s3_instruction(c, 0x00628b81u, 2u, 0xf633ull, 0x0ull);
    {   /* 00628b81 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628b83: ;
    s3_instruction(c, 0x00628b83u, 1u, 0x56ull, 0x0ull);
    {   /* 00628b83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628b84u, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 00628b84 LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x00628b87u, 5u, 0x117ee8ull, 0x0ull);
    {   /* 00628b87 CALL 0x629d0a */
        c->r[4] -= 4; wr32(c->r[4], 0x628b8cu);
        CALL_FN(00629d0a);
    }
    s3_verify_return(c, 0x00628b8cu);
    s3_instruction(c, 0x00628b8cu, 2u, 0x59ebull, 0x0ull);
    TAIL_FN(00628be7); return;  /* 00628b8c JMP 0x628be7 */
}
static void body_00628b8e(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x628bdeu: goto L_00628bde;
    default: break;
    }
    s3_instruction(c, 0x00628b8eu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00628b8e MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00628b94u, 2u, 0xc985ull, 0x0ull);
    {   /* 00628b94 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628b96u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628bc7; }  /* 00628b96 JE 0x628bc7 */
    s3_instruction(c, 0x00628b98u, 2u, 0x106aull, 0x0ull);
    {   /* 00628b98 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628b9au, 5u, 0xfff716bbe8ull, 0x0ull);
    {   /* 00628b9a CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x628b9fu);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x00628b9fu);
    s3_instruction(c, 0x00628b9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00628b9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628ba1u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628bb7; }  /* 00628ba1 JNE 0x628bb7 */
    s3_instruction(c, 0x00628ba3u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00628ba3 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00628ba9u, 5u, 0xa168ull, 0x0ull);
    {   /* 00628ba9 PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628baeu, 5u, 0xfff716a7e8ull, 0x0ull);
    {   /* 00628bae CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x628bb3u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x00628bb3u);
    s3_instruction(c, 0x00628bb3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628bb3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628bb5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628bc7; }  /* 00628bb5 JE 0x628bc7 */
L_00628bb7: ;
    s3_instruction(c, 0x00628bb7u, 1u, 0x4eull, 0x0ull);
    {   /* 00628bb7 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628bb8u, 2u, 0x2479ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00628bde; }  /* 00628bb8 JNS 0x628bde */
    s3_instruction(c, 0x00628bbau, 6u, 0xdc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xdcu));  /* 00628bba MOV EAX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x00628bc0u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00628bc0 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x00628bc3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00628bc3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00628bc5u, 2u, 0x9debull, 0x0ull);
    TAIL_FN2(00628b64); return;  /* 00628bc5 JMP 0x628b64 */
L_00628bc7: ;
    s3_instruction(c, 0x00628bc7u, 6u, 0xdc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xdcu));  /* 00628bc7 MOV EAX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x00628bcdu, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00628bcd ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x00628bd0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00628bd0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00628bd2u, 1u, 0x46ull, 0x0ull);
    {   /* 00628bd2 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628bd3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628bd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628bd5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628bdc; }  /* 00628bd5 JE 0x628bdc */
    s3_instruction(c, 0x00628bd7u, 3u, 0xfc703bull, 0x0ull);
    {   /* 00628bd7 CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628bdau, 2u, 0x272ull, 0x0ull);
    if (c->eflags_cf) { goto L_00628bde; }  /* 00628bda JB 0x628bde */
L_00628bdc: ;
    s3_instruction(c, 0x00628bdcu, 2u, 0xf633ull, 0x0ull);
    {   /* 00628bdc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628bde: ;
    s3_instruction(c, 0x00628bdeu, 1u, 0x56ull, 0x0ull);
    {   /* 00628bde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628bdfu, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 00628bdf LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x00628be2u, 5u, 0x10d6e8ull, 0x0ull);
    {   /* 00628be2 CALL 0x629cbd */
        c->r[4] -= 4; wr32(c->r[4], 0x628be7u);
        CALL_FN(00629cbd);
    }
    s3_verify_return(c, 0x00628be7u);
    TAIL_FN2(00628be7); return;
}
void fn_00628b8e(X86 *RECOMP_CTX c) { body_00628b8e(c, 0u); }
void fn_00628bde(X86 *RECOMP_CTX c) { body_00628b8e(c, 0x628bdeu); }
void fn_00628be7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628be7u, 1u, 0x5full, 0x0ull);
    {   /* 00628be7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00628be8u, 1u, 0x5eull, 0x0ull);
    {   /* 00628be8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00628be9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00628be9 RET 0x8 */
}
void fn_00628bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628becu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 00628bec CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00628bf1u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628c08; }  /* 00628bf1 JE 0x628c08 */
    s3_instruction(c, 0x00628bf3u, 6u, 0xd0918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xd0u));  /* 00628bf3 MOV EDX,dword ptr [ECX + 0xd0] */
    s3_instruction(c, 0x00628bf9u, 3u, 0xfc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffcu);  /* 00628bf9 LEA EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00628bfcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00628bfc NEG EAX */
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
    s3_instruction(c, 0x00628bfeu, 2u, 0xc01bull, 0x0ull);
    {   /* 00628bfe SBB EAX,EAX */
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
    s3_instruction(c, 0x00628c00u, 2u, 0xc123ull, 0x0ull);
    {   /* 00628c00 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628c02u, 6u, 0x1888289ull, 0x0ull);
    wr32((c->r[2] + 0x188u), (uint32_t)(c->r[0]));  /* 00628c02 MOV dword ptr [EDX + 0x188],EAX */
L_00628c08: ;
    s3_instruction(c, 0x00628c08u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00628c08 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c0cu, 5u, 0x3b7758e8ull, 0x0ull);
    {   /* 00628c0c CALL 0x9e0369 */
        c->r[4] -= 4; wr32(c->r[4], 0x628c11u);
        recomp_call(c, 0x9e0369u);
    }
    s3_verify_return(c, 0x00628c11u);
    s3_instruction(c, 0x00628c11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00628c11 RET 0x4 */
}
void fn_00628c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00628c14u, 5u, 0xa9c380b8ull, 0x0ull);
    c->r[0] = 0xa9c380u;  /* 00628c14 MOV EAX,0xa9c380 */
    s3_instruction(c, 0x00628c19u, 5u, 0x437f7ae8ull, 0x0ull);
    {   /* 00628c19 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x628c1eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00628c1eu);
    s3_instruction(c, 0x00628c1eu, 6u, 0xd8ec81ull, 0x0ull);
    {   /* 00628c1e SUB ESP,0xd8 */
        uint32_t a_ = c->r[4], b_ = 0xd8u;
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
    s3_instruction(c, 0x00628c24u, 1u, 0x53ull, 0x0ull);
    {   /* 00628c24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c25u, 1u, 0x56ull, 0x0ull);
    {   /* 00628c25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c26u, 1u, 0x57ull, 0x0ull);
    {   /* 00628c26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c27u, 3u, 0x875ffull, 0x0ull);
    {   /* 00628c27 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00628c2a MOV ESI,ECX */
    s3_instruction(c, 0x00628c2cu, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00628c2c MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00628c2fu, 5u, 0x3b78cee8ull, 0x0ull);
    {   /* 00628c2f CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x628c34u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00628c34u);
    s3_instruction(c, 0x00628c34u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00628c34 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00628c37u, 1u, 0x50ull, 0x0ull);
    {   /* 00628c37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c38u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00628c38 MOV ECX,ESI */
    s3_instruction(c, 0x00628c3au, 5u, 0xffdfd00de8ull, 0x0ull);
    {   /* 00628c3a CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x628c3fu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00628c3fu);
    s3_instruction(c, 0x00628c3fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00628c3f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628c41u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00628c41 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00628c44u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00628c44 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00628c47u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628c53; }  /* 00628c47 JNE 0x628c53 */
    s3_instruction(c, 0x00628c49u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00628c49 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c4eu, 5u, 0x437191e8ull, 0x0ull);
    {   /* 00628c4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628c53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628c53u);
L_00628c53: ;
    s3_instruction(c, 0x00628c53u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00628c53 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00628c56u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00628c56 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00628c58u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 00628c58 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c5du, 2u, 0x316aull, 0x0ull);
    {   /* 00628c5d PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c5fu, 5u, 0xa768ull, 0x0ull);
    {   /* 00628c5f PUSH 0xa7 */
        uint32_t v_ = 0xa7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c64u, 1u, 0x53ull, 0x0ull);
    {   /* 00628c64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c65u, 2u, 0x216aull, 0x0ull);
    {   /* 00628c65 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c67u, 1u, 0x57ull, 0x0ull);
    {   /* 00628c67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c68u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00628c68 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x628c6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00628c6eu);
    s3_instruction(c, 0x00628c6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00628c6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00628c70u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628c7e; }  /* 00628c70 JGE 0x628c7e */
    s3_instruction(c, 0x00628c72u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00628c72 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c77u, 1u, 0x57ull, 0x0ull);
    {   /* 00628c77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c78u, 1u, 0x50ull, 0x0ull);
    {   /* 00628c78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c79u, 5u, 0x437174e8ull, 0x0ull);
    {   /* 00628c79 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x628c7eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00628c7eu);
L_00628c7e: ;
    s3_instruction(c, 0x00628c7eu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00628c7e MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00628c83u, 1u, 0x53ull, 0x0ull);
    {   /* 00628c83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628c84u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00628c84 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00628c87u, 5u, 0xffdda2f9e8ull, 0x0ull);
    {   /* 00628c87 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x628c8cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00628c8cu);
    s3_instruction(c, 0x00628c8cu, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 00628c8c MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00628c92u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00628c92 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00628c95u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00628c95 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00628c98u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628c98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628c9au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00628c9a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00628c9eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628cad; }  /* 00628c9e JNE 0x628cad */
    s3_instruction(c, 0x00628ca0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00628ca0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ca5u, 5u, 0x43713ae8ull, 0x0ull);
    {   /* 00628ca5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628caau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628caau);
    s3_instruction(c, 0x00628caau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00628caa MOV EAX,dword ptr [EBP + 0x8] */
L_00628cad: ;
    s3_instruction(c, 0x00628cadu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00628cad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00628cafu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00628caf SUB ESP,0x10 */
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
    s3_instruction(c, 0x00628cb2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00628cb2 MOV EDI,ESP */
    s3_instruction(c, 0x00628cb4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00628cb4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628cb7u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00628cb7 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00628cbau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00628cba MOVSD */
    s3_instruction(c, 0x00628cbbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00628cbb MOVSD */
    s3_instruction(c, 0x00628cbcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00628cbc MOVSD */
    s3_instruction(c, 0x00628cbdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00628cbd MOVSD */
    s3_instruction(c, 0x00628cbeu, 2u, 0xff33ull, 0x0ull);
    {   /* 00628cbe XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628cc0u, 1u, 0x57ull, 0x0ull);
    {   /* 00628cc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628cc1u, 2u, 0x216aull, 0x0ull);
    {   /* 00628cc1 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00628cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628cc4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00628cc4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00628cc7u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00628cc7 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x628ccdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00628ccdu);
    s3_instruction(c, 0x00628ccdu, 2u, 0xc73bull, 0x0ull);
    {   /* 00628ccd CMP EAX,EDI */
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
    s3_instruction(c, 0x00628ccfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628cdf; }  /* 00628ccf JGE 0x628cdf */
    s3_instruction(c, 0x00628cd1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00628cd1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628cd6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00628cd6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00628cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628cdau, 5u, 0x437113e8ull, 0x0ull);
    {   /* 00628cda CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x628cdfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00628cdfu);
L_00628cdf: ;
    s3_instruction(c, 0x00628cdfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00628cdf AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628ce3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00628ce3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00628ce6u, 1u, 0x50ull, 0x0ull);
    {   /* 00628ce6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ce7u, 5u, 0xffdd9c31e8ull, 0x0ull);
    {   /* 00628ce7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628cecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628cecu);
    s3_instruction(c, 0x00628cecu, 2u, 0xc73bull, 0x0ull);
    {   /* 00628cec CMP EAX,EDI */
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
    s3_instruction(c, 0x00628ceeu, 1u, 0x59ull, 0x0ull);
    {   /* 00628cee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628cefu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628cf7; }  /* 00628cef JGE 0x628cf7 */
    s3_instruction(c, 0x00628cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00628cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628cf2u, 5u, 0x4370ede8ull, 0x0ull);
    {   /* 00628cf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628cf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628cf7u);
L_00628cf7: ;
    s3_instruction(c, 0x00628cf7u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00628cf7 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00628cfau, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 00628cfa MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00628cfdu, 6u, 0xd8be39ull, 0x0ull);
    {   /* 00628cfd CMP dword ptr [ESI + 0xd8],EDI */
        uint32_t ad_ = (c->r[6] + 0xd8u);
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
    s3_instruction(c, 0x00628d03u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00628d03 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00628d07u, 6u, 0x194840full, 0x0ull);
    if (c->eflags_zf) { goto L_00628ea1; }  /* 00628d07 JE 0x628ea1 */
    s3_instruction(c, 0x00628d0du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00628d0d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00628d10u, 5u, 0x52d68ull, 0x0ull);
    {   /* 00628d10 PUSH 0x52d */
        uint32_t v_ = 0x52du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d15u, 1u, 0x50ull, 0x0ull);
    {   /* 00628d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d16u, 5u, 0x175aeae8ull, 0x0ull);
    {   /* 00628d16 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d1bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00628d1bu);
    s3_instruction(c, 0x00628d1bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628d1b MOV ECX,EAX */
    s3_instruction(c, 0x00628d1du, 5u, 0xffddd554e8ull, 0x0ull);
    {   /* 00628d1d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d22u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00628d22u);
    s3_instruction(c, 0x00628d22u, 6u, 0xd8b6ffull, 0x0ull);
    {   /* 00628d22 PUSH dword ptr [ESI + 0xd8] */
        uint32_t v_ = rd32((c->r[6] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d28u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00628d28 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00628d2au, 1u, 0x50ull, 0x0ull);
    {   /* 00628d2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d2bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00628d2b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00628d2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00628d2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d2fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00628d2f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00628d33u, 5u, 0xffdedae9e8ull, 0x0ull);
    {   /* 00628d33 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d38u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00628d38u);
    s3_instruction(c, 0x00628d38u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00628d38 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00628d3bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00628d3b ADD ESP,0xc */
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
    s3_instruction(c, 0x00628d3eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00628d3e CMP EAX,EDI */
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
    s3_instruction(c, 0x00628d40u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00628d40 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00628d44u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628d50; }  /* 00628d44 JE 0x628d50 */
    s3_instruction(c, 0x00628d46u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00628d46 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00628d49u, 1u, 0x50ull, 0x0ull);
    {   /* 00628d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d4au, 5u, 0xffdda658e8ull, 0x0ull);
    {   /* 00628d4a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d4fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00628d4fu);
    s3_instruction(c, 0x00628d4fu, 1u, 0x59ull, 0x0ull);
    {   /* 00628d4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00628d50: ;
    s3_instruction(c, 0x00628d50u, 1u, 0x53ull, 0x0ull);
    {   /* 00628d50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d51u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00628d51 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00628d54u, 5u, 0xffdda22ce8ull, 0x0ull);
    {   /* 00628d54 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d59u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00628d59u);
    s3_instruction(c, 0x00628d59u, 1u, 0x53ull, 0x0ull);
    {   /* 00628d59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d5au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00628d5a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00628d5du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00628d5d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00628d61u, 5u, 0xffdda21fe8ull, 0x0ull);
    {   /* 00628d61 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d66u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00628d66u);
    s3_instruction(c, 0x00628d66u, 1u, 0x57ull, 0x0ull);
    {   /* 00628d66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d67u, 1u, 0x57ull, 0x0ull);
    {   /* 00628d67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d68u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00628d68 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00628d6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00628d6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d6cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00628d6c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00628d6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00628d6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00628d70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00628d73u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00628d73 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00628d77u, 5u, 0xffdeb910e8ull, 0x0ull);
    {   /* 00628d77 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x628d7cu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00628d7cu);
    s3_instruction(c, 0x00628d7cu, 1u, 0x51ull, 0x0ull);
    {   /* 00628d7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d7du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00628d7d MOV ECX,ESP */
    s3_instruction(c, 0x00628d7fu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00628d7f MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00628d82u, 1u, 0x50ull, 0x0ull);
    {   /* 00628d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d83u, 5u, 0xffdda5fae8ull, 0x0ull);
    {   /* 00628d83 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d88u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00628d88u);
    s3_instruction(c, 0x00628d88u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00628d88 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00628d8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00628d8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628d8fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00628d8f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00628d93u, 5u, 0xffddd6dae8ull, 0x0ull);
    {   /* 00628d93 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d98u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00628d98u);
    s3_instruction(c, 0x00628d98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628d98 MOV ECX,EAX */
    s3_instruction(c, 0x00628d9au, 5u, 0xffdd98e1e8ull, 0x0ull);
    {   /* 00628d9a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x628d9fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00628d9fu);
    s3_instruction(c, 0x00628d9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628d9f MOV ECX,EAX */
    s3_instruction(c, 0x00628da1u, 5u, 0xffddacede8ull, 0x0ull);
    {   /* 00628da1 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x628da6u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00628da6u);
    s3_instruction(c, 0x00628da6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628da6 MOV ECX,EAX */
    s3_instruction(c, 0x00628da8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00628da8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00628dacu, 5u, 0xffdda501e8ull, 0x0ull);
    {   /* 00628dac CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x628db1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00628db1u);
    s3_instruction(c, 0x00628db1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628db1 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628db3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00628db3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00628db6u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00628db6 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00628db9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628dd8; }  /* 00628db9 JE 0x628dd8 */
    s3_instruction(c, 0x00628dbbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00628dbb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00628dbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00628dbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628dbfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00628dbf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00628dc2u, 5u, 0xffdf5760e8ull, 0x0ull);
    {   /* 00628dc2 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x628dc7u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00628dc7u);
    s3_instruction(c, 0x00628dc7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628dc7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628dc9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628dd8; }  /* 00628dc9 JGE 0x628dd8 */
    s3_instruction(c, 0x00628dcbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00628dcb CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00628dd0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628dd8; }  /* 00628dd0 JE 0x628dd8 */
    s3_instruction(c, 0x00628dd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00628dd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628dd3u, 5u, 0x43700ce8ull, 0x0ull);
    {   /* 00628dd3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628dd8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628dd8u);
L_00628dd8: ;
    s3_instruction(c, 0x00628dd8u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00628dd8 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00628ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 00628dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ddfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00628ddf MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00628de3u, 5u, 0xffdd9b35e8ull, 0x0ull);
    {   /* 00628de3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628de8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628de8u);
    s3_instruction(c, 0x00628de8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628de8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628deau, 1u, 0x59ull, 0x0ull);
    {   /* 00628dea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628debu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628df3; }  /* 00628deb JGE 0x628df3 */
    s3_instruction(c, 0x00628dedu, 1u, 0x50ull, 0x0ull);
    {   /* 00628ded PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628deeu, 5u, 0x436ff1e8ull, 0x0ull);
    {   /* 00628dee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628df3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628df3u);
L_00628df3: ;
    s3_instruction(c, 0x00628df3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00628df3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00628df6u, 1u, 0x50ull, 0x0ull);
    {   /* 00628df6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628df7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00628df7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00628dfbu, 5u, 0xffdd9b1de8ull, 0x0ull);
    {   /* 00628dfb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628e00u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628e00u);
    s3_instruction(c, 0x00628e00u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628e00 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628e02u, 1u, 0x59ull, 0x0ull);
    {   /* 00628e02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628e03u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628e0b; }  /* 00628e03 JGE 0x628e0b */
    s3_instruction(c, 0x00628e05u, 1u, 0x50ull, 0x0ull);
    {   /* 00628e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e06u, 5u, 0x436fd9e8ull, 0x0ull);
    {   /* 00628e06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628e0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628e0bu);
L_00628e0b: ;
    s3_instruction(c, 0x00628e0bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00628e0b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00628e0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00628e0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e0fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00628e0f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00628e13u, 5u, 0xffdd9b05e8ull, 0x0ull);
    {   /* 00628e13 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628e18u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628e18u);
    s3_instruction(c, 0x00628e18u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628e18 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628e1au, 1u, 0x59ull, 0x0ull);
    {   /* 00628e1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628e1bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628e23; }  /* 00628e1b JGE 0x628e23 */
    s3_instruction(c, 0x00628e1du, 1u, 0x50ull, 0x0ull);
    {   /* 00628e1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e1eu, 5u, 0x436fc1e8ull, 0x0ull);
    {   /* 00628e1e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628e23u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628e23u);
L_00628e23: ;
    s3_instruction(c, 0x00628e23u, 1u, 0x53ull, 0x0ull);
    {   /* 00628e23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e24u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00628e24 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00628e27u, 5u, 0xffdda159e8ull, 0x0ull);
    {   /* 00628e27 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x628e2cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00628e2cu);
    s3_instruction(c, 0x00628e2cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00628e2c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00628e2fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00628e2f CMP EAX,EDI */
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
    s3_instruction(c, 0x00628e31u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00628e31 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00628e35u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00628e44; }  /* 00628e35 JNE 0x628e44 */
    s3_instruction(c, 0x00628e37u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00628e37 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e3cu, 5u, 0x436fa3e8ull, 0x0ull);
    {   /* 00628e3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628e41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628e41u);
    s3_instruction(c, 0x00628e41u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00628e41 MOV EAX,dword ptr [EBP + 0x8] */
L_00628e44: ;
    s3_instruction(c, 0x00628e44u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00628e44 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00628e46u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00628e46 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00628e49u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00628e49 MOV EDI,ESP */
    s3_instruction(c, 0x00628e4bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00628e4b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e4eu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 00628e4e LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00628e51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00628e51 MOVSD */
    s3_instruction(c, 0x00628e52u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00628e52 MOVSD */
    s3_instruction(c, 0x00628e53u, 2u, 0xa6aull, 0x0ull);
    {   /* 00628e53 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e55u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00628e55 MOVSD */
    s3_instruction(c, 0x00628e56u, 5u, 0x10468ull, 0x0ull);
    {   /* 00628e56 PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00628e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e5cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00628e5c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00628e5fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00628e5f MOVSD */
    s3_instruction(c, 0x00628e60u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00628e60 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x628e66u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00628e66u);
    s3_instruction(c, 0x00628e66u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628e66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628e68u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628e78; }  /* 00628e68 JGE 0x628e78 */
    s3_instruction(c, 0x00628e6au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00628e6a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e6fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00628e6f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e72u, 1u, 0x50ull, 0x0ull);
    {   /* 00628e72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e73u, 5u, 0x436f7ae8ull, 0x0ull);
    {   /* 00628e73 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x628e78u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00628e78u);
L_00628e78: ;
    s3_instruction(c, 0x00628e78u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00628e78 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00628e7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00628e7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e7cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00628e7c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00628e80u, 5u, 0xffdd9a98e8ull, 0x0ull);
    {   /* 00628e80 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628e85u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628e85u);
    s3_instruction(c, 0x00628e85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00628e85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628e87u, 1u, 0x59ull, 0x0ull);
    {   /* 00628e87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628e88u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628e90; }  /* 00628e88 JGE 0x628e90 */
    s3_instruction(c, 0x00628e8au, 1u, 0x50ull, 0x0ull);
    {   /* 00628e8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628e8bu, 5u, 0x436f54e8ull, 0x0ull);
    {   /* 00628e8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628e90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628e90u);
L_00628e90: ;
    s3_instruction(c, 0x00628e90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00628e90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00628e93u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00628e93 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00628e97u, 5u, 0xffdec80fe8ull, 0x0ull);
    {   /* 00628e97 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x628e9cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00628e9cu);
    s3_instruction(c, 0x00628e9cu, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 00628e9c MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00628e9fu, 2u, 0xff33ull, 0x0ull);
    {   /* 00628e9f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628ea1: ;
    s3_instruction(c, 0x00628ea1u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00628ea1 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00628ea4u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00628ea4 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00628ea7u, 2u, 0x5ebull, 0x0ull);
    goto L_00628eae;  /* 00628ea7 JMP 0x628eae */
L_00628ea9: ;
    s3_instruction(c, 0x00628ea9u, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 00628ea9 MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00628eacu, 2u, 0xff33ull, 0x0ull);
    {   /* 00628eac XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00628eae: ;
    s3_instruction(c, 0x00628eaeu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00628eae PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628eb1u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00628eb1 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00628eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00628eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628eb5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00628eb5 MOV ECX,ESI */
    s3_instruction(c, 0x00628eb7u, 5u, 0xb26e8ull, 0x0ull);
    {   /* 00628eb7 CALL 0x6299e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x628ebcu);
        recomp_call(c, 0x6299e2u);
    }
    s3_verify_return(c, 0x00628ebcu);
    s3_instruction(c, 0x00628ebcu, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 00628ebc MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00628ec2u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00628ec2 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x00628ec5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00628ec5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00628ec7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628ec7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628ec9u, 6u, 0x287840full, 0x0ull);
    if (c->eflags_zf) { goto L_00629156; }  /* 00628ec9 JE 0x629156 */
    s3_instruction(c, 0x00628ecfu, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 00628ecf MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00628ed2u, 3u, 0xfc703bull, 0x0ull);
    {   /* 00628ed2 CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00628ed5u, 6u, 0x27b830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00629156; }  /* 00628ed5 JAE 0x629156 */
    s3_instruction(c, 0x00628edbu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00628edb LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00628edeu, 5u, 0x55268ull, 0x0ull);
    {   /* 00628ede PUSH 0x552 */
        uint32_t v_ = 0x552u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ee3u, 1u, 0x50ull, 0x0ull);
    {   /* 00628ee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ee4u, 5u, 0x17591ce8ull, 0x0ull);
    {   /* 00628ee4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x628ee9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00628ee9u);
    s3_instruction(c, 0x00628ee9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628ee9 MOV ECX,EAX */
    s3_instruction(c, 0x00628eebu, 5u, 0xffddd386e8ull, 0x0ull);
    {   /* 00628eeb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x628ef0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00628ef0u);
    s3_instruction(c, 0x00628ef0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00628ef0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00628ef2u, 1u, 0x56ull, 0x0ull);
    {   /* 00628ef2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ef3u, 1u, 0x50ull, 0x0ull);
    {   /* 00628ef3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ef4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00628ef4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00628ef7u, 1u, 0x50ull, 0x0ull);
    {   /* 00628ef7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ef8u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00628ef8 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00628efcu, 5u, 0xffded920e8ull, 0x0ull);
    {   /* 00628efc CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f01u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00628f01u);
    s3_instruction(c, 0x00628f01u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 00628f01 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00628f04u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00628f04 ADD ESP,0xc */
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
    s3_instruction(c, 0x00628f07u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628f07 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628f09u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00628f09 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00628f0du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628f19; }  /* 00628f0d JE 0x628f19 */
    s3_instruction(c, 0x00628f0fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00628f0f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00628f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00628f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f13u, 5u, 0xffdda48fe8ull, 0x0ull);
    {   /* 00628f13 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f18u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00628f18u);
    s3_instruction(c, 0x00628f18u, 1u, 0x59ull, 0x0ull);
    {   /* 00628f18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00628f19: ;
    s3_instruction(c, 0x00628f19u, 1u, 0x53ull, 0x0ull);
    {   /* 00628f19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f1au, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00628f1a LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00628f20u, 5u, 0xffdda060e8ull, 0x0ull);
    {   /* 00628f20 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f25u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00628f25u);
    s3_instruction(c, 0x00628f25u, 1u, 0x53ull, 0x0ull);
    {   /* 00628f25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f26u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00628f26 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00628f29u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00628f29 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00628f2du, 5u, 0xffdda053e8ull, 0x0ull);
    {   /* 00628f2d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f32u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00628f32u);
    s3_instruction(c, 0x00628f32u, 1u, 0x57ull, 0x0ull);
    {   /* 00628f32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f33u, 1u, 0x57ull, 0x0ull);
    {   /* 00628f33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f34u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00628f34 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00628f3au, 1u, 0x50ull, 0x0ull);
    {   /* 00628f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f3bu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00628f3b LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00628f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00628f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f3fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00628f3f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00628f42u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00628f42 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00628f46u, 5u, 0xffdeb741e8ull, 0x0ull);
    {   /* 00628f46 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x628f4bu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00628f4bu);
    s3_instruction(c, 0x00628f4bu, 1u, 0x51ull, 0x0ull);
    {   /* 00628f4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f4cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00628f4c MOV ECX,ESP */
    s3_instruction(c, 0x00628f4eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00628f4e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00628f51u, 1u, 0x50ull, 0x0ull);
    {   /* 00628f51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f52u, 5u, 0xffdda42be8ull, 0x0ull);
    {   /* 00628f52 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f57u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00628f57u);
    s3_instruction(c, 0x00628f57u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00628f57 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00628f5du, 1u, 0x50ull, 0x0ull);
    {   /* 00628f5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f5eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00628f5e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00628f62u, 5u, 0xffddd50be8ull, 0x0ull);
    {   /* 00628f62 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f67u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00628f67u);
    s3_instruction(c, 0x00628f67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628f67 MOV ECX,EAX */
    s3_instruction(c, 0x00628f69u, 5u, 0xffdd9712e8ull, 0x0ull);
    {   /* 00628f69 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f6eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00628f6eu);
    s3_instruction(c, 0x00628f6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628f6e MOV ECX,EAX */
    s3_instruction(c, 0x00628f70u, 5u, 0xffddab1ee8ull, 0x0ull);
    {   /* 00628f70 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f75u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00628f75u);
    s3_instruction(c, 0x00628f75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00628f75 MOV ECX,EAX */
    s3_instruction(c, 0x00628f77u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00628f77 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00628f7bu, 5u, 0xffdda332e8ull, 0x0ull);
    {   /* 00628f7b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f80u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00628f80u);
    s3_instruction(c, 0x00628f80u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628f80 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628f82u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00628f82 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00628f85u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00628f85 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00628f88u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628fa7; }  /* 00628f88 JE 0x628fa7 */
    s3_instruction(c, 0x00628f8au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00628f8a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00628f8du, 1u, 0x50ull, 0x0ull);
    {   /* 00628f8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628f8eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00628f8e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00628f91u, 5u, 0xffdf5591e8ull, 0x0ull);
    {   /* 00628f91 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x628f96u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00628f96u);
    s3_instruction(c, 0x00628f96u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628f96 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628f98u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628fa7; }  /* 00628f98 JGE 0x628fa7 */
    s3_instruction(c, 0x00628f9au, 5u, 0x800040023dull, 0x0ull);
    {   /* 00628f9a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00628f9fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00628fa7; }  /* 00628f9f JE 0x628fa7 */
    s3_instruction(c, 0x00628fa1u, 1u, 0x50ull, 0x0ull);
    {   /* 00628fa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628fa2u, 5u, 0x436e3de8ull, 0x0ull);
    {   /* 00628fa2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628fa7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628fa7u);
L_00628fa7: ;
    s3_instruction(c, 0x00628fa7u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00628fa7 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00628fadu, 1u, 0x50ull, 0x0ull);
    {   /* 00628fad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628faeu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00628fae MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00628fb2u, 5u, 0xffdd9966e8ull, 0x0ull);
    {   /* 00628fb2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628fb7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628fb7u);
    s3_instruction(c, 0x00628fb7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00628fb7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00628fb9u, 1u, 0x59ull, 0x0ull);
    {   /* 00628fb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628fbau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628fc2; }  /* 00628fba JGE 0x628fc2 */
    s3_instruction(c, 0x00628fbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00628fbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628fbdu, 5u, 0x436e22e8ull, 0x0ull);
    {   /* 00628fbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628fc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628fc2u);
L_00628fc2: ;
    s3_instruction(c, 0x00628fc2u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00628fc2 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00628fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00628fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628fc6u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00628fc6 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00628fcau, 5u, 0xffdd994ee8ull, 0x0ull);
    {   /* 00628fca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628fcfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628fcfu);
    s3_instruction(c, 0x00628fcfu, 2u, 0xc73bull, 0x0ull);
    {   /* 00628fcf CMP EAX,EDI */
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
    s3_instruction(c, 0x00628fd1u, 1u, 0x59ull, 0x0ull);
    {   /* 00628fd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628fd2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628fda; }  /* 00628fd2 JGE 0x628fda */
    s3_instruction(c, 0x00628fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00628fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628fd5u, 5u, 0x436e0ae8ull, 0x0ull);
    {   /* 00628fd5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628fdau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628fdau);
L_00628fda: ;
    s3_instruction(c, 0x00628fdau, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00628fda LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00628fe0u, 1u, 0x50ull, 0x0ull);
    {   /* 00628fe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628fe1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00628fe1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00628fe5u, 5u, 0xffdd9933e8ull, 0x0ull);
    {   /* 00628fe5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x628feau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00628feau);
    s3_instruction(c, 0x00628feau, 2u, 0xc73bull, 0x0ull);
    {   /* 00628fea CMP EAX,EDI */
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
    s3_instruction(c, 0x00628fecu, 1u, 0x59ull, 0x0ull);
    {   /* 00628fec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00628fedu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00628ff5; }  /* 00628fed JGE 0x628ff5 */
    s3_instruction(c, 0x00628fefu, 1u, 0x50ull, 0x0ull);
    {   /* 00628fef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ff0u, 5u, 0x436defe8ull, 0x0ull);
    {   /* 00628ff0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x628ff5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00628ff5u);
L_00628ff5: ;
    s3_instruction(c, 0x00628ff5u, 1u, 0x53ull, 0x0ull);
    {   /* 00628ff5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00628ff6u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00628ff6 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00628ffcu, 5u, 0xffdd9f84e8ull, 0x0ull);
    {   /* 00628ffc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x629001u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00629001u);
    s3_instruction(c, 0x00629001u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00629001 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00629004u, 2u, 0xc73bull, 0x0ull);
    {   /* 00629004 CMP EAX,EDI */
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
    s3_instruction(c, 0x00629006u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00629006 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0062900au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629019; }  /* 0062900a JNE 0x629019 */
    s3_instruction(c, 0x0062900cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062900c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629011u, 5u, 0x436dcee8ull, 0x0ull);
    {   /* 00629011 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629016u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629016u);
    s3_instruction(c, 0x00629016u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00629016 MOV EAX,dword ptr [EBP + 0x8] */
L_00629019: ;
    s3_instruction(c, 0x00629019u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00629019 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062901bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062901b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062901eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062901e MOV EDI,ESP */
    s3_instruction(c, 0x00629020u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00629020 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629023u, 6u, 0xffffff5cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff5cu);  /* 00629023 LEA ESI,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00629029u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00629029 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062902cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062902c MOVSD */
    s3_instruction(c, 0x0062902du, 3u, 0xc075ffull, 0x0ull);
    {   /* 0062902d PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629030u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629030 MOVSD */
    s3_instruction(c, 0x00629031u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629031 MOVSD */
    s3_instruction(c, 0x00629032u, 1u, 0x50ull, 0x0ull);
    {   /* 00629032 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629033u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00629033 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00629036u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629036 MOVSD */
    s3_instruction(c, 0x00629037u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00629037 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x62903du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062903du);
    s3_instruction(c, 0x0062903du, 2u, 0xc085ull, 0x0ull);
    {   /* 0062903d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062903fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062904f; }  /* 0062903f JGE 0x62904f */
    s3_instruction(c, 0x00629041u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00629041 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629046u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00629046 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629049u, 1u, 0x50ull, 0x0ull);
    {   /* 00629049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062904au, 5u, 0x436da3e8ull, 0x0ull);
    {   /* 0062904a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62904fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062904fu);
L_0062904f: ;
    s3_instruction(c, 0x0062904fu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0062904f LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00629055u, 1u, 0x50ull, 0x0ull);
    {   /* 00629055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629056u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00629056 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0062905au, 5u, 0xffdd98bee8ull, 0x0ull);
    {   /* 0062905a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62905fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062905fu);
    s3_instruction(c, 0x0062905fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062905f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629061u, 1u, 0x59ull, 0x0ull);
    {   /* 00629061 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629062u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062906a; }  /* 00629062 JGE 0x62906a */
    s3_instruction(c, 0x00629064u, 1u, 0x50ull, 0x0ull);
    {   /* 00629064 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629065u, 5u, 0x436d7ae8ull, 0x0ull);
    {   /* 00629065 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62906au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062906au);
L_0062906a: ;
    s3_instruction(c, 0x0062906au, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 0062906a MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062906du, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 0062906d MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00629073u, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 00629073 MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00629076u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00629076 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00629079u, 4u, 0x408448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 00629079 MOV EAX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x0062907du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0062907d CDQ */
    s3_instruction(c, 0x0062907eu, 2u, 0x3c6aull, 0x0ull);
    {   /* 0062907e PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629080u, 1u, 0x59ull, 0x0ull);
    {   /* 00629080 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629081u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x629081u);  /* 00629081 IDIV ECX */
    s3_instruction(c, 0x00629083u, 1u, 0x40ull, 0x0ull);
    {   /* 00629083 INC EAX */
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
    s3_instruction(c, 0x00629084u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00629084 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629087u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062908d; }  /* 00629087 JGE 0x62908d */
    s3_instruction(c, 0x00629089u, 2u, 0x16aull, 0x0ull);
    {   /* 00629089 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062908bu, 2u, 0x7ebull, 0x0ull);
    goto L_00629094;  /* 0062908b JMP 0x629094 */
L_0062908d: ;
    s3_instruction(c, 0x0062908du, 3u, 0xef883ull, 0x0ull);
    {   /* 0062908d CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629090u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00629095; }  /* 00629090 JLE 0x629095 */
    s3_instruction(c, 0x00629092u, 2u, 0xe6aull, 0x0ull);
    {   /* 00629092 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00629094: ;
    s3_instruction(c, 0x00629094u, 1u, 0x58ull, 0x0ull);
    {   /* 00629094 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00629095: ;
    s3_instruction(c, 0x00629095u, 2u, 0xc933ull, 0x0ull);
    {   /* 00629095 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629097u, 3u, 0xef883ull, 0x0ull);
    {   /* 00629097 CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062909au, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0062909a SETE CL */
    s3_instruction(c, 0x0062909du, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0062909d LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x006290a0u, 1u, 0x53ull, 0x0ull);
    {   /* 006290a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290a1u, 4u, 0x201448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x2u);  /* 006290a1 LEA EAX,dword ptr [ECX + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x006290a5u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 006290a5 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006290abu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006290ab MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006290aeu, 5u, 0xffdd9ed2e8ull, 0x0ull);
    {   /* 006290ae CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6290b3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006290b3u);
    s3_instruction(c, 0x006290b3u, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 006290b3 MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x006290b9u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 006290b9 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x006290bcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006290bc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006290bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 006290bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006290c1u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006290c1 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006290c5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006290d4; }  /* 006290c5 JNE 0x6290d4 */
    s3_instruction(c, 0x006290c7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006290c7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290ccu, 5u, 0x436d13e8ull, 0x0ull);
    {   /* 006290cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6290d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006290d1u);
    s3_instruction(c, 0x006290d1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006290d1 MOV EAX,dword ptr [EBP + 0x8] */
L_006290d4: ;
    s3_instruction(c, 0x006290d4u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 006290d4 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006290d7u, 3u, 0xc0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffc0u));  /* 006290d7 MOV EDX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006290dau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006290da SUB ESP,0x10 */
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
    s3_instruction(c, 0x006290ddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006290dd MOV EDI,ESP */
    s3_instruction(c, 0x006290dfu, 2u, 0x86aull, 0x0ull);
    {   /* 006290df PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290e1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006290e1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290e4u, 6u, 0xffffff4cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff4cu);  /* 006290e4 LEA ESI,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006290eau, 2u, 0x6aull, 0x0ull);
    {   /* 006290ea PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290ecu, 2u, 0x6aull, 0x0ull);
    {   /* 006290ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290eeu, 2u, 0x86aull, 0x0ull);
    {   /* 006290ee PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290f0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006290f0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006290f3 MOVSD */
    s3_instruction(c, 0x006290f4u, 5u, 0xff68ull, 0x0ull);
    {   /* 006290f4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290f9u, 3u, 0xa475ffull, 0x0ull);
    {   /* 006290f9 PUSH dword ptr [EBP + -0x5c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006290fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006290fc MOVSD */
    s3_instruction(c, 0x006290fdu, 3u, 0x7c283ull, 0x0ull);
    {   /* 006290fd ADD EDX,0x7 */
        uint32_t a_ = c->r[2], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629100u, 3u, 0x11c183ull, 0x0ull);
    {   /* 00629100 ADD ECX,0x11 */
        uint32_t a_ = c->r[1], b_ = 0x11u;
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
    s3_instruction(c, 0x00629103u, 3u, 0xa05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[2]));  /* 00629103 MOV dword ptr [EBP + -0x60],EDX */
    s3_instruction(c, 0x00629106u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00629106 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00629108u, 1u, 0x51ull, 0x0ull);
    {   /* 00629108 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629109u, 3u, 0xa075ffull, 0x0ull);
    {   /* 00629109 PUSH dword ptr [EBP + -0x60] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062910cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062910c MOVSD */
    s3_instruction(c, 0x0062910du, 1u, 0x50ull, 0x0ull);
    {   /* 0062910d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062910eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0062910e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00629111u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629111 MOVSD */
    s3_instruction(c, 0x00629112u, 6u, 0x8492ffull, 0x0ull);
    {   /* 00629112 CALL dword ptr [EDX + 0x84] */
        uint32_t t_ = rd32((c->r[2] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x629118u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00629118u);
    s3_instruction(c, 0x00629118u, 2u, 0xc085ull, 0x0ull);
    {   /* 00629118 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062911au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062912a; }  /* 0062911a JGE 0x62912a */
    s3_instruction(c, 0x0062911cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062911c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629121u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00629121 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629124u, 1u, 0x50ull, 0x0ull);
    {   /* 00629124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629125u, 5u, 0x436cc8e8ull, 0x0ull);
    {   /* 00629125 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62912au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062912au);
L_0062912a: ;
    s3_instruction(c, 0x0062912au, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0062912a LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00629130u, 1u, 0x50ull, 0x0ull);
    {   /* 00629130 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629131u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00629131 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00629135u, 5u, 0xffdd97e3e8ull, 0x0ull);
    {   /* 00629135 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62913au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062913au);
    s3_instruction(c, 0x0062913au, 2u, 0xc085ull, 0x0ull);
    {   /* 0062913a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062913cu, 1u, 0x59ull, 0x0ull);
    {   /* 0062913c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062913du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629145; }  /* 0062913d JGE 0x629145 */
    s3_instruction(c, 0x0062913fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062913f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629140u, 5u, 0x436c9fe8ull, 0x0ull);
    {   /* 00629140 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629145u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629145u);
L_00629145: ;
    s3_instruction(c, 0x00629145u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00629145 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00629148u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00629148 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062914cu, 5u, 0xffdec55ae8ull, 0x0ull);
    {   /* 0062914c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x629151u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00629151u);
    s3_instruction(c, 0x00629151u, 5u, 0x1b0e9ull, 0x0ull);
    goto L_00629306;  /* 00629151 JMP 0x629306 */
L_00629156: ;
    s3_instruction(c, 0x00629156u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00629156 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00629159u, 5u, 0x55368ull, 0x0ull);
    {   /* 00629159 PUSH 0x553 */
        uint32_t v_ = 0x553u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062915eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062915e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062915fu, 5u, 0x1756a1e8ull, 0x0ull);
    {   /* 0062915f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x629164u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00629164u);
    s3_instruction(c, 0x00629164u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00629164 MOV ECX,EAX */
    s3_instruction(c, 0x00629166u, 5u, 0xffddd10be8ull, 0x0ull);
    {   /* 00629166 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x62916bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0062916bu);
    s3_instruction(c, 0x0062916bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062916b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062916du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0062916d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629170u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00629170 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00629174u, 1u, 0x50ull, 0x0ull);
    {   /* 00629174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629175u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00629175 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00629178u, 1u, 0x50ull, 0x0ull);
    {   /* 00629178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629179u, 5u, 0xffded6a3e8ull, 0x0ull);
    {   /* 00629179 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x62917eu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0062917eu);
    s3_instruction(c, 0x0062917eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0062917e ADD ESP,0xc */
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
    s3_instruction(c, 0x00629181u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00629181 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00629184u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00629184 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00629188u, 5u, 0xffdd94d1e8ull, 0x0ull);
    {   /* 00629188 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62918du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062918du);
    s3_instruction(c, 0x0062918du, 1u, 0x53ull, 0x0ull);
    {   /* 0062918d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062918eu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0062918e LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00629194u, 5u, 0xffdd9dece8ull, 0x0ull);
    {   /* 00629194 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x629199u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00629199u);
    s3_instruction(c, 0x00629199u, 1u, 0x53ull, 0x0ull);
    {   /* 00629199 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062919au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 0062919a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006291a0u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006291a0 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006291a4u, 5u, 0xffdd9ddce8ull, 0x0ull);
    {   /* 006291a4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6291a9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006291a9u);
    s3_instruction(c, 0x006291a9u, 1u, 0x57ull, 0x0ull);
    {   /* 006291a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006291aau, 1u, 0x57ull, 0x0ull);
    {   /* 006291aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006291abu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 006291ab LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x006291b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006291b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006291b2u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 006291b2 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006291b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006291b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006291b9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006291b9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006291bcu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006291bc MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006291c0u, 5u, 0xffdeb4c7e8ull, 0x0ull);
    {   /* 006291c0 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x6291c5u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x006291c5u);
    s3_instruction(c, 0x006291c5u, 1u, 0x51ull, 0x0ull);
    {   /* 006291c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006291c6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006291c6 MOV ECX,ESP */
    s3_instruction(c, 0x006291c8u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006291c8 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006291cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006291cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006291ccu, 5u, 0xffdda1b1e8ull, 0x0ull);
    {   /* 006291cc CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6291d1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006291d1u);
    s3_instruction(c, 0x006291d1u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 006291d1 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x006291d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006291d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006291d8u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006291d8 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006291dcu, 5u, 0xffddd291e8ull, 0x0ull);
    {   /* 006291dc CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6291e1u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006291e1u);
    s3_instruction(c, 0x006291e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006291e1 MOV ECX,EAX */
    s3_instruction(c, 0x006291e3u, 5u, 0xffdd9498e8ull, 0x0ull);
    {   /* 006291e3 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6291e8u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006291e8u);
    s3_instruction(c, 0x006291e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006291e8 MOV ECX,EAX */
    s3_instruction(c, 0x006291eau, 5u, 0xffdda8a4e8ull, 0x0ull);
    {   /* 006291ea CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6291efu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006291efu);
    s3_instruction(c, 0x006291efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006291ef MOV ECX,EAX */
    s3_instruction(c, 0x006291f1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006291f1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006291f5u, 5u, 0xffdda0b8e8ull, 0x0ull);
    {   /* 006291f5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6291fau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006291fau);
    s3_instruction(c, 0x006291fau, 2u, 0xc73bull, 0x0ull);
    {   /* 006291fa CMP EAX,EDI */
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
    s3_instruction(c, 0x006291fcu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 006291fc MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x006291ffu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 006291ff MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00629202u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00629221; }  /* 00629202 JE 0x629221 */
    s3_instruction(c, 0x00629204u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00629204 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00629207u, 1u, 0x50ull, 0x0ull);
    {   /* 00629207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629208u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00629208 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062920bu, 5u, 0xffdf5317e8ull, 0x0ull);
    {   /* 0062920b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x629210u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00629210u);
    s3_instruction(c, 0x00629210u, 2u, 0xc73bull, 0x0ull);
    {   /* 00629210 CMP EAX,EDI */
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
    s3_instruction(c, 0x00629212u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629221; }  /* 00629212 JGE 0x629221 */
    s3_instruction(c, 0x00629214u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00629214 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00629219u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00629221; }  /* 00629219 JE 0x629221 */
    s3_instruction(c, 0x0062921bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062921b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062921cu, 5u, 0x436bc3e8ull, 0x0ull);
    {   /* 0062921c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629221u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629221u);
L_00629221: ;
    s3_instruction(c, 0x00629221u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00629221 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00629227u, 1u, 0x50ull, 0x0ull);
    {   /* 00629227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629228u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00629228 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0062922cu, 5u, 0xffdd96ece8ull, 0x0ull);
    {   /* 0062922c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x629231u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00629231u);
    s3_instruction(c, 0x00629231u, 2u, 0xc73bull, 0x0ull);
    {   /* 00629231 CMP EAX,EDI */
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
    s3_instruction(c, 0x00629233u, 1u, 0x59ull, 0x0ull);
    {   /* 00629233 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629234u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062923c; }  /* 00629234 JGE 0x62923c */
    s3_instruction(c, 0x00629236u, 1u, 0x50ull, 0x0ull);
    {   /* 00629236 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629237u, 5u, 0x436ba8e8ull, 0x0ull);
    {   /* 00629237 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62923cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062923cu);
L_0062923c: ;
    s3_instruction(c, 0x0062923cu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0062923c LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00629242u, 1u, 0x50ull, 0x0ull);
    {   /* 00629242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629243u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00629243 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00629247u, 5u, 0xffdd96d1e8ull, 0x0ull);
    {   /* 00629247 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62924cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062924cu);
    s3_instruction(c, 0x0062924cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0062924c CMP EAX,EDI */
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
    s3_instruction(c, 0x0062924eu, 1u, 0x59ull, 0x0ull);
    {   /* 0062924e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062924fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629257; }  /* 0062924f JGE 0x629257 */
    s3_instruction(c, 0x00629251u, 1u, 0x50ull, 0x0ull);
    {   /* 00629251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629252u, 5u, 0x436b8de8ull, 0x0ull);
    {   /* 00629252 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629257u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629257u);
L_00629257: ;
    s3_instruction(c, 0x00629257u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00629257 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0062925du, 1u, 0x50ull, 0x0ull);
    {   /* 0062925d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062925eu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0062925e MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00629262u, 5u, 0xffdd96b6e8ull, 0x0ull);
    {   /* 00629262 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x629267u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00629267u);
    s3_instruction(c, 0x00629267u, 2u, 0xc73bull, 0x0ull);
    {   /* 00629267 CMP EAX,EDI */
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
    s3_instruction(c, 0x00629269u, 1u, 0x59ull, 0x0ull);
    {   /* 00629269 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062926au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629272; }  /* 0062926a JGE 0x629272 */
    s3_instruction(c, 0x0062926cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062926c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062926du, 5u, 0x436b72e8ull, 0x0ull);
    {   /* 0062926d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629272u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629272u);
L_00629272: ;
    s3_instruction(c, 0x00629272u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00629272 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00629275u, 1u, 0x50ull, 0x0ull);
    {   /* 00629275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629276u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00629276 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x62927cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062927cu);
    s3_instruction(c, 0x0062927cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062927c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062927fu, 1u, 0x53ull, 0x0ull);
    {   /* 0062927f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629280u, 1u, 0x50ull, 0x0ull);
    {   /* 00629280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629281u, 5u, 0xffdd9906e8ull, 0x0ull);
    {   /* 00629281 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x629286u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00629286u);
    s3_instruction(c, 0x00629286u, 2u, 0xc73bull, 0x0ull);
    {   /* 00629286 CMP EAX,EDI */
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
    s3_instruction(c, 0x00629288u, 1u, 0x59ull, 0x0ull);
    {   /* 00629288 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629289u, 1u, 0x59ull, 0x0ull);
    {   /* 00629289 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062928au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629292; }  /* 0062928a JGE 0x629292 */
    s3_instruction(c, 0x0062928cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062928c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062928du, 5u, 0x436b52e8ull, 0x0ull);
    {   /* 0062928d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629292u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629292u);
L_00629292: ;
    s3_instruction(c, 0x00629292u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00629292 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00629295u, 2u, 0xc73bull, 0x0ull);
    {   /* 00629295 CMP EAX,EDI */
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
    s3_instruction(c, 0x00629297u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00629297 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0062929bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006292aa; }  /* 0062929b JNE 0x6292aa */
    s3_instruction(c, 0x0062929du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062929d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292a2u, 5u, 0x436b3de8ull, 0x0ull);
    {   /* 006292a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6292a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006292a7u);
    s3_instruction(c, 0x006292a7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006292a7 MOV EAX,dword ptr [EBP + 0x8] */
L_006292aa: ;
    s3_instruction(c, 0x006292aau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006292aa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006292acu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006292ac SUB ESP,0x10 */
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
    s3_instruction(c, 0x006292afu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006292af MOV EDI,ESP */
    s3_instruction(c, 0x006292b1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006292b1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292b4u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006292b4 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006292b7u, 3u, 0xc475ffull, 0x0ull);
    {   /* 006292b7 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006292ba MOVSD */
    s3_instruction(c, 0x006292bbu, 3u, 0xc075ffull, 0x0ull);
    {   /* 006292bb PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006292be MOVSD */
    s3_instruction(c, 0x006292bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006292bf MOVSD */
    s3_instruction(c, 0x006292c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006292c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292c1u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006292c1 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006292c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006292c4 MOVSD */
    s3_instruction(c, 0x006292c5u, 6u, 0x8091ffull, 0x0ull);
    {   /* 006292c5 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6292cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006292cbu);
    s3_instruction(c, 0x006292cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 006292cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006292cdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006292dd; }  /* 006292cd JGE 0x6292dd */
    s3_instruction(c, 0x006292cfu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006292cf PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292d4u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006292d4 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006292d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292d8u, 5u, 0x436b15e8ull, 0x0ull);
    {   /* 006292d8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6292ddu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006292ddu);
L_006292dd: ;
    s3_instruction(c, 0x006292ddu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006292dd LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006292e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006292e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292e1u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006292e1 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006292e5u, 5u, 0xffdd9633e8ull, 0x0ull);
    {   /* 006292e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6292eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006292eau);
    s3_instruction(c, 0x006292eau, 2u, 0xc085ull, 0x0ull);
    {   /* 006292ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006292ecu, 1u, 0x59ull, 0x0ull);
    {   /* 006292ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006292edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006292f5; }  /* 006292ed JGE 0x6292f5 */
    s3_instruction(c, 0x006292efu, 1u, 0x50ull, 0x0ull);
    {   /* 006292ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006292f0u, 5u, 0x436aefe8ull, 0x0ull);
    {   /* 006292f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6292f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006292f5u);
L_006292f5: ;
    s3_instruction(c, 0x006292f5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006292f5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006292f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006292f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006292fau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006292fa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006292feu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00629306; }  /* 006292fe JE 0x629306 */
    s3_instruction(c, 0x00629300u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00629300 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00629302u, 1u, 0x50ull, 0x0ull);
    {   /* 00629302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629303u, 3u, 0x851ffull, 0x0ull);
    {   /* 00629303 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x629306u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00629306u);
L_00629306: ;
    s3_instruction(c, 0x00629306u, 3u, 0xdc45ffull, 0x0ull);
    {   /* 00629306 INC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629309u, 4u, 0x14ec4583ull, 0x0ull);
    {   /* 00629309 ADD dword ptr [EBP + -0x14],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x0062930du, 7u, 0x190ec7d81ull, 0x0ull);
    {   /* 0062930d CMP dword ptr [EBP + -0x14],0x190 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629314u, 6u, 0xfffffb8f8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00628ea9; }  /* 00629314 JL 0x628ea9 */
    s3_instruction(c, 0x0062931au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0062931a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062931eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0062931e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00629321u, 5u, 0xffdd9338e8ull, 0x0ull);
    {   /* 00629321 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x629326u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00629326u);
    s3_instruction(c, 0x00629326u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00629326 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00629329u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00629329 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062932du, 2u, 0xc085ull, 0x0ull);
    {   /* 0062932d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062932fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00629337; }  /* 0062932f JE 0x629337 */
    s3_instruction(c, 0x00629331u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00629331 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00629333u, 1u, 0x50ull, 0x0ull);
    {   /* 00629333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629334u, 3u, 0x851ffull, 0x0ull);
    {   /* 00629334 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x629337u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00629337u);
L_00629337: ;
    s3_instruction(c, 0x00629337u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00629337 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062933au, 1u, 0x5full, 0x0ull);
    {   /* 0062933a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062933bu, 1u, 0x5eull, 0x0ull);
    {   /* 0062933b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062933cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062933c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00629343u, 1u, 0x5bull, 0x0ull);
    {   /* 00629343 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00629344u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00629344 LEAVE */
    s3_instruction(c, 0x00629345u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00629345 RET 0x4 */
}
void fn_00629348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00629348u, 5u, 0xa9c3c4b8ull, 0x0ull);
    c->r[0] = 0xa9c3c4u;  /* 00629348 MOV EAX,0xa9c3c4 */
    s3_instruction(c, 0x0062934du, 5u, 0x437846e8ull, 0x0ull);
    {   /* 0062934d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x629352u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00629352u);
    s3_instruction(c, 0x00629352u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00629352 SUB ESP,0x34 */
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
    s3_instruction(c, 0x00629355u, 1u, 0x53ull, 0x0ull);
    {   /* 00629355 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629356u, 1u, 0x56ull, 0x0ull);
    {   /* 00629356 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629357u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00629357 MOV EBX,ECX */
    s3_instruction(c, 0x00629359u, 2u, 0xf633ull, 0x0ull);
    {   /* 00629359 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062935bu, 6u, 0xf4b339ull, 0x0ull);
    {   /* 0062935b CMP dword ptr [EBX + 0xf4],ESI */
        uint32_t ad_ = (c->r[3] + 0xf4u);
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
    s3_instruction(c, 0x00629361u, 1u, 0x57ull, 0x0ull);
    {   /* 00629361 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629362u, 6u, 0x1b4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0062951c; }  /* 00629362 JNE 0x62951c */
    s3_instruction(c, 0x00629368u, 1u, 0x56ull, 0x0ull);
    {   /* 00629368 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629369u, 5u, 0xff68ull, 0x0ull);
    {   /* 00629369 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062936eu, 1u, 0x56ull, 0x0ull);
    {   /* 0062936e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062936fu, 1u, 0x51ull, 0x0ull);
    {   /* 0062936f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629370u, 6u, 0xf0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xf0u);  /* 00629370 LEA EAX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x00629376u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00629376 MOV ECX,ESP */
    s3_instruction(c, 0x00629378u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00629378 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0062937bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062937b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062937cu, 5u, 0xffdeb22ae8ull, 0x0ull);
    {   /* 0062937c CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x629381u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00629381u);
    s3_instruction(c, 0x00629381u, 5u, 0xffffff7368ull, 0x0ull);
    {   /* 00629381 PUSH 0xffffff73 */
        uint32_t v_ = 0xffffff73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629386u, 2u, 0xda6aull, 0x0ull);
    {   /* 00629386 PUSH -0x26 */
        uint32_t v_ = 0xffffffdau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629388u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00629388 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062938bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062938b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062938cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0062938c MOV ECX,EBX */
    s3_instruction(c, 0x0062938eu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0062938e MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00629391u, 5u, 0xffdfd26ee8ull, 0x0ull);
    {   /* 00629391 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x629396u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00629396u);
    s3_instruction(c, 0x00629396u, 1u, 0x51ull, 0x0ull);
    {   /* 00629396 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629397u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00629397 MOV ECX,ESP */
    s3_instruction(c, 0x00629399u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00629399 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0062939cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062939c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062939du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062939d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006293a1u, 5u, 0xffdffb1ee8ull, 0x0ull);
    {   /* 006293a1 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6293a6u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x006293a6u);
    s3_instruction(c, 0x006293a6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006293a6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006293a9u, 5u, 0x55468ull, 0x0ull);
    {   /* 006293a9 PUSH 0x554 */
        uint32_t v_ = 0x554u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006293aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006293ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006293afu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006293af MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006293b3u, 5u, 0x17544de8ull, 0x0ull);
    {   /* 006293b3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6293b8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006293b8u);
    s3_instruction(c, 0x006293b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006293b8 MOV ECX,EAX */
    s3_instruction(c, 0x006293bau, 5u, 0xffddceb7e8ull, 0x0ull);
    {   /* 006293ba CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6293bfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006293bfu);
    s3_instruction(c, 0x006293bfu, 1u, 0x56ull, 0x0ull);
    {   /* 006293bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006293c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006293c0 MOV ECX,EAX */
    s3_instruction(c, 0x006293c2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006293c2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006293c6u, 5u, 0xffdeb2c1e8ull, 0x0ull);
    {   /* 006293c6 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x6293cbu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x006293cbu);
    s3_instruction(c, 0x006293cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006293cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006293ccu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006293cc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006293cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006293cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006293d0u, 5u, 0xffe1549ae8ull, 0x0ull);
    {   /* 006293d0 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x6293d5u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x006293d5u);
    s3_instruction(c, 0x006293d5u, 3u, 0x28c483ull, 0x0ull);
    {   /* 006293d5 ADD ESP,0x28 */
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
    s3_instruction(c, 0x006293d8u, 2u, 0x30ffull, 0x0ull);
    {   /* 006293d8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006293dau, 6u, 0xf88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xf8u);  /* 006293da LEA ECX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x006293e0u, 5u, 0xffdff32de8ull, 0x0ull);
    {   /* 006293e0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x6293e5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x006293e5u);
    s3_instruction(c, 0x006293e5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006293e5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006293e8u, 2u, 0xc63bull, 0x0ull);
    {   /* 006293e8 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006293eau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006293f2; }  /* 006293ea JE 0x6293f2 */
    s3_instruction(c, 0x006293ecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006293ec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006293eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006293ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006293efu, 3u, 0x851ffull, 0x0ull);
    {   /* 006293ef CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6293f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006293f2u);
L_006293f2: ;
    s3_instruction(c, 0x006293f2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006293f2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006293f5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006293f5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006293f9u, 5u, 0xffdd9260e8ull, 0x0ull);
    {   /* 006293f9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6293feu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006293feu);
    s3_instruction(c, 0x006293feu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006293fe MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00629401u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00629401 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629405u, 2u, 0xc63bull, 0x0ull);
    {   /* 00629405 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629407u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062940f; }  /* 00629407 JE 0x62940f */
    s3_instruction(c, 0x00629409u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00629409 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062940bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062940b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062940cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0062940c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62940fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062940fu);
L_0062940f: ;
    s3_instruction(c, 0x0062940fu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0062940f MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00629415u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00629415 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00629418u, 1u, 0x50ull, 0x0ull);
    {   /* 00629418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629419u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00629419 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x62941bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062941bu);
    s3_instruction(c, 0x0062941bu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0062941b MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00629420u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00629420 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00629423u, 1u, 0x57ull, 0x0ull);
    {   /* 00629423 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629424u, 1u, 0x50ull, 0x0ull);
    {   /* 00629424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629425u, 5u, 0xffdd9762e8ull, 0x0ull);
    {   /* 00629425 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62942au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062942au);
    s3_instruction(c, 0x0062942au, 2u, 0xc085ull, 0x0ull);
    {   /* 0062942a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062942cu, 1u, 0x59ull, 0x0ull);
    {   /* 0062942c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062942du, 1u, 0x59ull, 0x0ull);
    {   /* 0062942d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062942eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629436; }  /* 0062942e JGE 0x629436 */
    s3_instruction(c, 0x00629430u, 1u, 0x50ull, 0x0ull);
    {   /* 00629430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629431u, 5u, 0x4369aee8ull, 0x0ull);
    {   /* 00629431 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629436u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629436u);
L_00629436: ;
    s3_instruction(c, 0x00629436u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00629436 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00629439u, 1u, 0x50ull, 0x0ull);
    {   /* 00629439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062943au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0062943a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00629441u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00629441 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x629443u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00629443u);
    s3_instruction(c, 0x00629443u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00629443 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00629446u, 1u, 0x57ull, 0x0ull);
    {   /* 00629446 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629447u, 1u, 0x50ull, 0x0ull);
    {   /* 00629447 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629448u, 5u, 0xffdd973fe8ull, 0x0ull);
    {   /* 00629448 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62944du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062944du);
    s3_instruction(c, 0x0062944du, 2u, 0xc085ull, 0x0ull);
    {   /* 0062944d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062944fu, 1u, 0x59ull, 0x0ull);
    {   /* 0062944f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629450u, 1u, 0x59ull, 0x0ull);
    {   /* 00629450 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629451u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629459; }  /* 00629451 JGE 0x629459 */
    s3_instruction(c, 0x00629453u, 1u, 0x50ull, 0x0ull);
    {   /* 00629453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629454u, 5u, 0x43698be8ull, 0x0ull);
    {   /* 00629454 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629459u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629459u);
L_00629459: ;
    s3_instruction(c, 0x00629459u, 7u, 0xf8bb83ull, 0x0ull);
    {   /* 00629459 CMP dword ptr [EBX + 0xf8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xf8u);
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
    s3_instruction(c, 0x00629460u, 6u, 0xf8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xf8u);  /* 00629460 LEA ESI,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x00629466u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00629466 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062946au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629476; }  /* 0062946a JNE 0x629476 */
    s3_instruction(c, 0x0062946cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062946c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629471u, 5u, 0x43696ee8ull, 0x0ull);
    {   /* 00629471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629476u);
L_00629476: ;
    s3_instruction(c, 0x00629476u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00629476 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00629478u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00629478 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062947bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062947b MOV EDI,ESP */
    s3_instruction(c, 0x0062947du, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0062947d LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00629480u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629480 MOVSD */
    s3_instruction(c, 0x00629481u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629481 MOVSD */
    s3_instruction(c, 0x00629482u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00629482 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00629484u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629484 MOVSD */
    s3_instruction(c, 0x00629485u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629485 MOVSD */
    s3_instruction(c, 0x00629486u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00629486 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00629489u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00629489 MOV EDI,ESP */
    s3_instruction(c, 0x0062948bu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0062948b LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062948eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062948e MOVSD */
    s3_instruction(c, 0x0062948fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062948f MOVSD */
    s3_instruction(c, 0x00629490u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629490 MOVSD */
    s3_instruction(c, 0x00629491u, 2u, 0x6aull, 0x0ull);
    {   /* 00629491 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629493u, 1u, 0x50ull, 0x0ull);
    {   /* 00629493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629494u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00629494 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00629497u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00629497 MOVSD */
    s3_instruction(c, 0x00629498u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00629498 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x62949eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062949eu);
    s3_instruction(c, 0x0062949eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062949e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006294a0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006294b0; }  /* 006294a0 JGE 0x6294b0 */
    s3_instruction(c, 0x006294a2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006294a2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294a7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006294a7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294aau, 1u, 0x50ull, 0x0ull);
    {   /* 006294aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294abu, 5u, 0x436942e8ull, 0x0ull);
    {   /* 006294ab CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6294b0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006294b0u);
L_006294b0: ;
    s3_instruction(c, 0x006294b0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006294b0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006294b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006294b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294b4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006294b4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006294b8u, 5u, 0xffdd9460e8ull, 0x0ull);
    {   /* 006294b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6294bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006294bdu);
    s3_instruction(c, 0x006294bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006294bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006294bfu, 1u, 0x59ull, 0x0ull);
    {   /* 006294bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006294c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006294c8; }  /* 006294c0 JGE 0x6294c8 */
    s3_instruction(c, 0x006294c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006294c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294c3u, 5u, 0x43691ce8ull, 0x0ull);
    {   /* 006294c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6294c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006294c8u);
L_006294c8: ;
    s3_instruction(c, 0x006294c8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006294c8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006294ccu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006294cc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006294cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006294cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294d0u, 5u, 0xffdd9448e8ull, 0x0ull);
    {   /* 006294d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6294d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006294d5u);
    s3_instruction(c, 0x006294d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006294d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006294d7u, 1u, 0x59ull, 0x0ull);
    {   /* 006294d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006294d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006294e0; }  /* 006294d8 JGE 0x6294e0 */
    s3_instruction(c, 0x006294dau, 1u, 0x50ull, 0x0ull);
    {   /* 006294da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294dbu, 5u, 0x436904e8ull, 0x0ull);
    {   /* 006294db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6294e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006294e0u);
L_006294e0: ;
    s3_instruction(c, 0x006294e0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006294e0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006294e3u, 5u, 0x4d768ull, 0x0ull);
    {   /* 006294e3 PUSH 0x4d7 */
        uint32_t v_ = 0x4d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006294e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006294e9u, 10u, 0x1000000f483c7ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(0x1u));  /* 006294e9 MOV dword ptr [EBX + 0xf4],0x1 */
    s3_instruction(c, 0x006294f3u, 5u, 0x17530de8ull, 0x0ull);
    {   /* 006294f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6294f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006294f8u);
    s3_instruction(c, 0x006294f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006294f8 MOV ECX,EAX */
    s3_instruction(c, 0x006294fau, 5u, 0xffddcd77e8ull, 0x0ull);
    {   /* 006294fa CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6294ffu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006294ffu);
    s3_instruction(c, 0x006294ffu, 2u, 0x30ffull, 0x0ull);
    {   /* 006294ff PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629501u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00629501 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00629508u, 5u, 0x36007be8ull, 0x0ull);
    {   /* 00629508 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x62950du);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x0062950du);
    s3_instruction(c, 0x0062950du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062950d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629511u, 1u, 0x59ull, 0x0ull);
    {   /* 00629511 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629512u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00629512 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00629515u, 5u, 0xffdd9144e8ull, 0x0ull);
    {   /* 00629515 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62951au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062951au);
    s3_instruction(c, 0x0062951au, 2u, 0x32ebull, 0x0ull);
    goto L_0062954e;  /* 0062951a JMP 0x62954e */
L_0062951c: ;
    s3_instruction(c, 0x0062951cu, 6u, 0xf8b339ull, 0x0ull);
    {   /* 0062951c CMP dword ptr [EBX + 0xf8],ESI */
        uint32_t ad_ = (c->r[3] + 0xf8u);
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
    s3_instruction(c, 0x00629522u, 6u, 0xf8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xf8u);  /* 00629522 LEA EDI,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x00629528u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062954e; }  /* 00629528 JE 0x62954e */
    s3_instruction(c, 0x0062952au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629536; }  /* 0062952a JNE 0x629536 */
    s3_instruction(c, 0x0062952cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062952c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629531u, 5u, 0x4368aee8ull, 0x0ull);
    {   /* 00629531 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629536u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629536u);
L_00629536: ;
    s3_instruction(c, 0x00629536u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00629536 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00629538u, 5u, 0xffe1a8f9e8ull, 0x0ull);
    {   /* 00629538 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x62953du);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x0062953du);
    s3_instruction(c, 0x0062953du, 2u, 0xc085ull, 0x0ull);
    {   /* 0062953d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062953fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062954e; }  /* 0062953f JNE 0x62954e */
    s3_instruction(c, 0x00629541u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00629541 MOV ECX,EBX */
    s3_instruction(c, 0x00629543u, 5u, 0xffef6a9ae8ull, 0x0ull);
    {   /* 00629543 CALL 0x51ffe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x629548u);
        CALL_FN(0051ffe2);
    }
    s3_verify_return(c, 0x00629548u);
    s3_instruction(c, 0x00629548u, 6u, 0xf4b389ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(c->r[6]));  /* 00629548 MOV dword ptr [EBX + 0xf4],ESI */
L_0062954e: ;
    s3_instruction(c, 0x0062954eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062954e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00629551u, 1u, 0x5full, 0x0ull);
    {   /* 00629551 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00629552u, 1u, 0x5eull, 0x0ull);
    {   /* 00629552 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00629553u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00629553 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062955au, 1u, 0x5bull, 0x0ull);
    {   /* 0062955a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062955bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062955b LEAVE */
    s3_instruction(c, 0x0062955cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062955c RET */
}
void fn_0062955d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062955du, 5u, 0xa9c408b8ull, 0x0ull);
    c->r[0] = 0xa9c408u;  /* 0062955d MOV EAX,0xa9c408 */
    s3_instruction(c, 0x00629562u, 5u, 0x437631e8ull, 0x0ull);
    {   /* 00629562 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x629567u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00629567u);
    s3_instruction(c, 0x00629567u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00629567 SUB ESP,0x34 */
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
    s3_instruction(c, 0x0062956au, 1u, 0x53ull, 0x0ull);
    {   /* 0062956a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062956bu, 1u, 0x56ull, 0x0ull);
    {   /* 0062956b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062956cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0062956c MOV EBX,ECX */
    s3_instruction(c, 0x0062956eu, 2u, 0xf633ull, 0x0ull);
    {   /* 0062956e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629570u, 6u, 0xf4b339ull, 0x0ull);
    {   /* 00629570 CMP dword ptr [EBX + 0xf4],ESI */
        uint32_t ad_ = (c->r[3] + 0xf4u);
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
    s3_instruction(c, 0x00629576u, 1u, 0x57ull, 0x0ull);
    {   /* 00629576 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629577u, 6u, 0x1c2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0062973f; }  /* 00629577 JNE 0x62973f */
    s3_instruction(c, 0x0062957du, 1u, 0x56ull, 0x0ull);
    {   /* 0062957d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062957eu, 6u, 0xec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xecu);  /* 0062957e LEA ECX,dword ptr [EBX + 0xec] */
    s3_instruction(c, 0x00629584u, 5u, 0xffdff189e8ull, 0x0ull);
    {   /* 00629584 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x629589u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00629589u);
    s3_instruction(c, 0x00629589u, 1u, 0x56ull, 0x0ull);
    {   /* 00629589 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062958au, 5u, 0xff68ull, 0x0ull);
    {   /* 0062958a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062958fu, 1u, 0x56ull, 0x0ull);
    {   /* 0062958f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629590u, 1u, 0x51ull, 0x0ull);
    {   /* 00629590 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629591u, 6u, 0xf0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xf0u);  /* 00629591 LEA EAX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x00629597u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00629597 MOV ECX,ESP */
    s3_instruction(c, 0x00629599u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00629599 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0062959cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062959c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062959du, 5u, 0xffdeb009e8ull, 0x0ull);
    {   /* 0062959d CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6295a2u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x006295a2u);
    s3_instruction(c, 0x006295a2u, 5u, 0xffffff7368ull, 0x0ull);
    {   /* 006295a2 PUSH 0xffffff73 */
        uint32_t v_ = 0xffffff73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295a7u, 2u, 0xda6aull, 0x0ull);
    {   /* 006295a7 PUSH -0x26 */
        uint32_t v_ = 0xffffffdau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295a9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006295a9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006295acu, 1u, 0x50ull, 0x0ull);
    {   /* 006295ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295adu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006295ad MOV ECX,EBX */
    s3_instruction(c, 0x006295afu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006295af MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006295b2u, 5u, 0xffdfd04de8ull, 0x0ull);
    {   /* 006295b2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6295b7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006295b7u);
    s3_instruction(c, 0x006295b7u, 1u, 0x51ull, 0x0ull);
    {   /* 006295b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295b8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006295b8 MOV ECX,ESP */
    s3_instruction(c, 0x006295bau, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006295ba MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006295bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006295bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295beu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006295be MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006295c2u, 5u, 0xffdff8fde8ull, 0x0ull);
    {   /* 006295c2 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6295c7u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x006295c7u);
    s3_instruction(c, 0x006295c7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006295c7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006295cau, 5u, 0x55568ull, 0x0ull);
    {   /* 006295ca PUSH 0x555 */
        uint32_t v_ = 0x555u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006295cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295d0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006295d0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006295d4u, 5u, 0x17522ce8ull, 0x0ull);
    {   /* 006295d4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6295d9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006295d9u);
    s3_instruction(c, 0x006295d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006295d9 MOV ECX,EAX */
    s3_instruction(c, 0x006295dbu, 5u, 0xffddcc96e8ull, 0x0ull);
    {   /* 006295db CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6295e0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006295e0u);
    s3_instruction(c, 0x006295e0u, 1u, 0x56ull, 0x0ull);
    {   /* 006295e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006295e1 MOV ECX,EAX */
    s3_instruction(c, 0x006295e3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006295e3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006295e7u, 5u, 0xffdeb0a0e8ull, 0x0ull);
    {   /* 006295e7 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x6295ecu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x006295ecu);
    s3_instruction(c, 0x006295ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006295ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295edu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006295ed LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006295f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006295f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295f1u, 5u, 0xffe15279e8ull, 0x0ull);
    {   /* 006295f1 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x6295f6u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x006295f6u);
    s3_instruction(c, 0x006295f6u, 3u, 0x28c483ull, 0x0ull);
    {   /* 006295f6 ADD ESP,0x28 */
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
    s3_instruction(c, 0x006295f9u, 2u, 0x30ffull, 0x0ull);
    {   /* 006295f9 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006295fbu, 6u, 0xf88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xf8u);  /* 006295fb LEA ECX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x00629601u, 5u, 0xffdff10ce8ull, 0x0ull);
    {   /* 00629601 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x629606u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00629606u);
    s3_instruction(c, 0x00629606u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00629606 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00629609u, 2u, 0xc63bull, 0x0ull);
    {   /* 00629609 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062960bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00629613; }  /* 0062960b JE 0x629613 */
    s3_instruction(c, 0x0062960du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062960d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062960fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062960f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629610u, 3u, 0x851ffull, 0x0ull);
    {   /* 00629610 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x629613u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00629613u);
L_00629613: ;
    s3_instruction(c, 0x00629613u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00629613 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00629616u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00629616 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0062961au, 5u, 0xffdd903fe8ull, 0x0ull);
    {   /* 0062961a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62961fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062961fu);
    s3_instruction(c, 0x0062961fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0062961f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00629622u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00629622 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629626u, 2u, 0xc63bull, 0x0ull);
    {   /* 00629626 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629628u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00629630; }  /* 00629628 JE 0x629630 */
    s3_instruction(c, 0x0062962au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062962a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062962cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062962c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062962du, 3u, 0x851ffull, 0x0ull);
    {   /* 0062962d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x629630u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00629630u);
L_00629630: ;
    s3_instruction(c, 0x00629630u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00629630 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00629636u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00629636 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00629639u, 1u, 0x50ull, 0x0ull);
    {   /* 00629639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062963au, 2u, 0xd7ffull, 0x0ull);
    {   /* 0062963a CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x62963cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062963cu);
    s3_instruction(c, 0x0062963cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062963c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062963fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062963f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629644u, 1u, 0x50ull, 0x0ull);
    {   /* 00629644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629645u, 5u, 0xffdd9542e8ull, 0x0ull);
    {   /* 00629645 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62964au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062964au);
    s3_instruction(c, 0x0062964au, 2u, 0xc63bull, 0x0ull);
    {   /* 0062964a CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062964cu, 1u, 0x59ull, 0x0ull);
    {   /* 0062964c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062964du, 1u, 0x59ull, 0x0ull);
    {   /* 0062964d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062964eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629656; }  /* 0062964e JGE 0x629656 */
    s3_instruction(c, 0x00629650u, 1u, 0x50ull, 0x0ull);
    {   /* 00629650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629651u, 5u, 0x43678ee8ull, 0x0ull);
    {   /* 00629651 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629656u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629656u);
L_00629656: ;
    s3_instruction(c, 0x00629656u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00629656 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00629659u, 1u, 0x50ull, 0x0ull);
    {   /* 00629659 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062965au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0062965a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00629661u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00629661 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x629663u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00629663u);
    s3_instruction(c, 0x00629663u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00629663 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00629666u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00629666 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062966bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062966b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062966cu, 5u, 0xffdd951be8ull, 0x0ull);
    {   /* 0062966c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x629671u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00629671u);
    s3_instruction(c, 0x00629671u, 2u, 0xc63bull, 0x0ull);
    {   /* 00629671 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629673u, 1u, 0x59ull, 0x0ull);
    {   /* 00629673 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629674u, 1u, 0x59ull, 0x0ull);
    {   /* 00629674 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629675u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062967d; }  /* 00629675 JGE 0x62967d */
    s3_instruction(c, 0x00629677u, 1u, 0x50ull, 0x0ull);
    {   /* 00629677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629678u, 5u, 0x436767e8ull, 0x0ull);
    {   /* 00629678 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62967du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062967du);
L_0062967d: ;
    s3_instruction(c, 0x0062967du, 6u, 0xf8b339ull, 0x0ull);
    {   /* 0062967d CMP dword ptr [EBX + 0xf8],ESI */
        uint32_t ad_ = (c->r[3] + 0xf8u);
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
    s3_instruction(c, 0x00629683u, 6u, 0xf8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xf8u);  /* 00629683 LEA EDI,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x00629689u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00629689 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062968du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629699; }  /* 0062968d JNE 0x629699 */
    s3_instruction(c, 0x0062968fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062968f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629694u, 5u, 0x43674be8ull, 0x0ull);
    {   /* 00629694 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629699u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629699u);
L_00629699: ;
    s3_instruction(c, 0x00629699u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00629699 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0062969bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062969b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062969eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062969e MOV EDI,ESP */
    s3_instruction(c, 0x006296a0u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 006296a0 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006296a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006296a3 MOVSD */
    s3_instruction(c, 0x006296a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006296a4 MOVSD */
    s3_instruction(c, 0x006296a5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006296a5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006296a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006296a7 MOVSD */
    s3_instruction(c, 0x006296a8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006296a8 MOVSD */
    s3_instruction(c, 0x006296a9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006296a9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006296acu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006296ac MOV EDI,ESP */
    s3_instruction(c, 0x006296aeu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 006296ae LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006296b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006296b1 MOVSD */
    s3_instruction(c, 0x006296b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006296b2 MOVSD */
    s3_instruction(c, 0x006296b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006296b3 MOVSD */
    s3_instruction(c, 0x006296b4u, 2u, 0x6aull, 0x0ull);
    {   /* 006296b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006296b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296b7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006296b7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006296bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006296ba MOVSD */
    s3_instruction(c, 0x006296bbu, 6u, 0x11091ffull, 0x0ull);
    {   /* 006296bb CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x6296c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006296c1u);
    s3_instruction(c, 0x006296c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006296c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006296c3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006296d3; }  /* 006296c3 JGE 0x6296d3 */
    s3_instruction(c, 0x006296c5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006296c5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296cau, 3u, 0xe875ffull, 0x0ull);
    {   /* 006296ca PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006296cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296ceu, 5u, 0x43671fe8ull, 0x0ull);
    {   /* 006296ce CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6296d3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006296d3u);
L_006296d3: ;
    s3_instruction(c, 0x006296d3u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006296d3 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006296d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006296d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296d7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006296d7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006296dbu, 5u, 0xffdd923de8ull, 0x0ull);
    {   /* 006296db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6296e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006296e0u);
    s3_instruction(c, 0x006296e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006296e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006296e2u, 1u, 0x59ull, 0x0ull);
    {   /* 006296e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006296e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006296eb; }  /* 006296e3 JGE 0x6296eb */
    s3_instruction(c, 0x006296e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006296e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296e6u, 5u, 0x4366f9e8ull, 0x0ull);
    {   /* 006296e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6296ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006296ebu);
L_006296eb: ;
    s3_instruction(c, 0x006296ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006296eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006296efu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006296ef LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006296f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006296f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296f3u, 5u, 0xffdd9225e8ull, 0x0ull);
    {   /* 006296f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6296f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006296f8u);
    s3_instruction(c, 0x006296f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006296f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006296fau, 1u, 0x59ull, 0x0ull);
    {   /* 006296fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006296fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00629703; }  /* 006296fb JGE 0x629703 */
    s3_instruction(c, 0x006296fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006296fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006296feu, 5u, 0x4366e1e8ull, 0x0ull);
    {   /* 006296fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629703u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629703u);
L_00629703: ;
    s3_instruction(c, 0x00629703u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00629703 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00629706u, 5u, 0x4d668ull, 0x0ull);
    {   /* 00629706 PUSH 0x4d6 */
        uint32_t v_ = 0x4d6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062970bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062970b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062970cu, 10u, 0x1000000f483c7ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(0x1u));  /* 0062970c MOV dword ptr [EBX + 0xf4],0x1 */
    s3_instruction(c, 0x00629716u, 5u, 0x1750eae8ull, 0x0ull);
    {   /* 00629716 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62971bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062971bu);
    s3_instruction(c, 0x0062971bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062971b MOV ECX,EAX */
    s3_instruction(c, 0x0062971du, 5u, 0xffddcb54e8ull, 0x0ull);
    {   /* 0062971d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x629722u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00629722u);
    s3_instruction(c, 0x00629722u, 2u, 0x30ffull, 0x0ull);
    {   /* 00629722 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629724u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00629724 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0062972bu, 5u, 0x35fe58e8ull, 0x0ull);
    {   /* 0062972b CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x629730u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00629730u);
    s3_instruction(c, 0x00629730u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00629730 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629734u, 1u, 0x59ull, 0x0ull);
    {   /* 00629734 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629735u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00629735 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00629738u, 5u, 0xffdd8f21e8ull, 0x0ull);
    {   /* 00629738 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62973du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062973du);
    s3_instruction(c, 0x0062973du, 2u, 0x30ebull, 0x0ull);
    goto L_0062976f;  /* 0062973d JMP 0x62976f */
L_0062973f: ;
    s3_instruction(c, 0x0062973fu, 6u, 0xf8b339ull, 0x0ull);
    {   /* 0062973f CMP dword ptr [EBX + 0xf8],ESI */
        uint32_t ad_ = (c->r[3] + 0xf8u);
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
    s3_instruction(c, 0x00629745u, 6u, 0xf8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xf8u);  /* 00629745 LEA EDI,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x0062974bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629757; }  /* 0062974b JNE 0x629757 */
    s3_instruction(c, 0x0062974du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062974d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629752u, 5u, 0x43668de8ull, 0x0ull);
    {   /* 00629752 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x629757u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00629757u);
L_00629757: ;
    s3_instruction(c, 0x00629757u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00629757 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00629759u, 5u, 0xffe1a6d8e8ull, 0x0ull);
    {   /* 00629759 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x62975eu);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x0062975eu);
    s3_instruction(c, 0x0062975eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062975e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629760u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062976f; }  /* 00629760 JNE 0x62976f */
    s3_instruction(c, 0x00629762u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00629762 MOV ECX,EBX */
    s3_instruction(c, 0x00629764u, 5u, 0xffef6881e8ull, 0x0ull);
    {   /* 00629764 CALL 0x51ffea */
        c->r[4] -= 4; wr32(c->r[4], 0x629769u);
        CALL_FN(0051ffea);
    }
    s3_verify_return(c, 0x00629769u);
    s3_instruction(c, 0x00629769u, 6u, 0xf4b389ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(c->r[6]));  /* 00629769 MOV dword ptr [EBX + 0xf4],ESI */
L_0062976f: ;
    s3_instruction(c, 0x0062976fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062976f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00629772u, 1u, 0x5full, 0x0ull);
    {   /* 00629772 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00629773u, 1u, 0x5eull, 0x0ull);
    {   /* 00629773 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00629774u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00629774 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062977bu, 1u, 0x5bull, 0x0ull);
    {   /* 0062977b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062977cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062977c LEAVE */
    s3_instruction(c, 0x0062977du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062977d RET */
}
void fn_0062977e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062977eu, 6u, 0xbeda580d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda58u);  /* 0062977e MOV ECX,dword ptr [0xbeda58] */
    s3_instruction(c, 0x00629784u, 2u, 0xc985ull, 0x0ull);
    {   /* 00629784 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629786u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062979f; }  /* 00629786 JE 0x62979f */
    s3_instruction(c, 0x00629788u, 5u, 0x3b6922e8ull, 0x0ull);
    {   /* 00629788 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x62978du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0062978du);
    s3_instruction(c, 0x0062978du, 5u, 0xbeda58a1ull, 0x0ull);
    c->r[0] = rd32(0xbeda58u);  /* 0062978d MOV EAX,dword ptr [0xbeda58] */
    s3_instruction(c, 0x00629792u, 2u, 0xc085ull, 0x0ull);
    {   /* 00629792 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629794u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062979f; }  /* 00629794 JE 0x62979f */
    s3_instruction(c, 0x00629796u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00629796 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00629799u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00629799 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062979bu, 2u, 0x16aull, 0x0ull);
    {   /* 0062979b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062979du, 2u, 0x10ffull, 0x0ull);
    {   /* 0062979d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x62979fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062979fu);
L_0062979f: ;
    s3_instruction(c, 0x0062979fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062979f RET */
}
void fn_00629cbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00629cbdu, 5u, 0xa9c4ccb8ull, 0x0ull);
    c->r[0] = 0xa9c4ccu;  /* 00629cbd MOV EAX,0xa9c4cc */
    s3_instruction(c, 0x00629cc2u, 5u, 0x436ed1e8ull, 0x0ull);
    {   /* 00629cc2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x629cc7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00629cc7u);
    s3_instruction(c, 0x00629cc7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00629cc7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629ccau, 5u, 0xfffffd5fe8ull, 0x0ull);
    {   /* 00629cca CALL 0x629a2e */
        c->r[4] -= 4; wr32(c->r[4], 0x629ccfu);
        recomp_call(c, 0x629a2eu);
    }
    s3_verify_return(c, 0x00629ccfu);
    s3_instruction(c, 0x00629ccfu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00629ccf LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00629cd2u, 5u, 0x55168ull, 0x0ull);
    {   /* 00629cd2 PUSH 0x551 */
        uint32_t v_ = 0x551u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629cd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00629cd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629cd8u, 5u, 0x174b28e8ull, 0x0ull);
    {   /* 00629cd8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x629cddu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00629cddu);
    s3_instruction(c, 0x00629cddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00629cdd MOV ECX,EAX */
    s3_instruction(c, 0x00629cdfu, 5u, 0xffddc592e8ull, 0x0ull);
    {   /* 00629cdf CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x629ce4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00629ce4u);
    s3_instruction(c, 0x00629ce4u, 2u, 0x30ffull, 0x0ull);
    {   /* 00629ce4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629ce6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00629ce6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629ceau, 5u, 0x35f899e8ull, 0x0ull);
    {   /* 00629cea CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x629cefu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00629cefu);
    s3_instruction(c, 0x00629cefu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00629cef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629cf3u, 1u, 0x59ull, 0x0ull);
    {   /* 00629cf3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00629cf4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00629cf4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00629cf7u, 5u, 0xffdd8962e8ull, 0x0ull);
    {   /* 00629cf7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x629cfcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00629cfcu);
    s3_instruction(c, 0x00629cfcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00629cfc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00629cffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00629cff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00629d06u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00629d06 LEAVE */
    s3_instruction(c, 0x00629d07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00629d07 RET 0x4 */
}
void fn_00629d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00629d0au, 1u, 0x56ull, 0x0ull);
    {   /* 00629d0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d0bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00629d0b MOV ESI,ECX */
    s3_instruction(c, 0x00629d0du, 6u, 0xd48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 00629d0d MOV ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00629d13u, 7u, 0x16cb983ull, 0x0ull);
    {   /* 00629d13 CMP dword ptr [ECX + 0x16c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x16cu);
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
    s3_instruction(c, 0x00629d1au, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629d38; }  /* 00629d1a JNE 0x629d38 */
    s3_instruction(c, 0x00629d1cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00629d1c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d20u, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 00629d20 MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00629d26u, 2u, 0x30ffull, 0x0ull);
    {   /* 00629d26 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d28u, 5u, 0xfffcd03de8ull, 0x0ull);
    {   /* 00629d28 CALL 0x5f6d6a */
        c->r[4] -= 4; wr32(c->r[4], 0x629d2du);
        recomp_call(c, 0x5f6d6au);
    }
    s3_verify_return(c, 0x00629d2du);
    s3_instruction(c, 0x00629d2du, 2u, 0xc085ull, 0x0ull);
    {   /* 00629d2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629d2fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00629d38; }  /* 00629d2f JE 0x629d38 */
    s3_instruction(c, 0x00629d31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00629d31 MOV ECX,ESI */
    s3_instruction(c, 0x00629d33u, 5u, 0x4e8ull, 0x0ull);
    {   /* 00629d33 CALL 0x629d3c */
        c->r[4] -= 4; wr32(c->r[4], 0x629d38u);
        CALL_FN(00629d3c);
    }
    s3_verify_return(c, 0x00629d38u);
L_00629d38: ;
    s3_instruction(c, 0x00629d38u, 1u, 0x5eull, 0x0ull);
    {   /* 00629d38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00629d39u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00629d39 RET 0x4 */
}
void fn_00629d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00629d3cu, 5u, 0xa9c4e2b8ull, 0x0ull);
    c->r[0] = 0xa9c4e2u;  /* 00629d3c MOV EAX,0xa9c4e2 */
    s3_instruction(c, 0x00629d41u, 5u, 0x436e52e8ull, 0x0ull);
    {   /* 00629d41 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x629d46u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00629d46u);
    s3_instruction(c, 0x00629d46u, 1u, 0x51ull, 0x0ull);
    {   /* 00629d46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d47u, 1u, 0x56ull, 0x0ull);
    {   /* 00629d47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d48u, 1u, 0x57ull, 0x0ull);
    {   /* 00629d48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d49u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00629d49 MOV ESI,ECX */
    s3_instruction(c, 0x00629d4bu, 5u, 0x9068ull, 0x0ull);
    {   /* 00629d4b PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d50u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00629d50 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00629d55u, 5u, 0xffdd930be8ull, 0x0ull);
    {   /* 00629d55 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x629d5au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00629d5au);
    TAIL_FN(00629d5a); return;
}
void fn_00629d5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00629d5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00629d5a MOV ECX,EAX */
    s3_instruction(c, 0x00629d5cu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00629d5c MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00629d5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00629d5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629d61u, 2u, 0xc83bull, 0x0ull);
    {   /* 00629d61 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629d63u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00629d63 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00629d66u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00629d73; }  /* 00629d66 JE 0x629d73 */
    s3_instruction(c, 0x00629d68u, 6u, 0xd4b6ffull, 0x0ull);
    {   /* 00629d68 PUSH dword ptr [ESI + 0xd4] */
        uint32_t v_ = rd32((c->r[6] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d6eu, 5u, 0xfffd078be8ull, 0x0ull);
    {   /* 00629d6e CALL 0x5fa4fe */
        c->r[4] -= 4; wr32(c->r[4], 0x629d73u);
        recomp_call(c, 0x5fa4feu);
    }
    s3_verify_return(c, 0x00629d73u);
L_00629d73: ;
    s3_instruction(c, 0x00629d73u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00629d73 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629d77u, 6u, 0x108be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x108u);  /* 00629d77 LEA EDI,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x00629d7du, 1u, 0x50ull, 0x0ull);
    {   /* 00629d7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629d7eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00629d7e MOV ECX,EDI */
    s3_instruction(c, 0x00629d80u, 5u, 0xfffd39f3e8ull, 0x0ull);
    {   /* 00629d80 CALL 0x5fd778 */
        c->r[4] -= 4; wr32(c->r[4], 0x629d85u);
        recomp_call(c, 0x5fd778u);
    }
    s3_verify_return(c, 0x00629d85u);
    s3_instruction(c, 0x00629d85u, 6u, 0x10c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10cu));  /* 00629d85 MOV ECX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x00629d8bu, 5u, 0xffec3e11e8ull, 0x0ull);
    {   /* 00629d8b CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x629d90u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00629d90u);
    s3_instruction(c, 0x00629d90u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00629d90 MOV ECX,EDI */
    s3_instruction(c, 0x00629d92u, 5u, 0xfffd3c35e8ull, 0x0ull);
    {   /* 00629d92 CALL 0x5fd9cc */
        c->r[4] -= 4; wr32(c->r[4], 0x629d97u);
        recomp_call(c, 0x5fd9ccu);
    }
    s3_verify_return(c, 0x00629d97u);
    s3_instruction(c, 0x00629d97u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00629d97 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00629d9au, 1u, 0x5full, 0x0ull);
    {   /* 00629d9a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00629d9bu, 1u, 0x5eull, 0x0ull);
    {   /* 00629d9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00629d9cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00629d9c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00629da3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00629da3 LEAVE */
    s3_instruction(c, 0x00629da4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00629da4 RET */
}
void fn_00629da5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00629da5u, 1u, 0x55ull, 0x0ull);
    {   /* 00629da5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629da6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00629da6 MOV EBP,ESP */
    s3_instruction(c, 0x00629da8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00629da8 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00629dabu, 6u, 0xe0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xe0u));  /* 00629dab MOV EAX,dword ptr [ECX + 0xe0] */
    s3_instruction(c, 0x00629db1u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00629db1 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x00629db4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00629db4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00629db6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00629db6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629db8u, 1u, 0x53ull, 0x0ull);
    {   /* 00629db8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629db9u, 1u, 0x56ull, 0x0ull);
    {   /* 00629db9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629dbau, 1u, 0x57ull, 0x0ull);
    {   /* 00629dba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629dbbu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00629dbb MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00629dbeu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629dc4; }  /* 00629dbe JNE 0x629dc4 */
    s3_instruction(c, 0x00629dc0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00629dc0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629dc2u, 2u, 0x3ebull, 0x0ull);
    goto L_00629dc7;  /* 00629dc2 JMP 0x629dc7 */
L_00629dc4: ;
    s3_instruction(c, 0x00629dc4u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00629dc4 MOV EBX,dword ptr [EAX + -0x4] */
L_00629dc7: ;
    s3_instruction(c, 0x00629dc7u, 2u, 0xff33ull, 0x0ull);
    {   /* 00629dc7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629dc9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00629dc9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629dcbu, 2u, 0x257eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00629df2; }  /* 00629dcb JLE 0x629df2 */
    s3_instruction(c, 0x00629dcdu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00629dcd MOV ESI,dword ptr [EBP + 0x8] */
L_00629dd0: ;
    s3_instruction(c, 0x00629dd0u, 3u, 0x476ffull, 0x0ull);
    {   /* 00629dd0 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629dd3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00629dd3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00629dd6u, 2u, 0x36ffull, 0x0ull);
    {   /* 00629dd6 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629dd8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00629dd8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00629ddbu, 1u, 0x57ull, 0x0ull);
    {   /* 00629ddb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629ddcu, 1u, 0x50ull, 0x0ull);
    {   /* 00629ddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629dddu, 5u, 0xfffffc00e8ull, 0x0ull);
    {   /* 00629ddd CALL 0x6299e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x629de2u);
        recomp_call(c, 0x6299e2u);
    }
    s3_verify_return(c, 0x00629de2u);
    s3_instruction(c, 0x00629de2u, 1u, 0x50ull, 0x0ull);
    {   /* 00629de2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629de3u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00629de3 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x629de9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00629de9u);
    s3_instruction(c, 0x00629de9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00629de9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629debu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629dfc; }  /* 00629deb JNE 0x629dfc */
    s3_instruction(c, 0x00629dedu, 1u, 0x47ull, 0x0ull);
    {   /* 00629ded INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629deeu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00629dee CMP EDI,EBX */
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
    s3_instruction(c, 0x00629df0u, 2u, 0xde7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00629dd0; }  /* 00629df0 JL 0x629dd0 */
L_00629df2: ;
    s3_instruction(c, 0x00629df2u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00629df2 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00629df5: ;
    s3_instruction(c, 0x00629df5u, 1u, 0x5full, 0x0ull);
    {   /* 00629df5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00629df6u, 1u, 0x5eull, 0x0ull);
    {   /* 00629df6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00629df7u, 1u, 0x5bull, 0x0ull);
    {   /* 00629df7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00629df8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00629df8 LEAVE */
    s3_instruction(c, 0x00629df9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00629df9 RET 0x4 */
L_00629dfc: ;
    s3_instruction(c, 0x00629dfcu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00629dfc MOV EAX,EDI */
    s3_instruction(c, 0x00629dfeu, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00629df5;  /* 00629dfe JMP 0x629df5 */
}
void fn_00629e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00629e00u, 6u, 0xd4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xd4u));  /* 00629e00 MOV EAX,dword ptr [ECX + 0xd4] */
    s3_instruction(c, 0x00629e06u, 7u, 0x170b883ull, 0x0ull);
    {   /* 00629e06 CMP dword ptr [EAX + 0x170],0x0 */
        uint32_t ad_ = (c->r[0] + 0x170u);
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
    s3_instruction(c, 0x00629e0du, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629e25; }  /* 00629e0d JNE 0x629e25 */
    s3_instruction(c, 0x00629e0fu, 7u, 0x100000168b883ull, 0x0ull);
    {   /* 00629e0f CMP dword ptr [EAX + 0x168],0x1 */
        uint32_t ad_ = (c->r[0] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629e16u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629e25; }  /* 00629e16 JNE 0x629e25 */
    s3_instruction(c, 0x00629e18u, 7u, 0xb8b983ull, 0x0ull);
    {   /* 00629e18 CMP dword ptr [ECX + 0xb8],0x0 */
        uint32_t ad_ = (c->r[1] + 0xb8u);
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
    s3_instruction(c, 0x00629e1fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00629e25; }  /* 00629e1f JNE 0x629e25 */
    s3_instruction(c, 0x00629e21u, 2u, 0x16aull, 0x0ull);
    {   /* 00629e21 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00629e23u, 1u, 0x58ull, 0x0ull);
    {   /* 00629e23 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00629e24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00629e24 RET */
L_00629e25: ;
    s3_instruction(c, 0x00629e25u, 2u, 0xc033ull, 0x0ull);
    {   /* 00629e25 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00629e27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00629e27 RET */
}
void fn_0062b373(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b373u, 1u, 0x56ull, 0x0ull);
    {   /* 0062b373 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b374u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062b374 MOV ESI,ECX */
    s3_instruction(c, 0x0062b376u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0062b376 CALL 0x62b397 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b37bu);
        CALL_FN(0062b397);
    }
    s3_verify_return(c, 0x0062b37bu);
    s3_instruction(c, 0x0062b37bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0062b37b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b380u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b390; }  /* 0062b380 JE 0x62b390 */
    s3_instruction(c, 0x0062b382u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0062b382 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0062b385u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b385 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b386u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062b386 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0062b38bu, 5u, 0xffdd7e5de8ull, 0x0ull);
    {   /* 0062b38b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x62b390u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0062b390u);
L_0062b390: ;
    s3_instruction(c, 0x0062b390u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0062b390 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0062b393u, 1u, 0x5eull, 0x0ull);
    {   /* 0062b393 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062b394u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062b394 RET 0x4 */
}
void fn_0062b397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b397u, 5u, 0xa9c837b8ull, 0x0ull);
    c->r[0] = 0xa9c837u;  /* 0062b397 MOV EAX,0xa9c837 */
    s3_instruction(c, 0x0062b39cu, 5u, 0x4357f7e8ull, 0x0ull);
    {   /* 0062b39c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b3a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062b3a1u);
    s3_instruction(c, 0x0062b3a1u, 1u, 0x51ull, 0x0ull);
    {   /* 0062b3a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b3a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0062b3a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b3a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062b3a3 MOV ESI,ECX */
    s3_instruction(c, 0x0062b3a5u, 7u, 0xaf7bf4f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf7bf4u));  /* 0062b3a5 MOV dword ptr [ESI + -0x8],0xaf7bf4 */
    s3_instruction(c, 0x0062b3acu, 7u, 0xaf7ba8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf7ba8u));  /* 0062b3ac MOV dword ptr [ESI + -0x4],0xaf7ba8 */
    s3_instruction(c, 0x0062b3b3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0062b3b3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0062b3b6u, 6u, 0xaf7ba406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ba4u));  /* 0062b3b6 MOV dword ptr [ESI],0xaf7ba4 */
    s3_instruction(c, 0x0062b3bcu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0062b3bc LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0062b3c2u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 0062b3c2 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062b3c9u, 5u, 0xffdfd583e8ull, 0x0ull);
    {   /* 0062b3c9 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b3ceu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0062b3ceu);
    s3_instruction(c, 0x0062b3ceu, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 0062b3ce MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0062b3d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b3d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b3d6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062b3d6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062b3dau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b3e2; }  /* 0062b3da JE 0x62b3e2 */
    s3_instruction(c, 0x0062b3dcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062b3dc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062b3deu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b3de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b3dfu, 3u, 0x851ffull, 0x0ull);
    {   /* 0062b3df CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b3e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b3e2u);
L_0062b3e2: ;
    s3_instruction(c, 0x0062b3e2u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0062b3e2 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0062b3e8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062b3e8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062b3ecu, 5u, 0xc8ae8ull, 0x0ull);
    {   /* 0062b3ec CALL 0x62c07b */
        c->r[4] -= 4; wr32(c->r[4], 0x62b3f1u);
        CALL_FN(0062c07b);
    }
    s3_verify_return(c, 0x0062b3f1u);
    s3_instruction(c, 0x0062b3f1u, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 0062b3f1 MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0062b3f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b3f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b3f9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0062b3f9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0062b3fdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b405; }  /* 0062b3fd JE 0x62b405 */
    s3_instruction(c, 0x0062b3ffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062b3ff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062b401u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b402u, 3u, 0x851ffull, 0x0ull);
    {   /* 0062b402 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b405u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b405u);
L_0062b405: ;
    s3_instruction(c, 0x0062b405u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0062b405 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0062b40bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062b40b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062b40fu, 5u, 0xffdfd511e8ull, 0x0ull);
    {   /* 0062b40f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b414u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0062b414u);
    s3_instruction(c, 0x0062b414u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0062b414 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0062b41au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062b41a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062b41eu, 5u, 0xffdfd502e8ull, 0x0ull);
    {   /* 0062b41e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b423u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0062b423u);
    s3_instruction(c, 0x0062b423u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0062b423 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0062b429u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062b429 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b42du, 5u, 0xffdfd4f3e8ull, 0x0ull);
    {   /* 0062b42d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b432u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0062b432u);
    s3_instruction(c, 0x0062b432u, 7u, 0xbeda682583ull, 0x0ull);
    {   /* 0062b432 AND dword ptr [0xbeda68],0x0 */
        uint32_t ad_ = 0xbeda68u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b439u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062b439 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b43du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062b43d MOV ECX,ESI */
    s3_instruction(c, 0x0062b43fu, 5u, 0xffec2607e8ull, 0x0ull);
    {   /* 0062b43f CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x62b444u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0062b444u);
    s3_instruction(c, 0x0062b444u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062b444 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062b447u, 1u, 0x5eull, 0x0ull);
    {   /* 0062b447 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062b448u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062b448 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062b44fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062b44f LEAVE */
    s3_instruction(c, 0x0062b450u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062b450 RET */
}
void fn_0062b451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b451u, 5u, 0xa9c88cb8ull, 0x0ull);
    c->r[0] = 0xa9c88cu;  /* 0062b451 MOV EAX,0xa9c88c */
    s3_instruction(c, 0x0062b456u, 5u, 0x43573de8ull, 0x0ull);
    {   /* 0062b456 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b45bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062b45bu);
    s3_instruction(c, 0x0062b45bu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0062b45b SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x0062b45eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062b45e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b461u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b461 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b462u, 1u, 0x56ull, 0x0ull);
    {   /* 0062b462 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b463u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062b463 MOV ESI,ECX */
    s3_instruction(c, 0x0062b465u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062b465 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b467u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0062b467 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x0062b46du, 6u, 0x849e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 0062b46d MOV dword ptr [ESI + 0x84],EBX */
    s3_instruction(c, 0x0062b473u, 5u, 0xbeda5ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda5cu);  /* 0062b473 MOV EAX,dword ptr [0xbeda5c] */
    s3_instruction(c, 0x0062b478u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062b478 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062b47au, 1u, 0x57ull, 0x0ull);
    {   /* 0062b47a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b47bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b486; }  /* 0062b47b JE 0x62b486 */
    s3_instruction(c, 0x0062b47du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0062b47d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0062b480u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062b480 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062b482u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b482 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b483u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0062b483 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62b486u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b486u);
L_0062b486: ;
    s3_instruction(c, 0x0062b486u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b486 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b487u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b487 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b488u, 1u, 0x51ull, 0x0ull);
    {   /* 0062b488 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b489u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0062b489 MOV EAX,ESP */
    s3_instruction(c, 0x0062b48bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0062b48b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0062b48eu, 5u, 0x14f268ull, 0x0ull);
    {   /* 0062b48e PUSH 0x14f2 */
        uint32_t v_ = 0x14f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b493u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b494u, 5u, 0x17336ce8ull, 0x0ull);
    {   /* 0062b494 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b499u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062b499u);
    s3_instruction(c, 0x0062b499u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b499 MOV ECX,EAX */
    s3_instruction(c, 0x0062b49bu, 5u, 0xffddadf2e8ull, 0x0ull);
    {   /* 0062b49b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b4a0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0062b4a0u);
    s3_instruction(c, 0x0062b4a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062b4a0 MOV ECX,ESI */
    s3_instruction(c, 0x0062b4a2u, 5u, 0x3b560be8ull, 0x0ull);
    {   /* 0062b4a2 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b4a7u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x0062b4a7u);
    s3_instruction(c, 0x0062b4a7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0062b4a7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b4aau, 2u, 0x16aull, 0x0ull);
    {   /* 0062b4aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4acu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b4ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4adu, 5u, 0x35f255e8ull, 0x0ull);
    {   /* 0062b4ad CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b4b2u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0062b4b2u);
    s3_instruction(c, 0x0062b4b2u, 1u, 0x59ull, 0x0ull);
    {   /* 0062b4b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b4b3u, 1u, 0x59ull, 0x0ull);
    {   /* 0062b4b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b4b4u, 2u, 0x30ffull, 0x0ull);
    {   /* 0062b4b4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4b6u, 6u, 0xa0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa0u);  /* 0062b4b6 LEA EDI,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0062b4bcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062b4bc MOV ECX,EDI */
    s3_instruction(c, 0x0062b4beu, 5u, 0xffdfd414e8ull, 0x0ull);
    {   /* 0062b4be CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b4c3u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x0062b4c3u);
    s3_instruction(c, 0x0062b4c3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062b4c3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b4c6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062b4c6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062b4c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b4d0; }  /* 0062b4c8 JE 0x62b4d0 */
    s3_instruction(c, 0x0062b4cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062b4ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062b4ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b4cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4cdu, 3u, 0x851ffull, 0x0ull);
    {   /* 0062b4cd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b4d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b4d0u);
L_0062b4d0: ;
    s3_instruction(c, 0x0062b4d0u, 2u, 0x1f39ull, 0x0ull);
    {   /* 0062b4d0 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0062b4d2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062b4de; }  /* 0062b4d2 JNE 0x62b4de */
    s3_instruction(c, 0x0062b4d4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062b4d4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4d9u, 5u, 0x434906e8ull, 0x0ull);
    {   /* 0062b4d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b4deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062b4deu);
L_0062b4de: ;
    s3_instruction(c, 0x0062b4deu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0062b4de MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0062b4e0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0062b4e0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0062b4e2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062b4e2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062b4e5u, 1u, 0x51ull, 0x0ull);
    {   /* 0062b4e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4e6u, 1u, 0x57ull, 0x0ull);
    {   /* 0062b4e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4e7u, 3u, 0x1450ffull, 0x0ull);
    {   /* 0062b4e7 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b4eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b4eau);
    s3_instruction(c, 0x0062b4eau, 2u, 0x556aull, 0x0ull);
    {   /* 0062b4ea PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4ecu, 1u, 0x58ull, 0x0ull);
    {   /* 0062b4ec POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0062b4edu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0062b4ed CDQ */
    s3_instruction(c, 0x0062b4eeu, 3u, 0xf07df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xfffffff0u))), 0x62b4eeu);  /* 0062b4ee IDIV dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062b4f1u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0062b4f1 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0062b4f6u, 2u, 0x746aull, 0x0ull);
    {   /* 0062b4f6 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b4f8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062b4f8 MOV ECX,EDI */
    s3_instruction(c, 0x0062b4fau, 6u, 0xb48689ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[0]));  /* 0062b4fa MOV dword ptr [ESI + 0xb4],EAX */
    s3_instruction(c, 0x0062b500u, 5u, 0xffdd7b60e8ull, 0x0ull);
    {   /* 0062b500 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b505u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062b505u);
    TAIL_FN(0062b505); return;
}
void fn_0062b505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b505u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b505 MOV ECX,EAX */
    s3_instruction(c, 0x0062b507u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0062b507 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0062b50au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0062b50a CMP ECX,EBX */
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
    s3_instruction(c, 0x0062b50cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062b50c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062b50fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b518; }  /* 0062b50f JE 0x62b518 */
    s3_instruction(c, 0x0062b511u, 5u, 0xffeab7bde8ull, 0x0ull);
    {   /* 0062b511 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b516u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x0062b516u);
    s3_instruction(c, 0x0062b516u, 2u, 0x2ebull, 0x0ull);
    goto L_0062b51a;  /* 0062b516 JMP 0x62b51a */
L_0062b518: ;
    s3_instruction(c, 0x0062b518u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062b518 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062b51a: ;
    s3_instruction(c, 0x0062b51au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062b51a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b51eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b51e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b51fu, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 0062b51f LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0062b525u, 5u, 0xffdfd06de8ull, 0x0ull);
    {   /* 0062b525 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b52au);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x0062b52au);
    s3_instruction(c, 0x0062b52au, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 0062b52a MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0062b530u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062b530 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062b532u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b532 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b533u, 2u, 0x556aull, 0x0ull);
    {   /* 0062b533 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b535u, 2u, 0x3a6aull, 0x0ull);
    {   /* 0062b535 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b537u, 5u, 0x1f668ull, 0x0ull);
    {   /* 0062b537 PUSH 0x1f6 */
        uint32_t v_ = 0x1f6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b53cu, 2u, 0x76aull, 0x0ull);
    {   /* 0062b53c PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b53eu, 2u, 0x16aull, 0x0ull);
    {   /* 0062b53e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b540u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 0062b540 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b545u, 1u, 0x56ull, 0x0ull);
    {   /* 0062b545 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b546u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0062b546 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b549u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b549u);
    s3_instruction(c, 0x0062b549u, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0062b549 MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0062b54fu, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 0062b54f MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0062b555u, 3u, 0x344889ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 0062b555 MOV dword ptr [EAX + 0x34],ECX */
    s3_instruction(c, 0x0062b558u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0062b558 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0062b55bu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0062b55b MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0062b55eu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0062b55e MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0062b561u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0062b561 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b564u, 5u, 0x14f368ull, 0x0ull);
    {   /* 0062b564 PUSH 0x14f3 */
        uint32_t v_ = 0x14f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b569u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b569 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b56au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0062b56a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b571u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0062b571 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0062b574u, 5u, 0x17328ce8ull, 0x0ull);
    {   /* 0062b574 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b579u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062b579u);
    s3_instruction(c, 0x0062b579u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b579 MOV ECX,EAX */
    s3_instruction(c, 0x0062b57bu, 5u, 0xffddacf6e8ull, 0x0ull);
    {   /* 0062b57b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b580u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0062b580u);
    s3_instruction(c, 0x0062b580u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b580 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b581u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062b581 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062b584u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062b584 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062b588u, 5u, 0xffdf1a06e8ull, 0x0ull);
    {   /* 0062b588 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b58du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0062b58du);
    s3_instruction(c, 0x0062b58du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0062b58d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b590u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062b590 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b594u, 5u, 0xffdd70c5e8ull, 0x0ull);
    {   /* 0062b594 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62b599u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062b599u);
    s3_instruction(c, 0x0062b599u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0062b599 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b59eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062b59e MOV ECX,EDI */
    s3_instruction(c, 0x0062b5a0u, 5u, 0xffdd7ac0e8ull, 0x0ull);
    {   /* 0062b5a0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b5a5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062b5a5u);
    s3_instruction(c, 0x0062b5a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b5a5 MOV ECX,EAX */
    s3_instruction(c, 0x0062b5a7u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0062b5a7 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0062b5aau, 2u, 0xcb3bull, 0x0ull);
    {   /* 0062b5aa CMP ECX,EBX */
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
    s3_instruction(c, 0x0062b5acu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062b5ac MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062b5b0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b5b9; }  /* 0062b5b0 JE 0x62b5b9 */
    s3_instruction(c, 0x0062b5b2u, 5u, 0xffdfa32de8ull, 0x0ull);
    {   /* 0062b5b2 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b5b7u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0062b5b7u);
    s3_instruction(c, 0x0062b5b7u, 2u, 0x2ebull, 0x0ull);
    goto L_0062b5bb;  /* 0062b5b7 JMP 0x62b5bb */
L_0062b5b9: ;
    s3_instruction(c, 0x0062b5b9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062b5b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062b5bb: ;
    s3_instruction(c, 0x0062b5bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b5bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5bcu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0062b5bc LEA ECX,dword ptr [ESI + 0x88] */
    TAIL_FN(0062b5c2); return;
}
void fn_0062b5c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b5c2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062b5c2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b5c6u, 5u, 0xffdfcf34e8ull, 0x0ull);
    {   /* 0062b5c6 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x62b5cbu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0062b5cbu);
    s3_instruction(c, 0x0062b5cbu, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 0062b5cb MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0062b5d1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062b5d1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062b5d3u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0062b5d3 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0062b5d6u, 1u, 0x52ull, 0x0ull);
    {   /* 0062b5d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5d7u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b5d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5d8u, 2u, 0x466aull, 0x0ull);
    {   /* 0062b5d8 PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5dau, 2u, 0x2d6aull, 0x0ull);
    {   /* 0062b5da PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5dcu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0062b5dc PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5e1u, 1u, 0x56ull, 0x0ull);
    {   /* 0062b5e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5e2u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0062b5e2 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b5e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b5e5u);
    s3_instruction(c, 0x0062b5e5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0062b5e5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b5e8u, 5u, 0x14f468ull, 0x0ull);
    {   /* 0062b5e8 PUSH 0x14f4 */
        uint32_t v_ = 0x14f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5edu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b5ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5eeu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0062b5ee MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0062b5f1u, 5u, 0x17320fe8ull, 0x0ull);
    {   /* 0062b5f1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b5f6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062b5f6u);
    s3_instruction(c, 0x0062b5f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b5f6 MOV ECX,EAX */
    s3_instruction(c, 0x0062b5f8u, 5u, 0xffddac79e8ull, 0x0ull);
    {   /* 0062b5f8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b5fdu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0062b5fdu);
    s3_instruction(c, 0x0062b5fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b5fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b5feu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062b5fe LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062b601u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0062b601 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0062b605u, 5u, 0xffdf1989e8ull, 0x0ull);
    {   /* 0062b605 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b60au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0062b60au);
    s3_instruction(c, 0x0062b60au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0062b60a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b60du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062b60d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b611u, 5u, 0xffdd7048e8ull, 0x0ull);
    {   /* 0062b611 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62b616u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062b616u);
    s3_instruction(c, 0x0062b616u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0062b616 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b61bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062b61b MOV ECX,EDI */
    s3_instruction(c, 0x0062b61du, 5u, 0xffdd7a43e8ull, 0x0ull);
    {   /* 0062b61d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b622u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062b622u);
    s3_instruction(c, 0x0062b622u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b622 MOV ECX,EAX */
    s3_instruction(c, 0x0062b624u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0062b624 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0062b627u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0062b627 CMP ECX,EBX */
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
    s3_instruction(c, 0x0062b629u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062b629 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062b62du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b636; }  /* 0062b62d JE 0x62b636 */
    s3_instruction(c, 0x0062b62fu, 5u, 0xffdfa2b0e8ull, 0x0ull);
    {   /* 0062b62f CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b634u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0062b634u);
    s3_instruction(c, 0x0062b634u, 2u, 0x2ebull, 0x0ull);
    goto L_0062b638;  /* 0062b634 JMP 0x62b638 */
L_0062b636: ;
    s3_instruction(c, 0x0062b636u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062b636 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062b638: ;
    s3_instruction(c, 0x0062b638u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b639u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0062b639 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0062b63fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062b63f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b643u, 5u, 0xffdfceb7e8ull, 0x0ull);
    {   /* 0062b643 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x62b648u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0062b648u);
    s3_instruction(c, 0x0062b648u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 0062b648 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0062b64eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062b64e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062b650u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0062b650 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0062b653u, 1u, 0x52ull, 0x0ull);
    {   /* 0062b653 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b654u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b654 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b655u, 2u, 0x466aull, 0x0ull);
    {   /* 0062b655 PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b657u, 5u, 0xd768ull, 0x0ull);
    {   /* 0062b657 PUSH 0xd7 */
        uint32_t v_ = 0xd7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b65cu, 5u, 0x3e968ull, 0x0ull);
    {   /* 0062b65c PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b661u, 1u, 0x56ull, 0x0ull);
    {   /* 0062b661 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b662u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0062b662 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b665u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b665u);
    s3_instruction(c, 0x0062b665u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062b665 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062b668u, 5u, 0x14f568ull, 0x0ull);
    {   /* 0062b668 PUSH 0x14f5 */
        uint32_t v_ = 0x14f5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b66du, 1u, 0x50ull, 0x0ull);
    {   /* 0062b66d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b66eu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0062b66e MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0062b671u, 5u, 0x17318fe8ull, 0x0ull);
    {   /* 0062b671 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b676u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062b676u);
    s3_instruction(c, 0x0062b676u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b676 MOV ECX,EAX */
    s3_instruction(c, 0x0062b678u, 5u, 0xffddabf9e8ull, 0x0ull);
    {   /* 0062b678 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b67du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0062b67du);
    s3_instruction(c, 0x0062b67du, 1u, 0x50ull, 0x0ull);
    {   /* 0062b67d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b67eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062b67e LEA ECX,dword ptr [EBP + -0x18] */
    TAIL_FN(0062b681); return;
}
void fn_0062b681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b681u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062b681 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062b685u, 5u, 0xffdf1909e8ull, 0x0ull);
    {   /* 0062b685 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b68au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0062b68au);
    s3_instruction(c, 0x0062b68au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0062b68a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062b68du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062b68d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b691u, 5u, 0xffdd6fc8e8ull, 0x0ull);
    {   /* 0062b691 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62b696u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062b696u);
    s3_instruction(c, 0x0062b696u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0062b696 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b69bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062b69b MOV ECX,EDI */
    s3_instruction(c, 0x0062b69du, 5u, 0xffdd79c3e8ull, 0x0ull);
    {   /* 0062b69d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b6a2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062b6a2u);
    s3_instruction(c, 0x0062b6a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b6a2 MOV ECX,EAX */
    s3_instruction(c, 0x0062b6a4u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0062b6a4 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0062b6a7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0062b6a7 CMP ECX,EBX */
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
    s3_instruction(c, 0x0062b6a9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062b6a9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062b6adu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b6b6; }  /* 0062b6ad JE 0x62b6b6 */
    s3_instruction(c, 0x0062b6afu, 5u, 0xffdfa230e8ull, 0x0ull);
    {   /* 0062b6af CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b6b4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0062b6b4u);
    s3_instruction(c, 0x0062b6b4u, 2u, 0x2ebull, 0x0ull);
    goto L_0062b6b8;  /* 0062b6b4 JMP 0x62b6b8 */
L_0062b6b6: ;
    s3_instruction(c, 0x0062b6b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062b6b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062b6b8: ;
    s3_instruction(c, 0x0062b6b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b6b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b6b9u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0062b6b9 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0062b6bfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062b6bf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b6c3u, 5u, 0xffdfce37e8ull, 0x0ull);
    {   /* 0062b6c3 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x62b6c8u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0062b6c8u);
    s3_instruction(c, 0x0062b6c8u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 0062b6c8 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0062b6ceu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062b6ce MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062b6d0u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0062b6d0 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0062b6d3u, 1u, 0x52ull, 0x0ull);
    {   /* 0062b6d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b6d4u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b6d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b6d5u, 2u, 0x726aull, 0x0ull);
    {   /* 0062b6d5 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b6d7u, 2u, 0x716aull, 0x0ull);
    {   /* 0062b6d7 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b6d9u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0062b6d9 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b6deu, 1u, 0x56ull, 0x0ull);
    {   /* 0062b6de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b6dfu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0062b6df CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b6e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b6e2u);
    s3_instruction(c, 0x0062b6e2u, 2u, 0x16aull, 0x0ull);
    {   /* 0062b6e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b6e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062b6e4 MOV ECX,ESI */
    s3_instruction(c, 0x0062b6e6u, 5u, 0x2efe8ull, 0x0ull);
    {   /* 0062b6e6 CALL 0x62b9da */
        c->r[4] -= 4; wr32(c->r[4], 0x62b6ebu);
        CALL_FN(0062b9da);
    }
    s3_verify_return(c, 0x0062b6ebu);
    s3_instruction(c, 0x0062b6ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062b6eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b6efu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062b6ef LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062b6f2u, 5u, 0xffdd6f67e8ull, 0x0ull);
    {   /* 0062b6f2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62b6f7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062b6f7u);
    s3_instruction(c, 0x0062b6f7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062b6f7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062b6fau, 1u, 0x5full, 0x0ull);
    {   /* 0062b6fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062b6fbu, 1u, 0x5eull, 0x0ull);
    {   /* 0062b6fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062b6fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062b6fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062b703u, 1u, 0x5bull, 0x0ull);
    {   /* 0062b703 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062b704u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062b704 LEAVE */
    s3_instruction(c, 0x0062b705u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062b705 RET 0x4 */
}
void fn_0062b708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b708u, 1u, 0x56ull, 0x0ull);
    {   /* 0062b708 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b709u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062b709 MOV ESI,ECX */
    s3_instruction(c, 0x0062b70bu, 5u, 0x23ce8ull, 0x0ull);
    {   /* 0062b70b CALL 0x62b94c */
        c->r[4] -= 4; wr32(c->r[4], 0x62b710u);
        CALL_FN(0062b94c);
    }
    s3_verify_return(c, 0x0062b710u);
    s3_instruction(c, 0x0062b710u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b710 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b712u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b73b; }  /* 0062b712 JE 0x62b73b */
    s3_instruction(c, 0x0062b714u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 0062b714 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0062b718u, 5u, 0x3e82dull, 0x0ull);
    {   /* 0062b718 SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0062b71du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b732; }  /* 0062b71d JE 0x62b732 */
    s3_instruction(c, 0x0062b71fu, 1u, 0x48ull, 0x0ull);
    {   /* 0062b71f DEC EAX */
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
    s3_instruction(c, 0x0062b720u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b72e; }  /* 0062b720 JE 0x62b72e */
    s3_instruction(c, 0x0062b722u, 1u, 0x48ull, 0x0ull);
    {   /* 0062b722 DEC EAX */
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
    s3_instruction(c, 0x0062b723u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062b73b; }  /* 0062b723 JNE 0x62b73b */
    s3_instruction(c, 0x0062b725u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062b725 MOV ECX,ESI */
    s3_instruction(c, 0x0062b727u, 5u, 0x23fe8ull, 0x0ull);
    {   /* 0062b727 CALL 0x62b96b */
        c->r[4] -= 4; wr32(c->r[4], 0x62b72cu);
        CALL_FN(0062b96b);
    }
    s3_verify_return(c, 0x0062b72cu);
    s3_instruction(c, 0x0062b72cu, 2u, 0xdebull, 0x0ull);
    goto L_0062b73b;  /* 0062b72c JMP 0x62b73b */
L_0062b72e: ;
    s3_instruction(c, 0x0062b72eu, 2u, 0x16aull, 0x0ull);
    {   /* 0062b72e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b730u, 2u, 0x2ebull, 0x0ull);
    goto L_0062b734;  /* 0062b730 JMP 0x62b734 */
L_0062b732: ;
    s3_instruction(c, 0x0062b732u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062b732 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0062b734: ;
    s3_instruction(c, 0x0062b734u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062b734 MOV ECX,ESI */
    s3_instruction(c, 0x0062b736u, 5u, 0x262e8ull, 0x0ull);
    {   /* 0062b736 CALL 0x62b99d */
        c->r[4] -= 4; wr32(c->r[4], 0x62b73bu);
        CALL_FN(0062b99d);
    }
    s3_verify_return(c, 0x0062b73bu);
L_0062b73b: ;
    s3_instruction(c, 0x0062b73bu, 1u, 0x5eull, 0x0ull);
    {   /* 0062b73b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062b73cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062b73c RET 0x4 */
}
void fn_0062b73f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b73fu, 5u, 0xa9c8c0b8ull, 0x0ull);
    c->r[0] = 0xa9c8c0u;  /* 0062b73f MOV EAX,0xa9c8c0 */
    s3_instruction(c, 0x0062b744u, 5u, 0x43544fe8ull, 0x0ull);
    {   /* 0062b744 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b749u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062b749u);
    s3_instruction(c, 0x0062b749u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 0062b749 SUB ESP,0x34 */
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
    s3_instruction(c, 0x0062b74cu, 1u, 0x53ull, 0x0ull);
    {   /* 0062b74c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b74du, 1u, 0x56ull, 0x0ull);
    {   /* 0062b74d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b74eu, 1u, 0x57ull, 0x0ull);
    {   /* 0062b74e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b74fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0062b74f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b752u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0062b752 MOV EBX,ECX */
    s3_instruction(c, 0x0062b754u, 5u, 0x3b4da9e8ull, 0x0ull);
    {   /* 0062b754 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b759u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0062b759u);
    s3_instruction(c, 0x0062b759u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0062b759 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062b75cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b75c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b75du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0062b75d MOV ECX,EBX */
    s3_instruction(c, 0x0062b75fu, 5u, 0xffdfa4e8e8ull, 0x0ull);
    {   /* 0062b75f CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x62b764u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0062b764u);
    s3_instruction(c, 0x0062b764u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0062b764 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b768u, 2u, 0x36aull, 0x0ull);
    {   /* 0062b768 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b76au, 5u, 0xff68ull, 0x0ull);
    {   /* 0062b76a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b76fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062b76f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062b772u, 5u, 0xffdd7834e8ull, 0x0ull);
    {   /* 0062b772 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62b777u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062b777u);
    s3_instruction(c, 0x0062b777u, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 0062b777 MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x0062b77du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0062b77d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0062b780u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062b780 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062b783u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b783 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b785u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062b785 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062b789u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062b798; }  /* 0062b789 JNE 0x62b798 */
    s3_instruction(c, 0x0062b78bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062b78b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b790u, 5u, 0x43464fe8ull, 0x0ull);
    {   /* 0062b790 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b795u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062b795u);
    s3_instruction(c, 0x0062b795u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062b795 MOV EAX,dword ptr [EBP + -0x10] */
L_0062b798: ;
    s3_instruction(c, 0x0062b798u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062b798 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062b79au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062b79a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062b79du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062b79d MOV EDI,ESP */
    s3_instruction(c, 0x0062b79fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0062b79f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7a2u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0062b7a2 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062b7a5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062b7a5 MOVSD */
    s3_instruction(c, 0x0062b7a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062b7a6 MOVSD */
    s3_instruction(c, 0x0062b7a7u, 2u, 0x3d6aull, 0x0ull);
    {   /* 0062b7a7 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062b7a9 MOVSD */
    s3_instruction(c, 0x0062b7aau, 2u, 0x4e6aull, 0x0ull);
    {   /* 0062b7aa PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7acu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b7ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7adu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0062b7ad MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0062b7b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062b7b0 MOVSD */
    s3_instruction(c, 0x0062b7b1u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0062b7b1 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b7b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b7b7u);
    s3_instruction(c, 0x0062b7b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b7b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b7b9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062b7c9; }  /* 0062b7b9 JGE 0x62b7c9 */
    s3_instruction(c, 0x0062b7bbu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062b7bb PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7c0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0062b7c0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7c4u, 5u, 0x434629e8ull, 0x0ull);
    {   /* 0062b7c4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b7c9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062b7c9u);
L_0062b7c9: ;
    s3_instruction(c, 0x0062b7c9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0062b7c9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b7cdu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062b7cd LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062b7d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b7d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7d1u, 5u, 0xffdd7147e8ull, 0x0ull);
    {   /* 0062b7d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62b7d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062b7d6u);
    s3_instruction(c, 0x0062b7d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b7d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b7d8u, 1u, 0x59ull, 0x0ull);
    {   /* 0062b7d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b7d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062b7e1; }  /* 0062b7d9 JGE 0x62b7e1 */
    s3_instruction(c, 0x0062b7dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b7db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7dcu, 5u, 0x434603e8ull, 0x0ull);
    {   /* 0062b7dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b7e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062b7e1u);
L_0062b7e1: ;
    s3_instruction(c, 0x0062b7e1u, 7u, 0xa0bb83ull, 0x0ull);
    {   /* 0062b7e1 CMP dword ptr [EBX + 0xa0],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa0u);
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
    s3_instruction(c, 0x0062b7e8u, 6u, 0xa0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xa0u);  /* 0062b7e8 LEA ESI,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x0062b7eeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062b7fa; }  /* 0062b7ee JNE 0x62b7fa */
    s3_instruction(c, 0x0062b7f0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062b7f0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b7f5u, 5u, 0x4345eae8ull, 0x0ull);
    {   /* 0062b7f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b7fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062b7fau);
L_0062b7fa: ;
    s3_instruction(c, 0x0062b7fau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062b7fa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062b7fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062b7fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062b7feu, 3u, 0xe4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0062b7fe LEA EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062b801u, 1u, 0x52ull, 0x0ull);
    {   /* 0062b801 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b802u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b803u, 3u, 0x1451ffull, 0x0ull);
    {   /* 0062b803 CALL dword ptr [ECX + 0x14] */
        uint32_t t_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b806u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b806u);
    s3_instruction(c, 0x0062b806u, 6u, 0xa4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa4u));  /* 0062b806 MOV EAX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x0062b80cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b80c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b80eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062b815; }  /* 0062b80e JNE 0x62b815 */
    s3_instruction(c, 0x0062b810u, 3u, 0xec4521ull, 0x0ull);
    {   /* 0062b810 AND dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b813u, 2u, 0x6ebull, 0x0ull);
    goto L_0062b81b;  /* 0062b813 JMP 0x62b81b */
L_0062b815: ;
    s3_instruction(c, 0x0062b815u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0062b815 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0062b818u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062b818 MOV dword ptr [EBP + -0x14],EAX */
L_0062b81b: ;
    s3_instruction(c, 0x0062b81bu, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 0062b81b MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0062b821u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0062b821 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0062b824u, 3u, 0xec453bull, 0x0ull);
    {   /* 0062b824 CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b827u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0062b827 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0062b82au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0062b82a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0062b82du, 6u, 0xf78d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062b92a; }  /* 0062b82d JGE 0x62b92a */
    s3_instruction(c, 0x0062b833u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0062b833 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0062b839u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0062b839 MOV EDI,0xbf6300 */
L_0062b83e: ;
    s3_instruction(c, 0x0062b83eu, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 0062b83e MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0062b844u, 3u, 0xe84503ull, 0x0ull);
    {   /* 0062b844 ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x0062b847u, 3u, 0x84539ull, 0x0ull);
    {   /* 0062b847 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0062b84au, 6u, 0xda8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062b92a; }  /* 0062b84a JGE 0x62b92a */
    s3_instruction(c, 0x0062b850u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062b850 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062b853u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b854u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0062b854 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x62b856u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b856u);
    s3_instruction(c, 0x0062b856u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062b856 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062b859u, 1u, 0x57ull, 0x0ull);
    {   /* 0062b859 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b85au, 1u, 0x50ull, 0x0ull);
    {   /* 0062b85a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b85bu, 5u, 0xffdd732ce8ull, 0x0ull);
    {   /* 0062b85b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62b860u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062b860u);
    s3_instruction(c, 0x0062b860u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b860 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b862u, 1u, 0x59ull, 0x0ull);
    {   /* 0062b862 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b863u, 1u, 0x59ull, 0x0ull);
    {   /* 0062b863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062b86c; }  /* 0062b864 JGE 0x62b86c */
    s3_instruction(c, 0x0062b866u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b867u, 5u, 0x434578e8ull, 0x0ull);
    {   /* 0062b867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b86cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062b86cu);
L_0062b86c: ;
    s3_instruction(c, 0x0062b86cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062b86c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062b86fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b86f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b870u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062b870 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062b874u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0062b874 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x62b876u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b876u);
    s3_instruction(c, 0x0062b876u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062b876 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062b879u, 1u, 0x57ull, 0x0ull);
    {   /* 0062b879 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b87au, 1u, 0x50ull, 0x0ull);
    {   /* 0062b87a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b87bu, 5u, 0xffdd730ce8ull, 0x0ull);
    {   /* 0062b87b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62b880u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062b880u);
    s3_instruction(c, 0x0062b880u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b880 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b882u, 1u, 0x59ull, 0x0ull);
    {   /* 0062b882 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b883u, 1u, 0x59ull, 0x0ull);
    {   /* 0062b883 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b884u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062b88c; }  /* 0062b884 JGE 0x62b88c */
    s3_instruction(c, 0x0062b886u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b887u, 5u, 0x434558e8ull, 0x0ull);
    {   /* 0062b887 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b88cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062b88cu);
L_0062b88c: ;
    s3_instruction(c, 0x0062b88cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062b88c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062b88fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b88f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b890u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062b890 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062b893u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b894u, 6u, 0xa08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa0u);  /* 0062b894 LEA ECX,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x0062b89au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062b89a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062b89eu, 5u, 0xffdfcc02e8ull, 0x0ull);
    {   /* 0062b89e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b8a3u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0062b8a3u);
    s3_instruction(c, 0x0062b8a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b8a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b8a4u, 3u, 0x875ffull, 0x0ull);
    {   /* 0062b8a4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b8a7u, 6u, 0xa48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa4u);  /* 0062b8a7 LEA ECX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x0062b8adu, 5u, 0x96ce8ull, 0x0ull);
    {   /* 0062b8ad CALL 0x62c21e */
        c->r[4] -= 4; wr32(c->r[4], 0x62b8b2u);
        CALL_FN(0062c21e);
    }
    s3_verify_return(c, 0x0062b8b2u);
    s3_instruction(c, 0x0062b8b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b8b2 MOV ECX,EAX */
    s3_instruction(c, 0x0062b8b4u, 5u, 0xffde8dd3e8ull, 0x0ull);
    {   /* 0062b8b4 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x62b8b9u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0062b8b9u);
    s3_instruction(c, 0x0062b8b9u, 1u, 0x51ull, 0x0ull);
    {   /* 0062b8b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b8bau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062b8ba MOV ECX,ESP */
    s3_instruction(c, 0x0062b8bcu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0062b8bc MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0062b8bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b8bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b8c0u, 5u, 0xffdd7abde8ull, 0x0ull);
    {   /* 0062b8c0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b8c5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062b8c5u);
    s3_instruction(c, 0x0062b8c5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062b8c5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b8c8u, 3u, 0xe8452bull, 0x0ull);
    {   /* 0062b8c8 SUB EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x0062b8cbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062b8cb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062b8ceu, 4u, 0xe445af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffe4u)));  /* 0062b8ce IMUL EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062b8d2u, 3u, 0x3cc083ull, 0x0ull);
    {   /* 0062b8d2 ADD EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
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
    s3_instruction(c, 0x0062b8d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b8d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b8d6u, 5u, 0x11868ull, 0x0ull);
    {   /* 0062b8d6 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b8dbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062b8db MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062b8dfu, 5u, 0xffde8c92e8ull, 0x0ull);
    {   /* 0062b8df CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b8e4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0062b8e4u);
    s3_instruction(c, 0x0062b8e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062b8e4 MOV ECX,EAX */
    s3_instruction(c, 0x0062b8e6u, 5u, 0xffdfbec2e8ull, 0x0ull);
    {   /* 0062b8e6 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x62b8ebu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0062b8ebu);
    s3_instruction(c, 0x0062b8ebu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062b8eb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062b8eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b8ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b8efu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062b8ef MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062b8f3u, 5u, 0xffdd7025e8ull, 0x0ull);
    {   /* 0062b8f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62b8f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062b8f8u);
    s3_instruction(c, 0x0062b8f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b8f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b8fau, 1u, 0x59ull, 0x0ull);
    {   /* 0062b8fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b8fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062b903; }  /* 0062b8fb JGE 0x62b903 */
    s3_instruction(c, 0x0062b8fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0062b8fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b8feu, 5u, 0x4344e1e8ull, 0x0ull);
    {   /* 0062b8fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b903u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062b903u);
L_0062b903: ;
    s3_instruction(c, 0x0062b903u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0062b903 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b907u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062b907 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062b90au, 1u, 0x50ull, 0x0ull);
    {   /* 0062b90a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b90bu, 5u, 0xffdd700de8ull, 0x0ull);
    {   /* 0062b90b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62b910u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062b910u);
    s3_instruction(c, 0x0062b910u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b910 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b912u, 1u, 0x59ull, 0x0ull);
    {   /* 0062b912 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062b913u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062b91b; }  /* 0062b913 JGE 0x62b91b */
    s3_instruction(c, 0x0062b915u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b916u, 5u, 0x4344c9e8ull, 0x0ull);
    {   /* 0062b916 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b91bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062b91bu);
L_0062b91b: ;
    s3_instruction(c, 0x0062b91bu, 3u, 0x845ffull, 0x0ull);
    {   /* 0062b91b INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b91eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062b91e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062b921u, 3u, 0xec453bull, 0x0ull);
    {   /* 0062b921 CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b924u, 6u, 0xffffff148c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0062b83e; }  /* 0062b924 JL 0x62b83e */
L_0062b92a: ;
    s3_instruction(c, 0x0062b92au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062b92a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062b92du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062b92d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b931u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b931 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b933u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b93b; }  /* 0062b933 JE 0x62b93b */
    s3_instruction(c, 0x0062b935u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062b935 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062b937u, 1u, 0x50ull, 0x0ull);
    {   /* 0062b937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b938u, 3u, 0x851ffull, 0x0ull);
    {   /* 0062b938 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b93bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b93bu);
L_0062b93b: ;
    s3_instruction(c, 0x0062b93bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062b93b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062b93eu, 1u, 0x5full, 0x0ull);
    {   /* 0062b93e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062b93fu, 1u, 0x5eull, 0x0ull);
    {   /* 0062b93f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062b940u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062b940 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062b947u, 1u, 0x5bull, 0x0ull);
    {   /* 0062b947 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062b948u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062b948 LEAVE */
    s3_instruction(c, 0x0062b949u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062b949 RET 0x4 */
}
void fn_0062b94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b94cu, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 0062b94c MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x0062b952u, 7u, 0x170b883ull, 0x0ull);
    {   /* 0062b952 CMP dword ptr [EAX + 0x170],0x0 */
        uint32_t ad_ = (c->r[0] + 0x170u);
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
    s3_instruction(c, 0x0062b959u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062b968; }  /* 0062b959 JNE 0x62b968 */
    s3_instruction(c, 0x0062b95bu, 7u, 0x100000168b883ull, 0x0ull);
    {   /* 0062b95b CMP dword ptr [EAX + 0x168],0x1 */
        uint32_t ad_ = (c->r[0] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b962u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062b968; }  /* 0062b962 JNE 0x62b968 */
    s3_instruction(c, 0x0062b964u, 2u, 0x16aull, 0x0ull);
    {   /* 0062b964 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b966u, 1u, 0x58ull, 0x0ull);
    {   /* 0062b966 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0062b967u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062b967 RET */
L_0062b968: ;
    s3_instruction(c, 0x0062b968u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062b968 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b96au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062b96a RET */
}
void fn_0062b96b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b96bu, 1u, 0x56ull, 0x0ull);
    {   /* 0062b96b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b96cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062b96c MOV ESI,ECX */
    s3_instruction(c, 0x0062b96eu, 6u, 0xbeda5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda5cu);  /* 0062b96e MOV ECX,dword ptr [0xbeda5c] */
    s3_instruction(c, 0x0062b974u, 2u, 0xc985ull, 0x0ull);
    {   /* 0062b974 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b976u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062b992; }  /* 0062b976 JE 0x62b992 */
    s3_instruction(c, 0x0062b978u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0062b978 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0062b97eu, 6u, 0x84968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x84u));  /* 0062b97e MOV EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0062b984u, 6u, 0x210808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x210u));  /* 0062b984 MOV EAX,dword ptr [EAX + 0x210] */
    s3_instruction(c, 0x0062b98au, 3u, 0xd034ffull, 0x0ull);
    {   /* 0062b98a PUSH dword ptr [EAX + EDX*0x8] */
        uint32_t v_ = rd32((c->r[0] + c->r[2] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b98du, 5u, 0xffffb93ee8ull, 0x0ull);
    {   /* 0062b98d CALL 0x6272d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b992u);
        recomp_call(c, 0x6272d0u);
    }
    s3_verify_return(c, 0x0062b992u);
L_0062b992: ;
    s3_instruction(c, 0x0062b992u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062b992 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062b994u, 2u, 0x16aull, 0x0ull);
    {   /* 0062b994 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b996u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062b996 MOV ECX,ESI */
    s3_instruction(c, 0x0062b998u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0062b998 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x62b99bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062b99bu);
    s3_instruction(c, 0x0062b99bu, 1u, 0x5eull, 0x0ull);
    {   /* 0062b99b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062b99cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062b99c RET */
}
void fn_0062b99d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b99du, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 0062b99d MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x0062b9a3u, 5u, 0x21005ull, 0x0ull);
    {   /* 0062b9a3 ADD EAX,0x210 */
        uint32_t a_ = c->r[0], b_ = 0x210u;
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
    s3_instruction(c, 0x0062b9a8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062b9a8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062b9aau, 2u, 0xc085ull, 0x0ull);
    {   /* 0062b9aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b9acu, 1u, 0x56ull, 0x0ull);
    {   /* 0062b9ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b9adu, 1u, 0x57ull, 0x0ull);
    {   /* 0062b9ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b9aeu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062b9b4; }  /* 0062b9ae JNE 0x62b9b4 */
    s3_instruction(c, 0x0062b9b0u, 2u, 0xff33ull, 0x0ull);
    {   /* 0062b9b0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062b9b2u, 2u, 0x3ebull, 0x0ull);
    goto L_0062b9b7;  /* 0062b9b2 JMP 0x62b9b7 */
L_0062b9b4: ;
    s3_instruction(c, 0x0062b9b4u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0062b9b4 MOV EDI,dword ptr [EAX + -0x4] */
L_0062b9b7: ;
    s3_instruction(c, 0x0062b9b7u, 6u, 0x84818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x84u));  /* 0062b9b7 MOV EAX,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x0062b9bdu, 6u, 0x84b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x84u);  /* 0062b9bd LEA ESI,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x0062b9c3u, 2u, 0xc703ull, 0x0ull);
    {   /* 0062b9c3 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0062b9c5u, 4u, 0xc244403ull, 0x0ull);
    {   /* 0062b9c5 ADD EAX,dword ptr [ESP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0xcu));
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
    s3_instruction(c, 0x0062b9c9u, 2u, 0x16aull, 0x0ull);
    {   /* 0062b9c9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b9cbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0062b9cb CDQ */
    s3_instruction(c, 0x0062b9ccu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x62b9ccu);  /* 0062b9cc IDIV EDI */
    s3_instruction(c, 0x0062b9ceu, 2u, 0x1689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[2]));  /* 0062b9ce MOV dword ptr [ESI],EDX */
    s3_instruction(c, 0x0062b9d0u, 5u, 0x5e8ull, 0x0ull);
    {   /* 0062b9d0 CALL 0x62b9da */
        c->r[4] -= 4; wr32(c->r[4], 0x62b9d5u);
        CALL_FN(0062b9da);
    }
    s3_verify_return(c, 0x0062b9d5u);
    s3_instruction(c, 0x0062b9d5u, 1u, 0x5full, 0x0ull);
    {   /* 0062b9d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062b9d6u, 1u, 0x5eull, 0x0ull);
    {   /* 0062b9d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062b9d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062b9d7 RET 0x4 */
}
void fn_0062b9da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062b9dau, 5u, 0xa9c944b8ull, 0x0ull);
    c->r[0] = 0xa9c944u;  /* 0062b9da MOV EAX,0xa9c944 */
    s3_instruction(c, 0x0062b9dfu, 5u, 0x4351b4e8ull, 0x0ull);
    {   /* 0062b9df CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62b9e4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062b9e4u);
    s3_instruction(c, 0x0062b9e4u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 0062b9e4 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x0062b9e7u, 1u, 0x53ull, 0x0ull);
    {   /* 0062b9e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b9e8u, 1u, 0x56ull, 0x0ull);
    {   /* 0062b9e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b9e9u, 1u, 0x57ull, 0x0ull);
    {   /* 0062b9e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062b9eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062b9ea MOV ESI,ECX */
    s3_instruction(c, 0x0062b9ecu, 6u, 0x80be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x80u));  /* 0062b9ec MOV EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0062b9f2u, 6u, 0x210878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x210u));  /* 0062b9f2 MOV EAX,dword ptr [EDI + 0x210] */
    s3_instruction(c, 0x0062b9f8u, 6u, 0x210c781ull, 0x0ull);
    {   /* 0062b9f8 ADD EDI,0x210 */
        uint32_t a_ = c->r[7], b_ = 0x210u;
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
    s3_instruction(c, 0x0062b9feu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062b9fe XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ba00u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ba00 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ba02u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ba2b; }  /* 0062ba02 JE 0x62ba2b */
    s3_instruction(c, 0x0062ba04u, 4u, 0x1fc7883ull, 0x0ull);
    {   /* 0062ba04 CMP dword ptr [EAX + -0x4],0x1 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ba08u, 2u, 0x2176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0062ba2b; }  /* 0062ba08 JBE 0x62ba2b */
    s3_instruction(c, 0x0062ba0au, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 0062ba0a MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0062ba10u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0062ba10 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0062ba13u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0062ba13 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0062ba16u, 2u, 0x16aull, 0x0ull);
    {   /* 0062ba16 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba18u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0062ba18 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62ba1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062ba1bu);
    s3_instruction(c, 0x0062ba1bu, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 0062ba1b MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0062ba21u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0062ba21 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0062ba24u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0062ba24 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0062ba27u, 2u, 0x16aull, 0x0ull);
    {   /* 0062ba27 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba29u, 2u, 0x1debull, 0x0ull);
    goto L_0062ba48;  /* 0062ba29 JMP 0x62ba48 */
L_0062ba2b: ;
    s3_instruction(c, 0x0062ba2bu, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 0062ba2b MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0062ba31u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0062ba31 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0062ba34u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0062ba34 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0062ba37u, 1u, 0x53ull, 0x0ull);
    {   /* 0062ba37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba38u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0062ba38 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62ba3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062ba3bu);
    s3_instruction(c, 0x0062ba3bu, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 0062ba3b MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0062ba41u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0062ba41 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0062ba44u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0062ba44 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0062ba47u, 1u, 0x53ull, 0x0ull);
    {   /* 0062ba47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0062ba48: ;
    s3_instruction(c, 0x0062ba48u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0062ba48 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62ba4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062ba4bu);
    s3_instruction(c, 0x0062ba4bu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0062ba4b MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0062ba4eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062ba4e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062ba51u, 5u, 0x55668ull, 0x0ull);
    {   /* 0062ba51 PUSH 0x556 */
        uint32_t v_ = 0x556u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba56u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ba56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba57u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062ba57 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062ba5au, 5u, 0x172da6e8ull, 0x0ull);
    {   /* 0062ba5a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ba5fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062ba5fu);
    s3_instruction(c, 0x0062ba5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062ba5f MOV ECX,EAX */
    s3_instruction(c, 0x0062ba61u, 5u, 0xffdda810e8ull, 0x0ull);
    {   /* 0062ba61 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ba66u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0062ba66u);
    s3_instruction(c, 0x0062ba66u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 0062ba66 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0062ba6cu, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 0062ba6c MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x0062ba6eu, 3u, 0xca34ffull, 0x0ull);
    {   /* 0062ba6e PUSH dword ptr [EDX + ECX*0x8] */
        uint32_t v_ = rd32((c->r[2] + c->r[1] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba71u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062ba71 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062ba73u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ba73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba74u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0062ba74 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062ba77u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ba77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba78u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062ba78 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062ba7cu, 5u, 0xffdeada0e8ull, 0x0ull);
    {   /* 0062ba7c CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ba81u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0062ba81u);
    s3_instruction(c, 0x0062ba81u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0062ba81 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062ba84u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0062ba84 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ba88u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0062ba88 ADD ESP,0xc */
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
    s3_instruction(c, 0x0062ba8bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ba8b CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ba8du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ba99; }  /* 0062ba8d JE 0x62ba99 */
    s3_instruction(c, 0x0062ba8fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0062ba8f ADD EAX,-0xc */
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
    s3_instruction(c, 0x0062ba92u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ba92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba93u, 5u, 0xffdd790fe8ull, 0x0ull);
    {   /* 0062ba93 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ba98u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0062ba98u);
    s3_instruction(c, 0x0062ba98u, 1u, 0x59ull, 0x0ull);
    {   /* 0062ba98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0062ba99: ;
    s3_instruction(c, 0x0062ba99u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0062ba99 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0062ba9eu, 1u, 0x53ull, 0x0ull);
    {   /* 0062ba9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ba9fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0062ba9f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062baa2u, 5u, 0xffdd74dee8ull, 0x0ull);
    {   /* 0062baa2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62baa7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062baa7u);
    s3_instruction(c, 0x0062baa7u, 1u, 0x53ull, 0x0ull);
    {   /* 0062baa7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062baa8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0062baa8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062baabu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062baab MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062baafu, 5u, 0xffdd74d1e8ull, 0x0ull);
    {   /* 0062baaf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bab4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062bab4u);
    s3_instruction(c, 0x0062bab4u, 2u, 0x6aull, 0x0ull);
    {   /* 0062bab4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bab6u, 2u, 0x6aull, 0x0ull);
    {   /* 0062bab6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bab8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0062bab8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062babbu, 1u, 0x50ull, 0x0ull);
    {   /* 0062babb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062babcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062babc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062babfu, 1u, 0x50ull, 0x0ull);
    {   /* 0062babf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bac0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062bac0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062bac3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062bac3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062bac7u, 5u, 0xffde8bc0e8ull, 0x0ull);
    {   /* 0062bac7 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x62baccu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0062baccu);
    s3_instruction(c, 0x0062baccu, 1u, 0x51ull, 0x0ull);
    {   /* 0062bacc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bacdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062bacd MOV ECX,ESP */
    s3_instruction(c, 0x0062bacfu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0062bacf MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0062bad2u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bad3u, 5u, 0xffdd78aae8ull, 0x0ull);
    {   /* 0062bad3 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bad8u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062bad8u);
    s3_instruction(c, 0x0062bad8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0062bad8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0062badbu, 1u, 0x50ull, 0x0ull);
    {   /* 0062badb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062badcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062badc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062bae0u, 5u, 0xffdda98de8ull, 0x0ull);
    {   /* 0062bae0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bae5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0062bae5u);
    s3_instruction(c, 0x0062bae5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062bae5 MOV ECX,EAX */
    s3_instruction(c, 0x0062bae7u, 5u, 0xffdd6b94e8ull, 0x0ull);
    {   /* 0062bae7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x62baecu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0062baecu);
    s3_instruction(c, 0x0062baecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062baec MOV ECX,EAX */
    s3_instruction(c, 0x0062baeeu, 5u, 0xffdd7fa0e8ull, 0x0ull);
    {   /* 0062baee CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62baf3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0062baf3u);
    s3_instruction(c, 0x0062baf3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062baf3 MOV ECX,EAX */
    s3_instruction(c, 0x0062baf5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062baf5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062baf9u, 5u, 0xffdd77b4e8ull, 0x0ull);
    {   /* 0062baf9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bafeu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062bafeu);
    s3_instruction(c, 0x0062bafeu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062bafe MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0062bb01u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062bb01 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062bb04u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 0062bb04 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0062bb0au, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb0bu, 5u, 0xffdf2a17e8ull, 0x0ull);
    {   /* 0062bb0b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb10u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0062bb10u);
    s3_instruction(c, 0x0062bb10u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bb10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bb12u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062bb21; }  /* 0062bb12 JGE 0x62bb21 */
    s3_instruction(c, 0x0062bb14u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062bb14 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0062bb19u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bb21; }  /* 0062bb19 JE 0x62bb21 */
    s3_instruction(c, 0x0062bb1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb1cu, 5u, 0x4342c3e8ull, 0x0ull);
    {   /* 0062bb1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062bb21u);
L_0062bb21: ;
    s3_instruction(c, 0x0062bb21u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0062bb21 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0062bb24u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb25u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062bb25 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062bb29u, 5u, 0xffdd6defe8ull, 0x0ull);
    {   /* 0062bb29 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb2eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062bb2eu);
    s3_instruction(c, 0x0062bb2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bb2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bb30u, 1u, 0x59ull, 0x0ull);
    {   /* 0062bb30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bb31u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062bb39; }  /* 0062bb31 JGE 0x62bb39 */
    s3_instruction(c, 0x0062bb33u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb34u, 5u, 0x4342abe8ull, 0x0ull);
    {   /* 0062bb34 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb39u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062bb39u);
L_0062bb39: ;
    s3_instruction(c, 0x0062bb39u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bb39 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bb3cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb3du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062bb3d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062bb41u, 5u, 0xffdd6dd7e8ull, 0x0ull);
    {   /* 0062bb41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062bb46u);
    s3_instruction(c, 0x0062bb46u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bb46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bb48u, 1u, 0x59ull, 0x0ull);
    {   /* 0062bb48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bb49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062bb51; }  /* 0062bb49 JGE 0x62bb51 */
    s3_instruction(c, 0x0062bb4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb4cu, 5u, 0x434293e8ull, 0x0ull);
    {   /* 0062bb4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062bb51u);
L_0062bb51: ;
    s3_instruction(c, 0x0062bb51u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0062bb51 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bb55u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0062bb55 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062bb58u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb59u, 5u, 0xffdd6dbfe8ull, 0x0ull);
    {   /* 0062bb59 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb5eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062bb5eu);
    s3_instruction(c, 0x0062bb5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bb5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bb60u, 1u, 0x59ull, 0x0ull);
    {   /* 0062bb60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bb61u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062bb69; }  /* 0062bb61 JGE 0x62bb69 */
    s3_instruction(c, 0x0062bb63u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb64u, 5u, 0x43427be8ull, 0x0ull);
    {   /* 0062bb64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062bb69u);
L_0062bb69: ;
    s3_instruction(c, 0x0062bb69u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0062bb69 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0062bb6bu, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 0062bb6b MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0062bb71u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 0062bb71 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x0062bb75u, 4u, 0xf06583ull, 0x0ull);
    {   /* 0062bb75 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bb79u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062bb79 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb7bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bb7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bb7fu, 5u, 0xffe6407fe8ull, 0x0ull);
    {   /* 0062bb7f CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb84u);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x0062bb84u);
    s3_instruction(c, 0x0062bb84u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bb84 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bb87u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb88u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062bb88 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062bb8cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0062bb8c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x62bb92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062bb92u);
    s3_instruction(c, 0x0062bb92u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bb92 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bb95u, 1u, 0x53ull, 0x0ull);
    {   /* 0062bb95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb96u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bb96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bb97u, 5u, 0xffdd6ff0e8ull, 0x0ull);
    {   /* 0062bb97 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62bb9cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062bb9cu);
    s3_instruction(c, 0x0062bb9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bb9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bb9eu, 1u, 0x59ull, 0x0ull);
    {   /* 0062bb9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bb9fu, 1u, 0x59ull, 0x0ull);
    {   /* 0062bb9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bba0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062bba8; }  /* 0062bba0 JGE 0x62bba8 */
    s3_instruction(c, 0x0062bba2u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bba3u, 5u, 0x43423ce8ull, 0x0ull);
    {   /* 0062bba3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bba8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062bba8u);
L_0062bba8: ;
    s3_instruction(c, 0x0062bba8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bba8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bbabu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bbab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bbacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bbac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bbafu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062bbaf MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062bbb3u, 5u, 0xffde8ad4e8ull, 0x0ull);
    {   /* 0062bbb3 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x62bbb8u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0062bbb8u);
    s3_instruction(c, 0x0062bbb8u, 1u, 0x51ull, 0x0ull);
    {   /* 0062bbb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bbb9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062bbb9 MOV ECX,ESP */
    s3_instruction(c, 0x0062bbbbu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0062bbbb MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0062bbbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bbbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bbbfu, 5u, 0xffdd77bee8ull, 0x0ull);
    {   /* 0062bbbf CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bbc4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062bbc4u);
    s3_instruction(c, 0x0062bbc4u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0062bbc4 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0062bbcau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062bbca MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062bbceu, 5u, 0xffdfc8d5e8ull, 0x0ull);
    {   /* 0062bbce CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bbd3u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0062bbd3u);
    s3_instruction(c, 0x0062bbd3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062bbd3 MOV ECX,EAX */
    s3_instruction(c, 0x0062bbd5u, 5u, 0xffdfbc54e8ull, 0x0ull);
    {   /* 0062bbd5 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x62bbdau);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0062bbdau);
    s3_instruction(c, 0x0062bbdau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bbda LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bbddu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bbdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bbdeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062bbde MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062bbe2u, 5u, 0xffdd6d36e8ull, 0x0ull);
    {   /* 0062bbe2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62bbe7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062bbe7u);
    s3_instruction(c, 0x0062bbe7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bbe7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bbe9u, 1u, 0x59ull, 0x0ull);
    {   /* 0062bbe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bbeau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062bbf2; }  /* 0062bbea JGE 0x62bbf2 */
    s3_instruction(c, 0x0062bbecu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bbec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bbedu, 5u, 0x4341f2e8ull, 0x0ull);
    {   /* 0062bbed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bbf2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062bbf2u);
L_0062bbf2: ;
    s3_instruction(c, 0x0062bbf2u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0062bbf2 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0062bbf8u, 5u, 0x47ee8ull, 0x0ull);
    {   /* 0062bbf8 CALL 0x62c07b */
        c->r[4] -= 4; wr32(c->r[4], 0x62bbfdu);
        CALL_FN(0062c07b);
    }
    s3_verify_return(c, 0x0062bbfdu);
L_0062bbfd: ;
    s3_instruction(c, 0x0062bbfdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bbfd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bc00u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc01u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0062bc01 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x62bc07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062bc07u);
    s3_instruction(c, 0x0062bc07u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bc07 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bc0au, 1u, 0x53ull, 0x0ull);
    {   /* 0062bc0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc0cu, 5u, 0xffdd6f7be8ull, 0x0ull);
    {   /* 0062bc0c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc11u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062bc11u);
    s3_instruction(c, 0x0062bc11u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bc11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bc13u, 1u, 0x59ull, 0x0ull);
    {   /* 0062bc13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bc14u, 1u, 0x59ull, 0x0ull);
    {   /* 0062bc14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bc15u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062bc1d; }  /* 0062bc15 JGE 0x62bc1d */
    s3_instruction(c, 0x0062bc17u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc18u, 5u, 0x4341c7e8ull, 0x0ull);
    {   /* 0062bc18 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc1du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062bc1du);
L_0062bc1d: ;
    s3_instruction(c, 0x0062bc1du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bc1d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bc20u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc21u, 5u, 0xc868ull, 0x0ull);
    {   /* 0062bc21 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc26u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bc26 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bc29u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0062bc29 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0062bc2du, 5u, 0xffde8a5ae8ull, 0x0ull);
    {   /* 0062bc2d CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc32u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0062bc32u);
    s3_instruction(c, 0x0062bc32u, 1u, 0x51ull, 0x0ull);
    {   /* 0062bc32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc33u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062bc33 MOV ECX,ESP */
    s3_instruction(c, 0x0062bc35u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0062bc35 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0062bc38u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc39u, 5u, 0xffdd7744e8ull, 0x0ull);
    {   /* 0062bc39 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc3eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062bc3eu);
    s3_instruction(c, 0x0062bc3eu, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0062bc3e LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0062bc44u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0062bc44 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0062bc48u, 5u, 0xffdfc85be8ull, 0x0ull);
    {   /* 0062bc48 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc4du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0062bc4du);
    s3_instruction(c, 0x0062bc4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062bc4d MOV ECX,EAX */
    s3_instruction(c, 0x0062bc4fu, 5u, 0xffe6309ae8ull, 0x0ull);
    {   /* 0062bc4f CALL 0x48ecee */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc54u);
        recomp_call(c, 0x48eceeu);
    }
    s3_verify_return(c, 0x0062bc54u);
    s3_instruction(c, 0x0062bc54u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062bc54 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0062bc57u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062bc57 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062bc5au, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc5bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062bc5b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062bc5fu, 5u, 0xffdd6cb9e8ull, 0x0ull);
    {   /* 0062bc5f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc64u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062bc64u);
    s3_instruction(c, 0x0062bc64u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bc64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bc66u, 1u, 0x59ull, 0x0ull);
    {   /* 0062bc66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062bc67u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062bc6f; }  /* 0062bc67 JGE 0x62bc6f */
    s3_instruction(c, 0x0062bc69u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc6au, 5u, 0x434175e8ull, 0x0ull);
    {   /* 0062bc6a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc6fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062bc6fu);
L_0062bc6f: ;
    s3_instruction(c, 0x0062bc6fu, 2u, 0x6aull, 0x0ull);
    {   /* 0062bc6f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc71u, 2u, 0xd6aull, 0x0ull);
    {   /* 0062bc71 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc73u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bc73 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bc76u, 5u, 0x35be8ull, 0x0ull);
    {   /* 0062bc76 CALL 0x62bfd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc7bu);
        recomp_call(c, 0x62bfd6u);
    }
    s3_verify_return(c, 0x0062bc7bu);
    s3_instruction(c, 0x0062bc7bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0062bc7b MOV EDI,EAX */
    s3_instruction(c, 0x0062bc7du, 3u, 0xffff83ull, 0x0ull);
    {   /* 0062bc7d CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bc80u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bcf0; }  /* 0062bc80 JE 0x62bcf0 */
    s3_instruction(c, 0x0062bc82u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0062bc82 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0062bc85u, 2u, 0x697eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0062bcf0; }  /* 0062bc85 JLE 0x62bcf0 */
    s3_instruction(c, 0x0062bc87u, 1u, 0x57ull, 0x0ull);
    {   /* 0062bc87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc88u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0062bc88 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062bc8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc8cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bc8c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bc8fu, 5u, 0xffe62fa7e8ull, 0x0ull);
    {   /* 0062bc8f CALL 0x48ec3b */
        c->r[4] -= 4; wr32(c->r[4], 0x62bc94u);
        recomp_call(c, 0x48ec3bu);
    }
    s3_verify_return(c, 0x0062bc94u);
    s3_instruction(c, 0x0062bc94u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bc94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc95u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062bc95 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bc97u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0062bc97 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0062bc9du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0062bc9d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0062bca1u, 5u, 0x40fe8ull, 0x0ull);
    {   /* 0062bca1 CALL 0x62c0b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bca6u);
        CALL_FN(0062c0b5);
    }
    s3_verify_return(c, 0x0062bca6u);
    s3_instruction(c, 0x0062bca6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062bca6 MOV ECX,EAX */
    s3_instruction(c, 0x0062bca8u, 5u, 0xffdf12e6e8ull, 0x0ull);
    {   /* 0062bca8 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bcadu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0062bcadu);
    s3_instruction(c, 0x0062bcadu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0062bcad LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062bcb0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062bcb0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062bcb4u, 5u, 0xffdd69a5e8ull, 0x0ull);
    {   /* 0062bcb4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62bcb9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062bcb9u);
    s3_instruction(c, 0x0062bcb9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062bcb9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bcbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bcbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bcbeu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bcc7; }  /* 0062bcbe JE 0x62bcc7 */
    s3_instruction(c, 0x0062bcc0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0062bcc0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0062bcc3u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0062bcc3 SHR EAX,0x1 */
    s3_instruction(c, 0x0062bcc5u, 2u, 0x2ebull, 0x0ull);
    goto L_0062bcc9;  /* 0062bcc5 JMP 0x62bcc9 */
L_0062bcc7: ;
    s3_instruction(c, 0x0062bcc7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062bcc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062bcc9: ;
    s3_instruction(c, 0x0062bcc9u, 2u, 0xc72bull, 0x0ull);
    {   /* 0062bcc9 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0062bccbu, 1u, 0x48ull, 0x0ull);
    {   /* 0062bccb DEC EAX */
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
    s3_instruction(c, 0x0062bcccu, 1u, 0x48ull, 0x0ull);
    {   /* 0062bccc DEC EAX */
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
    s3_instruction(c, 0x0062bccdu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bcceu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0062bcce LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062bcd1u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bcd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bcd2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bcd2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bcd5u, 5u, 0x2aee8ull, 0x0ull);
    {   /* 0062bcd5 CALL 0x62bf88 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bcdau);
        recomp_call(c, 0x62bf88u);
    }
    s3_verify_return(c, 0x0062bcdau);
    s3_instruction(c, 0x0062bcdau, 1u, 0x50ull, 0x0ull);
    {   /* 0062bcda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bcdbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bcdb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bcdeu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0062bcde MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0062bce2u, 5u, 0xffdf12ace8ull, 0x0ull);
    {   /* 0062bce2 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bce7u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0062bce7u);
    s3_instruction(c, 0x0062bce7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062bce7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062bcebu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0062bceb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062bceeu, 2u, 0x68ebull, 0x0ull);
    goto L_0062bd58;  /* 0062bcee JMP 0x62bd58 */
L_0062bcf0: ;
    s3_instruction(c, 0x0062bcf0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0062bcf0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bcf3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0062bcf3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0062bcf6u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bcf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bcf7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bcf7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bcfau, 5u, 0xffe62f3ce8ull, 0x0ull);
    {   /* 0062bcfa CALL 0x48ec3b */
        c->r[4] -= 4; wr32(c->r[4], 0x62bcffu);
        recomp_call(c, 0x48ec3bu);
    }
    s3_verify_return(c, 0x0062bcffu);
    s3_instruction(c, 0x0062bcffu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bcff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bd00u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062bd00 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bd02u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0062bd02 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0062bd08u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0062bd08 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0062bd0cu, 5u, 0x3a4e8ull, 0x0ull);
    {   /* 0062bd0c CALL 0x62c0b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bd11u);
        CALL_FN(0062c0b5);
    }
    s3_verify_return(c, 0x0062bd11u);
    s3_instruction(c, 0x0062bd11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062bd11 MOV ECX,EAX */
    s3_instruction(c, 0x0062bd13u, 5u, 0xffdf127be8ull, 0x0ull);
    {   /* 0062bd13 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bd18u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0062bd18u);
    s3_instruction(c, 0x0062bd18u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0062bd18 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0062bd1bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062bd1b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062bd1fu, 5u, 0xffdd693ae8ull, 0x0ull);
    {   /* 0062bd1f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62bd24u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062bd24u);
    s3_instruction(c, 0x0062bd24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062bd24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bd27u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bd27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bd29u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bd32; }  /* 0062bd29 JE 0x62bd32 */
    s3_instruction(c, 0x0062bd2bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0062bd2b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0062bd2eu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0062bd2e SHR EAX,0x1 */
    s3_instruction(c, 0x0062bd30u, 2u, 0x2ebull, 0x0ull);
    goto L_0062bd34;  /* 0062bd30 JMP 0x62bd34 */
L_0062bd32: ;
    s3_instruction(c, 0x0062bd32u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062bd32 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062bd34: ;
    s3_instruction(c, 0x0062bd34u, 3u, 0xec452bull, 0x0ull);
    {   /* 0062bd34 SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x0062bd37u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bd37 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bd3au, 1u, 0x50ull, 0x0ull);
    {   /* 0062bd3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bd3bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062bd3b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062bd3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bd3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bd3fu, 5u, 0x244e8ull, 0x0ull);
    {   /* 0062bd3f CALL 0x62bf88 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bd44u);
        recomp_call(c, 0x62bf88u);
    }
    s3_verify_return(c, 0x0062bd44u);
    s3_instruction(c, 0x0062bd44u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bd44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bd45u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bd45 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bd48u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0062bd48 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0062bd4cu, 5u, 0xffdf1242e8ull, 0x0ull);
    {   /* 0062bd4c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bd51u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0062bd51u);
    s3_instruction(c, 0x0062bd51u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062bd51 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062bd55u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0062bd55 LEA ECX,dword ptr [EBP + -0x28] */
L_0062bd58: ;
    s3_instruction(c, 0x0062bd58u, 5u, 0xffdd6901e8ull, 0x0ull);
    {   /* 0062bd58 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62bd5du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062bd5du);
    s3_instruction(c, 0x0062bd5du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062bd5d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bd60u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bd60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bd62u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bd6e; }  /* 0062bd62 JE 0x62bd6e */
    s3_instruction(c, 0x0062bd64u, 4u, 0x388366ull, 0x0ull);
    {   /* 0062bd64 CMP word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bd68u, 6u, 0xfffffe8f850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0062bbfd; }  /* 0062bd68 JNE 0x62bbfd */
L_0062bd6e: ;
    s3_instruction(c, 0x0062bd6eu, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 0062bd6e MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0062bd74u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bd74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bd76u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bd7b; }  /* 0062bd76 JE 0x62bd7b */
    s3_instruction(c, 0x0062bd78u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0062bd78 MOV EAX,dword ptr [EAX + -0x4] */
L_0062bd7b: ;
    s3_instruction(c, 0x0062bd7bu, 6u, 0xb4862bull, 0x0ull);
    {   /* 0062bd7b SUB EAX,dword ptr [ESI + 0xb4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xb4u));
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
    s3_instruction(c, 0x0062bd81u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 0062bd81 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0062bd87u, 1u, 0x40ull, 0x0ull);
    {   /* 0062bd87 INC EAX */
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
    s3_instruction(c, 0x0062bd88u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bd88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bd89u, 5u, 0xffeac01ee8ull, 0x0ull);
    {   /* 0062bd89 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x62bd8eu);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x0062bd8eu);
    s3_instruction(c, 0x0062bd8eu, 4u, 0x87d83ull, 0x0ull);
    {   /* 0062bd8e CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0062bd92u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bd9d; }  /* 0062bd92 JE 0x62bd9d */
    s3_instruction(c, 0x0062bd94u, 2u, 0x6aull, 0x0ull);
    {   /* 0062bd94 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bd96u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062bd96 MOV ECX,ESI */
    s3_instruction(c, 0x0062bd98u, 5u, 0x3b472ce8ull, 0x0ull);
    {   /* 0062bd98 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bd9du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0062bd9du);
L_0062bd9d: ;
    s3_instruction(c, 0x0062bd9du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0062bd9d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bda1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062bda1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bda4u, 5u, 0xffdd68b5e8ull, 0x0ull);
    {   /* 0062bda4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62bda9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062bda9u);
    s3_instruction(c, 0x0062bda9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062bda9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bdadu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062bdad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062bdb0u, 5u, 0xffdd68a9e8ull, 0x0ull);
    {   /* 0062bdb0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62bdb5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062bdb5u);
    s3_instruction(c, 0x0062bdb5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062bdb5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062bdb8u, 1u, 0x5full, 0x0ull);
    {   /* 0062bdb8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062bdb9u, 1u, 0x5eull, 0x0ull);
    {   /* 0062bdb9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062bdbau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062bdba MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062bdc1u, 1u, 0x5bull, 0x0ull);
    {   /* 0062bdc1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062bdc2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062bdc2 LEAVE */
    s3_instruction(c, 0x0062bdc3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062bdc3 RET 0x4 */
}
void fn_0062bdc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062bdc6u, 1u, 0x55ull, 0x0ull);
    {   /* 0062bdc6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bdc7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0062bdc7 MOV EBP,ESP */
    s3_instruction(c, 0x0062bdc9u, 7u, 0x3eb087d81ull, 0x0ull);
    {   /* 0062bdc9 CMP dword ptr [EBP + 0x8],0x3eb */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3ebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bdd0u, 1u, 0x56ull, 0x0ull);
    {   /* 0062bdd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bdd1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062bdd1 MOV ESI,ECX */
    s3_instruction(c, 0x0062bdd3u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062bdee; }  /* 0062bdd3 JNE 0x62bdee */
    s3_instruction(c, 0x0062bdd5u, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 0062bdd5 CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bddcu, 2u, 0x1072ull, 0x0ull);
    if (c->eflags_cf) { goto L_0062bdee; }  /* 0062bddc JB 0x62bdee */
    s3_instruction(c, 0x0062bddeu, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 0062bdde CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bde5u, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0062bdee; }  /* 0062bde5 JA 0x62bdee */
    s3_instruction(c, 0x0062bde7u, 2u, 0x6aull, 0x0ull);
    {   /* 0062bde7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bde9u, 5u, 0x3b46dbe8ull, 0x0ull);
    {   /* 0062bde9 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bdeeu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0062bdeeu);
L_0062bdee: ;
    s3_instruction(c, 0x0062bdeeu, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0062bdee CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bdf2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062bdfe; }  /* 0062bdf2 JNE 0x62bdfe */
    s3_instruction(c, 0x0062bdf4u, 3u, 0x875ffull, 0x0ull);
    {   /* 0062bdf4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bdf7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062bdf7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062bdf9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062bdf9 MOV ECX,ESI */
    s3_instruction(c, 0x0062bdfbu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0062bdfb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x62bdfeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062bdfeu);
L_0062bdfe: ;
    s3_instruction(c, 0x0062bdfeu, 1u, 0x5eull, 0x0ull);
    {   /* 0062bdfe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062bdffu, 1u, 0x5dull, 0x0ull);
    {   /* 0062bdff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0062be00u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0062be00 RET 0xc */
}
void fn_0062be03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062be03u, 1u, 0x56ull, 0x0ull);
    {   /* 0062be03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062be04u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062be04 MOV ESI,ECX */
    s3_instruction(c, 0x0062be06u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0062be06 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0062be0cu, 6u, 0x1e0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1e0u));  /* 0062be0c MOV ECX,dword ptr [EAX + 0x1e0] */
    s3_instruction(c, 0x0062be12u, 2u, 0x16aull, 0x0ull);
    {   /* 0062be12 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062be14u, 5u, 0xfffe2aeae8ull, 0x0ull);
    {   /* 0062be14 CALL 0x60e903 */
        c->r[4] -= 4; wr32(c->r[4], 0x62be19u);
        recomp_call(c, 0x60e903u);
    }
    s3_verify_return(c, 0x0062be19u);
    s3_instruction(c, 0x0062be19u, 5u, 0xbeda5ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda5cu);  /* 0062be19 MOV EAX,dword ptr [0xbeda5c] */
    s3_instruction(c, 0x0062be1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062be1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062be20u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062be30; }  /* 0062be20 JE 0x62be30 */
    s3_instruction(c, 0x0062be22u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062be22 MOV ECX,EAX */
    s3_instruction(c, 0x0062be24u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0062be24 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0062be27u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0062be27 NEG ECX */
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
    s3_instruction(c, 0x0062be29u, 2u, 0xc91bull, 0x0ull);
    {   /* 0062be29 SBB ECX,ECX */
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
    s3_instruction(c, 0x0062be2bu, 2u, 0xc823ull, 0x0ull);
    {   /* 0062be2b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062be2du, 1u, 0x51ull, 0x0ull);
    {   /* 0062be2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062be2eu, 2u, 0x12ebull, 0x0ull);
    goto L_0062be42;  /* 0062be2e JMP 0x62be42 */
L_0062be30: ;
    s3_instruction(c, 0x0062be30u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0062be30 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0062be36u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062be36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062be38u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062be3f; }  /* 0062be38 JE 0x62be3f */
    s3_instruction(c, 0x0062be3au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0062be3a ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0062be3du, 2u, 0x2ebull, 0x0ull);
    goto L_0062be41;  /* 0062be3d JMP 0x62be41 */
L_0062be3f: ;
    s3_instruction(c, 0x0062be3fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0062be3f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062be41: ;
    s3_instruction(c, 0x0062be41u, 1u, 0x50ull, 0x0ull);
    {   /* 0062be41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0062be42: ;
    s3_instruction(c, 0x0062be42u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0062be42 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0062be48u, 5u, 0x3b7417e8ull, 0x0ull);
    {   /* 0062be48 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x62be4du);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0062be4du);
    s3_instruction(c, 0x0062be4du, 4u, 0x707e83ull, 0x0ull);
    {   /* 0062be4d CMP dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x0062be51u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062be6e; }  /* 0062be51 JNE 0x62be6e */
    s3_instruction(c, 0x0062be53u, 4u, 0x147e83ull, 0x0ull);
    {   /* 0062be53 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0062be57u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 0062be57 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0062be5bu, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 0062be5b MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x0062be5eu, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 0062be5e MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x0062be65u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062be6e; }  /* 0062be65 JE 0x62be6e */
    s3_instruction(c, 0x0062be67u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062be67 MOV ECX,ESI */
    s3_instruction(c, 0x0062be69u, 5u, 0x3b4241e8ull, 0x0ull);
    {   /* 0062be69 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x62be6eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0062be6eu);
L_0062be6e: ;
    s3_instruction(c, 0x0062be6eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062be6e MOV ECX,ESI */
    s3_instruction(c, 0x0062be70u, 5u, 0x3b423ae8ull, 0x0ull);
    {   /* 0062be70 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x62be75u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0062be75u);
    s3_instruction(c, 0x0062be75u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0062be75 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0062be7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062be7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062be7du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062be86; }  /* 0062be7d JE 0x62be86 */
    s3_instruction(c, 0x0062be7fu, 7u, 0x134a083ull, 0x0ull);
    {   /* 0062be7f AND dword ptr [EAX + 0x134],0x0 */
        uint32_t ad_ = (c->r[0] + 0x134u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062be86: ;
    s3_instruction(c, 0x0062be86u, 2u, 0xf685ull, 0x0ull);
    {   /* 0062be86 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062be88u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062be94; }  /* 0062be88 JE 0x62be94 */
    s3_instruction(c, 0x0062be8au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0062be8a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0062be8du, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0062be8d LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0062be90u, 2u, 0x16aull, 0x0ull);
    {   /* 0062be90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062be92u, 2u, 0x10ffull, 0x0ull);
    {   /* 0062be92 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x62be94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062be94u);
L_0062be94: ;
    s3_instruction(c, 0x0062be94u, 1u, 0x5eull, 0x0ull);
    {   /* 0062be94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062be95u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062be95 RET 0x4 */
}
void fn_0062be98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062be98u, 1u, 0x56ull, 0x0ull);
    {   /* 0062be98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062be99u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 0062be99 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0062be9du, 1u, 0x57ull, 0x0ull);
    {   /* 0062be9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062be9eu, 1u, 0x56ull, 0x0ull);
    {   /* 0062be9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062be9fu, 4u, 0x142474ffull, 0x0ull);
    {   /* 0062be9f PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bea3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0062bea3 MOV EDI,ECX */
    s3_instruction(c, 0x0062bea5u, 4u, 0x142474ffull, 0x0ull);
    {   /* 0062bea5 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bea9u, 5u, 0x3b4339e8ull, 0x0ull);
    {   /* 0062bea9 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x62beaeu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0062beaeu);
    s3_instruction(c, 0x0062beaeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062beae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062beb0u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bec1; }  /* 0062beb0 JE 0x62bec1 */
    s3_instruction(c, 0x0062beb2u, 2u, 0xf685ull, 0x0ull);
    {   /* 0062beb2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062beb4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bebb; }  /* 0062beb4 JE 0x62bebb */
    s3_instruction(c, 0x0062beb6u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0062beb6 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0062beb9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062bec1; }  /* 0062beb9 JNE 0x62bec1 */
L_0062bebb: ;
    s3_instruction(c, 0x0062bebbu, 4u, 0x3c7f83ull, 0x0ull);
    {   /* 0062bebb CMP dword ptr [EDI + 0x3c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x3cu);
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
    s3_instruction(c, 0x0062bebfu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062bec6; }  /* 0062bebf JNE 0x62bec6 */
L_0062bec1: ;
    s3_instruction(c, 0x0062bec1u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0062bec1 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bec4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062bec9; }  /* 0062bec4 JNE 0x62bec9 */
L_0062bec6: ;
    s3_instruction(c, 0x0062bec6u, 2u, 0x26aull, 0x0ull);
    {   /* 0062bec6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bec8u, 1u, 0x58ull, 0x0ull);
    {   /* 0062bec8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0062bec9: ;
    s3_instruction(c, 0x0062bec9u, 1u, 0x5full, 0x0ull);
    {   /* 0062bec9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062becau, 1u, 0x5eull, 0x0ull);
    {   /* 0062beca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062becbu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0062becb RET 0xc */
}
void fn_0062bece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062beceu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0062bece CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0062bed3u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bee7; }  /* 0062bed3 JE 0x62bee7 */
    s3_instruction(c, 0x0062bed5u, 3u, 0x7c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x7cu));  /* 0062bed5 MOV EDX,dword ptr [ECX + 0x7c] */
    s3_instruction(c, 0x0062bed8u, 3u, 0xfc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffcu);  /* 0062bed8 LEA EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0062bedbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0062bedb NEG EAX */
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
    s3_instruction(c, 0x0062beddu, 2u, 0xc01bull, 0x0ull);
    {   /* 0062bedd SBB EAX,EAX */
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
    s3_instruction(c, 0x0062bedfu, 2u, 0xc123ull, 0x0ull);
    {   /* 0062bedf AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bee1u, 6u, 0x1888289ull, 0x0ull);
    wr32((c->r[2] + 0x188u), (uint32_t)(c->r[0]));  /* 0062bee1 MOV dword ptr [EDX + 0x188],EAX */
L_0062bee7: ;
    s3_instruction(c, 0x0062bee7u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0062bee7 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062beebu, 5u, 0x3b4479e8ull, 0x0ull);
    {   /* 0062beeb CALL 0x9e0369 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bef0u);
        recomp_call(c, 0x9e0369u);
    }
    s3_verify_return(c, 0x0062bef0u);
    s3_instruction(c, 0x0062bef0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062bef0 RET 0x4 */
}
void fn_0062bef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062bef3u, 1u, 0x55ull, 0x0ull);
    {   /* 0062bef3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bef4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0062bef4 MOV EBP,ESP */
    s3_instruction(c, 0x0062bef6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062bef6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062bef9u, 1u, 0x56ull, 0x0ull);
    {   /* 0062bef9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062befau, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 0062befa LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0062befdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062befd MOV ECX,ESI */
    s3_instruction(c, 0x0062beffu, 5u, 0xfffffa48e8ull, 0x0ull);
    {   /* 0062beff CALL 0x62b94c */
        c->r[4] -= 4; wr32(c->r[4], 0x62bf04u);
        CALL_FN(0062b94c);
    }
    s3_verify_return(c, 0x0062bf04u);
    s3_instruction(c, 0x0062bf04u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bf04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bf06u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bf4a; }  /* 0062bf06 JE 0x62bf4a */
    s3_instruction(c, 0x0062bf08u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 0062bf08 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bf0fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0062bf0f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0062bf12u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0062bf12 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0062bf15u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062bf4a; }  /* 0062bf15 JNE 0x62bf4a */
    s3_instruction(c, 0x0062bf17u, 1u, 0x51ull, 0x0ull);
    {   /* 0062bf17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bf18u, 1u, 0x50ull, 0x0ull);
    {   /* 0062bf18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bf19u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0062bf19 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062bf1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062bf1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062bf1du, 7u, 0x4ef045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4eu));  /* 0062bf1d MOV dword ptr [EBP + -0x10],0x4e */
    s3_instruction(c, 0x0062bf24u, 7u, 0x3df445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3du));  /* 0062bf24 MOV dword ptr [EBP + -0xc],0x3d */
    s3_instruction(c, 0x0062bf2bu, 7u, 0xd4f845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0xd4u));  /* 0062bf2b MOV dword ptr [EBP + -0x8],0xd4 */
    s3_instruction(c, 0x0062bf32u, 7u, 0x6efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6eu));  /* 0062bf32 MOV dword ptr [EBP + -0x4],0x6e */
    s3_instruction(c, 0x0062bf39u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0062bf39 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x62bf3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062bf3fu);
    s3_instruction(c, 0x0062bf3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062bf3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062bf41u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062bf4a; }  /* 0062bf41 JE 0x62bf4a */
    s3_instruction(c, 0x0062bf43u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062bf43 MOV ECX,ESI */
    s3_instruction(c, 0x0062bf45u, 5u, 0xfffffa21e8ull, 0x0ull);
    {   /* 0062bf45 CALL 0x62b96b */
        c->r[4] -= 4; wr32(c->r[4], 0x62bf4au);
        CALL_FN(0062b96b);
    }
    s3_verify_return(c, 0x0062bf4au);
L_0062bf4a: ;
    s3_instruction(c, 0x0062bf4au, 1u, 0x5eull, 0x0ull);
    {   /* 0062bf4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062bf4bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062bf4b LEAVE */
    s3_instruction(c, 0x0062bf4cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0062bf4c RET 0x10 */
}
void fn_0062c07b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062c07bu, 1u, 0x56ull, 0x0ull);
    {   /* 0062c07b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c07cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062c07c MOV ESI,ECX */
    s3_instruction(c, 0x0062c07eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062c07e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062c080u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062c080 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062c082u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062c0b3; }  /* 0062c082 JE 0x62c0b3 */
    s3_instruction(c, 0x0062c084u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0062c084 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0062c087u, 1u, 0x53ull, 0x0ull);
    {   /* 0062c087 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c088u, 1u, 0x57ull, 0x0ull);
    {   /* 0062c088 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c089u, 3u, 0x881c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 4u);  /* 0062c089 LEA EBX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0062c08cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0062c08c MOV EDI,EAX */
L_0062c08e: ;
    s3_instruction(c, 0x0062c08eu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0062c08e CMP EDI,EBX */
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
    s3_instruction(c, 0x0062c090u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0062c09e; }  /* 0062c090 JAE 0x62c09e */
    s3_instruction(c, 0x0062c092u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062c092 MOV ECX,EDI */
    s3_instruction(c, 0x0062c094u, 5u, 0xffdd65c5e8ull, 0x0ull);
    {   /* 0062c094 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62c099u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062c099u);
    s3_instruction(c, 0x0062c099u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0062c099 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0062c09cu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0062c08e;  /* 0062c09c JMP 0x62c08e */
L_0062c09e: ;
    s3_instruction(c, 0x0062c09eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062c09e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062c0a0u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0062c0a0 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0062c0a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062c0a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0a4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062c0a4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0062c0a9u, 5u, 0xffdd713fe8ull, 0x0ull);
    {   /* 0062c0a9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x62c0aeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0062c0aeu);
    s3_instruction(c, 0x0062c0aeu, 3u, 0x2683ull, 0x0ull);
    {   /* 0062c0ae AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062c0b1u, 1u, 0x5full, 0x0ull);
    {   /* 0062c0b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062c0b2u, 1u, 0x5bull, 0x0ull);
    {   /* 0062c0b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0062c0b3: ;
    s3_instruction(c, 0x0062c0b3u, 1u, 0x5eull, 0x0ull);
    {   /* 0062c0b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062c0b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062c0b4 RET */
}
void fn_0062c0b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062c0b5u, 1u, 0x55ull, 0x0ull);
    {   /* 0062c0b5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0b6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0062c0b6 MOV EBP,ESP */
    s3_instruction(c, 0x0062c0b8u, 1u, 0x51ull, 0x0ull);
    {   /* 0062c0b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0b9u, 1u, 0x51ull, 0x0ull);
    {   /* 0062c0b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0bau, 1u, 0x53ull, 0x0ull);
    {   /* 0062c0ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0bbu, 1u, 0x56ull, 0x0ull);
    {   /* 0062c0bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0bcu, 1u, 0x57ull, 0x0ull);
    {   /* 0062c0bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0bdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0062c0bd MOV EDI,ECX */
    s3_instruction(c, 0x0062c0bfu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0062c0bf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0062c0c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062c0c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062c0c3u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0062c0c3 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0062c0c6u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062c0cd; }  /* 0062c0c6 JNE 0x62c0cd */
    s3_instruction(c, 0x0062c0c8u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 0062c0c8 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062c0cbu, 2u, 0x6ebull, 0x0ull);
    goto L_0062c0d3;  /* 0062c0cb JMP 0x62c0d3 */
L_0062c0cd: ;
    s3_instruction(c, 0x0062c0cdu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0062c0cd MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0062c0d0u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0062c0d0 MOV dword ptr [EBP + -0x4],EAX */
L_0062c0d3: ;
    s3_instruction(c, 0x0062c0d3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0062c0d3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062c0d6u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 0062c0d6 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062c0d9u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062c0de; }  /* 0062c0d9 JNE 0x62c0de */
    s3_instruction(c, 0x0062c0dbu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0062c0db MOV ESI,dword ptr [EBP + -0x4] */
L_0062c0de: ;
    s3_instruction(c, 0x0062c0deu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0062c0de LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0062c0e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0062c0e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0e2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0062c0e2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0062c0e5u, 2u, 0x26aull, 0x0ull);
    {   /* 0062c0e5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0e7u, 1u, 0x40ull, 0x0ull);
    {   /* 0062c0e7 INC EAX */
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
    s3_instruction(c, 0x0062c0e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062c0e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c0e9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062c0e9 MOV ECX,EDI */
    s3_instruction(c, 0x0062c0ebu, 5u, 0x14ede8ull, 0x0ull);
    {   /* 0062c0eb CALL 0x62d5dd */
        c->r[4] -= 4; wr32(c->r[4], 0x62c0f0u);
        CALL_FN(0062d5dd);
    }
    s3_verify_return(c, 0x0062c0f0u);
    s3_instruction(c, 0x0062c0f0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0062c0f0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0062c0f2u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 0062c0f2 MOV EBX,ESI */
    s3_instruction(c, 0x0062c0f4u, 7u, 0x4b53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 4u + 0x4u);  /* 0062c0f4 LEA EDI,dword ptr [ESI*0x4 + 0x4] */
    s3_instruction(c, 0x0062c0fbu, 6u, 0x3ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x3fffffffu);  /* 0062c0fb IMUL ESI,ESI,0x3fffffff */
    s3_instruction(c, 0x0062c101u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 0062c101 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x0062c104u, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 0062c104 SHL EBX,0x2 */
    s3_instruction(c, 0x0062c107u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0062c107 SHL ESI,0x2 */
    s3_instruction(c, 0x0062c10au, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 0062c10a LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0062c10du, 1u, 0x56ull, 0x0ull);
    {   /* 0062c10d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c10eu, 1u, 0x51ull, 0x0ull);
    {   /* 0062c10e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c10fu, 2u, 0xc703ull, 0x0ull);
    {   /* 0062c10f ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0062c111u, 1u, 0x50ull, 0x0ull);
    {   /* 0062c111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c112u, 5u, 0x435439e8ull, 0x0ull);
    {   /* 0062c112 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x62c117u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0062c117u);
    s3_instruction(c, 0x0062c117u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0062c117 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0062c11au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062c11a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062c11cu, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 0062c11c LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0062c11fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0062c11f ADD ESP,0xc */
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
    s3_instruction(c, 0x0062c122u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 0062c122 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_0062c125: ;
    s3_instruction(c, 0x0062c125u, 2u, 0xfe3bull, 0x0ull);
    {   /* 0062c125 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062c127u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0062c137; }  /* 0062c127 JAE 0x62c137 */
    s3_instruction(c, 0x0062c129u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0062c129 MOV EAX,EDI */
    s3_instruction(c, 0x0062c12bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062c12b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062c12cu, 3u, 0x4c783ull, 0x0ull);
    {   /* 0062c12c ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0062c12fu, 5u, 0x16b6e8ull, 0x0ull);
    {   /* 0062c12f CALL 0x62d7ea */
        c->r[4] -= 4; wr32(c->r[4], 0x62c134u);
        CALL_FN(0062d7ea);
    }
    s3_verify_return(c, 0x0062c134u);
    s3_instruction(c, 0x0062c134u, 1u, 0x59ull, 0x0ull);
    {   /* 0062c134 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062c135u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0062c125;  /* 0062c135 JMP 0x62c125 */
L_0062c137: ;
    s3_instruction(c, 0x0062c137u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0062c137 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0062c13au, 1u, 0x5full, 0x0ull);
    {   /* 0062c13a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062c13bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0062c13b MOV EAX,EBX */
    s3_instruction(c, 0x0062c13du, 2u, 0x103ull, 0x0ull);
    {   /* 0062c13d ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0062c13fu, 1u, 0x5eull, 0x0ull);
    {   /* 0062c13f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062c140u, 1u, 0x5bull, 0x0ull);
    {   /* 0062c140 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062c141u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062c141 LEAVE */
    s3_instruction(c, 0x0062c142u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062c142 RET 0x4 */
}
void fn_0062c21e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062c21eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062c21e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062c220u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 0062c220 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0062c224u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 0062c224 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0062c227u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062c227 RET 0x4 */
}
static void body_0062d5dd(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x62d6c5u: goto L_0062d6c5;
    default: break;
    }
    s3_instruction(c, 0x0062d5ddu, 1u, 0x55ull, 0x0ull);
    {   /* 0062d5dd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d5deu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0062d5de MOV EBP,ESP */
    s3_instruction(c, 0x0062d5e0u, 1u, 0x51ull, 0x0ull);
    {   /* 0062d5e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d5e1u, 1u, 0x53ull, 0x0ull);
    {   /* 0062d5e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d5e2u, 1u, 0x56ull, 0x0ull);
    {   /* 0062d5e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d5e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062d5e3 MOV ESI,ECX */
    s3_instruction(c, 0x0062d5e5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062d5e5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062d5e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062d5e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d5e9u, 1u, 0x57ull, 0x0ull);
    {   /* 0062d5e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d5eau, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0062d5ea MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0062d5edu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062d5f3; }  /* 0062d5ed JNE 0x62d5f3 */
    s3_instruction(c, 0x0062d5efu, 2u, 0xff33ull, 0x0ull);
    {   /* 0062d5ef XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d5f1u, 2u, 0x3ebull, 0x0ull);
    goto L_0062d5f6;  /* 0062d5f1 JMP 0x62d5f6 */
L_0062d5f3: ;
    s3_instruction(c, 0x0062d5f3u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0062d5f3 MOV EDI,dword ptr [EAX + -0x4] */
L_0062d5f6: ;
    s3_instruction(c, 0x0062d5f6u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0062d5f6 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062d5f9u, 2u, 0xdf3bull, 0x0ull);
    {   /* 0062d5f9 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d5fbu, 2u, 0x1477ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0062d611; }  /* 0062d5fb JA 0x62d611 */
    s3_instruction(c, 0x0062d5fdu, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 0062d5fd LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x0062d600u, 1u, 0x51ull, 0x0ull);
    {   /* 0062d600 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d601u, 3u, 0x98048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 4u);  /* 0062d601 LEA EAX,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x0062d604u, 1u, 0x50ull, 0x0ull);
    {   /* 0062d604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d605u, 5u, 0xcde8ull, 0x0ull);
    {   /* 0062d605 CALL 0x62d6d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x62d60au);
        CALL_FN(0062d6d7);
    }
    s3_verify_return(c, 0x0062d60au);
    s3_instruction(c, 0x0062d60au, 1u, 0x59ull, 0x0ull);
    {   /* 0062d60a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062d60bu, 1u, 0x59ull, 0x0ull);
    {   /* 0062d60b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062d60cu, 5u, 0xb4e9ull, 0x0ull);
    goto L_0062d6c5;  /* 0062d60c JMP 0x62d6c5 */
L_0062d611: ;
    s3_instruction(c, 0x0062d611u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062d611 MOV ECX,ESI */
    s3_instruction(c, 0x0062d613u, 5u, 0x168ce8ull, 0x0ull);
    {   /* 0062d613 CALL 0x62eca4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62d618u);
        CALL_FN(0062eca4);
    }
    s3_verify_return(c, 0x0062d618u);
    s3_instruction(c, 0x0062d618u, 2u, 0xd83bull, 0x0ull);
    {   /* 0062d618 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d61au, 2u, 0x3077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0062d64c; }  /* 0062d61a JA 0x62d64c */
    s3_instruction(c, 0x0062d61cu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0062d61c TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d620u, 6u, 0x9f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0062d6c5; }  /* 0062d620 JNE 0x62d6c5 */
    s3_instruction(c, 0x0062d626u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062d626 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062d628u, 3u, 0x980c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3] * 4u);  /* 0062d628 LEA ECX,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x0062d62bu, 3u, 0xb83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[7] * 4u);  /* 0062d62b LEA EDI,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x0062d62eu, 2u, 0xf93bull, 0x0ull);
    {   /* 0062d62e CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d630u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0062d630 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0062d633u, 6u, 0x8c830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0062d6c5; }  /* 0062d633 JAE 0x62d6c5 */
L_0062d639: ;
    s3_instruction(c, 0x0062d639u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0062d639 MOV EAX,EDI */
    s3_instruction(c, 0x0062d63bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062d63b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d63cu, 3u, 0x4c783ull, 0x0ull);
    {   /* 0062d63c ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0062d63fu, 5u, 0x1a6e8ull, 0x0ull);
    {   /* 0062d63f CALL 0x62d7ea */
        c->r[4] -= 4; wr32(c->r[4], 0x62d644u);
        CALL_FN(0062d7ea);
    }
    s3_verify_return(c, 0x0062d644u);
    s3_instruction(c, 0x0062d644u, 3u, 0xc7d3bull, 0x0ull);
    {   /* 0062d644 CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d647u, 1u, 0x59ull, 0x0ull);
    {   /* 0062d647 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062d648u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0062d639; }  /* 0062d648 JB 0x62d639 */
    s3_instruction(c, 0x0062d64au, 2u, 0x79ebull, 0x0ull);
    goto L_0062d6c5;  /* 0062d64a JMP 0x62d6c5 */
L_0062d64c: ;
    s3_instruction(c, 0x0062d64cu, 7u, 0x49d048dull, 0x0ull);
    c->r[0] = (c->r[3] * 4u + 0x4u);  /* 0062d64c LEA EAX,dword ptr [EBX*0x4 + 0x4] */
    s3_instruction(c, 0x0062d653u, 1u, 0x50ull, 0x0ull);
    {   /* 0062d653 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d654u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062d654 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0062d659u, 5u, 0xffdd5a07e8ull, 0x0ull);
    {   /* 0062d659 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62d65eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062d65eu);
    TAIL_FN2(0062d65e); return;
L_0062d6c5: ;
    s3_instruction(c, 0x0062d6c5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062d6c5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062d6c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062d6c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d6c9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062d6ce; }  /* 0062d6c9 JE 0x62d6ce */
    s3_instruction(c, 0x0062d6cbu, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062d6cb MOV dword ptr [EAX + -0x4],EBX */
L_0062d6ce: ;
    s3_instruction(c, 0x0062d6ceu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062d6ce MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062d6d0u, 1u, 0x5full, 0x0ull);
    {   /* 0062d6d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062d6d1u, 1u, 0x5eull, 0x0ull);
    {   /* 0062d6d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062d6d2u, 1u, 0x5bull, 0x0ull);
    {   /* 0062d6d2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062d6d3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062d6d3 LEAVE */
    s3_instruction(c, 0x0062d6d4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0062d6d4 RET 0xc */
}
void fn_0062d5dd(X86 *RECOMP_CTX c) { body_0062d5dd(c, 0u); }
void fn_0062d6c5(X86 *RECOMP_CTX c) { body_0062d5dd(c, 0x62d6c5u); }
void fn_0062d65e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062d65eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062d65e MOV ESI,EAX */
    s3_instruction(c, 0x0062d660u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0062d660 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0062d663u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0062d663 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d667u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062d68c; }  /* 0062d667 JNE 0x62d68c */
    s3_instruction(c, 0x0062d669u, 3u, 0xbe0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 4u);  /* 0062d669 LEA ECX,dword ptr [ESI + EDI*0x4] */
    s3_instruction(c, 0x0062d66cu, 3u, 0x9e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3] * 4u);  /* 0062d66c LEA EAX,dword ptr [ESI + EBX*0x4] */
    s3_instruction(c, 0x0062d66fu, 2u, 0xc83bull, 0x0ull);
    {   /* 0062d66f CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d671u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0062d671 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0062d674u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0062d68c; }  /* 0062d674 JAE 0x62d68c */
L_0062d676: ;
    s3_instruction(c, 0x0062d676u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062d676 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062d679u, 4u, 0x4084583ull, 0x0ull);
    {   /* 0062d679 ADD dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0062d67du, 1u, 0x50ull, 0x0ull);
    {   /* 0062d67d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d67eu, 5u, 0x167e8ull, 0x0ull);
    {   /* 0062d67e CALL 0x62d7ea */
        c->r[4] -= 4; wr32(c->r[4], 0x62d683u);
        CALL_FN(0062d7ea);
    }
    s3_verify_return(c, 0x0062d683u);
    s3_instruction(c, 0x0062d683u, 3u, 0x9e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3] * 4u);  /* 0062d683 LEA EAX,dword ptr [ESI + EBX*0x4] */
    s3_instruction(c, 0x0062d686u, 3u, 0x84539ull, 0x0ull);
    {   /* 0062d686 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0062d689u, 1u, 0x59ull, 0x0ull);
    {   /* 0062d689 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062d68au, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0062d676; }  /* 0062d68a JB 0x62d676 */
L_0062d68c: ;
    s3_instruction(c, 0x0062d68cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0062d68c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0062d68fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062d68f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062d691u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062d691 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d693u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062d6be; }  /* 0062d693 JE 0x62d6be */
    s3_instruction(c, 0x0062d695u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0062d695 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d699u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062d6ab; }  /* 0062d699 JNE 0x62d6ab */
    s3_instruction(c, 0x0062d69bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062d69b MOV ECX,EDI */
    s3_instruction(c, 0x0062d69du, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 0062d69d SHL ECX,0x2 */
    s3_instruction(c, 0x0062d6a0u, 1u, 0x51ull, 0x0ull);
    {   /* 0062d6a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d6a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0062d6a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d6a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0062d6a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d6a3u, 5u, 0x433558e8ull, 0x0ull);
    {   /* 0062d6a3 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x62d6a8u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0062d6a8u);
    s3_instruction(c, 0x0062d6a8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0062d6a8 ADD ESP,0xc */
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
L_0062d6ab: ;
    s3_instruction(c, 0x0062d6abu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0062d6ab MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0062d6aeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062d6ae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062d6b0u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0062d6b0 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0062d6b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062d6b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d6b4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062d6b4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0062d6b9u, 5u, 0xffdd5b2fe8ull, 0x0ull);
    {   /* 0062d6b9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x62d6beu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0062d6beu);
L_0062d6be: ;
    s3_instruction(c, 0x0062d6beu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0062d6be MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0062d6c1u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0062d6c1 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0062d6c3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062d6c3 MOV ESI,EAX */
    TAIL_FN(0062d6c5); return;
}
void fn_0062d6d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062d6d7u, 1u, 0x56ull, 0x0ull);
    {   /* 0062d6d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062d6d8u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0062d6d8 MOV ESI,dword ptr [ESP + 0x8] */
L_0062d6dc: ;
    s3_instruction(c, 0x0062d6dcu, 4u, 0xc24743bull, 0x0ull);
    {   /* 0062d6dc CMP ESI,dword ptr [ESP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d6e0u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0062d6ee; }  /* 0062d6e0 JAE 0x62d6ee */
    s3_instruction(c, 0x0062d6e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062d6e2 MOV ECX,ESI */
    s3_instruction(c, 0x0062d6e4u, 5u, 0xffdd4f75e8ull, 0x0ull);
    {   /* 0062d6e4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62d6e9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062d6e9u);
    s3_instruction(c, 0x0062d6e9u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0062d6e9 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0062d6ecu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0062d6dc;  /* 0062d6ec JMP 0x62d6dc */
L_0062d6ee: ;
    s3_instruction(c, 0x0062d6eeu, 1u, 0x5eull, 0x0ull);
    {   /* 0062d6ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062d6efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062d6ef RET */
}
void fn_0062d7ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062d7eau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0062d7ea MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0062d7eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062d7ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d7f0u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062d7f6; }  /* 0062d7f0 JE 0x62d7f6 */
    s3_instruction(c, 0x0062d7f2u, 3u, 0x2083ull, 0x0ull);
    {   /* 0062d7f2 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d7f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062d7f5 RET */
L_0062d7f6: ;
    s3_instruction(c, 0x0062d7f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062d7f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062d7f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062d7f8 RET */
}
void fn_0062eca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062eca4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062eca4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062eca6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062eca6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062eca8u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062ecab; }  /* 0062eca8 JNE 0x62ecab */
    s3_instruction(c, 0x0062ecaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062ecaa RET */
L_0062ecab: ;
    s3_instruction(c, 0x0062ecabu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0062ecab MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0062ecaeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062ecae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ecb0u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062ecb4; }  /* 0062ecb0 JGE 0x62ecb4 */
    s3_instruction(c, 0x0062ecb2u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0062ecb2 NOT EAX */
L_0062ecb4: ;
    s3_instruction(c, 0x0062ecb4u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0062ecb4 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0062ecb7u, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 0062ecb7 SHR EAX,0x2 */
    s3_instruction(c, 0x0062ecbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062ecba RET */
}
