#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_0040f4ea(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40f6d7u: goto L_0040f6d7;
    default: break;
    }
    s3_instruction(c, 0x0040f4eau, 5u, 0xa76de4b8ull, 0x0ull);
    c->r[0] = 0xa76de4u;  /* 0040f4ea MOV EAX,0xa76de4 */
    s3_instruction(c, 0x0040f4efu, 5u, 0x6516a4e8ull, 0x0ull);
    {   /* 0040f4ef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f4f4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040f4f4u);
    s3_instruction(c, 0x0040f4f4u, 6u, 0x8cec81ull, 0x0ull);
    {   /* 0040f4f4 SUB ESP,0x8c */
        uint32_t a_ = c->r[4], b_ = 0x8cu;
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
    s3_instruction(c, 0x0040f4fau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0040f4fa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040f4fdu, 1u, 0x53ull, 0x0ull);
    {   /* 0040f4fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f4feu, 1u, 0x56ull, 0x0ull);
    {   /* 0040f4fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f4ffu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0040f4ff MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040f502u, 1u, 0x57ull, 0x0ull);
    {   /* 0040f502 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f503u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 0040f503 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x0040f505u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0040f505 MOV EAX,EDI */
    s3_instruction(c, 0x0040f507u, 3u, 0x8e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 0040f507 SHL EAX,0x8 */
    s3_instruction(c, 0x0040f50au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0040f50a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f50cu, 2u, 0xc60bull, 0x0ull);
    {   /* 0040f50c OR EAX,ESI */
        uint32_t r_ = (c->r[0] | c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f50eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0040f50e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0040f511u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0040f511 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0040f514u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0040f514 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0040f517u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0040f517 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0040f51au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0040f51a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040f51du, 1u, 0x50ull, 0x0ull);
    {   /* 0040f51d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f51eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0040f51e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0040f521u, 6u, 0x22cc181ull, 0x0ull);
    {   /* 0040f521 ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    s3_instruction(c, 0x0040f527u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f527 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f528u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0040f528 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0040f52bu, 5u, 0xa1b1e8ull, 0x0ull);
    {   /* 0040f52b CALL 0x4196e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f530u);
        CALL_FN(004196e1);
    }
    s3_verify_return(c, 0x0040f530u);
    s3_instruction(c, 0x0040f530u, 2u, 0xc085ull, 0x0ull);
    {   /* 0040f530 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f532u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f55c; }  /* 0040f532 JE 0x40f55c */
    s3_instruction(c, 0x0040f534u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0040f534 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040f537u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040f537 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40f53du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f53du);
    s3_instruction(c, 0x0040f53du, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0040f53d MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0040f540u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0040f540 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x0040f543u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0040f543 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040f546u, 5u, 0x778fe8ull, 0x0ull);
    {   /* 0040f546 CALL 0x416cda */
        c->r[4] -= 4; wr32(c->r[4], 0x40f54bu);
        CALL_FN(00416cda);
    }
    s3_verify_return(c, 0x0040f54bu);
    s3_instruction(c, 0x0040f54bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0040f54b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0040f54eu, 3u, 0x18c683ull, 0x0ull);
    {   /* 0040f54e ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x0040f551u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f551 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f552u, 5u, 0x62b3e8ull, 0x0ull);
    {   /* 0040f552 CALL 0x41580a */
        c->r[4] -= 4; wr32(c->r[4], 0x40f557u);
        CALL_FN(0041580a);
    }
    s3_verify_return(c, 0x0040f557u);
    s3_instruction(c, 0x0040f557u, 5u, 0x17be9ull, 0x0ull);
    goto L_0040f6d7;  /* 0040f557 JMP 0x40f6d7 */
L_0040f55c: ;
    s3_instruction(c, 0x0040f55cu, 2u, 0x386aull, 0x0ull);
    {   /* 0040f55c PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f55eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040f55e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040f563u, 5u, 0xffff3afde8ull, 0x0ull);
    {   /* 0040f563 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f568u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0040f568u);
    TAIL_FN2(0040f568); return;
L_0040f6d7: ;
    s3_instruction(c, 0x0040f6d7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040f6d7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f6dbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040f6db LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040f6deu, 5u, 0x6604e8ull, 0x0ull);
    {   /* 0040f6de CALL 0x415ce7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f6e3u);
        CALL_FN(00415ce7);
    }
    s3_verify_return(c, 0x0040f6e3u);
    s3_instruction(c, 0x0040f6e3u, 5u, 0x2ede9ull, 0x0ull);
    goto L_0040f9d5;  /* 0040f6e3 JMP 0x40f9d5 */
L_0040f9d5: ;
    s3_instruction(c, 0x0040f9d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040f9d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040f9d8u, 1u, 0x5full, 0x0ull);
    {   /* 0040f9d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0040f9d9u, 1u, 0x5eull, 0x0ull);
    {   /* 0040f9d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040f9dau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040f9da MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040f9e1u, 1u, 0x5bull, 0x0ull);
    {   /* 0040f9e1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040f9e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040f9e2 LEAVE */
    s3_instruction(c, 0x0040f9e3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0040f9e3 RET 0xc */
}
void fn_0040f4ea(X86 *RECOMP_CTX c) { body_0040f4ea(c, 0u); }
void fn_0040f6d7(X86 *RECOMP_CTX c) { body_0040f4ea(c, 0x40f6d7u); }
void fn_0040f568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f568u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f568 MOV ECX,EAX */
    s3_instruction(c, 0x0040f56au, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 0040f56a MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x0040f56du, 2u, 0xcb3bull, 0x0ull);
    {   /* 0040f56d CMP ECX,EBX */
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
    s3_instruction(c, 0x0040f56fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040f56f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040f573u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f57c; }  /* 0040f573 JE 0x40f57c */
    s3_instruction(c, 0x0040f575u, 5u, 0x46ce8ull, 0x0ull);
    {   /* 0040f575 CALL 0x40f9e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f57au);
        CALL_FN(0040f9e6);
    }
    s3_verify_return(c, 0x0040f57au);
    s3_instruction(c, 0x0040f57au, 2u, 0x2ebull, 0x0ull);
    goto L_0040f57e;  /* 0040f57a JMP 0x40f57e */
L_0040f57c: ;
    s3_instruction(c, 0x0040f57cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0040f57c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040f57e: ;
    s3_instruction(c, 0x0040f57eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f57e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f57fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040f57f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040f582u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040f582 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040f585u, 5u, 0x58cce8ull, 0x0ull);
    {   /* 0040f585 CALL 0x414e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f58au);
        CALL_FN(00414e56);
    }
    s3_verify_return(c, 0x0040f58au);
    s3_instruction(c, 0x0040f58au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040f58a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040f58du, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 0040f58d MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x0040f590u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040f590 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040f593u, 1u, 0x57ull, 0x0ull);
    {   /* 0040f593 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f594u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 0040f594 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040f597u, 3u, 0x107089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[6]));  /* 0040f597 MOV dword ptr [EAX + 0x10],ESI */
    s3_instruction(c, 0x0040f59au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0040f59a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040f59du, 1u, 0x50ull, 0x0ull);
    {   /* 0040f59d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f59eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0040f59e MOV ECX,EDI */
    s3_instruction(c, 0x0040f5a0u, 5u, 0x543e8ull, 0x0ull);
    {   /* 0040f5a0 CALL 0x40fae8 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f5a5u);
        CALL_FN(0040fae8);
    }
    s3_verify_return(c, 0x0040f5a5u);
    s3_instruction(c, 0x0040f5a5u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 0040f5a5 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0040f5a8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040f5a8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040f5acu, 6u, 0x11a840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040f6cc); return; }  /* 0040f5ac JE 0x40f6cc */
    s3_instruction(c, 0x0040f5b2u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0040f5b2 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f5b5u, 1u, 0x53ull, 0x0ull);
    {   /* 0040f5b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f5b6u, 1u, 0x53ull, 0x0ull);
    {   /* 0040f5b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f5b7u, 2u, 0x447dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040f5fd; }  /* 0040f5b7 JGE 0x40f5fd */
    s3_instruction(c, 0x0040f5b9u, 1u, 0x51ull, 0x0ull);
    {   /* 0040f5b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f5bau, 7u, 0xbec218b5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 4u + 0xbec218u);  /* 0040f5ba LEA EAX,dword ptr [ESI*0x4 + 0xbec218] */
    s3_instruction(c, 0x0040f5c1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040f5c1 MOV ECX,ESP */
    s3_instruction(c, 0x0040f5c3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0040f5c3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0040f5c6u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f5c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f5c7u, 5u, 0xffff5c44e8ull, 0x0ull);
    {   /* 0040f5c7 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f5ccu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0040f5ccu);
    s3_instruction(c, 0x0040f5ccu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0040f5cc LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0040f5d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f5d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f5d3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040f5d3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040f5d6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040f5d6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040f5dau, 5u, 0x57f1e8ull, 0x0ull);
    {   /* 0040f5da CALL 0x414dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f5dfu);
        CALL_FN(00414dd0);
    }
    s3_verify_return(c, 0x0040f5dfu);
    s3_instruction(c, 0x0040f5dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f5df MOV ECX,EAX */
    s3_instruction(c, 0x0040f5e1u, 3u, 0xcc183ull, 0x0ull);
    {   /* 0040f5e1 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0040f5e4u, 5u, 0xffff3052e8ull, 0x0ull);
    {   /* 0040f5e4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40f5e9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040f5e9u);
    s3_instruction(c, 0x0040f5e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f5e9 MOV ECX,EAX */
    s3_instruction(c, 0x0040f5ebu, 5u, 0xffff4345e8ull, 0x0ull);
    {   /* 0040f5eb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f5f0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040f5f0u);
    s3_instruction(c, 0x0040f5f0u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0040f5f0 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x0040f5f7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0040f5f7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0040f5fbu, 2u, 0x4bebull, 0x0ull);
    TAIL_FN(0040f648); return;  /* 0040f5fb JMP 0x40f648 */
L_0040f5fd: ;
    s3_instruction(c, 0x0040f5fdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0040f5fd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040f600u, 1u, 0x4eull, 0x0ull);
    {   /* 0040f600 DEC ESI */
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
    s3_instruction(c, 0x0040f601u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f601 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f602u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0040f602 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0040f605u, 5u, 0xb274e8ull, 0x0ull);
    {   /* 0040f605 CALL 0x41a87e */
        c->r[4] -= 4; wr32(c->r[4], 0x40f60au);
        CALL_FN(0041a87e);
    }
    s3_verify_return(c, 0x0040f60au);
    s3_instruction(c, 0x0040f60au, 1u, 0x51ull, 0x0ull);
    {   /* 0040f60a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f60bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040f60b MOV ECX,ESP */
    s3_instruction(c, 0x0040f60du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0040f60d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0040f610u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f611u, 5u, 0xffff5bfae8ull, 0x0ull);
    {   /* 0040f611 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f616u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0040f616u);
    s3_instruction(c, 0x0040f616u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0040f616 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0040f619u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f61au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040f61a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040f61du, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0040f61d MOV dword ptr [EBP + -0x4],0x4 */
    TAIL_FN(0040f624); return;
}
static void body_0040f624(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40f648u: goto L_0040f648;
    case 0x40f6ccu: goto L_0040f6cc;
    default: break;
    }
    s3_instruction(c, 0x0040f624u, 5u, 0x57a7e8ull, 0x0ull);
    {   /* 0040f624 CALL 0x414dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f629u);
        CALL_FN(00414dd0);
    }
    s3_verify_return(c, 0x0040f629u);
    s3_instruction(c, 0x0040f629u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f629 MOV ECX,EAX */
    s3_instruction(c, 0x0040f62bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 0040f62b ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0040f62eu, 5u, 0xffff3008e8ull, 0x0ull);
    {   /* 0040f62e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40f633u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040f633u);
    s3_instruction(c, 0x0040f633u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f633 MOV ECX,EAX */
    s3_instruction(c, 0x0040f635u, 5u, 0xffff42fbe8ull, 0x0ull);
    {   /* 0040f635 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f63au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040f63au);
    s3_instruction(c, 0x0040f63au, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 0040f63a MOV dword ptr [EBP + -0x10],0x2 */
    s3_instruction(c, 0x0040f641u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0040f641 MOV dword ptr [EBP + -0x4],0x6 */
L_0040f648: ;
    s3_instruction(c, 0x0040f648u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f648 MOV ECX,EAX */
    s3_instruction(c, 0x0040f64au, 5u, 0xffff3c63e8ull, 0x0ull);
    {   /* 0040f64a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f64fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040f64fu);
    s3_instruction(c, 0x0040f64fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f64f CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f651u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0040f651 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0040f654u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0040f654 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x0040f657u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f676; }  /* 0040f657 JE 0x40f676 */
    s3_instruction(c, 0x0040f659u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0040f659 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040f65cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f65c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f65du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040f65d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040f660u, 5u, 0xffff5c48e8ull, 0x0ull);
    {   /* 0040f660 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x40f665u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0040f665u);
    s3_instruction(c, 0x0040f665u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f665 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f667u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040f676; }  /* 0040f667 JGE 0x40f676 */
    s3_instruction(c, 0x0040f669u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040f669 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0040f66eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f676; }  /* 0040f66e JE 0x40f676 */
    s3_instruction(c, 0x0040f670u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f671u, 5u, 0x65076ee8ull, 0x0ull);
    {   /* 0040f671 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f676u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f676u);
L_0040f676: ;
    s3_instruction(c, 0x0040f676u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 0040f676 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f67au, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0040f67a MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0040f681u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f69b; }  /* 0040f681 JE 0x40f69b */
    s3_instruction(c, 0x0040f683u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 0040f683 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f687u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0040f687 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0040f68au, 1u, 0x50ull, 0x0ull);
    {   /* 0040f68a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f68bu, 5u, 0xffff328de8ull, 0x0ull);
    {   /* 0040f68b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40f690u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040f690u);
    s3_instruction(c, 0x0040f690u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f690 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f692u, 1u, 0x59ull, 0x0ull);
    {   /* 0040f692 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040f693u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040f69b; }  /* 0040f693 JGE 0x40f69b */
    s3_instruction(c, 0x0040f695u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f696u, 5u, 0x650749e8ull, 0x0ull);
    {   /* 0040f696 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f69bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f69bu);
L_0040f69b: ;
    s3_instruction(c, 0x0040f69bu, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 0040f69b TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f69fu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0040f69f MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040f6a6u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f6bf; }  /* 0040f6a6 JE 0x40f6bf */
    s3_instruction(c, 0x0040f6a8u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0040f6a8 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0040f6aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f6ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f6afu, 5u, 0xffff3269e8ull, 0x0ull);
    {   /* 0040f6af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40f6b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040f6b4u);
    s3_instruction(c, 0x0040f6b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f6b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f6b6u, 1u, 0x59ull, 0x0ull);
    {   /* 0040f6b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040f6b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040f6bf; }  /* 0040f6b7 JGE 0x40f6bf */
    s3_instruction(c, 0x0040f6b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f6b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f6bau, 5u, 0x650725e8ull, 0x0ull);
    {   /* 0040f6ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f6bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f6bfu);
L_0040f6bf: ;
    s3_instruction(c, 0x0040f6bfu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 0040f6bf CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0040f6c2u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0040f6e8); return; }  /* 0040f6c2 JNE 0x40f6e8 */
    s3_instruction(c, 0x0040f6c4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040f6c4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040f6c7u, 5u, 0xffff311de8ull, 0x0ull);
    {   /* 0040f6c7 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f6ccu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0040f6ccu);
L_0040f6cc: ;
    s3_instruction(c, 0x0040f6ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040f6cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040f6cfu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040f6cf MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040f6d2u, 5u, 0x65c1e8ull, 0x0ull);
    {   /* 0040f6d2 CALL 0x415c98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f6d7u);
        CALL_FN(00415c98);
    }
    s3_verify_return(c, 0x0040f6d7u);
    TAIL_FN2(0040f6d7); return;
}
void fn_0040f624(X86 *RECOMP_CTX c) { body_0040f624(c, 0u); }
void fn_0040f648(X86 *RECOMP_CTX c) { body_0040f624(c, 0x40f648u); }
void fn_0040f6cc(X86 *RECOMP_CTX c) { body_0040f624(c, 0x40f6ccu); }
static void body_0040f6e8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40f72du: goto L_0040f72d;
    default: break;
    }
    s3_instruction(c, 0x0040f6e8u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0040f6e8 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0040f6ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f6eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f6ecu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0040f6ec CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x40f6f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f6f2u);
    s3_instruction(c, 0x0040f6f2u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 0040f6f2 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0040f6f5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0040f6f5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0040f6f9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040f705; }  /* 0040f6f9 JNE 0x40f705 */
    s3_instruction(c, 0x0040f6fbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0040f6fb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f700u, 5u, 0x6506dfe8ull, 0x0ull);
    {   /* 0040f700 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f705u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f705u);
L_0040f705: ;
    s3_instruction(c, 0x0040f705u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0040f705 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040f708u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0040f708 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0040f70bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f70b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f70cu, 5u, 0xffff42e0e8ull, 0x0ull);
    {   /* 0040f70c CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f711u);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x0040f711u);
    s3_instruction(c, 0x0040f711u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f712u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040f712 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040f715u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0040f715 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040f719u, 5u, 0xffff3ee8e8ull, 0x0ull);
    {   /* 0040f719 CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f71eu);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x0040f71eu);
    s3_instruction(c, 0x0040f71eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0040f71e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0040f721u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0040f721 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0040f725u, 5u, 0xffff3087e8ull, 0x0ull);
    {   /* 0040f725 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f72au);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x0040f72au);
    s3_instruction(c, 0x0040f72au, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 0040f72a MOV dword ptr [EBP + -0x40],EBX */
L_0040f72d: ;
    s3_instruction(c, 0x0040f72du, 3u, 0xd85d39ull, 0x0ull);
    {   /* 0040f72d CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0040f730u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040f73c; }  /* 0040f730 JNE 0x40f73c */
    s3_instruction(c, 0x0040f732u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0040f732 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f737u, 5u, 0x6506a8e8ull, 0x0ull);
    {   /* 0040f737 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f73cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f73cu);
L_0040f73c: ;
    s3_instruction(c, 0x0040f73cu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0040f73c MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040f73fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040f73f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040f741u, 3u, 0xc0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0040f741 LEA EDX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0040f744u, 1u, 0x52ull, 0x0ull);
    {   /* 0040f744 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f745u, 3u, 0x98558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff98u);  /* 0040f745 LEA EDX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0040f748u, 1u, 0x52ull, 0x0ull);
    {   /* 0040f748 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f749u, 2u, 0x16aull, 0x0ull);
    {   /* 0040f749 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f74bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f74b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f74cu, 3u, 0xc51ffull, 0x0ull);
    {   /* 0040f74c CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x40f74fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f74fu);
    s3_instruction(c, 0x0040f74fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040f74f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f751u, 6u, 0x21e850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x40f751u; recomp_jump(c, 0x40f975u); return; }  /* 0040f751 JNE 0x40f975 */
    s3_instruction(c, 0x0040f757u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0040f757 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0040f75au, 1u, 0x50ull, 0x0ull);
    {   /* 0040f75a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f75bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0040f75b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040f75eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f75e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f75fu, 5u, 0xffff6d14e8ull, 0x0ull);
    {   /* 0040f75f CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f764u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x0040f764u);
    s3_instruction(c, 0x0040f764u, 3u, 0x4c483ull, 0x0ull);
    {   /* 0040f764 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x0040f767u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0040f767 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040f76au, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0040f76a MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0040f76du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040f76d MOV ECX,ESP */
    s3_instruction(c, 0x0040f76fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f76f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f770u, 5u, 0xffffa6fbe8ull, 0x0ull);
    {   /* 0040f770 CALL 0x409e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f775u);
        recomp_call(c, 0x409e70u);
    }
    s3_verify_return(c, 0x0040f775u);
    s3_instruction(c, 0x0040f775u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0040f775 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040f778u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f779u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040f779 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040f77cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0040f77c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0040f780u, 5u, 0xffff2eb6e8ull, 0x0ull);
    {   /* 0040f780 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40f785u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040f785u);
    s3_instruction(c, 0x0040f785u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f785 MOV ECX,EAX */
    s3_instruction(c, 0x0040f787u, 5u, 0xffff41a9e8ull, 0x0ull);
    {   /* 0040f787 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f78cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040f78cu);
    s3_instruction(c, 0x0040f78cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0040f78c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040f78fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f78f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f790u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0040f790 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0040f793u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f794u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0040f794 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0040f798u, 5u, 0x533de8ull, 0x0ull);
    {   /* 0040f798 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x40f79du);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x0040f79du);
    s3_instruction(c, 0x0040f79du, 1u, 0x59ull, 0x0ull);
    {   /* 0040f79d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040f79eu, 1u, 0x59ull, 0x0ull);
    {   /* 0040f79e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040f79fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f79f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f7a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0040f7a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040f7a3u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0040f7a3 MOV byte ptr [EBP + -0x4],0x11 */
    TAIL_FN2(0040f7a7); return;
}
void fn_0040f6e8(X86 *RECOMP_CTX c) { body_0040f6e8(c, 0u); }
void fn_0040f72d(X86 *RECOMP_CTX c) { body_0040f6e8(c, 0x40f72du); }
void fn_0040f7a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f7a7u, 5u, 0xb0a6e8ull, 0x0ull);
    {   /* 0040f7a7 CALL 0x41a852 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f7acu);
        recomp_call(c, 0x41a852u);
    }
    s3_verify_return(c, 0x0040f7acu);
    s3_instruction(c, 0x0040f7acu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0040f7ac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0040f7afu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040f7af MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040f7b3u, 5u, 0xffff2ff9e8ull, 0x0ull);
    {   /* 0040f7b3 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f7b8u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x0040f7b8u);
    s3_instruction(c, 0x0040f7b8u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0040f7b8 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0040f7bbu, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040f7ee; }  /* 0040f7bb JNE 0x40f7ee */
    s3_instruction(c, 0x0040f7bdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0040f7bd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040f7c0u, 5u, 0x5ee6e8ull, 0x0ull);
    {   /* 0040f7c0 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x40f7c5u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0040f7c5u);
    s3_instruction(c, 0x0040f7c5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0040f7c5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040f7c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f7c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f7c9u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0040f7c9 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0040f7cdu, 5u, 0xffff314be8ull, 0x0ull);
    {   /* 0040f7cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40f7d2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040f7d2u);
    s3_instruction(c, 0x0040f7d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f7d2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f7d4u, 1u, 0x59ull, 0x0ull);
    {   /* 0040f7d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040f7d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040f7dd; }  /* 0040f7d5 JGE 0x40f7dd */
    s3_instruction(c, 0x0040f7d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f7d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f7d8u, 5u, 0x650607e8ull, 0x0ull);
    {   /* 0040f7d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f7ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f7ddu);
L_0040f7dd: ;
    s3_instruction(c, 0x0040f7ddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040f7dd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040f7e0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0040f7e0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0040f7e4u, 5u, 0xffff35b1e8ull, 0x0ull);
    {   /* 0040f7e4 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x40f7e9u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0040f7e9u);
    s3_instruction(c, 0x0040f7e9u, 5u, 0xffffff3fe9ull, 0x0ull);
    TAIL_FN(0040f72d); return;  /* 0040f7e9 JMP 0x40f72d */
L_0040f7ee: ;
    s3_instruction(c, 0x0040f7eeu, 2u, 0x446aull, 0x0ull);
    {   /* 0040f7ee PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f7f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040f7f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040f7f5u, 5u, 0xffff386be8ull, 0x0ull);
    {   /* 0040f7f5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f7fau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0040f7fau);
    s3_instruction(c, 0x0040f7fau, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0040f7fa MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0040f7fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f7fd CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f7ffu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0040f7ff MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0040f803u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f810; }  /* 0040f803 JE 0x40f810 */
    s3_instruction(c, 0x0040f805u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f805 MOV ECX,EAX */
    s3_instruction(c, 0x0040f807u, 5u, 0x20de8ull, 0x0ull);
    {   /* 0040f807 CALL 0x40fa19 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f80cu);
        recomp_call(c, 0x40fa19u);
    }
    s3_verify_return(c, 0x0040f80cu);
    s3_instruction(c, 0x0040f80cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0040f80c MOV ESI,EAX */
    s3_instruction(c, 0x0040f80eu, 2u, 0x2ebull, 0x0ull);
    goto L_0040f812;  /* 0040f80e JMP 0x40f812 */
L_0040f810: ;
    s3_instruction(c, 0x0040f810u, 2u, 0xf633ull, 0x0ull);
    {   /* 0040f810 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040f812: ;
    s3_instruction(c, 0x0040f812u, 3u, 0x875ffull, 0x0ull);
    {   /* 0040f812 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f815u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0040f815 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040f818u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040f818 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040f81cu, 5u, 0xffff59c4e8ull, 0x0ull);
    {   /* 0040f81c CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f821u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0040f821u);
    s3_instruction(c, 0x0040f821u, 5u, 0xb468ull, 0x0ull);
    {   /* 0040f821 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f826u, 1u, 0x51ull, 0x0ull);
    {   /* 0040f826 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f827u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0040f827 MOV EAX,ESP */
    s3_instruction(c, 0x0040f829u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0040f829 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0040f82cu, 5u, 0x15f868ull, 0x0ull);
    {   /* 0040f82c PUSH 0x15f8 */
        uint32_t v_ = 0x15f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f831u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f831 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f832u, 5u, 0x38efcee8ull, 0x0ull);
    {   /* 0040f832 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f837u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040f837u);
    s3_instruction(c, 0x0040f837u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f837 MOV ECX,EAX */
    s3_instruction(c, 0x0040f839u, 5u, 0xffff6a54e8ull, 0x0ull);
    {   /* 0040f839 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f83eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040f83eu);
    s3_instruction(c, 0x0040f83eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0040f83e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0040f841u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f842u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0040f842 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040f845u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0040f845 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0040f849u, 5u, 0x4d28e8ull, 0x0ull);
    {   /* 0040f849 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f84eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0040f84eu);
    s3_instruction(c, 0x0040f84eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f84e MOV ECX,EAX */
    s3_instruction(c, 0x0040f850u, 5u, 0xffff5282e8ull, 0x0ull);
    {   /* 0040f850 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f855u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x0040f855u);
    s3_instruction(c, 0x0040f855u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0040f855 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0040f85bu, 1u, 0x51ull, 0x0ull);
    {   /* 0040f85b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f85cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f85c MOV ECX,EAX */
    s3_instruction(c, 0x0040f85eu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0040f85e MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0040f862u, 5u, 0xffff2dd4e8ull, 0x0ull);
    {   /* 0040f862 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40f867u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040f867u);
    TAIL_FN(0040f867); return;
}
void fn_0040f867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f867u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040f867 MOV ECX,EAX */
    s3_instruction(c, 0x0040f869u, 5u, 0xffff40c7e8ull, 0x0ull);
    {   /* 0040f869 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f86eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040f86eu);
    s3_instruction(c, 0x0040f86eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f86e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f86fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0040f86f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0040f873u, 5u, 0x54c8e8ull, 0x0ull);
    {   /* 0040f873 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f878u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0040f878u);
    s3_instruction(c, 0x0040f878u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 0040f878 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x0040f87bu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0040f87b LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0040f881u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f882u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0040f882 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0040f886u, 5u, 0xffff3092e8ull, 0x0ull);
    {   /* 0040f886 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40f88bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040f88bu);
    s3_instruction(c, 0x0040f88bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040f88b ADD ESP,0xc */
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
    s3_instruction(c, 0x0040f88eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f88e CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f890u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040f898; }  /* 0040f890 JGE 0x40f898 */
    s3_instruction(c, 0x0040f892u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f893u, 5u, 0x65054ce8ull, 0x0ull);
    {   /* 0040f893 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f898u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f898u);
L_0040f898: ;
    s3_instruction(c, 0x0040f898u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0040f898 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0040f89bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f89b CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f89du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040f89d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040f8a1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f8a9; }  /* 0040f8a1 JE 0x40f8a9 */
    s3_instruction(c, 0x0040f8a3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040f8a3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040f8a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f8a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f8a6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040f8a6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40f8a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f8a9u);
L_0040f8a9: ;
    s3_instruction(c, 0x0040f8a9u, 2u, 0xf33bull, 0x0ull);
    {   /* 0040f8a9 CMP ESI,EBX */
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
    s3_instruction(c, 0x0040f8abu, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 0040f8ab MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x0040f8aeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f8ba; }  /* 0040f8ae JE 0x40f8ba */
    s3_instruction(c, 0x0040f8b0u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0040f8b0 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0040f8b3u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f8b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f8b4u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0040f8b4 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x40f8bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f8bau);
L_0040f8ba: ;
    s3_instruction(c, 0x0040f8bau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0040f8ba MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0040f8bdu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0040f8bd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040f8c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f8c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f8c1u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0040f8c1 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0040f8c5u, 5u, 0x4dffe8ull, 0x0ull);
    {   /* 0040f8c5 CALL 0x4146c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f8cau);
        recomp_call(c, 0x4146c9u);
    }
    s3_verify_return(c, 0x0040f8cau);
    s3_instruction(c, 0x0040f8cau, 3u, 0xc85d39ull, 0x0ull);
    {   /* 0040f8ca CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x0040f8cdu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040f8cd MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040f8d1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f8df; }  /* 0040f8d1 JE 0x40f8df */
    s3_instruction(c, 0x0040f8d3u, 1u, 0x53ull, 0x0ull);
    {   /* 0040f8d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f8d4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0040f8d4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040f8d7u, 5u, 0x6afbe8ull, 0x0ull);
    {   /* 0040f8d7 CALL 0x4163d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f8dcu);
        recomp_call(c, 0x4163d7u);
    }
    s3_verify_return(c, 0x0040f8dcu);
    s3_instruction(c, 0x0040f8dcu, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0040f8dc MOV dword ptr [EBP + -0x38],EBX */
L_0040f8df: ;
    s3_instruction(c, 0x0040f8dfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040f8df MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040f8e2u, 3u, 0x18708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x18u);  /* 0040f8e2 LEA ESI,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0040f8e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0040f8e5 MOV ECX,ESI */
    s3_instruction(c, 0x0040f8e7u, 5u, 0x73eee8ull, 0x0ull);
    {   /* 0040f8e7 CALL 0x416cda */
        c->r[4] -= 4; wr32(c->r[4], 0x40f8ecu);
        CALL_FN(00416cda);
    }
    s3_verify_return(c, 0x0040f8ecu);
    s3_instruction(c, 0x0040f8ecu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0040f8ec PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f8efu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0040f8ef MOV ECX,ESI */
    s3_instruction(c, 0x0040f8f1u, 5u, 0x5f14e8ull, 0x0ull);
    {   /* 0040f8f1 CALL 0x41580a */
        c->r[4] -= 4; wr32(c->r[4], 0x40f8f6u);
        CALL_FN(0041580a);
    }
    s3_verify_return(c, 0x0040f8f6u);
    s3_instruction(c, 0x0040f8f6u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0040f8f6 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040f8f9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0040f8f9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040f8fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f8fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f8fdu, 6u, 0x2188f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x218u);  /* 0040f8fd LEA ECX,dword ptr [EDI + 0x218] */
    s3_instruction(c, 0x0040f903u, 5u, 0x5514e8ull, 0x0ull);
    {   /* 0040f903 CALL 0x414e1c */
        c->r[4] -= 4; wr32(c->r[4], 0x40f908u);
        recomp_call(c, 0x414e1cu);
    }
    s3_verify_return(c, 0x0040f908u);
    s3_instruction(c, 0x0040f908u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 0040f908 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x0040f90bu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0040f90b MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040f90eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0040f90e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040f911u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f911 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f912u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0040f912 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0040f915u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f916u, 6u, 0x22c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x22cu);  /* 0040f916 LEA ECX,dword ptr [EDI + 0x22c] */
    s3_instruction(c, 0x0040f91cu, 5u, 0x9e14e8ull, 0x0ull);
    {   /* 0040f91c CALL 0x419735 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f921u);
        recomp_call(c, 0x419735u);
    }
    s3_verify_return(c, 0x0040f921u);
    s3_instruction(c, 0x0040f921u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0040f921 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x0040f924u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0040f924 MOV ESI,dword ptr [EBP + -0x14] */
    TAIL_FN(0040f927); return;
}
void fn_0040f927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f927u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040f927 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40f92du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f92du);
    s3_instruction(c, 0x0040f92du, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0040f92d MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x0040f930u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0040f930 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040f933u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f933 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f935u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0040f935 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0040f939u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f941; }  /* 0040f939 JE 0x40f941 */
    s3_instruction(c, 0x0040f93bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040f93b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040f93du, 1u, 0x50ull, 0x0ull);
    {   /* 0040f93d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f93eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040f93e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40f941u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f941u);
L_0040f941: ;
    s3_instruction(c, 0x0040f941u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0040f941 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040f944u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f945u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0040f945 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0040f949u, 5u, 0xffff2fcfe8ull, 0x0ull);
    {   /* 0040f949 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40f94eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040f94eu);
    s3_instruction(c, 0x0040f94eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f94e CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f950u, 1u, 0x59ull, 0x0ull);
    {   /* 0040f950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040f951u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040f959; }  /* 0040f951 JGE 0x40f959 */
    s3_instruction(c, 0x0040f953u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f954u, 5u, 0x65048be8ull, 0x0ull);
    {   /* 0040f954 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f959u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f959u);
L_0040f959: ;
    s3_instruction(c, 0x0040f959u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0040f959 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040f95cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0040f95c CMP ECX,EBX */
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
    s3_instruction(c, 0x0040f95eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0040f95e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0040f962u, 6u, 0xfffffdc5840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040f72d); return; }  /* 0040f962 JE 0x40f72d */
    s3_instruction(c, 0x0040f968u, 5u, 0xffff3538e8ull, 0x0ull);
    {   /* 0040f968 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f96du);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0040f96du);
    s3_instruction(c, 0x0040f96du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0040f96d MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0040f970u, 5u, 0xfffffdb8e9ull, 0x0ull);
    TAIL_FN(0040f72d); return;  /* 0040f970 JMP 0x40f72d */
}
void fn_0040f9e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f9e6u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f9e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f9e7u, 2u, 0xc6aull, 0x0ull);
    {   /* 0040f9e7 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f9e9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040f9e9 MOV ESI,ECX */
    s3_instruction(c, 0x0040f9ebu, 2u, 0x6aull, 0x0ull);
    {   /* 0040f9eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f9edu, 1u, 0x56ull, 0x0ull);
    {   /* 0040f9ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f9eeu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040f9ee MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040f9f4u, 5u, 0x651647e8ull, 0x0ull);
    {   /* 0040f9f4 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f9f9u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0040f9f9u);
    s3_instruction(c, 0x0040f9f9u, 4u, 0x206683ull, 0x0ull);
    {   /* 0040f9f9 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f9fdu, 4u, 0x246683ull, 0x0ull);
    {   /* 0040f9fd AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fa01u, 4u, 0x286683ull, 0x0ull);
    {   /* 0040fa01 AND dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fa05u, 7u, 0xaf07081846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0xaf0708u));  /* 0040fa05 MOV dword ptr [ESI + 0x18],0xaf0708 */
    s3_instruction(c, 0x0040fa0cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040fa0c ADD ESP,0xc */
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
    s3_instruction(c, 0x0040fa0fu, 6u, 0xaf070406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0704u));  /* 0040fa0f MOV dword ptr [ESI],0xaf0704 */
    s3_instruction(c, 0x0040fa15u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040fa15 MOV EAX,ESI */
    s3_instruction(c, 0x0040fa17u, 1u, 0x5eull, 0x0ull);
    {   /* 0040fa17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fa18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040fa18 RET */
}
static void body_0040fae8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40fd5du: goto L_0040fd5d;
    default: break;
    }
    s3_instruction(c, 0x0040fae8u, 5u, 0xa76e79b8ull, 0x0ull);
    c->r[0] = 0xa76e79u;  /* 0040fae8 MOV EAX,0xa76e79 */
    s3_instruction(c, 0x0040faedu, 5u, 0x6510a6e8ull, 0x0ull);
    {   /* 0040faed CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40faf2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040faf2u);
    s3_instruction(c, 0x0040faf2u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0040faf2 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x0040faf5u, 1u, 0x53ull, 0x0ull);
    {   /* 0040faf5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040faf6u, 1u, 0x56ull, 0x0ull);
    {   /* 0040faf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040faf7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0040faf7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040faf9u, 1u, 0x57ull, 0x0ull);
    {   /* 0040faf9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fafau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0040fafa MOV EDI,ECX */
    s3_instruction(c, 0x0040fafcu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0040fafc MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0040faffu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0040faff MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0040fb02u, 2u, 0x16aull, 0x0ull);
    {   /* 0040fb02 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb04u, 1u, 0x5eull, 0x0ull);
    {   /* 0040fb04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fb05u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0040fb05 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040fb08u, 5u, 0xd7e68ull, 0x0ull);
    {   /* 0040fb08 PUSH 0xd7e */
        uint32_t v_ = 0xd7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb0du, 1u, 0x50ull, 0x0ull);
    {   /* 0040fb0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb0eu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0040fb0e MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0040fb11u, 5u, 0x38ecefe8ull, 0x0ull);
    {   /* 0040fb11 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fb16u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040fb16u);
    s3_instruction(c, 0x0040fb16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040fb16 MOV ECX,EAX */
    s3_instruction(c, 0x0040fb18u, 5u, 0xffff6759e8ull, 0x0ull);
    {   /* 0040fb18 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fb1du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0040fb1du);
    s3_instruction(c, 0x0040fb1du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0040fb1d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0040fb1fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0040fb1f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb22u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040fb22 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040fb26u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fb26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb27u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0040fb27 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040fb2au, 1u, 0x50ull, 0x0ull);
    {   /* 0040fb2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb2bu, 5u, 0x6cf1e8ull, 0x0ull);
    {   /* 0040fb2b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fb30u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0040fb30u);
    s3_instruction(c, 0x0040fb30u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040fb30 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040fb33u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040fb33 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040fb36u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fb36 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fb38u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040fb38 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040fb3cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fb48; }  /* 0040fb3c JE 0x40fb48 */
    s3_instruction(c, 0x0040fb3eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0040fb3e ADD EAX,-0xc */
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
    s3_instruction(c, 0x0040fb41u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fb41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb42u, 5u, 0xffff3860e8ull, 0x0ull);
    {   /* 0040fb42 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fb47u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0040fb47u);
    s3_instruction(c, 0x0040fb47u, 1u, 0x59ull, 0x0ull);
    {   /* 0040fb47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0040fb48: ;
    s3_instruction(c, 0x0040fb48u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0040fb48 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0040fb4bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0040fb4b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040fb4eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0040fb4e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0040fb51u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0040fb51 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040fb54u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fb54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb55u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0040fb55 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040fb58u, 6u, 0x2008f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x200u);  /* 0040fb58 LEA ECX,dword ptr [EDI + 0x200] */
    s3_instruction(c, 0x0040fb5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fb5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb5fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040fb5f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040fb63u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0040fb63 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0040fb66u, 5u, 0x97cbe8ull, 0x0ull);
    {   /* 0040fb66 CALL 0x419336 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fb6bu);
        recomp_call(c, 0x419336u);
    }
    s3_verify_return(c, 0x0040fb6bu);
    s3_instruction(c, 0x0040fb6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040fb6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fb6du, 6u, 0x1a0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0040fd13; }  /* 0040fb6d JNE 0x40fd13 */
    s3_instruction(c, 0x0040fb73u, 2u, 0x186aull, 0x0ull);
    {   /* 0040fb73 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb75u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040fb75 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040fb7au, 5u, 0xffff34e6e8ull, 0x0ull);
    {   /* 0040fb7a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fb7fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0040fb7fu);
    TAIL_FN2(0040fb7f); return;
L_0040fd13: ;
    s3_instruction(c, 0x0040fd13u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fd13 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040fd16u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040fd16 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40fd1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040fd1cu);
    s3_instruction(c, 0x0040fd1cu, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 0040fd1c MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x0040fd1fu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fd1f MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040fd22u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fd22 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fd24u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0040fd24 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040fd27u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0040fd27 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x0040fd2au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fd39; }  /* 0040fd2a JE 0x40fd39 */
    s3_instruction(c, 0x0040fd2cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0040fd2c ADD EAX,0x4 */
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
    s3_instruction(c, 0x0040fd2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fd2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fd30u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0040fd30 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x40fd36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040fd36u);
    s3_instruction(c, 0x0040fd36u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fd36 MOV EAX,dword ptr [EBP + -0x28] */
L_0040fd39: ;
    s3_instruction(c, 0x0040fd39u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fd39 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fd3bu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0040fd3b MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0040fd3eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040fd3e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040fd42u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fd50; }  /* 0040fd42 JE 0x40fd50 */
    s3_instruction(c, 0x0040fd44u, 1u, 0x53ull, 0x0ull);
    {   /* 0040fd44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fd45u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0040fd45 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040fd48u, 5u, 0x64ece8ull, 0x0ull);
    {   /* 0040fd48 CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fd4du);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x0040fd4du);
    s3_instruction(c, 0x0040fd4du, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0040fd4d MOV dword ptr [EBP + -0x28],EBX */
L_0040fd50: ;
    s3_instruction(c, 0x0040fd50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040fd50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040fd53u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040fd53 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040fd56u, 5u, 0xffff2903e8ull, 0x0ull);
    {   /* 0040fd56 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x40fd5bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0040fd5bu);
    s3_instruction(c, 0x0040fd5bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0040fd5b MOV EAX,EDI */
L_0040fd5d: ;
    s3_instruction(c, 0x0040fd5du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040fd5d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040fd60u, 1u, 0x5full, 0x0ull);
    {   /* 0040fd60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0040fd61u, 1u, 0x5eull, 0x0ull);
    {   /* 0040fd61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fd62u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040fd62 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040fd69u, 1u, 0x5bull, 0x0ull);
    {   /* 0040fd69 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040fd6au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040fd6a LEAVE */
    s3_instruction(c, 0x0040fd6bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040fd6b RET 0x8 */
}
void fn_0040fae8(X86 *RECOMP_CTX c) { body_0040fae8(c, 0u); }
void fn_0040fd5d(X86 *RECOMP_CTX c) { body_0040fae8(c, 0x40fd5du); }
void fn_0040fb7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fb7fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0040fb7f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0040fb82u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fb82 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fb84u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0040fb84 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0040fb88u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fb93; }  /* 0040fb88 JE 0x40fb93 */
    s3_instruction(c, 0x0040fb8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040fb8a MOV ECX,EAX */
    s3_instruction(c, 0x0040fb8cu, 5u, 0x221e8ull, 0x0ull);
    {   /* 0040fb8c CALL 0x40fdb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fb91u);
        recomp_call(c, 0x40fdb2u);
    }
    s3_verify_return(c, 0x0040fb91u);
    s3_instruction(c, 0x0040fb91u, 2u, 0x2ebull, 0x0ull);
    goto L_0040fb95;  /* 0040fb91 JMP 0x40fb95 */
L_0040fb93: ;
    s3_instruction(c, 0x0040fb93u, 2u, 0xc033ull, 0x0ull);
    {   /* 0040fb93 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040fb95: ;
    s3_instruction(c, 0x0040fb95u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fb95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fb96u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0040fb96 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040fb99u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040fb99 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040fb9du, 5u, 0x5232e8ull, 0x0ull);
    {   /* 0040fb9d CALL 0x414dd4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fba2u);
        recomp_call(c, 0x414dd4u);
    }
    s3_verify_return(c, 0x0040fba2u);
    s3_instruction(c, 0x0040fba2u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0040fba2 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0040fba7u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fba7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fba8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0040fba8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0040fbabu, 5u, 0xffff33d5e8ull, 0x0ull);
    {   /* 0040fbab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fbb0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0040fbb0u);
    s3_instruction(c, 0x0040fbb0u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fbb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fbb1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0040fbb1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040fbb4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0040fbb4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0040fbb8u, 5u, 0xffff33c8e8ull, 0x0ull);
    {   /* 0040fbb8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fbbdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0040fbbdu);
    s3_instruction(c, 0x0040fbbdu, 1u, 0x53ull, 0x0ull);
    {   /* 0040fbbd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fbbeu, 1u, 0x53ull, 0x0ull);
    {   /* 0040fbbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fbbfu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0040fbbf LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0040fbc2u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fbc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fbc3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0040fbc3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040fbc6u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fbc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fbc7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040fbc7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040fbcau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0040fbca MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0040fbceu, 5u, 0x4ab9e8ull, 0x0ull);
    {   /* 0040fbce CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x40fbd3u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0040fbd3u);
    s3_instruction(c, 0x0040fbd3u, 1u, 0x51ull, 0x0ull);
    {   /* 0040fbd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fbd4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040fbd4 MOV ECX,ESP */
    s3_instruction(c, 0x0040fbd6u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0040fbd6 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0040fbd9u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fbd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fbdau, 5u, 0xffff37a3e8ull, 0x0ull);
    {   /* 0040fbda CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fbdfu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0040fbdfu);
    s3_instruction(c, 0x0040fbdfu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0040fbdf LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0040fbe2u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fbe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fbe3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0040fbe3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0040fbe7u, 5u, 0xffff6886e8ull, 0x0ull);
    {   /* 0040fbe7 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fbecu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0040fbecu);
    s3_instruction(c, 0x0040fbecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040fbec MOV ECX,EAX */
    s3_instruction(c, 0x0040fbeeu, 5u, 0xffff2a8de8ull, 0x0ull);
    {   /* 0040fbee CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fbf3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0040fbf3u);
    s3_instruction(c, 0x0040fbf3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040fbf3 MOV ECX,EAX */
    s3_instruction(c, 0x0040fbf5u, 5u, 0xffff3e99e8ull, 0x0ull);
    {   /* 0040fbf5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fbfau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0040fbfau);
    s3_instruction(c, 0x0040fbfau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040fbfa MOV ECX,EAX */
    s3_instruction(c, 0x0040fbfcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0040fbfc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040fc00u, 5u, 0xffff36ade8ull, 0x0ull);
    {   /* 0040fc00 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc05u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040fc05u);
    s3_instruction(c, 0x0040fc05u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fc05 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fc07u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0040fc07 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0040fc0au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0040fc0a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0040fc0du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fc2c; }  /* 0040fc0d JE 0x40fc2c */
    s3_instruction(c, 0x0040fc0fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0040fc0f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040fc12u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fc12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc13u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0040fc13 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040fc16u, 5u, 0xffff5692e8ull, 0x0ull);
    {   /* 0040fc16 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc1bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0040fc1bu);
    s3_instruction(c, 0x0040fc1bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fc1b CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fc1du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040fc2c; }  /* 0040fc1d JGE 0x40fc2c */
    s3_instruction(c, 0x0040fc1fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040fc1f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0040fc24u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fc2c; }  /* 0040fc24 JE 0x40fc2c */
    s3_instruction(c, 0x0040fc26u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fc26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc27u, 5u, 0x6501b8e8ull, 0x0ull);
    {   /* 0040fc27 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc2cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040fc2cu);
L_0040fc2c: ;
    s3_instruction(c, 0x0040fc2cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0040fc2c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0040fc2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fc2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc30u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0040fc30 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0040fc34u, 5u, 0xffff2ce4e8ull, 0x0ull);
    {   /* 0040fc34 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc39u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040fc39u);
    s3_instruction(c, 0x0040fc39u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fc39 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fc3bu, 1u, 0x59ull, 0x0ull);
    {   /* 0040fc3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040fc3cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0040fc44); return; }  /* 0040fc3c JGE 0x40fc44 */
    s3_instruction(c, 0x0040fc3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fc3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0040fc3f); return;
}
static void body_0040fc3f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40fc44u: goto L_0040fc44;
    default: break;
    }
    s3_instruction(c, 0x0040fc3fu, 5u, 0x6501a0e8ull, 0x0ull);
    {   /* 0040fc3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040fc44u);
L_0040fc44: ;
    s3_instruction(c, 0x0040fc44u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0040fc44 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040fc47u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fc47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc48u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0040fc48 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040fc4cu, 5u, 0xffff2ccce8ull, 0x0ull);
    {   /* 0040fc4c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc51u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040fc51u);
    s3_instruction(c, 0x0040fc51u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fc51 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fc53u, 1u, 0x59ull, 0x0ull);
    {   /* 0040fc53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040fc54u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040fc5c; }  /* 0040fc54 JGE 0x40fc5c */
    s3_instruction(c, 0x0040fc56u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fc56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc57u, 5u, 0x650188e8ull, 0x0ull);
    {   /* 0040fc57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040fc5cu);
L_0040fc5c: ;
    s3_instruction(c, 0x0040fc5cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0040fc5c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0040fc5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fc5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc60u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0040fc60 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0040fc64u, 5u, 0xffff2cb4e8ull, 0x0ull);
    {   /* 0040fc64 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc69u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040fc69u);
    s3_instruction(c, 0x0040fc69u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fc69 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fc6bu, 1u, 0x59ull, 0x0ull);
    {   /* 0040fc6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040fc6cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040fc74; }  /* 0040fc6c JGE 0x40fc74 */
    s3_instruction(c, 0x0040fc6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fc6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc6fu, 5u, 0x650170e8ull, 0x0ull);
    {   /* 0040fc6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040fc74u);
L_0040fc74: ;
    s3_instruction(c, 0x0040fc74u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fc74 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040fc77u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0040fc77 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc7au, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 0040fc7a LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0040fc7du, 5u, 0xffff2b3ce8ull, 0x0ull);
    {   /* 0040fc7d CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc82u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x0040fc82u);
    s3_instruction(c, 0x0040fc82u, 6u, 0x1ec8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1ecu);  /* 0040fc82 LEA ECX,dword ptr [EDI + 0x1ec] */
    s3_instruction(c, 0x0040fc88u, 5u, 0x951fe8ull, 0x0ull);
    {   /* 0040fc88 CALL 0x4191ac */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc8du);
        recomp_call(c, 0x4191acu);
    }
    s3_verify_return(c, 0x0040fc8du);
    s3_instruction(c, 0x0040fc8du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0040fc8d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040fc90u, 1u, 0x51ull, 0x0ull);
    {   /* 0040fc90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fc91u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040fc91 MOV ECX,EAX */
    s3_instruction(c, 0x0040fc93u, 5u, 0x5fc7e8ull, 0x0ull);
    {   /* 0040fc93 CALL 0x415c5f */
        c->r[4] -= 4; wr32(c->r[4], 0x40fc98u);
        recomp_call(c, 0x415c5fu);
    }
    s3_verify_return(c, 0x0040fc98u);
    s3_instruction(c, 0x0040fc98u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0040fc98 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040fc9bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0040fc9b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040fc9eu, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fc9e MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040fca1u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0040fca1 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0040fca4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0040fca4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040fca7u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fca8u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0040fca8 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040fcabu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fcab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fcacu, 5u, 0x96d9e8ull, 0x0ull);
    {   /* 0040fcac CALL 0x41938a */
        c->r[4] -= 4; wr32(c->r[4], 0x40fcb1u);
        recomp_call(c, 0x41938au);
    }
    s3_verify_return(c, 0x0040fcb1u);
    s3_instruction(c, 0x0040fcb1u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0040fcb1 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x0040fcb4u, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fcb4 MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040fcb7u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040fcb7 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40fcbdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040fcbdu);
    s3_instruction(c, 0x0040fcbdu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0040fcbd MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0040fcc0u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fcc0 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040fcc3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fcc3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fcc5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0040fcc5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040fcc8u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0040fcc8 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0040fccbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fcd7; }  /* 0040fccb JE 0x40fcd7 */
    s3_instruction(c, 0x0040fccdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0040fccd ADD EAX,0x4 */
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
    s3_instruction(c, 0x0040fcd0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fcd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fcd1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0040fcd1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x40fcd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040fcd7u);
L_0040fcd7: ;
    s3_instruction(c, 0x0040fcd7u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 0040fcd7 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x0040fcdeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040fcde MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040fce1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040fce1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040fce3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040fce3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040fce7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fcef; }  /* 0040fce7 JE 0x40fcef */
    s3_instruction(c, 0x0040fce9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040fce9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040fcebu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fcecu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040fcec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40fcefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040fcefu);
L_0040fcef: ;
    s3_instruction(c, 0x0040fcefu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 0040fcef CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0040fcf2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040fcf2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040fcf6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0040fd04); return; }  /* 0040fcf6 JE 0x40fd04 */
    s3_instruction(c, 0x0040fcf8u, 1u, 0x53ull, 0x0ull);
    {   /* 0040fcf8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fcf9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0040fcf9 LEA ECX,dword ptr [EBP + -0x2c] */
    TAIL_FN2(0040fcfc); return;
}
void fn_0040fc3f(X86 *RECOMP_CTX c) { body_0040fc3f(c, 0u); }
void fn_0040fc44(X86 *RECOMP_CTX c) { body_0040fc3f(c, 0x40fc44u); }
static void body_0040fcfc(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40fd04u: goto L_0040fd04;
    default: break;
    }
    s3_instruction(c, 0x0040fcfcu, 5u, 0x6538e8ull, 0x0ull);
    {   /* 0040fcfc CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fd01u);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x0040fd01u);
    s3_instruction(c, 0x0040fd01u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0040fd01 MOV dword ptr [EBP + -0x28],EBX */
L_0040fd04: ;
    s3_instruction(c, 0x0040fd04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040fd04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040fd07u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040fd07 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040fd0au, 5u, 0xffff294fe8ull, 0x0ull);
    {   /* 0040fd0a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x40fd0fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0040fd0fu);
    s3_instruction(c, 0x0040fd0fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040fd0f MOV EAX,ESI */
    s3_instruction(c, 0x0040fd11u, 2u, 0x4aebull, 0x0ull);
    TAIL_FN2(0040fd5d); return;  /* 0040fd11 JMP 0x40fd5d */
}
void fn_0040fcfc(X86 *RECOMP_CTX c) { body_0040fcfc(c, 0u); }
void fn_0040fd04(X86 *RECOMP_CTX c) { body_0040fcfc(c, 0x40fd04u); }
static void body_0040fe2b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40ff9eu: goto L_0040ff9e;
    default: break;
    }
    s3_instruction(c, 0x0040fe2bu, 5u, 0xa76fc7b8ull, 0x0ull);
    c->r[0] = 0xa76fc7u;  /* 0040fe2b MOV EAX,0xa76fc7 */
    s3_instruction(c, 0x0040fe30u, 5u, 0x650d63e8ull, 0x0ull);
    {   /* 0040fe30 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fe35u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040fe35u);
    s3_instruction(c, 0x0040fe35u, 6u, 0xe8ec81ull, 0x0ull);
    {   /* 0040fe35 SUB ESP,0xe8 */
        uint32_t a_ = c->r[4], b_ = 0xe8u;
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
    s3_instruction(c, 0x0040fe3bu, 4u, 0xd86583ull, 0x0ull);
    {   /* 0040fe3b AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fe3fu, 1u, 0x53ull, 0x0ull);
    {   /* 0040fe3f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe40u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0040fe40 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040fe43u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fe43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe44u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0040fe44 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0040fe47u, 1u, 0x57ull, 0x0ull);
    {   /* 0040fe47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe48u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0040fe48 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040fe4bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 0040fe4b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x0040fe4eu, 3u, 0x8c7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[7]));  /* 0040fe4e MOV dword ptr [EBP + -0x74],EDI */
    s3_instruction(c, 0x0040fe51u, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 0040fe51 MOV dword ptr [EBP + -0x70],EBX */
    s3_instruction(c, 0x0040fe54u, 3u, 0x947589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[6]));  /* 0040fe54 MOV dword ptr [EBP + -0x6c],ESI */
    s3_instruction(c, 0x0040fe57u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040fe57 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fe5bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0040fe5b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040fe5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040fe5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe5fu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0040fe5f LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0040fe62u, 6u, 0x258c181ull, 0x0ull);
    {   /* 0040fe62 ADD ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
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
    s3_instruction(c, 0x0040fe68u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fe68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe69u, 3u, 0xb04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[1]));  /* 0040fe69 MOV dword ptr [EBP + -0x50],ECX */
    s3_instruction(c, 0x0040fe6cu, 5u, 0x9c1be8ull, 0x0ull);
    {   /* 0040fe6c CALL 0x419a8c */
        c->r[4] -= 4; wr32(c->r[4], 0x40fe71u);
        CALL_FN(00419a8c);
    }
    s3_verify_return(c, 0x0040fe71u);
    s3_instruction(c, 0x0040fe71u, 2u, 0xc085ull, 0x0ull);
    {   /* 0040fe71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fe73u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fe9d; }  /* 0040fe73 JE 0x40fe9d */
    s3_instruction(c, 0x0040fe75u, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fe75 MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040fe78u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040fe78 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40fe7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040fe7eu);
    s3_instruction(c, 0x0040fe7eu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0040fe7e MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0040fe81u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0040fe81 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x0040fe84u, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 0040fe84 MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040fe87u, 5u, 0x6ec6e8ull, 0x0ull);
    {   /* 0040fe87 CALL 0x416d52 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fe8cu);
        recomp_call(c, 0x416d52u);
    }
    s3_verify_return(c, 0x0040fe8cu);
    s3_instruction(c, 0x0040fe8cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0040fe8c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0040fe8fu, 3u, 0x1cc683ull, 0x0ull);
    {   /* 0040fe8f ADD ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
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
    s3_instruction(c, 0x0040fe92u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fe92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe93u, 5u, 0x59b8e8ull, 0x0ull);
    {   /* 0040fe93 CALL 0x415850 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fe98u);
        recomp_call(c, 0x415850u);
    }
    s3_verify_return(c, 0x0040fe98u);
    s3_instruction(c, 0x0040fe98u, 5u, 0x101e9ull, 0x0ull);
    goto L_0040ff9e;  /* 0040fe98 JMP 0x40ff9e */
L_0040fe9d: ;
    s3_instruction(c, 0x0040fe9du, 2u, 0x3c6aull, 0x0ull);
    {   /* 0040fe9d PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe9fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040fe9f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040fea4u, 5u, 0xffff31bce8ull, 0x0ull);
    {   /* 0040fea4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fea9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0040fea9u);
    TAIL_FN2(0040fea9); return;
L_0040ff9e: ;
    s3_instruction(c, 0x0040ff9eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040ff9e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040ffa2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0040ffa2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040ffa5u, 5u, 0x5d9ee8ull, 0x0ull);
    {   /* 0040ffa5 CALL 0x415d48 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ffaau);
        CALL_FN(00415d48);
    }
    s3_verify_return(c, 0x0040ffaau);
    s3_instruction(c, 0x0040ffaau, 5u, 0x60ae9ull, 0x0ull);
    goto L_004105b9;  /* 0040ffaa JMP 0x4105b9 */
L_004105b9: ;
    s3_instruction(c, 0x004105b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004105b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004105bcu, 1u, 0x5full, 0x0ull);
    {   /* 004105bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004105bdu, 1u, 0x5eull, 0x0ull);
    {   /* 004105bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004105beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004105be MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004105c5u, 1u, 0x5bull, 0x0ull);
    {   /* 004105c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004105c6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004105c6 LEAVE */
    s3_instruction(c, 0x004105c7u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004105c7 RET 0x10 */
}
void fn_0040fe2b(X86 *RECOMP_CTX c) { body_0040fe2b(c, 0u); }
void fn_0040ff9e(X86 *RECOMP_CTX c) { body_0040fe2b(c, 0x40ff9eu); }
void fn_0040fea9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fea9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0040fea9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0040feacu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040feac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040feaeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040feae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040feb2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040febd; }  /* 0040feb2 JE 0x40febd */
    s3_instruction(c, 0x0040feb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040feb4 MOV ECX,EAX */
    s3_instruction(c, 0x0040feb6u, 5u, 0x70fe8ull, 0x0ull);
    {   /* 0040feb6 CALL 0x4105ca */
        c->r[4] -= 4; wr32(c->r[4], 0x40febbu);
        recomp_call(c, 0x4105cau);
    }
    s3_verify_return(c, 0x0040febbu);
    s3_instruction(c, 0x0040febbu, 2u, 0x2ebull, 0x0ull);
    goto L_0040febf;  /* 0040febb JMP 0x40febf */
L_0040febd: ;
    s3_instruction(c, 0x0040febdu, 2u, 0xc033ull, 0x0ull);
    {   /* 0040febd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040febf: ;
    s3_instruction(c, 0x0040febfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0040febf AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fec3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040fec3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040fec6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0040fec6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0040fec9u, 5u, 0x5e68e8ull, 0x0ull);
    {   /* 0040fec9 CALL 0x415d36 */
        c->r[4] -= 4; wr32(c->r[4], 0x40feceu);
        recomp_call(c, 0x415d36u);
    }
    s3_verify_return(c, 0x0040feceu);
    s3_instruction(c, 0x0040feceu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040fece MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040fed1u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 0040fed1 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040fed4u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 0040fed4 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x0040fed7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040fed7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040fedau, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0040feda MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x0040feddu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040fedd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040fee0u, 1u, 0x53ull, 0x0ull);
    {   /* 0040fee0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fee1u, 3u, 0x147089ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[6]));  /* 0040fee1 MOV dword ptr [EAX + 0x14],ESI */
    s3_instruction(c, 0x0040fee4u, 1u, 0x57ull, 0x0ull);
    {   /* 0040fee4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fee5u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0040fee5 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040fee8u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fee9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040fee9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040feedu, 5u, 0x7dae8ull, 0x0ull);
    {   /* 0040feed CALL 0x4106cc */
        c->r[4] -= 4; wr32(c->r[4], 0x40fef2u);
        CALL_FN(004106cc);
    }
    s3_verify_return(c, 0x0040fef2u);
    s3_instruction(c, 0x0040fef2u, 2u, 0xff33ull, 0x0ull);
    {   /* 0040fef2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fef4u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 0040fef4 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0040fef7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040fef7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040fefbu, 6u, 0x89840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040ff8a); return; }  /* 0040fefb JE 0x40ff8a */
    s3_instruction(c, 0x0040ff01u, 1u, 0x57ull, 0x0ull);
    {   /* 0040ff01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ff02u, 1u, 0x57ull, 0x0ull);
    {   /* 0040ff02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ff03u, 1u, 0x51ull, 0x0ull);
    {   /* 0040ff03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ff04u, 7u, 0xbec3bcb5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 4u + 0xbec3bcu);  /* 0040ff04 LEA EAX,dword ptr [ESI*0x4 + 0xbec3bc] */
    s3_instruction(c, 0x0040ff0bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040ff0b MOV ECX,ESP */
    s3_instruction(c, 0x0040ff0du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0040ff0d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0040ff10u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ff10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ff11u, 5u, 0xffff52fae8ull, 0x0ull);
    {   /* 0040ff11 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff16u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0040ff16u);
    s3_instruction(c, 0x0040ff16u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0040ff16 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0040ff1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040ff1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ff1du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0040ff1d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040ff20u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040ff20 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040ff24u, 5u, 0xffff2712e8ull, 0x0ull);
    {   /* 0040ff24 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff29u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040ff29u);
    s3_instruction(c, 0x0040ff29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040ff29 MOV ECX,EAX */
    s3_instruction(c, 0x0040ff2bu, 5u, 0xffff3a05e8ull, 0x0ull);
    {   /* 0040ff2b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff30u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040ff30u);
    s3_instruction(c, 0x0040ff30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040ff30 MOV ECX,EAX */
    s3_instruction(c, 0x0040ff32u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0040ff32 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0040ff36u, 5u, 0xffff3377e8ull, 0x0ull);
    {   /* 0040ff36 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff3bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040ff3bu);
    s3_instruction(c, 0x0040ff3bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0040ff3b CMP EAX,EDI */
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
    s3_instruction(c, 0x0040ff3du, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0040ff3d MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x0040ff40u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 0040ff40 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x0040ff43u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040ff62; }  /* 0040ff43 JE 0x40ff62 */
    s3_instruction(c, 0x0040ff45u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0040ff45 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0040ff48u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ff48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ff49u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040ff49 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040ff4cu, 5u, 0xffff535ce8ull, 0x0ull);
    {   /* 0040ff4c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff51u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0040ff51u);
    s3_instruction(c, 0x0040ff51u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040ff51 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040ff53u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040ff62; }  /* 0040ff53 JGE 0x40ff62 */
    s3_instruction(c, 0x0040ff55u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040ff55 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0040ff5au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040ff62; }  /* 0040ff5a JE 0x40ff62 */
    s3_instruction(c, 0x0040ff5cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040ff5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ff5du, 5u, 0x64fe82e8ull, 0x0ull);
    {   /* 0040ff5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040ff62u);
L_0040ff62: ;
    s3_instruction(c, 0x0040ff62u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0040ff62 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0040ff68u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ff68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0040ff69); return;
}
static void body_0040ff69(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40ff8au: goto L_0040ff8a;
    case 0x40fff8u: goto L_0040fff8;
    default: break;
    }
    s3_instruction(c, 0x0040ff69u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0040ff69 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0040ff6du, 5u, 0xffff29abe8ull, 0x0ull);
    {   /* 0040ff6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040ff72u);
    s3_instruction(c, 0x0040ff72u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040ff72 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040ff74u, 1u, 0x59ull, 0x0ull);
    {   /* 0040ff74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040ff75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040ff7d; }  /* 0040ff75 JGE 0x40ff7d */
    s3_instruction(c, 0x0040ff77u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ff77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ff78u, 5u, 0x64fe67e8ull, 0x0ull);
    {   /* 0040ff78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040ff7du);
L_0040ff7d: ;
    s3_instruction(c, 0x0040ff7du, 3u, 0xc7d39ull, 0x0ull);
    {   /* 0040ff7d CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0040ff80u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040ffaf; }  /* 0040ff80 JNE 0x40ffaf */
    s3_instruction(c, 0x0040ff82u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040ff82 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040ff85u, 5u, 0xffff285fe8ull, 0x0ull);
    {   /* 0040ff85 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff8au);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0040ff8au);
L_0040ff8a: ;
    s3_instruction(c, 0x0040ff8au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0040ff8a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040ff8du, 5u, 0xffff2857e8ull, 0x0ull);
    {   /* 0040ff8d CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff92u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0040ff92u);
    s3_instruction(c, 0x0040ff92u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0040ff92 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040ff96u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040ff96 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040ff99u, 5u, 0x5daae8ull, 0x0ull);
    {   /* 0040ff99 CALL 0x415d48 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff9eu);
        CALL_FN(00415d48);
    }
    s3_verify_return(c, 0x0040ff9eu);
    TAIL_FN2(0040ff9e); return;
L_0040ffaf: ;
    s3_instruction(c, 0x0040ffafu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0040ffaf LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0040ffb5u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ffb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ffb6u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0040ffb6 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x40ffbcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040ffbcu);
    s3_instruction(c, 0x0040ffbcu, 3u, 0xc7d39ull, 0x0ull);
    {   /* 0040ffbc CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0040ffbfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0040ffbf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040ffc3u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0040ffc3 MOV EBX,0x80004003 */
    s3_instruction(c, 0x0040ffc8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040ffd0; }  /* 0040ffc8 JNE 0x40ffd0 */
    s3_instruction(c, 0x0040ffcau, 1u, 0x53ull, 0x0ull);
    {   /* 0040ffca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ffcbu, 5u, 0x64fe14e8ull, 0x0ull);
    {   /* 0040ffcb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ffd0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040ffd0u);
L_0040ffd0: ;
    s3_instruction(c, 0x0040ffd0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0040ffd0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040ffd3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0040ffd3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0040ffd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ffd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ffd7u, 5u, 0xffff3a15e8ull, 0x0ull);
    {   /* 0040ffd7 CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ffdcu);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x0040ffdcu);
    s3_instruction(c, 0x0040ffdcu, 1u, 0x50ull, 0x0ull);
    {   /* 0040ffdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ffddu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0040ffdd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0040ffe0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0040ffe0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0040ffe4u, 5u, 0xffff361de8ull, 0x0ull);
    {   /* 0040ffe4 CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ffe9u);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x0040ffe9u);
    s3_instruction(c, 0x0040ffe9u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0040ffe9 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0040ffecu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0040ffec MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040fff0u, 5u, 0xffff27bce8ull, 0x0ull);
    {   /* 0040fff0 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fff5u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x0040fff5u);
    s3_instruction(c, 0x0040fff5u, 3u, 0xa87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[7]));  /* 0040fff5 MOV dword ptr [EBP + -0x58],EDI */
L_0040fff8: ;
    s3_instruction(c, 0x0040fff8u, 3u, 0xd07d39ull, 0x0ull);
    {   /* 0040fff8 CMP dword ptr [EBP + -0x30],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x0040fffbu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00410003; }  /* 0040fffb JNE 0x410003 */
    s3_instruction(c, 0x0040fffdu, 1u, 0x53ull, 0x0ull);
    {   /* 0040fffd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fffeu, 5u, 0x64fde1e8ull, 0x0ull);
    {   /* 0040fffe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410003u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410003u);
L_00410003: ;
    s3_instruction(c, 0x00410003u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00410003 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00410006u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00410006 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00410008u, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00410008 LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0041000bu, 1u, 0x52ull, 0x0ull);
    {   /* 0041000b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041000cu, 6u, 0xffffff7c958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff7cu);  /* 0041000c LEA EDX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00410012u, 1u, 0x52ull, 0x0ull);
    {   /* 00410012 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410013u, 2u, 0x16aull, 0x0ull);
    {   /* 00410013 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410015u, 1u, 0x50ull, 0x0ull);
    {   /* 00410015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410016u, 3u, 0xc51ffull, 0x0ull);
    {   /* 00410016 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410019u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00410019u);
    s3_instruction(c, 0x00410019u, 2u, 0xc085ull, 0x0ull);
    {   /* 00410019 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041001bu, 6u, 0x435850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x41001bu; recomp_jump(c, 0x410456u); return; }  /* 0041001b JNE 0x410456 */
    s3_instruction(c, 0x00410021u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00410021 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00410027u, 1u, 0x50ull, 0x0ull);
    {   /* 00410027 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00410028); return;
}
void fn_0040ff69(X86 *RECOMP_CTX c) { body_0040ff69(c, 0u); }
void fn_0040ff8a(X86 *RECOMP_CTX c) { body_0040ff69(c, 0x40ff8au); }
void fn_0040fff8(X86 *RECOMP_CTX c) { body_0040ff69(c, 0x40fff8u); }
