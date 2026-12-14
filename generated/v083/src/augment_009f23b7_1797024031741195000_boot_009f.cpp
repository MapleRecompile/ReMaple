#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f23b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f23b7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009f23b7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f23b9u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 009f23b9 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009f23c0u, 5u, 0xfffff424e8ull, 0x0ull);
    {   /* 009f23c0 CALL 0x9f17e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f23c5u);
        recomp_call(c, 0x9f17e9u);
    }
    s3_verify_return(c, 0x009f23c5u);
    s3_instruction(c, 0x009f23c5u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 009f23c5 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x009f23c8u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f241f; }  /* 009f23c8 JE 0x9f241f */
    s3_instruction(c, 0x009f23cau, 5u, 0xfff9c7a8e8ull, 0x0ull);
    {   /* 009f23ca CALL 0x98eb77 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f23cfu);
        recomp_call(c, 0x98eb77u);
    }
    s3_verify_return(c, 0x009f23cfu);
    s3_instruction(c, 0x009f23cfu, 1u, 0x51ull, 0x0ull);
    {   /* 009f23cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f23d0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f23d0 MOV ECX,ESP */
    s3_instruction(c, 0x009f23d2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009f23d2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009f23d5u, 2u, 0xff6aull, 0x0ull);
    {   /* 009f23d5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f23d7u, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 009f23d7 MOV ESI,0xaf1734 */
    s3_instruction(c, 0x009f23dcu, 1u, 0x56ull, 0x0ull);
    {   /* 009f23dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f23ddu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f23dd MOV EDI,EAX */
    s3_instruction(c, 0x009f23dfu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 009f23df MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x009f23e1u, 5u, 0xffa22231e8ull, 0x0ull);
    {   /* 009f23e1 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f23e6u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f23e6u);
    s3_instruction(c, 0x009f23e6u, 1u, 0x51ull, 0x0ull);
    {   /* 009f23e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f23e7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f23e7 MOV ECX,ESP */
    s3_instruction(c, 0x009f23e9u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 009f23e9 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x009f23ecu, 2u, 0xff6aull, 0x0ull);
    {   /* 009f23ec PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f23eeu, 1u, 0x56ull, 0x0ull);
    {   /* 009f23ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f23efu, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 009f23ef MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x009f23f3u, 5u, 0xffa369bbe8ull, 0x0ull);
    {   /* 009f23f3 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f23f8u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009f23f8u);
    s3_instruction(c, 0x009f23f8u, 1u, 0x51ull, 0x0ull);
    {   /* 009f23f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f23f9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009f23f9 MOV EAX,ESP */
    s3_instruction(c, 0x009f23fbu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 009f23fb MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x009f23feu, 5u, 0x39868ull, 0x0ull);
    {   /* 009f23fe PUSH 0x398 */
        uint32_t v_ = 0x398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2403u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2404u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 009f2404 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x009f2408u, 5u, 0xffdac3f8e8ull, 0x0ull);
    {   /* 009f2408 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f240du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009f240du);
    s3_instruction(c, 0x009f240du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f240d MOV ECX,EAX */
    s3_instruction(c, 0x009f240fu, 5u, 0xffa14041e8ull, 0x0ull);
    {   /* 009f240f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2414u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009f2414u);
    s3_instruction(c, 0x009f2414u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f2414 MOV ECX,EDI */
    s3_instruction(c, 0x009f2416u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009f2416 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009f241au, 5u, 0xffc9b8a3e8ull, 0x0ull);
    {   /* 009f241a CALL 0x68dcc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f241fu);
        recomp_call(c, 0x68dcc2u);
    }
    s3_verify_return(c, 0x009f241fu);
L_009f241f: ;
    s3_instruction(c, 0x009f241fu, 6u, 0xbec3a81d39ull, 0x0ull);
    {   /* 009f241f CMP dword ptr [0xbec3a8],EBX */
        uint32_t ad_ = 0xbec3a8u;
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
    s3_instruction(c, 0x009f2425u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f242c; }  /* 009f2425 JE 0x9f242c */
    s3_instruction(c, 0x009f2427u, 5u, 0x1d5e8ull, 0x0ull);
    {   /* 009f2427 CALL 0x9f2601 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f242cu);
        recomp_call(c, 0x9f2601u);
    }
    s3_verify_return(c, 0x009f242cu);
L_009f242c: ;
    s3_instruction(c, 0x009f242cu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 009f242c CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x009f242fu, 2u, 0x6febull, 0x0ull);
    c->eip = 0x9f242fu; recomp_jump(c, 0x9f24a0u); return;  /* 009f242f JMP 0x9f24a0 */
}
