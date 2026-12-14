#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00403c72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403c72u, 5u, 0xa753e6b8ull, 0x0ull);
    c->r[0] = 0xa753e6u;  /* 00403c72 MOV EAX,0xa753e6 */
    s3_instruction(c, 0x00403c77u, 5u, 0x65cf1ce8ull, 0x0ull);
    {   /* 00403c77 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x403c7cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00403c7cu);
    s3_instruction(c, 0x00403c7cu, 1u, 0x51ull, 0x0ull);
    {   /* 00403c7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403c7du, 6u, 0xbf6c6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c6cu);  /* 00403c7d MOV ECX,dword ptr [0xbf6c6c] */
    s3_instruction(c, 0x00403c83u, 5u, 0x18a5e8ull, 0x0ull);
    {   /* 00403c83 CALL 0x40552d */
        c->r[4] -= 4; wr32(c->r[4], 0x403c88u);
        CALL_FN(0040552d);
    }
    s3_verify_return(c, 0x00403c88u);
    s3_instruction(c, 0x00403c88u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00403c88 MOV ECX,EAX */
    s3_instruction(c, 0x00403c8au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00403c8a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00403c8du, 2u, 0xc033ull, 0x0ull);
    {   /* 00403c8d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403c8fu, 2u, 0xc83bull, 0x0ull);
    {   /* 00403c8f CMP ECX,EAX */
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
    s3_instruction(c, 0x00403c91u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00403c91 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00403c94u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403c9b; }  /* 00403c94 JE 0x403c9b */
    s3_instruction(c, 0x00403c96u, 5u, 0xcdfe8ull, 0x0ull);
    {   /* 00403c96 CALL 0x40497a */
        c->r[4] -= 4; wr32(c->r[4], 0x403c9bu);
        CALL_FN(0040497a);
    }
    s3_verify_return(c, 0x00403c9bu);
L_00403c9b: ;
    s3_instruction(c, 0x00403c9bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00403c9b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00403c9eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00403c9e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00403ca5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00403ca5 LEAVE */
    s3_instruction(c, 0x00403ca6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403ca6 RET */
}
void fn_0040497a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040497au, 1u, 0x56ull, 0x0ull);
    {   /* 0040497a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040497bu, 2u, 0xc6aull, 0x0ull);
    {   /* 0040497b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040497du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040497d MOV ESI,ECX */
    s3_instruction(c, 0x0040497fu, 2u, 0x6aull, 0x0ull);
    {   /* 0040497f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404981u, 1u, 0x56ull, 0x0ull);
    {   /* 00404981 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404982u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00404982 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00404988u, 5u, 0x65c6b3e8ull, 0x0ull);
    {   /* 00404988 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x40498du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0040498du);
    s3_instruction(c, 0x0040498du, 7u, 0xaf05040c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0504u));  /* 0040498d MOV dword ptr [ESI + 0xc],0xaf0504 */
    s3_instruction(c, 0x00404994u, 4u, 0x186683ull, 0x0ull);
    {   /* 00404994 AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404998u, 4u, 0x1c6683ull, 0x0ull);
    {   /* 00404998 AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040499cu, 4u, 0x206683ull, 0x0ull);
    {   /* 0040499c AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004049a0u, 7u, 0xaf041c1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0xaf041cu));  /* 004049a0 MOV dword ptr [ESI + 0x10],0xaf041c */
    s3_instruction(c, 0x004049a7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004049a7 ADD ESP,0xc */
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
    s3_instruction(c, 0x004049aau, 6u, 0xaf050006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0500u));  /* 004049aa MOV dword ptr [ESI],0xaf0500 */
    s3_instruction(c, 0x004049b0u, 7u, 0xaf04fc0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf04fcu));  /* 004049b0 MOV dword ptr [ESI + 0xc],0xaf04fc */
    s3_instruction(c, 0x004049b7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004049b7 MOV EAX,ESI */
    s3_instruction(c, 0x004049b9u, 1u, 0x5eull, 0x0ull);
    {   /* 004049b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004049bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004049ba RET */
}
void fn_0040552d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040552du, 5u, 0xa75468b8ull, 0x0ull);
    c->r[0] = 0xa75468u;  /* 0040552d MOV EAX,0xa75468 */
    s3_instruction(c, 0x00405532u, 5u, 0x65b661e8ull, 0x0ull);
    {   /* 00405532 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x405537u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00405537u);
    s3_instruction(c, 0x00405537u, 1u, 0x51ull, 0x0ull);
    {   /* 00405537 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405538u, 1u, 0x56ull, 0x0ull);
    {   /* 00405538 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405539u, 1u, 0x57ull, 0x0ull);
    {   /* 00405539 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040553au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0040553a MOV EDI,ECX */
    s3_instruction(c, 0x0040553cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0040553c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0040553fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0040553f MOV ECX,ESI */
    s3_instruction(c, 0x00405541u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00405541 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00405544u, 5u, 0xffffdc1de8ull, 0x0ull);
    {   /* 00405544 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x405549u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00405549u);
    s3_instruction(c, 0x00405549u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00405549 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040554du, 3u, 0x14c783ull, 0x0ull);
    {   /* 0040554d ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00405550u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00405550 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00405553u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00405562; }  /* 00405553 JNE 0x405562 */
    s3_instruction(c, 0x00405555u, 2u, 0x106aull, 0x0ull);
    {   /* 00405555 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405557u, 2u, 0x246aull, 0x0ull);
    {   /* 00405557 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405559u, 5u, 0xffffdc38e8ull, 0x0ull);
    {   /* 00405559 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x40555eu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0040555eu);
    s3_instruction(c, 0x0040555eu, 1u, 0x59ull, 0x0ull);
    {   /* 0040555e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040555fu, 1u, 0x59ull, 0x0ull);
    {   /* 0040555f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00405560u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00405560 MOV dword ptr [EDI],EAX */
L_00405562: ;
    s3_instruction(c, 0x00405562u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00405562 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00405564u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00405564 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00405566u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00405566 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00405568u, 3u, 0x44effull, 0x0ull);
    {   /* 00405568 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0040556bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00405570; }  /* 0040556b JNE 0x405570 */
    s3_instruction(c, 0x0040556du, 3u, 0x2683ull, 0x0ull);
    {   /* 0040556d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00405570: ;
    s3_instruction(c, 0x00405570u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00405570 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00405573u, 1u, 0x5full, 0x0ull);
    {   /* 00405573 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00405574u, 1u, 0x5eull, 0x0ull);
    {   /* 00405574 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405575u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00405575 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040557cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040557c LEAVE */
    s3_instruction(c, 0x0040557du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040557d RET */
}
