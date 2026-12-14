#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_006f0066(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f006cu: goto L_006f006c;
    default: break;
    }
    s3_instruction(c, 0x006f0066u, 6u, 0x63e7e8c88b00ull, 0x0ull);
    {   /* 006f0066 ADD byte ptr [EBX + 0x63e7e8c8],CL */
        uint32_t ad_ = (c->r[3] + 0x63e7e8c8u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f006c: ;
    s3_instruction(c, 0x006f006cu, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 006f006c SAR EDI,0x1 */
    s3_instruction(c, 0x006f006eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f006e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0070u, 1u, 0x56ull, 0x0ull);
    {   /* 006f0070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0071u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0072u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f0072 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f0075u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0076u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006f0076 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006f007au, 5u, 0xffd55acce8ull, 0x0ull);
    {   /* 006f007a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f007fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f007fu);
    s3_instruction(c, 0x006f007fu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f007f MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f0082u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f0082 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0085u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f0085 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f0089u, 2u, 0xb2ebull, 0x0ull);
    c->eip = 0x6f0089u; recomp_jump(c, 0x6f003du); return;  /* 006f0089 JMP 0x6f003d */
}
void fn_006f0066(X86 *RECOMP_CTX c) { body_006f0066(c, 0u); }
void fn_006f006c(X86 *RECOMP_CTX c) { body_006f0066(c, 0x6f006cu); }
void fn_006f0068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f0068u, 4u, 0x63e7e8c8ull, 0x0ull);
    recomp_unmodelled(c, 0x006f0068u);  /* 006f0068 ENTER -0x1818,0x63 */
    TAIL_FN(006f006c); return;
}
static void body_006f24c4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f25d4u: goto L_006f25d4;
    case 0x6f25f2u: goto L_006f25f2;
    default: break;
    }
    s3_instruction(c, 0x006f24c4u, 5u, 0xaac28ab8ull, 0x0ull);
    c->r[0] = 0xaac28au;  /* 006f24c4 MOV EAX,0xaac28a */
    s3_instruction(c, 0x006f24c9u, 5u, 0x36e6cae8ull, 0x0ull);
    {   /* 006f24c9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f24ceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f24ceu);
    s3_instruction(c, 0x006f24ceu, 3u, 0xcec83ull, 0x0ull);
    {   /* 006f24ce SUB ESP,0xc */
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
    s3_instruction(c, 0x006f24d1u, 1u, 0x53ull, 0x0ull);
    {   /* 006f24d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f24d2u, 1u, 0x56ull, 0x0ull);
    {   /* 006f24d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f24d3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006f24d3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f24d6u, 1u, 0x57ull, 0x0ull);
    {   /* 006f24d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f24d7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006f24d7 MOV EDI,ECX */
    s3_instruction(c, 0x006f24d9u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006f24d9 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006f24dcu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 006f24dc MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x006f24dfu, 5u, 0xffd36259e8ull, 0x0ull);
    {   /* 006f24df CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f24e4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f24e4u);
    s3_instruction(c, 0x006f24e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f24e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f24e5u, 5u, 0xffd35fd4e8ull, 0x0ull);
    {   /* 006f24e5 CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f24eau);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x006f24eau);
    s3_instruction(c, 0x006f24eau, 2u, 0xc085ull, 0x0ull);
    {   /* 006f24ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f24ecu, 1u, 0x59ull, 0x0ull);
    {   /* 006f24ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f24edu, 6u, 0xda850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f25cd; }  /* 006f24ed JNE 0x6f25cd */
    s3_instruction(c, 0x006f24f3u, 5u, 0x6e868ull, 0x0ull);
    {   /* 006f24f3 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f24f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f24f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f24fdu, 5u, 0xffd10b63e8ull, 0x0ull);
    {   /* 006f24fd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2502u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006f2502u);
    TAIL_FN2(006f2502); return;
L_006f25cd: ;
    s3_instruction(c, 0x006f25cdu, 7u, 0x11447c7ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(0x1u));  /* 006f25cd MOV dword ptr [EDI + 0x14],0x1 */
L_006f25d4: ;
    s3_instruction(c, 0x006f25d4u, 1u, 0x56ull, 0x0ull);
    {   /* 006f25d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f25d5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f25d5 MOV ECX,EDI */
    s3_instruction(c, 0x006f25d7u, 5u, 0xffd35c6ce8ull, 0x0ull);
    {   /* 006f25d7 CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f25dcu);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x006f25dcu);
    s3_instruction(c, 0x006f25dcu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006f25dc MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006f25dfu, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 006f25df MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x006f25e2u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006f25e2 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006f25e5u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006f25e5 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006f25e8u, 2u, 0x6aull, 0x0ull);
    {   /* 006f25e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f25eau, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 006f25ea MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x006f25edu, 5u, 0x2eded7e8ull, 0x0ull);
    {   /* 006f25ed CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f25f2u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006f25f2u);
L_006f25f2: ;
    s3_instruction(c, 0x006f25f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f25f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f25f5u, 1u, 0x5full, 0x0ull);
    {   /* 006f25f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f25f6u, 1u, 0x5eull, 0x0ull);
    {   /* 006f25f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f25f7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f25f7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f25feu, 1u, 0x5bull, 0x0ull);
    {   /* 006f25fe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f25ffu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f25ff LEAVE */
    s3_instruction(c, 0x006f2600u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006f2600 RET 0xc */
}
void fn_006f24c4(X86 *RECOMP_CTX c) { body_006f24c4(c, 0u); }
void fn_006f25d4(X86 *RECOMP_CTX c) { body_006f24c4(c, 0x6f25d4u); }
void fn_006f25f2(X86 *RECOMP_CTX c) { body_006f24c4(c, 0x6f25f2u); }
void fn_006f2502(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f2502u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006f2502 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006f2505u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f2505 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f2507u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f2507 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f2509u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006f2509 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006f250cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f2517; }  /* 006f250c JE 0x6f2517 */
    s3_instruction(c, 0x006f250eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f250e MOV ECX,EAX */
    s3_instruction(c, 0x006f2510u, 5u, 0x2b0c98e8ull, 0x0ull);
    {   /* 006f2510 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2515u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x006f2515u);
    s3_instruction(c, 0x006f2515u, 2u, 0x2ebull, 0x0ull);
    goto L_006f2519;  /* 006f2515 JMP 0x6f2519 */
L_006f2517: ;
    s3_instruction(c, 0x006f2517u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f2517 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f2519: ;
    s3_instruction(c, 0x006f2519u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f2519 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f251du, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 006f251d LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006f2520u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006f2520 NEG EAX */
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
    s3_instruction(c, 0x006f2522u, 2u, 0xc01bull, 0x0ull);
    {   /* 006f2522 SBB EAX,EAX */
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
    s3_instruction(c, 0x006f2524u, 2u, 0xc123ull, 0x0ull);
    {   /* 006f2524 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f2526u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f2526 MOV ECX,EAX */
    s3_instruction(c, 0x006f2528u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 006f2528 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x006f252bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006f252b NEG ECX */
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
    s3_instruction(c, 0x006f252du, 2u, 0xc91bull, 0x0ull);
    {   /* 006f252d SBB ECX,ECX */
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
    s3_instruction(c, 0x006f252fu, 2u, 0xc823ull, 0x0ull);
    {   /* 006f252f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f2531u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 006f2531 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x006f2534u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f2534 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f2537u, 5u, 0xffd36491e8ull, 0x0ull);
    {   /* 006f2537 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f253cu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x006f253cu);
    s3_instruction(c, 0x006f253cu, 2u, 0x16aull, 0x0ull);
    {   /* 006f253c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f253eu, 1u, 0x5bull, 0x0ull);
    {   /* 006f253e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f253fu, 1u, 0x57ull, 0x0ull);
    {   /* 006f253f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2540u, 1u, 0x53ull, 0x0ull);
    {   /* 006f2540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2541u, 1u, 0x51ull, 0x0ull);
    {   /* 006f2541 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2542u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f2542 MOV EAX,ESP */
    s3_instruction(c, 0x006f2544u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f2544 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f2547u, 5u, 0xf3a68ull, 0x0ull);
    {   /* 006f2547 PUSH 0xf3a */
        uint32_t v_ = 0xf3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f254cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f254c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f254du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006f254d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006f2550u, 5u, 0xac2b0e8ull, 0x0ull);
    {   /* 006f2550 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2555u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f2555u);
    s3_instruction(c, 0x006f2555u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f2555 MOV ECX,EAX */
    s3_instruction(c, 0x006f2557u, 5u, 0xffd13ef9e8ull, 0x0ull);
    {   /* 006f2557 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f255cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f255cu);
    s3_instruction(c, 0x006f255cu, 1u, 0x57ull, 0x0ull);
    {   /* 006f255c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f255du, 2u, 0x26aull, 0x0ull);
    {   /* 006f255d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f255fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f255f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f2562u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006f2562 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006f2565u, 5u, 0xffd3611ee8ull, 0x0ull);
    {   /* 006f2565 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f256au);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x006f256au);
    s3_instruction(c, 0x006f256au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f256a MOV ECX,EAX */
    s3_instruction(c, 0x006f256cu, 5u, 0x2b9fe1e8ull, 0x0ull);
    {   /* 006f256c CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2571u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x006f2571u);
    s3_instruction(c, 0x006f2571u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006f2571 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006f2573u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006f2573 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f2576u, 2u, 0x6aull, 0x0ull);
    {   /* 006f2576 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2578u, 2u, 0xa6aull, 0x0ull);
    {   /* 006f2578 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f257au, 2u, 0x6aull, 0x0ull);
    {   /* 006f257a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f257cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f257c MOV ECX,ESI */
    s3_instruction(c, 0x006f257eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 006f257e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f2581u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f2581u);
    s3_instruction(c, 0x006f2581u, 1u, 0x50ull, 0x0ull);
    {   /* 006f2581 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2582u, 1u, 0x53ull, 0x0ull);
    {   /* 006f2582 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2583u, 1u, 0x53ull, 0x0ull);
    {   /* 006f2583 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2584u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f2584 MOV ECX,EDI */
    s3_instruction(c, 0x006f2586u, 5u, 0x2ba1a7e8ull, 0x0ull);
    {   /* 006f2586 CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f258bu);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x006f258bu);
    s3_instruction(c, 0x006f258bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006f258b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f258eu, 5u, 0x2b18a5e8ull, 0x0ull);
    {   /* 006f258e CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2593u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x006f2593u);
    s3_instruction(c, 0x006f2593u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006f2593 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f2596u, 5u, 0xffdfb606e8ull, 0x0ull);
    {   /* 006f2596 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f259bu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x006f259bu);
    s3_instruction(c, 0x006f259bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f259b CMP EAX,EBX */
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
    s3_instruction(c, 0x006f259du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f25ad; }  /* 006f259d JE 0x6f25ad */
    s3_instruction(c, 0x006f259fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f259f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f25a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f25a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f25a6u, 5u, 0xffd3643fe8ull, 0x0ull);
    {   /* 006f25a6 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6f25abu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x006f25abu);
    s3_instruction(c, 0x006f25abu, 2u, 0x45ebull, 0x0ull);
    TAIL_FN(006f25f2); return;  /* 006f25ab JMP 0x6f25f2 */
L_006f25ad: ;
    s3_instruction(c, 0x006f25adu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f25ad MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f25b0u, 6u, 0xd8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd8u));  /* 006f25b0 MOV EAX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x006f25b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006f25b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f25b9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f25b9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f25bdu, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 006f25bd MOV dword ptr [ECX + 0x14],EAX */
    TAIL_FN(006f25c0); return;
}
void fn_006f25c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f25c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f25c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f25c3u, 5u, 0xffd36422e8ull, 0x0ull);
    {   /* 006f25c3 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6f25c8u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x006f25c8u);
    s3_instruction(c, 0x006f25c8u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 006f25c8 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f25cbu, 2u, 0x7ebull, 0x0ull);
    TAIL_FN(006f25d4); return;  /* 006f25cb JMP 0x6f25d4 */
}
static void body_006f3cf6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f3e06u: goto L_006f3e06;
    case 0x6f3e24u: goto L_006f3e24;
    default: break;
    }
    s3_instruction(c, 0x006f3cf6u, 5u, 0xaac576b8ull, 0x0ull);
    c->r[0] = 0xaac576u;  /* 006f3cf6 MOV EAX,0xaac576 */
    s3_instruction(c, 0x006f3cfbu, 5u, 0x36ce98e8ull, 0x0ull);
    {   /* 006f3cfb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d00u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f3d00u);
    s3_instruction(c, 0x006f3d00u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006f3d00 SUB ESP,0xc */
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
    s3_instruction(c, 0x006f3d03u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3d03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d04u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3d04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d05u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006f3d05 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f3d08u, 1u, 0x57ull, 0x0ull);
    {   /* 006f3d08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d09u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006f3d09 MOV EDI,ECX */
    s3_instruction(c, 0x006f3d0bu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006f3d0b LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006f3d0eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 006f3d0e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x006f3d11u, 5u, 0xffd34a27e8ull, 0x0ull);
    {   /* 006f3d11 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d16u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f3d16u);
    s3_instruction(c, 0x006f3d16u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d17u, 5u, 0xffd347a2e8ull, 0x0ull);
    {   /* 006f3d17 CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d1cu);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x006f3d1cu);
    s3_instruction(c, 0x006f3d1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f3d1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3d1eu, 1u, 0x59ull, 0x0ull);
    {   /* 006f3d1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f3d1fu, 6u, 0xda850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f3dff; }  /* 006f3d1f JNE 0x6f3dff */
    s3_instruction(c, 0x006f3d25u, 5u, 0x6e868ull, 0x0ull);
    {   /* 006f3d25 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d2au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f3d2a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f3d2fu, 5u, 0xffd0f331e8ull, 0x0ull);
    {   /* 006f3d2f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d34u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006f3d34u);
    TAIL_FN2(006f3d34); return;
L_006f3dff: ;
    s3_instruction(c, 0x006f3dffu, 7u, 0x11047c7ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(0x1u));  /* 006f3dff MOV dword ptr [EDI + 0x10],0x1 */
L_006f3e06: ;
    s3_instruction(c, 0x006f3e06u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3e06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e07u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f3e07 MOV ECX,EDI */
    s3_instruction(c, 0x006f3e09u, 5u, 0xffd3443ae8ull, 0x0ull);
    {   /* 006f3e09 CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3e0eu);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x006f3e0eu);
    s3_instruction(c, 0x006f3e0eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006f3e0e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006f3e11u, 3u, 0x1c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1cu));  /* 006f3e11 MOV ECX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x006f3e14u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006f3e14 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006f3e17u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006f3e17 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006f3e1au, 2u, 0x6aull, 0x0ull);
    {   /* 006f3e1a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e1cu, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 006f3e1c MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x006f3e1fu, 5u, 0x2ec6a5e8ull, 0x0ull);
    {   /* 006f3e1f CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3e24u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006f3e24u);
L_006f3e24: ;
    s3_instruction(c, 0x006f3e24u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f3e24 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f3e27u, 1u, 0x5full, 0x0ull);
    {   /* 006f3e27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f3e28u, 1u, 0x5eull, 0x0ull);
    {   /* 006f3e28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f3e29u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f3e29 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f3e30u, 1u, 0x5bull, 0x0ull);
    {   /* 006f3e30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f3e31u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f3e31 LEAVE */
    s3_instruction(c, 0x006f3e32u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006f3e32 RET 0xc */
}
void fn_006f3cf6(X86 *RECOMP_CTX c) { body_006f3cf6(c, 0u); }
void fn_006f3e06(X86 *RECOMP_CTX c) { body_006f3cf6(c, 0x6f3e06u); }
void fn_006f3e24(X86 *RECOMP_CTX c) { body_006f3cf6(c, 0x6f3e24u); }
void fn_006f3d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f3d34u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006f3d34 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006f3d37u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f3d37 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3d39u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f3d39 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f3d3bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006f3d3b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006f3d3eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f3d49; }  /* 006f3d3e JE 0x6f3d49 */
    s3_instruction(c, 0x006f3d40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3d40 MOV ECX,EAX */
    s3_instruction(c, 0x006f3d42u, 5u, 0x2af466e8ull, 0x0ull);
    {   /* 006f3d42 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d47u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x006f3d47u);
    s3_instruction(c, 0x006f3d47u, 2u, 0x2ebull, 0x0ull);
    goto L_006f3d4b;  /* 006f3d47 JMP 0x6f3d4b */
L_006f3d49: ;
    s3_instruction(c, 0x006f3d49u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f3d49 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f3d4b: ;
    s3_instruction(c, 0x006f3d4bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f3d4b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3d4fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 006f3d4f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006f3d52u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006f3d52 NEG EAX */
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
    s3_instruction(c, 0x006f3d54u, 2u, 0xc01bull, 0x0ull);
    {   /* 006f3d54 SBB EAX,EAX */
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
    s3_instruction(c, 0x006f3d56u, 2u, 0xc123ull, 0x0ull);
    {   /* 006f3d56 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3d58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3d58 MOV ECX,EAX */
    s3_instruction(c, 0x006f3d5au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 006f3d5a ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x006f3d5du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006f3d5d NEG ECX */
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
    s3_instruction(c, 0x006f3d5fu, 2u, 0xc91bull, 0x0ull);
    {   /* 006f3d5f SBB ECX,ECX */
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
    s3_instruction(c, 0x006f3d61u, 2u, 0xc823ull, 0x0ull);
    {   /* 006f3d61 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3d63u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 006f3d63 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x006f3d66u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f3d66 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f3d69u, 5u, 0xffd34c5fe8ull, 0x0ull);
    {   /* 006f3d69 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d6eu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x006f3d6eu);
    s3_instruction(c, 0x006f3d6eu, 2u, 0x16aull, 0x0ull);
    {   /* 006f3d6e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d70u, 1u, 0x5bull, 0x0ull);
    {   /* 006f3d70 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f3d71u, 1u, 0x57ull, 0x0ull);
    {   /* 006f3d71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d72u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3d72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d73u, 1u, 0x51ull, 0x0ull);
    {   /* 006f3d73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d74u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f3d74 MOV EAX,ESP */
    s3_instruction(c, 0x006f3d76u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f3d76 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f3d79u, 5u, 0xf3a68ull, 0x0ull);
    {   /* 006f3d79 PUSH 0xf3a */
        uint32_t v_ = 0xf3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d7eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f3d7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d7fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006f3d7f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006f3d82u, 5u, 0xaaa7ee8ull, 0x0ull);
    {   /* 006f3d82 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d87u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f3d87u);
    s3_instruction(c, 0x006f3d87u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3d87 MOV ECX,EAX */
    s3_instruction(c, 0x006f3d89u, 5u, 0xffd126c7e8ull, 0x0ull);
    {   /* 006f3d89 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d8eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f3d8eu);
    s3_instruction(c, 0x006f3d8eu, 1u, 0x57ull, 0x0ull);
    {   /* 006f3d8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d8fu, 2u, 0x26aull, 0x0ull);
    {   /* 006f3d8f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3d91u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f3d91 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f3d94u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006f3d94 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006f3d97u, 5u, 0xffd348ece8ull, 0x0ull);
    {   /* 006f3d97 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3d9cu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x006f3d9cu);
    s3_instruction(c, 0x006f3d9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3d9c MOV ECX,EAX */
    s3_instruction(c, 0x006f3d9eu, 5u, 0x2b87afe8ull, 0x0ull);
    {   /* 006f3d9e CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3da3u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x006f3da3u);
    s3_instruction(c, 0x006f3da3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006f3da3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006f3da5u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006f3da5 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f3da8u, 2u, 0x6aull, 0x0ull);
    {   /* 006f3da8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3daau, 2u, 0xa6aull, 0x0ull);
    {   /* 006f3daa PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3dacu, 2u, 0x6aull, 0x0ull);
    {   /* 006f3dac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3daeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f3dae MOV ECX,ESI */
    s3_instruction(c, 0x006f3db0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006f3db0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f3db3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f3db3u);
    s3_instruction(c, 0x006f3db3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3db3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3db4u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3db4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3db5u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3db5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3db6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f3db6 MOV ECX,EDI */
    s3_instruction(c, 0x006f3db8u, 5u, 0x2b8975e8ull, 0x0ull);
    {   /* 006f3db8 CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3dbdu);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x006f3dbdu);
    s3_instruction(c, 0x006f3dbdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006f3dbd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f3dc0u, 5u, 0x2b0073e8ull, 0x0ull);
    {   /* 006f3dc0 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3dc5u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x006f3dc5u);
    s3_instruction(c, 0x006f3dc5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006f3dc5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f3dc8u, 5u, 0xffdf9dd4e8ull, 0x0ull);
    {   /* 006f3dc8 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3dcdu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x006f3dcdu);
    s3_instruction(c, 0x006f3dcdu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3dcd CMP EAX,EBX */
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
    s3_instruction(c, 0x006f3dcfu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f3ddf; }  /* 006f3dcf JE 0x6f3ddf */
    s3_instruction(c, 0x006f3dd1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f3dd1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3dd5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f3dd5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f3dd8u, 5u, 0xffd34c0de8ull, 0x0ull);
    {   /* 006f3dd8 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3dddu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x006f3dddu);
    s3_instruction(c, 0x006f3dddu, 2u, 0x45ebull, 0x0ull);
    TAIL_FN(006f3e24); return;  /* 006f3ddd JMP 0x6f3e24 */
L_006f3ddf: ;
    s3_instruction(c, 0x006f3ddfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f3ddf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f3de2u, 6u, 0xd8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd8u));  /* 006f3de2 MOV EAX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x006f3de8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006f3de8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f3debu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f3deb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3defu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 006f3def MOV dword ptr [ECX + 0x10],EAX */
    TAIL_FN(006f3df2); return;
}
void fn_006f3df2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f3df2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f3df2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f3df5u, 5u, 0xffd34bf0e8ull, 0x0ull);
    {   /* 006f3df5 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3dfau);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x006f3dfau);
    s3_instruction(c, 0x006f3dfau, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 006f3dfa MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f3dfdu, 2u, 0x7ebull, 0x0ull);
    TAIL_FN(006f3e06); return;  /* 006f3dfd JMP 0x6f3e06 */
}
void fn_006f520e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f520eu, 1u, 0x55ull, 0x0ull);
    {   /* 006f520e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f520fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006f520f MOV EBP,ESP */
    s3_instruction(c, 0x006f5211u, 6u, 0x8c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8cu));  /* 006f5211 MOV EAX,dword ptr [ECX + 0x8c] */
    s3_instruction(c, 0x006f5217u, 3u, 0x1f883ull, 0x0ull);
    {   /* 006f5217 CMP EAX,0x1 */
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
    s3_instruction(c, 0x006f521au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f522a; }  /* 006f521a JE 0x6f522a */
    s3_instruction(c, 0x006f521cu, 3u, 0x2f883ull, 0x0ull);
    {   /* 006f521c CMP EAX,0x2 */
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
    s3_instruction(c, 0x006f521fu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5225; }  /* 006f521f JE 0x6f5225 */
    s3_instruction(c, 0x006f5221u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5221 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5223u, 2u, 0x37ebull, 0x0ull);
    goto L_006f525c;  /* 006f5223 JMP 0x6f525c */
L_006f5225: ;
    s3_instruction(c, 0x006f5225u, 3u, 0x1f883ull, 0x0ull);
    {   /* 006f5225 CMP EAX,0x1 */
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
    s3_instruction(c, 0x006f5228u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5240; }  /* 006f5228 JNE 0x6f5240 */
L_006f522a: ;
    s3_instruction(c, 0x006f522au, 3u, 0x1075ffull, 0x0ull);
    {   /* 006f522a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f522du, 6u, 0x108898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x108u));  /* 006f522d MOV ECX,dword ptr [ECX + 0x108] */
    s3_instruction(c, 0x006f5233u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006f5233 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5236u, 3u, 0x875ffull, 0x0ull);
    {   /* 006f5236 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5239u, 5u, 0xffffeab8e8ull, 0x0ull);
    {   /* 006f5239 CALL 0x6f3cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f523eu);
        CALL_FN(006f3cf6);
    }
    s3_verify_return(c, 0x006f523eu);
    s3_instruction(c, 0x006f523eu, 2u, 0x19ebull, 0x0ull);
    goto L_006f5259;  /* 006f523e JMP 0x6f5259 */
L_006f5240: ;
    s3_instruction(c, 0x006f5240u, 3u, 0x2f883ull, 0x0ull);
    {   /* 006f5240 CMP EAX,0x2 */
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
    s3_instruction(c, 0x006f5243u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5259; }  /* 006f5243 JNE 0x6f5259 */
    s3_instruction(c, 0x006f5245u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006f5245 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5248u, 6u, 0x10c898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x10cu));  /* 006f5248 MOV ECX,dword ptr [ECX + 0x10c] */
    s3_instruction(c, 0x006f524eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006f524e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5251u, 3u, 0x875ffull, 0x0ull);
    {   /* 006f5251 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5254u, 5u, 0xffffd26be8ull, 0x0ull);
    {   /* 006f5254 CALL 0x6f24c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5259u);
        CALL_FN(006f24c4);
    }
    s3_verify_return(c, 0x006f5259u);
L_006f5259: ;
    s3_instruction(c, 0x006f5259u, 2u, 0x16aull, 0x0ull);
    {   /* 006f5259 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f525bu, 1u, 0x58ull, 0x0ull);
    {   /* 006f525b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_006f525c: ;
    s3_instruction(c, 0x006f525cu, 1u, 0x5dull, 0x0ull);
    {   /* 006f525c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006f525du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006f525d RET 0xc */
}
static void body_006fd96c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6fdba9u: goto L_006fdba9;
    case 0x6fdbc3u: goto L_006fdbc3;
    case 0x6fdcccu: goto L_006fdccc;
    case 0x6fdcceu: goto L_006fdcce;
    default: break;
    }
    s3_instruction(c, 0x006fd96cu, 5u, 0xaad3ceb8ull, 0x0ull);
    c->r[0] = 0xaad3ceu;  /* 006fd96c MOV EAX,0xaad3ce */
    s3_instruction(c, 0x006fd971u, 5u, 0x363222e8ull, 0x0ull);
    {   /* 006fd971 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd976u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fd976u);
    s3_instruction(c, 0x006fd976u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 006fd976 SUB ESP,0x34 */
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
    s3_instruction(c, 0x006fd979u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd979 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd97au, 1u, 0x56ull, 0x0ull);
    {   /* 006fd97a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd97bu, 1u, 0x57ull, 0x0ull);
    {   /* 006fd97b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd97cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fd97c MOV ESI,ECX */
    s3_instruction(c, 0x006fd97eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006fd97e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd980u, 6u, 0xc89e39ull, 0x0ull);
    {   /* 006fd980 CMP dword ptr [ESI + 0xc8],EBX */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006fd986u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006fd986 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006fd989u, 6u, 0x331850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fdcc0; }  /* 006fd989 JNE 0x6fdcc0 */
    s3_instruction(c, 0x006fd98fu, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 006fd98f MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x006fd995u, 6u, 0x1b4863bull, 0x0ull);
    {   /* 006fd995 CMP EAX,dword ptr [ESI + 0x1b4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x1b4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd99bu, 6u, 0x2f8840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fdc99; }  /* 006fd99b JE 0x6fdc99 */
    s3_instruction(c, 0x006fd9a1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fd9a1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fd9a3u, 3u, 0x5c50ffull, 0x0ull);
    {   /* 006fd9a3 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fd9a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd9a6u);
    s3_instruction(c, 0x006fd9a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd9a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd9a8u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd9b6; }  /* 006fd9a8 JNE 0x6fd9b6 */
    s3_instruction(c, 0x006fd9aau, 6u, 0x18c9e39ull, 0x0ull);
    {   /* 006fd9aa CMP dword ptr [ESI + 0x18c],EBX */
        uint32_t ad_ = (c->r[6] + 0x18cu);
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
    s3_instruction(c, 0x006fd9b0u, 6u, 0x2e3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fdc99; }  /* 006fd9b0 JNE 0x6fdc99 */
L_006fd9b6: ;
    s3_instruction(c, 0x006fd9b6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006fd9b6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006fd9bcu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd9bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd9bdu, 5u, 0x1f468ull, 0x0ull);
    {   /* 006fd9bd PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd9c2u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 006fd9c2 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x006fd9c5u, 5u, 0xffd8822de8ull, 0x0ull);
    {   /* 006fd9c5 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd9cau);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x006fd9cau);
    s3_instruction(c, 0x006fd9cau, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd9ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd9ccu, 6u, 0x2ee840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fdcc0; }  /* 006fd9cc JE 0x6fdcc0 */
    s3_instruction(c, 0x006fd9d2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fd9d2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fd9d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fd9d4 MOV ECX,ESI */
    s3_instruction(c, 0x006fd9d6u, 3u, 0x5c50ffull, 0x0ull);
    {   /* 006fd9d6 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fd9d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd9d9u);
    s3_instruction(c, 0x006fd9d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd9d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd9dbu, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fda3d; }  /* 006fd9db JE 0x6fda3d */
    s3_instruction(c, 0x006fd9ddu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006fd9dd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fd9e0u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 006fd9e0 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006fd9e6u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006fd9e6 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006fd9e9u, 5u, 0xffd2ad4fe8ull, 0x0ull);
    {   /* 006fd9e9 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd9eeu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fd9eeu);
    s3_instruction(c, 0x006fd9eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd9ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd9efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fd9ef MOV ECX,EDI */
    s3_instruction(c, 0x006fd9f1u, 5u, 0xffed71a1e8ull, 0x0ull);
    {   /* 006fd9f1 CALL 0x5d4b97 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd9f6u);
        recomp_call(c, 0x5d4b97u);
    }
    s3_verify_return(c, 0x006fd9f6u);
    s3_instruction(c, 0x006fd9f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd9f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd9f8u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fda3d; }  /* 006fd9f8 JE 0x6fda3d */
    s3_instruction(c, 0x006fd9fau, 6u, 0x1909e39ull, 0x0ull);
    {   /* 006fd9fa CMP dword ptr [ESI + 0x190],EBX */
        uint32_t ad_ = (c->r[6] + 0x190u);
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
    s3_instruction(c, 0x006fda00u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006fda00 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006fda03u, 2u, 0x387eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006fda3d; }  /* 006fda03 JLE 0x6fda3d */
L_006fda05: ;
    s3_instruction(c, 0x006fda05u, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 006fda05 MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x006fda0bu, 4u, 0x10037c8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + c->r[0] + 0x10u));  /* 006fda0b MOV EDI,dword ptr [EBX + EAX*0x1 + 0x10] */
    s3_instruction(c, 0x006fda0fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006fda0f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fda12u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006fda12 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006fda15u, 5u, 0xffd2ad23e8ull, 0x0ull);
    {   /* 006fda15 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fda1au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fda1au);
    s3_instruction(c, 0x006fda1au, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 006fda1a LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006fda1du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006fda1d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006fda20u, 5u, 0xffd2ad18e8ull, 0x0ull);
    {   /* 006fda20 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fda25u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fda25u);
    s3_instruction(c, 0x006fda25u, 3u, 0xe8453bull, 0x0ull);
    {   /* 006fda25 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fda28u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fda9e; }  /* 006fda28 JE 0x6fda9e */
    s3_instruction(c, 0x006fda2au, 3u, 0xf045ffull, 0x0ull);
    {   /* 006fda2a INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x006fda2du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006fda2d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fda30u, 3u, 0x14c383ull, 0x0ull);
    {   /* 006fda30 ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    s3_instruction(c, 0x006fda33u, 6u, 0x190863bull, 0x0ull);
    {   /* 006fda33 CMP EAX,dword ptr [ESI + 0x190] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x190u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fda39u, 2u, 0xca7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006fda05; }  /* 006fda39 JL 0x6fda05 */
    s3_instruction(c, 0x006fda3bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006fda3b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fda3d: ;
    s3_instruction(c, 0x006fda3du, 3u, 0xc75ffull, 0x0ull);
    {   /* 006fda3d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fda40u, 5u, 0xffdf56ffe8ull, 0x0ull);
    {   /* 006fda40 CALL 0x4f3144 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fda45u);
        recomp_call(c, 0x4f3144u);
    }
    s3_verify_return(c, 0x006fda45u);
    s3_instruction(c, 0x006fda45u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 006fda45 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006fda4bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006fda4b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006fda4eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006fda4e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fda51u, 1u, 0x59ull, 0x0ull);
    {   /* 006fda51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fda52u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006fda52 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006fda55u, 5u, 0xffd2ace3e8ull, 0x0ull);
    {   /* 006fda55 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fda5au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fda5au);
    s3_instruction(c, 0x006fda5au, 1u, 0x50ull, 0x0ull);
    {   /* 006fda5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fda5bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fda5b MOV ECX,EDI */
    s3_instruction(c, 0x006fda5du, 5u, 0xffed6fc9e8ull, 0x0ull);
    {   /* 006fda5d CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fda62u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x006fda62u);
    s3_instruction(c, 0x006fda62u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fda62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fda64u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006fda64 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fda67u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fda74; }  /* 006fda67 JNE 0x6fda74 */
    s3_instruction(c, 0x006fda69u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 006fda69 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x006fda6cu, 3u, 0x1c480bull, 0x0ull);
    {   /* 006fda6c OR ECX,dword ptr [EAX + 0x1c] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x1cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fda6fu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006fda6f MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006fda72u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fda7b; }  /* 006fda72 JE 0x6fda7b */
L_006fda74: ;
    s3_instruction(c, 0x006fda74u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 006fda74 MOV dword ptr [EBP + -0x10],0x1 */
L_006fda7b: ;
    s3_instruction(c, 0x006fda7bu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006fda7b LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006fda7eu, 5u, 0xffd2acbae8ull, 0x0ull);
    {   /* 006fda7e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fda83u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fda83u);
    s3_instruction(c, 0x006fda83u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fda83 CDQ */
    s3_instruction(c, 0x006fda84u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 006fda84 MOV ECX,0x2710 */
    s3_instruction(c, 0x006fda89u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6fda89u);  /* 006fda89 IDIV ECX */
    s3_instruction(c, 0x006fda8bu, 5u, 0xcf3dull, 0x0ull);
    {   /* 006fda8b CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fda90u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fda99; }  /* 006fda90 JE 0x6fda99 */
    s3_instruction(c, 0x006fda92u, 5u, 0xe93dull, 0x0ull);
    {   /* 006fda92 CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fda97u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fdab4; }  /* 006fda97 JNE 0x6fdab4 */
L_006fda99: ;
    s3_instruction(c, 0x006fda99u, 2u, 0x16aull, 0x0ull);
    {   /* 006fda99 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fda9bu, 1u, 0x5full, 0x0ull);
    {   /* 006fda9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fda9cu, 2u, 0x20ebull, 0x0ull);
    goto L_006fdabe;  /* 006fda9c JMP 0x6fdabe */
L_006fda9e: ;
    s3_instruction(c, 0x006fda9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 006fda9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdaa0u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdaa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaa1u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdaa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaa2u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdaa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaa3u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdaa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaa4u, 1u, 0x51ull, 0x0ull);
    {   /* 006fdaa4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaa5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fdaa5 MOV EAX,ESP */
    s3_instruction(c, 0x006fdaa7u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006fdaa7 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006fdaaau, 5u, 0xd9b68ull, 0x0ull);
    {   /* 006fdaaa PUSH 0xd9b */
        uint32_t v_ = 0xd9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaafu, 5u, 0x1f7e9ull, 0x0ull);
    goto L_006fdcab;  /* 006fdaaf JMP 0x6fdcab */
L_006fdab4: ;
    s3_instruction(c, 0x006fdab4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006fdab4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fdab7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fdab7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fdab9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fdab9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fdabcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fdabcu);
    s3_instruction(c, 0x006fdabcu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006fdabc MOV EDI,EAX */
L_006fdabe: ;
    s3_instruction(c, 0x006fdabeu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 006fdabe MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x006fdac1u, 3u, 0x785e39ull, 0x0ull);
    {   /* 006fdac1 CMP dword ptr [ESI + 0x78],EBX */
        uint32_t ad_ = (c->r[6] + 0x78u);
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
    s3_instruction(c, 0x006fdac4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fdac4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fdac8u, 6u, 0xdb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fdba9; }  /* 006fdac8 JNE 0x6fdba9 */
    s3_instruction(c, 0x006fdaceu, 5u, 0xb868ull, 0x0ull);
    {   /* 006fdace PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdad3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006fdad3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006fdad8u, 5u, 0xffd05588e8ull, 0x0ull);
    {   /* 006fdad8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdaddu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fdaddu);
    TAIL_FN2(006fdadd); return;
L_006fdba9: ;
    s3_instruction(c, 0x006fdba9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006fdba9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdbadu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006fdbad LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fdbb0u, 5u, 0x22f1e8ull, 0x0ull);
    {   /* 006fdbb0 CALL 0x6ffea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdbb5u);
        CALL_FN(006ffea6);
    }
    s3_verify_return(c, 0x006fdbb5u);
    s3_instruction(c, 0x006fdbb5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fdbb5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdbb9u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006fdbb9 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x006fdbbcu, 6u, 0x10a840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fdccc; }  /* 006fdbbc JE 0x6fdccc */
    s3_instruction(c, 0x006fdbc2u, 1u, 0x53ull, 0x0ull);
    {   /* 006fdbc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006fdbc3: ;
    s3_instruction(c, 0x006fdbc3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fdbc3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fdbc6u, 5u, 0xffd2ae85e8ull, 0x0ull);
    {   /* 006fdbc6 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdbcbu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x006fdbcbu);
    s3_instruction(c, 0x006fdbcbu, 5u, 0xfce9ull, 0x0ull);
    goto L_006fdccc;  /* 006fdbcb JMP 0x6fdccc */
L_006fdc99: ;
    s3_instruction(c, 0x006fdc99u, 1u, 0x53ull, 0x0ull);
    {   /* 006fdc99 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc9au, 1u, 0x53ull, 0x0ull);
    {   /* 006fdc9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc9bu, 3u, 0x74c683ull, 0x0ull);
    {   /* 006fdc9b ADD ESI,0x74 */
        uint32_t a_ = c->r[6], b_ = 0x74u;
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
    s3_instruction(c, 0x006fdc9eu, 1u, 0x56ull, 0x0ull);
    {   /* 006fdc9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc9fu, 1u, 0x53ull, 0x0ull);
    {   /* 006fdc9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdca0u, 1u, 0x51ull, 0x0ull);
    {   /* 006fdca0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdca1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fdca1 MOV EAX,ESP */
    s3_instruction(c, 0x006fdca3u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006fdca3 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006fdca6u, 5u, 0x1a568ull, 0x0ull);
    {   /* 006fdca6 PUSH 0x1a5 */
        uint32_t v_ = 0x1a5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006fdcab: ;
    s3_instruction(c, 0x006fdcabu, 1u, 0x50ull, 0x0ull);
    {   /* 006fdcab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdcacu, 5u, 0xa0b54e8ull, 0x0ull);
    {   /* 006fdcac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdcb1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fdcb1u);
    s3_instruction(c, 0x006fdcb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fdcb1 MOV ECX,EAX */
    s3_instruction(c, 0x006fdcb3u, 5u, 0xffd0879de8ull, 0x0ull);
    {   /* 006fdcb3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdcb8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fdcb8u);
    s3_instruction(c, 0x006fdcb8u, 5u, 0x294d20e8ull, 0x0ull);
    {   /* 006fdcb8 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdcbdu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006fdcbdu);
    s3_instruction(c, 0x006fdcbdu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fdcbd ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_006fdcc0: ;
    s3_instruction(c, 0x006fdcc0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fdcc0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdcc4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fdcc4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fdcc7u, 5u, 0xffd2abf5e8ull, 0x0ull);
    {   /* 006fdcc7 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdcccu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x006fdcccu);
L_006fdccc: ;
    s3_instruction(c, 0x006fdcccu, 2u, 0xc033ull, 0x0ull);
    {   /* 006fdccc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fdcce: ;
    s3_instruction(c, 0x006fdcceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fdcce MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fdcd1u, 1u, 0x5full, 0x0ull);
    {   /* 006fdcd1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fdcd2u, 1u, 0x5eull, 0x0ull);
    {   /* 006fdcd2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fdcd3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fdcd3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fdcdau, 1u, 0x5bull, 0x0ull);
    {   /* 006fdcda POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fdcdbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fdcdb LEAVE */
    s3_instruction(c, 0x006fdcdcu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 006fdcdc RET 0x10 */
}
void fn_006fd96c(X86 *RECOMP_CTX c) { body_006fd96c(c, 0u); }
void fn_006fdba9(X86 *RECOMP_CTX c) { body_006fd96c(c, 0x6fdba9u); }
void fn_006fdbc3(X86 *RECOMP_CTX c) { body_006fd96c(c, 0x6fdbc3u); }
void fn_006fdccc(X86 *RECOMP_CTX c) { body_006fd96c(c, 0x6fdcccu); }
void fn_006fdcce(X86 *RECOMP_CTX c) { body_006fd96c(c, 0x6fdcceu); }
void fn_006fdadd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fdaddu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006fdadd MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x006fdae0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fdae0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fdae2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006fdae2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006fdae6u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fdaf8; }  /* 006fdae6 JE 0x6fdaf8 */
    s3_instruction(c, 0x006fdae8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006fdae8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fdaeb MOV ECX,EAX */
    s3_instruction(c, 0x006fdaedu, 1u, 0x57ull, 0x0ull);
    {   /* 006fdaed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaeeu, 3u, 0xe875ffull, 0x0ull);
    {   /* 006fdaee PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdaf1u, 5u, 0x65be8ull, 0x0ull);
    {   /* 006fdaf1 CALL 0x6fe151 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdaf6u);
        CALL_FN(006fe151);
    }
    s3_verify_return(c, 0x006fdaf6u);
    s3_instruction(c, 0x006fdaf6u, 2u, 0x2ebull, 0x0ull);
    goto L_006fdafa;  /* 006fdaf6 JMP 0x6fdafa */
L_006fdaf8: ;
    s3_instruction(c, 0x006fdaf8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fdaf8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fdafa: ;
    s3_instruction(c, 0x006fdafau, 1u, 0x50ull, 0x0ull);
    {   /* 006fdafa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdafbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006fdafb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fdafeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fdafe MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fdb02u, 5u, 0x2344e8ull, 0x0ull);
    {   /* 006fdb02 CALL 0x6ffe4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdb07u);
        CALL_FN(006ffe4b);
    }
    s3_verify_return(c, 0x006fdb07u);
    s3_instruction(c, 0x006fdb07u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006fdb07 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006fdb0au, 3u, 0x747e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x74u);  /* 006fdb0a LEA EDI,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x006fdb0du, 1u, 0x50ull, 0x0ull);
    {   /* 006fdb0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb0eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fdb0e MOV ECX,EDI */
    s3_instruction(c, 0x006fdb10u, 5u, 0xffeffd56e8ull, 0x0ull);
    {   /* 006fdb10 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdb15u);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x006fdb15u);
    s3_instruction(c, 0x006fdb15u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 006fdb15 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fdb18u, 5u, 0xffdf0084e8ull, 0x0ull);
    {   /* 006fdb18 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdb1du);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x006fdb1du);
    s3_instruction(c, 0x006fdb1du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fdb1d MOV ECX,EDI */
    s3_instruction(c, 0x006fdb1fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006fdb1f MOV EBX,EAX */
    s3_instruction(c, 0x006fdb21u, 5u, 0xffd2ade9e8ull, 0x0ull);
    {   /* 006fdb21 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdb26u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x006fdb26u);
    s3_instruction(c, 0x006fdb26u, 2u, 0x16aull, 0x0ull);
    {   /* 006fdb26 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb28u, 1u, 0x5full, 0x0ull);
    {   /* 006fdb28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fdb29u, 2u, 0xdf3bull, 0x0ull);
    {   /* 006fdb29 CMP EBX,EDI */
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
    s3_instruction(c, 0x006fdb2bu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fdb4b; }  /* 006fdb2b JE 0x6fdb4b */
    s3_instruction(c, 0x006fdb2du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006fdb2d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdb31u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006fdb31 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fdb34u, 5u, 0x236de8ull, 0x0ull);
    {   /* 006fdb34 CALL 0x6ffea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdb39u);
        CALL_FN(006ffea6);
    }
    s3_verify_return(c, 0x006fdb39u);
    s3_instruction(c, 0x006fdb39u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fdb39 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdb3du, 4u, 0xc7d83ull, 0x0ull);
    {   /* 006fdb3d CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x006fdb41u, 6u, 0x185840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fdccc); return; }  /* 006fdb41 JE 0x6fdccc */
    s3_instruction(c, 0x006fdb47u, 2u, 0x6aull, 0x0ull);
    {   /* 006fdb47 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb49u, 2u, 0x78ebull, 0x0ull);
    TAIL_FN(006fdbc3); return;  /* 006fdb49 JMP 0x6fdbc3 */
L_006fdb4b: ;
    s3_instruction(c, 0x006fdb4bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 006fdb4b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fdb4eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006fdb4e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fdb51u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdb51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb52u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006fdb52 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fdb55u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdb55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb56u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006fdb56 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fdb59u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdb59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb5au, 5u, 0xf6ee8ull, 0x0ull);
    {   /* 006fdb5a CALL 0x6feacd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdb5fu);
        CALL_FN(006feacd);
    }
    s3_verify_return(c, 0x006fdb5fu);
    s3_instruction(c, 0x006fdb5fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006fdb5f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fdb62u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fdb62 CDQ */
    s3_instruction(c, 0x006fdb63u, 3u, 0xec7df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xffffffecu))), 0x6fdb63u);  /* 006fdb63 IDIV dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fdb66u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fdb66 CDQ */
    s3_instruction(c, 0x006fdb67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fdb67 MOV ECX,EAX */
    s3_instruction(c, 0x006fdb69u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006fdb69 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fdb6cu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 006fdb6c MOV EBX,EDX */
    s3_instruction(c, 0x006fdb6eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fdb6e CDQ */
    s3_instruction(c, 0x006fdb6fu, 1u, 0x52ull, 0x0ull);
    {   /* 006fdb6f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb70u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdb70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb71u, 1u, 0x53ull, 0x0ull);
    {   /* 006fdb71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb72u, 1u, 0x51ull, 0x0ull);
    {   /* 006fdb72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb73u, 5u, 0x364db8e8ull, 0x0ull);
    {   /* 006fdb73 CALL 0xa62930 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdb78u);
        recomp_call(c, 0xa62930u);
    }
    s3_verify_return(c, 0x006fdb78u);
    s3_instruction(c, 0x006fdb78u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006fdb78 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdb7au, 2u, 0xd33bull, 0x0ull);
    {   /* 006fdb7a CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdb7cu, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006fdb85; }  /* 006fdb7c JA 0x6fdb85 */
    s3_instruction(c, 0x006fdb7eu, 5u, 0x7fffffff3dull, 0x0ull);
    {   /* 006fdb7e CMP EAX,0x7fffffff */
        uint32_t a_ = c->r[0], b_ = 0x7fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdb83u, 2u, 0x4b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { TAIL_FN(006fdbd0); return; }  /* 006fdb83 JBE 0x6fdbd0 */
L_006fdb85: ;
    s3_instruction(c, 0x006fdb85u, 1u, 0x53ull, 0x0ull);
    {   /* 006fdb85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb86u, 1u, 0x53ull, 0x0ull);
    {   /* 006fdb86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb87u, 1u, 0x53ull, 0x0ull);
    {   /* 006fdb87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb88u, 1u, 0x53ull, 0x0ull);
    {   /* 006fdb88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb89u, 1u, 0x51ull, 0x0ull);
    {   /* 006fdb89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb8au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fdb8a MOV EAX,ESP */
    s3_instruction(c, 0x006fdb8cu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006fdb8c MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006fdb8fu, 5u, 0x110b68ull, 0x0ull);
    {   /* 006fdb8f PUSH 0x110b */
        uint32_t v_ = 0x110bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb94u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdb94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdb95u, 5u, 0xa0c6be8ull, 0x0ull);
    {   /* 006fdb95 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdb9au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fdb9au);
    s3_instruction(c, 0x006fdb9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fdb9a MOV ECX,EAX */
    TAIL_FN(006fdb9c); return;
}
void fn_006fdb9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fdb9cu, 5u, 0xffd088b4e8ull, 0x0ull);
    {   /* 006fdb9c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdba1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fdba1u);
    s3_instruction(c, 0x006fdba1u, 5u, 0x294e37e8ull, 0x0ull);
    {   /* 006fdba1 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdba6u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006fdba6u);
    s3_instruction(c, 0x006fdba6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fdba6 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    TAIL_FN(006fdba9); return;
}
void fn_006fdbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fdbd0u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006fdbd0 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdbd2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006fdbd2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdbd5u, 5u, 0xfffeedf4e8ull, 0x0ull);
    {   /* 006fdbd5 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdbdau);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006fdbdau);
    s3_instruction(c, 0x006fdbdau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fdbda MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fdbdcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fdbdc MOV ECX,ESI */
    s3_instruction(c, 0x006fdbdeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006fdbde MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006fdbe2u, 3u, 0x5c50ffull, 0x0ull);
    {   /* 006fdbe2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fdbe5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fdbe5u);
    s3_instruction(c, 0x006fdbe5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006fdbe5 NEG EAX */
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
    s3_instruction(c, 0x006fdbe7u, 2u, 0xc01aull, 0x0ull);
    {   /* 006fdbe7 SBB AL,AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdbe9u, 2u, 0xb24ull, 0x0ull);
    {   /* 006fdbe9 AND AL,0xb */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xbu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdbebu, 2u, 0x1604ull, 0x0ull);
    {   /* 006fdbeb ADD AL,0x16 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdbedu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006fdbed LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdbf0u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdbf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdbf1u, 5u, 0xffd08953e8ull, 0x0ull);
    {   /* 006fdbf1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdbf6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fdbf6u);
    s3_instruction(c, 0x006fdbf6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006fdbf6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdbf9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006fdbf9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdbfcu, 5u, 0xffd08948e8ull, 0x0ull);
    {   /* 006fdbfc CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc01u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fdc01u);
    s3_instruction(c, 0x006fdc01u, 3u, 0x1475ffull, 0x0ull);
    {   /* 006fdc01 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc04u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006fdc04 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdc07u, 5u, 0xffd2a368e8ull, 0x0ull);
    {   /* 006fdc07 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc0cu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006fdc0cu);
    s3_instruction(c, 0x006fdc0cu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 006fdc0c CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x006fdc0fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fdc22; }  /* 006fdc0f JE 0x6fdc22 */
    s3_instruction(c, 0x006fdc11u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 006fdc11 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x006fdc14u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fdc22; }  /* 006fdc14 JNE 0x6fdc22 */
    s3_instruction(c, 0x006fdc16u, 1u, 0x57ull, 0x0ull);
    {   /* 006fdc16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc17u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006fdc17 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdc1au, 5u, 0xffd2a355e8ull, 0x0ull);
    {   /* 006fdc1a CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc1fu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006fdc1fu);
    s3_instruction(c, 0x006fdc1fu, 1u, 0x57ull, 0x0ull);
    {   /* 006fdc1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc20u, 2u, 0x13ebull, 0x0ull);
    goto L_006fdc35;  /* 006fdc20 JMP 0x6fdc35 */
L_006fdc22: ;
    s3_instruction(c, 0x006fdc22u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006fdc22 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fdc25u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fdc25 CDQ */
    s3_instruction(c, 0x006fdc26u, 3u, 0xec7df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xffffffecu))), 0x6fdc26u);  /* 006fdc26 IDIV dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fdc29u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006fdc29 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdc2cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fdc2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc2du, 5u, 0xffd2a342e8ull, 0x0ull);
    {   /* 006fdc2d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc32u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006fdc32u);
    s3_instruction(c, 0x006fdc32u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006fdc32 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006fdc35: ;
    s3_instruction(c, 0x006fdc35u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006fdc35 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdc38u, 5u, 0xffd2a337e8ull, 0x0ull);
    {   /* 006fdc38 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc3du);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006fdc3du);
    s3_instruction(c, 0x006fdc3du, 3u, 0xe075ffull, 0x0ull);
    {   /* 006fdc3d PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc40u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006fdc40 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdc43u, 5u, 0xffd0895ee8ull, 0x0ull);
    {   /* 006fdc43 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc48u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006fdc48u);
    s3_instruction(c, 0x006fdc48u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006fdc48 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006fdc4eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006fdc4e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006fdc51u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdc51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc52u, 5u, 0xffd98724e8ull, 0x0ull);
    {   /* 006fdc52 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc57u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006fdc57u);
    s3_instruction(c, 0x006fdc57u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 006fdc57 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fdc5au, 6u, 0x20a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[7]));  /* 006fdc5a MOV dword ptr [ESI + 0x20a4],EDI */
    s3_instruction(c, 0x006fdc60u, 5u, 0x2895f2e8ull, 0x0ull);
    {   /* 006fdc60 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc65u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x006fdc65u);
    s3_instruction(c, 0x006fdc65u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006fdc65 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006fdc68u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 006fdc68 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x006fdc6eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fdc6e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fdc72u, 5u, 0xffd2b07ae8ull, 0x0ull);
    {   /* 006fdc72 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc77u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006fdc77u);
    s3_instruction(c, 0x006fdc77u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006fdc77 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdc7bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006fdc7b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fdc7eu, 5u, 0x2223e8ull, 0x0ull);
    {   /* 006fdc7e CALL 0x6ffea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc83u);
        CALL_FN(006ffea6);
    }
    s3_verify_return(c, 0x006fdc83u);
    s3_instruction(c, 0x006fdc83u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fdc83 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdc87u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006fdc87 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x006fdc8au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fdc95); return; }  /* 006fdc8a JE 0x6fdc95 */
    s3_instruction(c, 0x006fdc8cu, 1u, 0x53ull, 0x0ull);
    {   /* 006fdc8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdc8du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fdc8d LEA ECX,dword ptr [EBP + 0x8] */
    TAIL_FN(006fdc90); return;
}
static void body_006fdc90(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6fdc95u: goto L_006fdc95;
    default: break;
    }
    s3_instruction(c, 0x006fdc90u, 5u, 0xffd2adbbe8ull, 0x0ull);
    {   /* 006fdc90 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdc95u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x006fdc95u);
L_006fdc95: ;
    s3_instruction(c, 0x006fdc95u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006fdc95 MOV EAX,EDI */
    s3_instruction(c, 0x006fdc97u, 2u, 0x35ebull, 0x0ull);
    TAIL_FN2(006fdcce); return;  /* 006fdc97 JMP 0x6fdcce */
}
void fn_006fdc90(X86 *RECOMP_CTX c) { body_006fdc90(c, 0u); }
void fn_006fdc95(X86 *RECOMP_CTX c) { body_006fdc90(c, 0x6fdc95u); }
void fn_006fdcdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fdcdfu, 5u, 0xaad3e0b8ull, 0x0ull);
    c->r[0] = 0xaad3e0u;  /* 006fdcdf MOV EAX,0xaad3e0 */
    s3_instruction(c, 0x006fdce4u, 5u, 0x362eafe8ull, 0x0ull);
    {   /* 006fdce4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdce9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fdce9u);
    s3_instruction(c, 0x006fdce9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006fdce9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006fdcecu, 1u, 0x53ull, 0x0ull);
    {   /* 006fdcec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdcedu, 6u, 0xbe79181d8bull, 0x0ull);
    c->r[3] = rd32(0xbe7918u);  /* 006fdced MOV EBX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006fdcf3u, 1u, 0x56ull, 0x0ull);
    {   /* 006fdcf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdcf4u, 1u, 0x57ull, 0x0ull);
    {   /* 006fdcf4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdcf5u, 2u, 0x6aull, 0x0ull);
    {   /* 006fdcf5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdcf7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006fdcf7 MOV EDI,ECX */
    s3_instruction(c, 0x006fdcf9u, 5u, 0x1f468ull, 0x0ull);
    {   /* 006fdcf9 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdcfeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fdcfe MOV ECX,EBX */
    s3_instruction(c, 0x006fdd00u, 5u, 0xffd87ef2e8ull, 0x0ull);
    {   /* 006fdd00 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdd05u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x006fdd05u);
    s3_instruction(c, 0x006fdd05u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fdd05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdd07u, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fdd87; }  /* 006fdd07 JE 0x6fdd87 */
    s3_instruction(c, 0x006fdd09u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006fdd09 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fdd0cu, 2u, 0xf685ull, 0x0ull);
    {   /* 006fdd0c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdd0eu, 2u, 0x777cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fdd87; }  /* 006fdd0e JL 0x6fdd87 */
    s3_instruction(c, 0x006fdd10u, 6u, 0x194878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x194u));  /* 006fdd10 MOV EAX,dword ptr [EDI + 0x194] */
    s3_instruction(c, 0x006fdd16u, 3u, 0xb6348dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[6] * 4u);  /* 006fdd16 LEA ESI,dword ptr [ESI + ESI*0x4] */
    s3_instruction(c, 0x006fdd19u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 006fdd19 SHL ESI,0x2 */
    s3_instruction(c, 0x006fdd1cu, 4u, 0x303c83ull, 0x0ull);
    {   /* 006fdd1c CMP dword ptr [EAX + ESI*0x1],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[6]);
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
    s3_instruction(c, 0x006fdd20u, 2u, 0x657eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006fdd87; }  /* 006fdd20 JLE 0x6fdd87 */
    s3_instruction(c, 0x006fdd22u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006fdd22 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006fdd24u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fdd24 MOV ECX,EDI */
    s3_instruction(c, 0x006fdd26u, 3u, 0x5c50ffull, 0x0ull);
    {   /* 006fdd26 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fdd29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fdd29u);
    s3_instruction(c, 0x006fdd29u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fdd29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdd2bu, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fdd9a; }  /* 006fdd2b JE 0x6fdd9a */
    s3_instruction(c, 0x006fdd2du, 6u, 0x194878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x194u));  /* 006fdd2d MOV EAX,dword ptr [EDI + 0x194] */
    s3_instruction(c, 0x006fdd33u, 4u, 0x1030748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[6] + 0x10u));  /* 006fdd33 MOV ESI,dword ptr [EAX + ESI*0x1 + 0x10] */
    s3_instruction(c, 0x006fdd37u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006fdd37 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006fdd3au, 5u, 0xffd2a9fee8ull, 0x0ull);
    {   /* 006fdd3a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdd3fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fdd3fu);
    s3_instruction(c, 0x006fdd3fu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006fdd3f MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006fdd45u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006fdd45 MOV ESI,EAX */
    s3_instruction(c, 0x006fdd47u, 1u, 0x56ull, 0x0ull);
    {   /* 006fdd47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd48u, 5u, 0xffed6e4ae8ull, 0x0ull);
    {   /* 006fdd48 CALL 0x5d4b97 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdd4du);
        recomp_call(c, 0x5d4b97u);
    }
    s3_verify_return(c, 0x006fdd4du);
    s3_instruction(c, 0x006fdd4du, 2u, 0xc085ull, 0x0ull);
    {   /* 006fdd4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdd4fu, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fdd9a; }  /* 006fdd4f JE 0x6fdd9a */
    s3_instruction(c, 0x006fdd51u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006fdd51 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006fdd57u, 1u, 0x56ull, 0x0ull);
    {   /* 006fdd57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd58u, 5u, 0x326983e8ull, 0x0ull);
    {   /* 006fdd58 CALL 0xa246e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdd5du);
        recomp_call(c, 0xa246e0u);
    }
    s3_verify_return(c, 0x006fdd5du);
    s3_instruction(c, 0x006fdd5du, 2u, 0xc085ull, 0x0ull);
    {   /* 006fdd5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdd5fu, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fdd9a; }  /* 006fdd5f JE 0x6fdd9a */
    s3_instruction(c, 0x006fdd61u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fdd61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fdd63u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdd63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd64u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdd64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd65u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdd65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd66u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdd66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd67u, 1u, 0x51ull, 0x0ull);
    {   /* 006fdd67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd68u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fdd68 MOV EAX,ESP */
    s3_instruction(c, 0x006fdd6au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006fdd6a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006fdd6du, 5u, 0xd9c68ull, 0x0ull);
    {   /* 006fdd6d PUSH 0xd9c */
        uint32_t v_ = 0xd9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd72u, 1u, 0x50ull, 0x0ull);
    {   /* 006fdd72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd73u, 5u, 0xa0a8de8ull, 0x0ull);
    {   /* 006fdd73 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdd78u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fdd78u);
    s3_instruction(c, 0x006fdd78u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fdd78 MOV ECX,EAX */
    s3_instruction(c, 0x006fdd7au, 5u, 0xffd086d6e8ull, 0x0ull);
    {   /* 006fdd7a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdd7fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fdd7fu);
    s3_instruction(c, 0x006fdd7fu, 5u, 0x294c59e8ull, 0x0ull);
    {   /* 006fdd7f CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdd84u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006fdd84u);
    s3_instruction(c, 0x006fdd84u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fdd84 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_006fdd87: ;
    s3_instruction(c, 0x006fdd87u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fdd87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fdd89: ;
    s3_instruction(c, 0x006fdd89u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fdd89 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fdd8cu, 1u, 0x5full, 0x0ull);
    {   /* 006fdd8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fdd8du, 1u, 0x5eull, 0x0ull);
    {   /* 006fdd8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fdd8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fdd8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fdd95u, 1u, 0x5bull, 0x0ull);
    {   /* 006fdd95 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fdd96u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fdd96 LEAVE */
    s3_instruction(c, 0x006fdd97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006fdd97 RET 0x4 */
L_006fdd9a: ;
    s3_instruction(c, 0x006fdd9au, 2u, 0x7b6aull, 0x0ull);
    {   /* 006fdd9a PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdd9cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fdd9c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fdd9fu, 5u, 0xfffeec2ae8ull, 0x0ull);
    {   /* 006fdd9f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdda4u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006fdda4u);
    s3_instruction(c, 0x006fdda4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006fdda4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006fdda6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006fdda6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fddaau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fddaa MOV ECX,EDI */
    s3_instruction(c, 0x006fddacu, 3u, 0x5c50ffull, 0x0ull);
    {   /* 006fddac CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fddafu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fddafu);
    s3_instruction(c, 0x006fddafu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006fddaf NEG EAX */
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
    s3_instruction(c, 0x006fddb1u, 2u, 0xc01aull, 0x0ull);
    {   /* 006fddb1 SBB AL,AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fddb3u, 2u, 0xb24ull, 0x0ull);
    {   /* 006fddb3 AND AL,0xb */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xbu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fddb5u, 2u, 0x1b04ull, 0x0ull);
    {   /* 006fddb5 ADD AL,0x1b */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fddb7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fddb7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fddbau, 1u, 0x50ull, 0x0ull);
    {   /* 006fddba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fddbbu, 5u, 0xffd08789e8ull, 0x0ull);
    {   /* 006fddbb CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fddc0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fddc0u);
    s3_instruction(c, 0x006fddc0u, 3u, 0x875ffull, 0x0ull);
    {   /* 006fddc0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fddc3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fddc3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fddc6u, 5u, 0xffd2a1a9e8ull, 0x0ull);
    {   /* 006fddc6 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fddcbu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006fddcbu);
    s3_instruction(c, 0x006fddcbu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006fddcb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006fddd1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006fddd1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fddd4u, 1u, 0x50ull, 0x0ull);
    {   /* 006fddd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fddd5u, 5u, 0xffd985a1e8ull, 0x0ull);
    {   /* 006fddd5 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdddau);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006fdddau);
    s3_instruction(c, 0x006fdddau, 2u, 0x16aull, 0x0ull);
    {   /* 006fddda PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdddcu, 1u, 0x5eull, 0x0ull);
    {   /* 006fdddc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fddddu, 6u, 0x20a4b389ull, 0x0ull);
    wr32((c->r[3] + 0x20a4u), (uint32_t)(c->r[6]));  /* 006fdddd MOV dword ptr [EBX + 0x20a4],ESI */
    s3_instruction(c, 0x006fdde3u, 5u, 0x28946fe8ull, 0x0ull);
    {   /* 006fdde3 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdde8u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x006fdde8u);
    s3_instruction(c, 0x006fdde8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fdde8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fddecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fddec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fddefu, 6u, 0x20a88389ull, 0x0ull);
    wr32((c->r[3] + 0x20a8u), (uint32_t)(c->r[0]));  /* 006fddef MOV dword ptr [EBX + 0x20a8],EAX */
    s3_instruction(c, 0x006fddf5u, 5u, 0xffd2aef7e8ull, 0x0ull);
    {   /* 006fddf5 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fddfau);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006fddfau);
    s3_instruction(c, 0x006fddfau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006fddfa MOV EAX,ESI */
    s3_instruction(c, 0x006fddfcu, 2u, 0x8bebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006fdd89;  /* 006fddfc JMP 0x6fdd89 */
}
void fn_006fe151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fe151u, 5u, 0xaad4a7b8ull, 0x0ull);
    c->r[0] = 0xaad4a7u;  /* 006fe151 MOV EAX,0xaad4a7 */
    s3_instruction(c, 0x006fe156u, 5u, 0x362a3de8ull, 0x0ull);
    {   /* 006fe156 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe15bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fe15bu);
    s3_instruction(c, 0x006fe15bu, 1u, 0x51ull, 0x0ull);
    {   /* 006fe15b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe15cu, 1u, 0x56ull, 0x0ull);
    {   /* 006fe15c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe15du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fe15d MOV ESI,ECX */
    s3_instruction(c, 0x006fe15fu, 1u, 0x57ull, 0x0ull);
    {   /* 006fe15f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe160u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006fe160 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006fe163u, 5u, 0xffdef894e8ull, 0x0ull);
    {   /* 006fe163 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe168u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x006fe168u);
    s3_instruction(c, 0x006fe168u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006fe168 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fe16bu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 006fe16b MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x006fe16eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006fe16e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fe171u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 006fe171 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x006fe177u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006fe177 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006fe17au, 2u, 0xff33ull, 0x0ull);
    {   /* 006fe17a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fe17cu, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 006fe17c MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x006fe182u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006fe182 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006fe185u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 006fe185 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x006fe18bu, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 006fe18b MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x006fe191u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 006fe191 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x006fe197u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 006fe197 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x006fe19du, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 006fe19d MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x006fe1a3u, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 006fe1a3 MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x006fe1a9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006fe1a9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fe1acu, 5u, 0x61068ull, 0x0ull);
    {   /* 006fe1ac PUSH 0x610 */
        uint32_t v_ = 0x610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe1b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006fe1b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe1b2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fe1b2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fe1b6u, 6u, 0xafd4f406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd4f4u));  /* 006fe1b6 MOV dword ptr [ESI],0xafd4f4 */
    s3_instruction(c, 0x006fe1bcu, 7u, 0xafd4a80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafd4a8u));  /* 006fe1bc MOV dword ptr [ESI + 0x4],0xafd4a8 */
    s3_instruction(c, 0x006fe1c3u, 7u, 0xafd4a40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafd4a4u));  /* 006fe1c3 MOV dword ptr [ESI + 0x8],0xafd4a4 */
    s3_instruction(c, 0x006fe1cau, 5u, 0xa0636e8ull, 0x0ull);
    {   /* 006fe1ca CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe1cfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fe1cfu);
    s3_instruction(c, 0x006fe1cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fe1cf MOV ECX,EAX */
    s3_instruction(c, 0x006fe1d1u, 5u, 0xffd080a0e8ull, 0x0ull);
    {   /* 006fe1d1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe1d6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fe1d6u);
    s3_instruction(c, 0x006fe1d6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006fe1d6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006fe1d8u, 1u, 0x57ull, 0x0ull);
    {   /* 006fe1d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe1d9u, 2u, 0x16aull, 0x0ull);
    {   /* 006fe1d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe1dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006fe1db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe1dcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fe1dc MOV ECX,ESI */
    s3_instruction(c, 0x006fe1deu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006fe1de MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006fe1e2u, 5u, 0xffdef908e8ull, 0x0ull);
    {   /* 006fe1e2 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe1e7u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x006fe1e7u);
    s3_instruction(c, 0x006fe1e7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fe1e7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fe1eau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fe1ea MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fe1eeu, 5u, 0xffd0446be8ull, 0x0ull);
    {   /* 006fe1ee CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe1f3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fe1f3u);
    s3_instruction(c, 0x006fe1f3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fe1f3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fe1f6u, 1u, 0x5full, 0x0ull);
    {   /* 006fe1f6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fe1f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006fe1f7 MOV EAX,ESI */
    s3_instruction(c, 0x006fe1f9u, 1u, 0x5eull, 0x0ull);
    {   /* 006fe1f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fe1fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fe1fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fe201u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fe201 LEAVE */
    s3_instruction(c, 0x006fe202u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006fe202 RET 0xc */
}
void fn_006feacd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006feacdu, 1u, 0x55ull, 0x0ull);
    {   /* 006feacd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006feaceu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006feace MOV EBP,ESP */
    s3_instruction(c, 0x006fead0u, 1u, 0x51ull, 0x0ull);
    {   /* 006fead0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fead1u, 1u, 0x56ull, 0x0ull);
    {   /* 006fead1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fead2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fead2 MOV ESI,ECX */
    s3_instruction(c, 0x006fead4u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 006fead4 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x006feadau, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 006feada LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006feaddu, 1u, 0x50ull, 0x0ull);
    {   /* 006feadd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006feadeu, 5u, 0xffd72870e8ull, 0x0ull);
    {   /* 006feade CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x6feae3u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x006feae3u);
    s3_instruction(c, 0x006feae3u, 2u, 0x30ffull, 0x0ull);
    {   /* 006feae3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006feae5u, 5u, 0x362860e8ull, 0x0ull);
    {   /* 006feae5 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x6feaeau);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x006feaeau);
    s3_instruction(c, 0x006feaeau, 1u, 0x59ull, 0x0ull);
    {   /* 006feaea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006feaebu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006feaeb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006feaeeu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006feaee MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x006feaf0u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 006feaf0 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006feaf3u, 5u, 0xffd077e7e8ull, 0x0ull);
    {   /* 006feaf3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6feaf8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006feaf8u);
    s3_instruction(c, 0x006feaf8u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 006feaf8 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x006feafeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006feafe LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006feb01u, 1u, 0x50ull, 0x0ull);
    {   /* 006feb01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006feb02u, 5u, 0xffd7284ce8ull, 0x0ull);
    {   /* 006feb02 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x6feb07u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x006feb07u);
    s3_instruction(c, 0x006feb07u, 2u, 0x30ffull, 0x0ull);
    {   /* 006feb07 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006feb09u, 5u, 0x36283ce8ull, 0x0ull);
    {   /* 006feb09 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x6feb0eu);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x006feb0eu);
    s3_instruction(c, 0x006feb0eu, 1u, 0x59ull, 0x0ull);
    {   /* 006feb0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006feb0fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006feb0f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006feb12u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006feb12 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x006feb14u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006feb14 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006feb17u, 5u, 0xffd077c3e8ull, 0x0ull);
    {   /* 006feb17 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6feb1cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006feb1cu);
    s3_instruction(c, 0x006feb1cu, 4u, 0x7c7e83ull, 0x0ull);
    {   /* 006feb1c CMP dword ptr [ESI + 0x7c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    s3_instruction(c, 0x006feb20u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006feb2f; }  /* 006feb20 JE 0x6feb2f */
    s3_instruction(c, 0x006feb22u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 006feb22 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x006feb28u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 006feb28 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006feb2bu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006feb2b MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x006feb2du, 2u, 0x3bebull, 0x0ull);
    goto L_006feb6a;  /* 006feb2d JMP 0x6feb6a */
L_006feb2f: ;
    s3_instruction(c, 0x006feb2fu, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 006feb2f MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x006feb35u, 4u, 0x487883ull, 0x0ull);
    {   /* 006feb35 CMP dword ptr [EAX + 0x48],0x0 */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x006feb39u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006feb61; }  /* 006feb39 JE 0x6feb61 */
    s3_instruction(c, 0x006feb3bu, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 006feb3b MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x006feb41u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006feb41 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006feb44u, 1u, 0x50ull, 0x0ull);
    {   /* 006feb44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006feb45u, 5u, 0xffd72809e8ull, 0x0ull);
    {   /* 006feb45 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x6feb4au);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x006feb4au);
    s3_instruction(c, 0x006feb4au, 2u, 0x30ffull, 0x0ull);
    {   /* 006feb4a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006feb4cu, 5u, 0x3627f9e8ull, 0x0ull);
    {   /* 006feb4c CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x6feb51u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x006feb51u);
    s3_instruction(c, 0x006feb51u, 1u, 0x59ull, 0x0ull);
    {   /* 006feb51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006feb52u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 006feb52 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006feb55u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006feb55 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x006feb57u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006feb57 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006feb5au, 5u, 0xffd07780e8ull, 0x0ull);
    {   /* 006feb5a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6feb5fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006feb5fu);
    s3_instruction(c, 0x006feb5fu, 2u, 0x9ebull, 0x0ull);
    goto L_006feb6a;  /* 006feb5f JMP 0x6feb6a */
L_006feb61: ;
    s3_instruction(c, 0x006feb61u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006feb61 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006feb64u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 006feb64 MOV dword ptr [EAX],0x1 */
L_006feb6a: ;
    s3_instruction(c, 0x006feb6au, 1u, 0x5eull, 0x0ull);
    {   /* 006feb6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006feb6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006feb6b LEAVE */
    s3_instruction(c, 0x006feb6cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006feb6c RET 0xc */
}
void fn_006ffe4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ffe4bu, 1u, 0x55ull, 0x0ull);
    {   /* 006ffe4b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffe4cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006ffe4c MOV EBP,ESP */
    s3_instruction(c, 0x006ffe4eu, 1u, 0x51ull, 0x0ull);
    {   /* 006ffe4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffe4fu, 1u, 0x51ull, 0x0ull);
    {   /* 006ffe4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffe50u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ffe50 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ffe53u, 1u, 0x56ull, 0x0ull);
    {   /* 006ffe53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffe54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ffe54 MOV ESI,ECX */
    s3_instruction(c, 0x006ffe56u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 006ffe56 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006ffe59u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006ffe59 NEG EAX */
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
    s3_instruction(c, 0x006ffe5bu, 2u, 0xc01bull, 0x0ull);
    {   /* 006ffe5b SBB EAX,EAX */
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
    s3_instruction(c, 0x006ffe5du, 2u, 0xc123ull, 0x0ull);
    {   /* 006ffe5d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ffe5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ffe5f MOV ECX,EAX */
    s3_instruction(c, 0x006ffe61u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 006ffe61 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x006ffe64u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006ffe64 NEG ECX */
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
    s3_instruction(c, 0x006ffe66u, 2u, 0xc91bull, 0x0ull);
    {   /* 006ffe66 SBB ECX,ECX */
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
    s3_instruction(c, 0x006ffe68u, 2u, 0xc823ull, 0x0ull);
    {   /* 006ffe68 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ffe6au, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006ffe6a MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006ffe6du, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 006ffe6d LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006ffe70u, 5u, 0xb4e8ull, 0x0ull);
    {   /* 006ffe70 CALL 0x6fff29 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ffe75u);
        CALL_FN(006fff29);
    }
    s3_verify_return(c, 0x006ffe75u);
    s3_instruction(c, 0x006ffe75u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006ffe75 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006ffe78u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006ffe78 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ffe7bu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 006ffe7b MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x006ffe7eu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 006ffe7e LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006ffe81u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006ffe81 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006ffe84u, 5u, 0x1de8ull, 0x0ull);
    {   /* 006ffe84 CALL 0x6ffea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ffe89u);
        CALL_FN(006ffea6);
    }
    s3_verify_return(c, 0x006ffe89u);
    s3_instruction(c, 0x006ffe89u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006ffe89 MOV EAX,ESI */
    s3_instruction(c, 0x006ffe8bu, 1u, 0x5eull, 0x0ull);
    {   /* 006ffe8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ffe8cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ffe8c LEAVE */
    s3_instruction(c, 0x006ffe8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ffe8d RET 0x4 */
}
void fn_006ffea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ffea6u, 1u, 0x56ull, 0x0ull);
    {   /* 006ffea6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffea7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ffea7 MOV ESI,ECX */
    s3_instruction(c, 0x006ffea9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006ffea9 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x006ffeadu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ffeba; }  /* 006ffead JE 0x6ffeba */
    s3_instruction(c, 0x006ffeafu, 2u, 0x6aull, 0x0ull);
    {   /* 006ffeaf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffeb1u, 5u, 0x90e8ull, 0x0ull);
    {   /* 006ffeb1 CALL 0x6fff46 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ffeb6u);
        CALL_FN(006fff46);
    }
    s3_verify_return(c, 0x006ffeb6u);
    s3_instruction(c, 0x006ffeb6u, 4u, 0x46683ull, 0x0ull);
    {   /* 006ffeb6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ffeba: ;
    s3_instruction(c, 0x006ffebau, 1u, 0x5eull, 0x0ull);
    {   /* 006ffeba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ffebbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ffebb RET */
}
void fn_006fff29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fff29u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006fff29 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006fff2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fff2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fff2eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fff45; }  /* 006fff2e JE 0x6fff45 */
    s3_instruction(c, 0x006fff30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fff30 MOV ECX,EAX */
    s3_instruction(c, 0x006fff32u, 3u, 0x8c083ull, 0x0ull);
    {   /* 006fff32 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x006fff35u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006fff35 NEG ECX */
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
    s3_instruction(c, 0x006fff37u, 2u, 0xc91bull, 0x0ull);
    {   /* 006fff37 SBB ECX,ECX */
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
    s3_instruction(c, 0x006fff39u, 2u, 0xc823ull, 0x0ull);
    {   /* 006fff39 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fff3bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 006fff3b ADD ECX,0x4 */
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
    s3_instruction(c, 0x006fff3eu, 1u, 0x51ull, 0x0ull);
    {   /* 006fff3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fff3fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006fff3f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6fff45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fff45u);
L_006fff45: ;
    s3_instruction(c, 0x006fff45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fff45 RET */
}
void fn_006fff46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fff46u, 1u, 0x56ull, 0x0ull);
    {   /* 006fff46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fff47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fff47 MOV ESI,ECX */
    s3_instruction(c, 0x006fff49u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006fff49 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006fff4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fff4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fff4eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fff55; }  /* 006fff4e JE 0x6fff55 */
    s3_instruction(c, 0x006fff50u, 3u, 0x8c083ull, 0x0ull);
    {   /* 006fff50 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x006fff53u, 2u, 0x2ebull, 0x0ull);
    goto L_006fff57;  /* 006fff53 JMP 0x6fff57 */
L_006fff55: ;
    s3_instruction(c, 0x006fff55u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fff55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fff57: ;
    s3_instruction(c, 0x006fff57u, 3u, 0x4c083ull, 0x0ull);
    {   /* 006fff57 ADD EAX,0x4 */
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
    s3_instruction(c, 0x006fff5au, 1u, 0x50ull, 0x0ull);
    {   /* 006fff5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fff5bu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 006fff5b CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fff61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fff61u);
    s3_instruction(c, 0x006fff61u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fff61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fff63u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fff92; }  /* 006fff63 JNE 0x6fff92 */
    s3_instruction(c, 0x006fff65u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006fff65 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006fff68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fff68 MOV ECX,EAX */
    s3_instruction(c, 0x006fff6au, 3u, 0x8c083ull, 0x0ull);
    {   /* 006fff6a ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x006fff6du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006fff6d NEG ECX */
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
    s3_instruction(c, 0x006fff6fu, 2u, 0xc91bull, 0x0ull);
    {   /* 006fff6f SBB ECX,ECX */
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
    s3_instruction(c, 0x006fff71u, 2u, 0xc823ull, 0x0ull);
    {   /* 006fff71 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fff73u, 3u, 0x4c183ull, 0x0ull);
    {   /* 006fff73 ADD ECX,0x4 */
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
    s3_instruction(c, 0x006fff76u, 1u, 0x51ull, 0x0ull);
    {   /* 006fff76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fff77u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006fff77 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6fff7du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fff7du);
    s3_instruction(c, 0x006fff7du, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006fff7d MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006fff80u, 2u, 0xf685ull, 0x0ull);
    {   /* 006fff80 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fff82u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fff89; }  /* 006fff82 JE 0x6fff89 */
    s3_instruction(c, 0x006fff84u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 006fff84 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006fff87u, 2u, 0x2ebull, 0x0ull);
    goto L_006fff8b;  /* 006fff87 JMP 0x6fff8b */
L_006fff89: ;
    s3_instruction(c, 0x006fff89u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fff89 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fff8b: ;
    s3_instruction(c, 0x006fff8bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fff8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fff8cu, 5u, 0xffd02d9de8ull, 0x0ull);
    {   /* 006fff8c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fff91u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x006fff91u);
    s3_instruction(c, 0x006fff91u, 1u, 0x59ull, 0x0ull);
    {   /* 006fff91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006fff92: ;
    s3_instruction(c, 0x006fff92u, 1u, 0x5eull, 0x0ull);
    {   /* 006fff92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fff93u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006fff93 RET 0x4 */
}
