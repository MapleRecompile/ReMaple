#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009502e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009502e9u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009502e9 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009502efu, 1u, 0x53ull, 0x0ull);
    {   /* 009502ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009502f0u, 1u, 0x53ull, 0x0ull);
    {   /* 009502f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009502f1u, 1u, 0x57ull, 0x0ull);
    {   /* 009502f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009502f2u, 5u, 0xd3cc3e8ull, 0x0ull);
    {   /* 009502f2 CALL 0xa23fba */
        c->r[4] -= 4; wr32(c->r[4], 0x9502f7u);
        recomp_call(c, 0xa23fbau);
    }
    s3_verify_return(c, 0x009502f7u);
    s3_instruction(c, 0x009502f7u, 5u, 0x1b7e9ull, 0x0ull);
    c->eip = 0x9502f7u; recomp_jump(c, 0x9504b3u); return;  /* 009502f7 JMP 0x9504b3 */
}
void fn_009502fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009502fcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 009502fc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009502ffu, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 009502ff MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x00950305u, 5u, 0xa9370e8ull, 0x0ull);
    {   /* 00950305 CALL 0x9f967a */
        c->r[4] -= 4; wr32(c->r[4], 0x95030au);
        recomp_call(c, 0x9f967au);
    }
    s3_verify_return(c, 0x0095030au);
    s3_instruction(c, 0x0095030au, 6u, 0xbec2080d8bull, 0x0ull);
    c->r[1] = rd32(0xbec208u);  /* 0095030a MOV ECX,dword ptr [0xbec208] */
    s3_instruction(c, 0x00950310u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00950310 CMP ECX,EBX */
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
    s3_instruction(c, 0x00950312u, 6u, 0x19b840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x950312u; recomp_jump(c, 0x9504b3u); return; }  /* 00950312 JE 0x9504b3 */
    s3_instruction(c, 0x00950318u, 1u, 0x53ull, 0x0ull);
    {   /* 00950318 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950319u, 5u, 0xfff8572fe8ull, 0x0ull);
    {   /* 00950319 CALL 0x8d5a4d */
        c->r[4] -= 4; wr32(c->r[4], 0x95031eu);
        recomp_call(c, 0x8d5a4du);
    }
    s3_verify_return(c, 0x0095031eu);
    s3_instruction(c, 0x0095031eu, 5u, 0x190e9ull, 0x0ull);
    c->eip = 0x95031eu; recomp_jump(c, 0x9504b3u); return;  /* 0095031e JMP 0x9504b3 */
}
static void body_00950323(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x950342u: goto L_00950342;
    default: break;
    }
    s3_instruction(c, 0x00950323u, 5u, 0xffae76e4e8ull, 0x0ull);
    {   /* 00950323 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x950328u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00950328u);
    s3_instruction(c, 0x00950328u, 2u, 0xc085ull, 0x0ull);
    {   /* 00950328 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095032au, 6u, 0x183840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x95032au; recomp_jump(c, 0x9504b3u); return; }  /* 0095032a JE 0x9504b3 */
    s3_instruction(c, 0x00950330u, 1u, 0x53ull, 0x0ull);
    {   /* 00950330 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950331u, 2u, 0xfebull, 0x0ull);
    goto L_00950342;  /* 00950331 JMP 0x950342 */
L_00950342: ;
    s3_instruction(c, 0x00950342u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00950342 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00950345u, 1u, 0x50ull, 0x0ull);
    {   /* 00950345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950346u, 5u, 0xffae76c1e8ull, 0x0ull);
    {   /* 00950346 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x95034bu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0095034bu);
    s3_instruction(c, 0x0095034bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095034b MOV ECX,EAX */
    s3_instruction(c, 0x0095034du, 5u, 0xffbdf782e8ull, 0x0ull);
    {   /* 0095034d CALL 0x52fad4 */
        c->r[4] -= 4; wr32(c->r[4], 0x950352u);
        recomp_call(c, 0x52fad4u);
    }
    s3_verify_return(c, 0x00950352u);
    s3_instruction(c, 0x00950352u, 5u, 0x15ce9ull, 0x0ull);
    c->eip = 0x950352u; recomp_jump(c, 0x9504b3u); return;  /* 00950352 JMP 0x9504b3 */
}
void fn_00950323(X86 *RECOMP_CTX c) { body_00950323(c, 0u); }
void fn_00950342(X86 *RECOMP_CTX c) { body_00950323(c, 0x950342u); }
void fn_00950333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00950333u, 5u, 0xffae76d4e8ull, 0x0ull);
    {   /* 00950333 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x950338u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00950338u);
    s3_instruction(c, 0x00950338u, 2u, 0xc085ull, 0x0ull);
    {   /* 00950338 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095033au, 6u, 0x173840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x95033au; recomp_jump(c, 0x9504b3u); return; }  /* 0095033a JE 0x9504b3 */
    s3_instruction(c, 0x00950340u, 2u, 0x16aull, 0x0ull);
    {   /* 00950340 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00950342); return;
}
void fn_00950357(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00950357u, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00950357 CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x0095035du, 6u, 0x150840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x95035du; recomp_jump(c, 0x9504b3u); return; }  /* 0095035d JE 0x9504b3 */
    s3_instruction(c, 0x00950363u, 2u, 0x16aull, 0x0ull);
    {   /* 00950363 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950365u, 1u, 0x51ull, 0x0ull);
    {   /* 00950365 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950366u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00950366 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00950369u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00950369 MOV ECX,ESP */
    s3_instruction(c, 0x0095036bu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0095036b MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0095036eu, 1u, 0x50ull, 0x0ull);
    {   /* 0095036e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095036fu, 5u, 0xffad7e9de8ull, 0x0ull);
    {   /* 0095036f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x950374u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00950374u);
    s3_instruction(c, 0x00950374u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00950374 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00950378u, 5u, 0xffb0b76be8ull, 0x0ull);
    {   /* 00950378 CALL 0x45bae8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95037du);
        recomp_call(c, 0x45bae8u);
    }
    s3_verify_return(c, 0x0095037du);
    s3_instruction(c, 0x0095037du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095037d MOV ECX,EAX */
    s3_instruction(c, 0x0095037fu, 5u, 0xfff8ac98e8ull, 0x0ull);
    {   /* 0095037f CALL 0x8db01c */
        c->r[4] -= 4; wr32(c->r[4], 0x950384u);
        recomp_call(c, 0x8db01cu);
    }
    s3_verify_return(c, 0x00950384u);
    s3_instruction(c, 0x00950384u, 5u, 0x12ae9ull, 0x0ull);
    c->eip = 0x950384u; recomp_jump(c, 0x9504b3u); return;  /* 00950384 JMP 0x9504b3 */
}
void fn_00950389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00950389u, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00950389 CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x0095038fu, 6u, 0x11e840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x95038fu; recomp_jump(c, 0x9504b3u); return; }  /* 0095038f JE 0x9504b3 */
    s3_instruction(c, 0x00950395u, 6u, 0x2ed4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2ed4u));  /* 00950395 MOV EAX,dword ptr [ESI + 0x2ed4] */
    s3_instruction(c, 0x0095039bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0095039b CMP EAX,EBX */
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
    s3_instruction(c, 0x0095039du, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009503b1; }  /* 0095039d JE 0x9503b1 */
    s3_instruction(c, 0x0095039fu, 6u, 0x20a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20a0u));  /* 0095039f MOV EAX,dword ptr [ESI + 0x20a0] */
    s3_instruction(c, 0x009503a5u, 6u, 0x2f868639ull, 0x0ull);
    {   /* 009503a5 CMP dword ptr [ESI + 0x2f86],EAX */
        uint32_t ad_ = (c->r[6] + 0x2f86u);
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
    s3_instruction(c, 0x009503abu, 6u, 0x102850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x9503abu; recomp_jump(c, 0x9504b3u); return; }  /* 009503ab JNE 0x9504b3 */
L_009503b1: ;
    s3_instruction(c, 0x009503b1u, 5u, 0xffae7656e8ull, 0x0ull);
    {   /* 009503b1 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9503b6u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009503b6u);
    s3_instruction(c, 0x009503b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009503b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009503b8u, 6u, 0xf5840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x9503b8u; recomp_jump(c, 0x9504b3u); return; }  /* 009503b8 JE 0x9504b3 */
    s3_instruction(c, 0x009503beu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009503be LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009503c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009503c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009503c2u, 5u, 0xffae7645e8ull, 0x0ull);
    {   /* 009503c2 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9503c7u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009503c7u);
    s3_instruction(c, 0x009503c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009503c7 MOV ECX,EAX */
    s3_instruction(c, 0x009503c9u, 5u, 0xffbdfb01e8ull, 0x0ull);
    {   /* 009503c9 CALL 0x52fecf */
        c->r[4] -= 4; wr32(c->r[4], 0x9503ceu);
        recomp_call(c, 0x52fecfu);
    }
    s3_verify_return(c, 0x009503ceu);
    s3_instruction(c, 0x009503ceu, 5u, 0xe0e9ull, 0x0ull);
    c->eip = 0x9503ceu; recomp_jump(c, 0x9504b3u); return;  /* 009503ce JMP 0x9504b3 */
}
void fn_009503d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009503d3u, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 009503d3 CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x009503d9u, 6u, 0xd4840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x9503d9u; recomp_jump(c, 0x9504b3u); return; }  /* 009503d9 JE 0x9504b3 */
    s3_instruction(c, 0x009503dfu, 6u, 0x3048868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3048u));  /* 009503df MOV EAX,dword ptr [ESI + 0x3048] */
    s3_instruction(c, 0x009503e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009503e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009503e7u, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x9503e7u; recomp_jump(c, 0x9504b3u); return; }  /* 009503e7 JE 0x9504b3 */
    s3_instruction(c, 0x009503edu, 6u, 0x20a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20a0u));  /* 009503ed MOV EAX,dword ptr [ESI + 0x20a0] */
    s3_instruction(c, 0x009503f3u, 6u, 0x30548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3054u));  /* 009503f3 MOV ECX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x009503f9u, 2u, 0x139ull, 0x0ull);
    {   /* 009503f9 CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x009503fbu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095040e; }  /* 009503fb JE 0x95040e */
    s3_instruction(c, 0x009503fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009503fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009503feu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009503fe MOV ECX,ESI */
    s3_instruction(c, 0x00950400u, 5u, 0xffbe048ae8ull, 0x0ull);
    {   /* 00950400 CALL 0x53088f */
        c->r[4] -= 4; wr32(c->r[4], 0x950405u);
        recomp_call(c, 0x53088fu);
    }
    s3_verify_return(c, 0x00950405u);
    s3_instruction(c, 0x00950405u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00950405 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00950408u, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x950408u; recomp_jump(c, 0x9504b3u); return; }  /* 00950408 JNE 0x9504b3 */
L_0095040e: ;
    s3_instruction(c, 0x0095040eu, 5u, 0xffae75f9e8ull, 0x0ull);
    {   /* 0095040e CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x950413u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00950413u);
    s3_instruction(c, 0x00950413u, 2u, 0xc085ull, 0x0ull);
    {   /* 00950413 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950415u, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x950415u; recomp_jump(c, 0x9504b3u); return; }  /* 00950415 JE 0x9504b3 */
    s3_instruction(c, 0x0095041bu, 1u, 0x51ull, 0x0ull);
    {   /* 0095041b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095041cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0095041c MOV ECX,ESP */
    s3_instruction(c, 0x0095041eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0095041e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00950421u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00950421 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00950424u, 1u, 0x50ull, 0x0ull);
    {   /* 00950424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950425u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00950425 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00950427u, 5u, 0xffac7d9de8ull, 0x0ull);
    {   /* 00950427 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x95042cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0095042cu);
    s3_instruction(c, 0x0095042cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0095042c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00950430u, 5u, 0xffae75d7e8ull, 0x0ull);
    {   /* 00950430 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x950435u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00950435u);
    s3_instruction(c, 0x00950435u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00950435 MOV ECX,EAX */
    s3_instruction(c, 0x00950437u, 5u, 0xffbe0299e8ull, 0x0ull);
    {   /* 00950437 CALL 0x5306d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x95043cu);
        recomp_call(c, 0x5306d5u);
    }
    s3_verify_return(c, 0x0095043cu);
    s3_instruction(c, 0x0095043cu, 2u, 0x75ebull, 0x0ull);
    c->eip = 0x95043cu; recomp_jump(c, 0x9504b3u); return;  /* 0095043c JMP 0x9504b3 */
}
void fn_0095043e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095043eu, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 0095043e CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x00950444u, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x950444u; recomp_jump(c, 0x9504b3u); return; }  /* 00950444 JE 0x9504b3 */
    s3_instruction(c, 0x00950446u, 1u, 0x51ull, 0x0ull);
    {   /* 00950446 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950447u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00950447 MOV ECX,ESP */
    s3_instruction(c, 0x00950449u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00950449 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095044cu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0095044c MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0095044fu, 1u, 0x50ull, 0x0ull);
    {   /* 0095044f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950450u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00950450 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00950452u, 5u, 0xffac7d72e8ull, 0x0ull);
    {   /* 00950452 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x950457u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00950457u);
    s3_instruction(c, 0x00950457u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00950457 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095045au, 1u, 0x50ull, 0x0ull);
    {   /* 0095045a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095045bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0095045b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0095045fu, 5u, 0xffb0b684e8ull, 0x0ull);
    {   /* 0095045f CALL 0x45bae8 */
        c->r[4] -= 4; wr32(c->r[4], 0x950464u);
        recomp_call(c, 0x45bae8u);
    }
    s3_verify_return(c, 0x00950464u);
    s3_instruction(c, 0x00950464u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00950464 MOV ECX,EAX */
    s3_instruction(c, 0x00950466u, 5u, 0xfff84222e8ull, 0x0ull);
    {   /* 00950466 CALL 0x8d468d */
        c->r[4] -= 4; wr32(c->r[4], 0x95046bu);
        recomp_call(c, 0x8d468du);
    }
    s3_verify_return(c, 0x0095046bu);
    s3_instruction(c, 0x0095046bu, 1u, 0x50ull, 0x0ull);
    {   /* 0095046b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095046cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0095046c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00950470u, 5u, 0xffad81a8e8ull, 0x0ull);
    {   /* 00950470 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x950475u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00950475u);
    s3_instruction(c, 0x00950475u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00950475 MOV ECX,EAX */
    s3_instruction(c, 0x00950477u, 5u, 0xd6d20e8ull, 0x0ull);
    {   /* 00950477 CALL 0xa2719c */
        c->r[4] -= 4; wr32(c->r[4], 0x95047cu);
        recomp_call(c, 0xa2719cu);
    }
    s3_verify_return(c, 0x0095047cu);
    s3_instruction(c, 0x0095047cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095047c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095047fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0095047f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00950483u, 5u, 0xffb242c4e8ull, 0x0ull);
    {   /* 00950483 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x950488u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00950488u);
    s3_instruction(c, 0x00950488u, 2u, 0x29ebull, 0x0ull);
    c->eip = 0x950488u; recomp_jump(c, 0x9504b3u); return;  /* 00950488 JMP 0x9504b3 */
}
void fn_0095048a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095048au, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 0095048a CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x00950490u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x950490u; recomp_jump(c, 0x9504b3u); return; }  /* 00950490 JE 0x9504b3 */
    s3_instruction(c, 0x00950492u, 1u, 0x51ull, 0x0ull);
    {   /* 00950492 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950493u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00950493 MOV ECX,ESP */
    s3_instruction(c, 0x00950495u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00950495 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00950498u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00950498 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0095049bu, 1u, 0x50ull, 0x0ull);
    {   /* 0095049b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095049cu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0095049c MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0095049eu, 5u, 0xffac7d26e8ull, 0x0ull);
    {   /* 0095049e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9504a3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009504a3u);
    s3_instruction(c, 0x009504a3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009504a3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009504a7u, 5u, 0xffad8171e8ull, 0x0ull);
    {   /* 009504a7 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x9504acu);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x009504acu);
    s3_instruction(c, 0x009504acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009504ac MOV ECX,EAX */
    s3_instruction(c, 0x009504aeu, 5u, 0xe3c43e8ull, 0x0ull);
    {   /* 009504ae CALL 0xa340f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9504b3u);
        recomp_call(c, 0xa340f6u);
    }
    s3_verify_return(c, 0x009504b3u);
    c->eip = 0x9504aeu; recomp_jump(c, 0x9504b3u); return;
}
