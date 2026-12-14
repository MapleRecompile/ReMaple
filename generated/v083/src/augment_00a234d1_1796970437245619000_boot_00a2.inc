#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a234d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a234d1u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00a234d1 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x00a234d4u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23514; }  /* 00a234d4 JE 0xa23514 */
    s3_instruction(c, 0x00a234d6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a234d6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a234d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a234d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a234dbu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23514; }  /* 00a234db JE 0xa23514 */
    s3_instruction(c, 0x00a234ddu, 2u, 0x1838ull, 0x0ull);
    {   /* 00a234dd CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a234dfu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23514; }  /* 00a234df JE 0xa23514 */
    s3_instruction(c, 0x00a234e1u, 6u, 0xbf0df41d39ull, 0x0ull);
    {   /* 00a234e1 CMP dword ptr [0xbf0df4],EBX */
        uint32_t ad_ = 0xbf0df4u;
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
    s3_instruction(c, 0x00a234e7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a234ee; }  /* 00a234e7 JNE 0xa234ee */
    s3_instruction(c, 0x00a234e9u, 5u, 0x80a1e8ull, 0x0ull);
    {   /* 00a234e9 CALL 0xa2b58f */
        c->r[4] -= 4; wr32(c->r[4], 0xa234eeu);
        CALL_FN(00a2b58f);
    }
    s3_verify_return(c, 0x00a234eeu);
L_00a234ee: ;
    s3_instruction(c, 0x00a234eeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a234ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a234efu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a234ef MOV ECX,ESP */
    s3_instruction(c, 0x00a234f1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a234f1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a234f4u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a234f4 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00a234f7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a234f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a234f8u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a234f8 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a234fau, 5u, 0xff9f4ccae8ull, 0x0ull);
    {   /* 00a234fa CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa234ffu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a234ffu);
    s3_instruction(c, 0x00a234ffu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a234ff MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a23503u, 5u, 0x80c9e8ull, 0x0ull);
    {   /* 00a23503 CALL 0xa2b5d1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23508u);
        CALL_FN(00a2b5d1);
    }
    s3_verify_return(c, 0x00a23508u);
    s3_instruction(c, 0x00a23508u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23508 MOV ECX,EAX */
    s3_instruction(c, 0x00a2350au, 5u, 0xffdbe1efe8ull, 0x0ull);
    {   /* 00a2350a CALL 0x7e16fe */
        c->r[4] -= 4; wr32(c->r[4], 0xa2350fu);
        CALL_FN(007e16fe);
    }
    s3_verify_return(c, 0x00a2350fu);
    s3_instruction(c, 0x00a2350fu, 5u, 0x173e9ull, 0x0ull);
    c->eip = 0xa2350fu; recomp_jump(c, 0xa23687u); return;  /* 00a2350f JMP 0xa23687 */
L_00a23514: ;
    s3_instruction(c, 0x00a23514u, 6u, 0xbf0df40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0df4u);  /* 00a23514 MOV ECX,dword ptr [0xbf0df4] */
    s3_instruction(c, 0x00a2351au, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a2351a CMP ECX,EBX */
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
    s3_instruction(c, 0x00a2351cu, 6u, 0x165840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa2351cu; recomp_jump(c, 0xa23687u); return; }  /* 00a2351c JE 0xa23687 */
    s3_instruction(c, 0x00a23522u, 5u, 0xfffbcb88e8ull, 0x0ull);
    {   /* 00a23522 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa23527u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a23527u);
    s3_instruction(c, 0x00a23527u, 5u, 0xbf0df4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0df4u);  /* 00a23527 MOV EAX,dword ptr [0xbf0df4] */
    s3_instruction(c, 0x00a2352cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a2352c CMP EAX,EBX */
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
    s3_instruction(c, 0x00a2352eu, 6u, 0x153840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa2352eu; recomp_jump(c, 0xa23687u); return; }  /* 00a2352e JE 0xa23687 */
    s3_instruction(c, 0x00a23534u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a23534 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a23537u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a23537 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a23539u, 2u, 0x16aull, 0x0ull);
    {   /* 00a23539 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2353bu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a2353b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa2353du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2353du);
    s3_instruction(c, 0x00a2353du, 5u, 0x145e9ull, 0x0ull);
    c->eip = 0xa2353du; recomp_jump(c, 0xa23687u); return;  /* 00a2353d JMP 0xa23687 */
}
void fn_00a2b58f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b58fu, 5u, 0xaed552b8ull, 0x0ull);
    c->r[0] = 0xaed552u;  /* 00a2b58f MOV EAX,0xaed552 */
    s3_instruction(c, 0x00a2b594u, 5u, 0x355ffe8ull, 0x0ull);
    {   /* 00a2b594 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b599u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2b599u);
    s3_instruction(c, 0x00a2b599u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b599 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b59au, 5u, 0xbf0df4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0df4u);  /* 00a2b59a MOV EAX,dword ptr [0xbf0df4] */
    s3_instruction(c, 0x00a2b59fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2b59f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b5a1u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2b5c5; }  /* 00a2b5a1 JNE 0xa2b5c5 */
    s3_instruction(c, 0x00a2b5a3u, 2u, 0x746aull, 0x0ull);
    {   /* 00a2b5a3 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b5a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a2b5a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a2b5aau, 5u, 0xff9d7ab6e8ull, 0x0ull);
    {   /* 00a2b5aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b5afu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a2b5afu);
    s3_instruction(c, 0x00a2b5afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2b5af MOV ECX,EAX */
    s3_instruction(c, 0x00a2b5b1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a2b5b1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a2b5b4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a2b5b4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b5b8u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a2b5b8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b5bau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b5c3; }  /* 00a2b5ba JE 0xa2b5c3 */
    s3_instruction(c, 0x00a2b5bcu, 5u, 0xffdb5fbfe8ull, 0x0ull);
    {   /* 00a2b5bc CALL 0x7e1580 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b5c1u);
        CALL_FN(007e1580);
    }
    s3_verify_return(c, 0x00a2b5c1u);
    s3_instruction(c, 0x00a2b5c1u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2b5c5;  /* 00a2b5c1 JMP 0xa2b5c5 */
L_00a2b5c3: ;
    s3_instruction(c, 0x00a2b5c3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2b5c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2b5c5: ;
    s3_instruction(c, 0x00a2b5c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2b5c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2b5c8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2b5c8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2b5cfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2b5cf LEAVE */
    s3_instruction(c, 0x00a2b5d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b5d0 RET */
}
void fn_00a2b5d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b5d1u, 5u, 0xbf0df4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0df4u);  /* 00a2b5d1 MOV EAX,dword ptr [0xbf0df4] */
    s3_instruction(c, 0x00a2b5d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b5d6 RET */
}
