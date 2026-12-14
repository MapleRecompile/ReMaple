#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00850264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850264u, 5u, 0xac61a0b8ull, 0x0ull);
    c->r[0] = 0xac61a0u;  /* 00850264 MOV EAX,0xac61a0 */
    s3_instruction(c, 0x00850269u, 5u, 0x21092ae8ull, 0x0ull);
    {   /* 00850269 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85026eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085026eu);
    s3_instruction(c, 0x0085026eu, 6u, 0x84ec81ull, 0x0ull);
    {   /* 0085026e SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x00850274u, 1u, 0x53ull, 0x0ull);
    {   /* 00850274 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850275u, 1u, 0x56ull, 0x0ull);
    {   /* 00850275 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850276u, 1u, 0x57ull, 0x0ull);
    {   /* 00850276 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850277u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00850277 MOV ESI,ECX */
    s3_instruction(c, 0x00850279u, 2u, 0x36aull, 0x0ull);
    {   /* 00850279 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085027bu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0085027b PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085027du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0085027d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850280u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00850280 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00850283u, 5u, 0xffbb2d23e8ull, 0x0ull);
    {   /* 00850283 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x850288u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00850288u);
    s3_instruction(c, 0x00850288u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00850288 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085028bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0085028b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085028du, 1u, 0x50ull, 0x0ull);
    {   /* 0085028d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085028eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085028e MOV ECX,ESI */
    s3_instruction(c, 0x00850290u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00850290 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00850293u, 5u, 0xffbd636ce8ull, 0x0ull);
    {   /* 00850293 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x850298u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00850298u);
    s3_instruction(c, 0x00850298u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00850298 MOV EBX,EAX */
    s3_instruction(c, 0x0085029au, 2u, 0x3b39ull, 0x0ull);
    {   /* 0085029a CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x0085029cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085029c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008502a0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008502ac; }  /* 008502a0 JNE 0x8502ac */
    s3_instruction(c, 0x008502a2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008502a2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008502a7u, 5u, 0x20fb38e8ull, 0x0ull);
    {   /* 008502a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8502acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008502acu);
L_008502ac: ;
    s3_instruction(c, 0x008502acu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 008502ac MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x008502aeu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008502ae LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008502b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008502b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008502b2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008502b2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008502b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008502b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008502b6u, 5u, 0xffbc4140e8ull, 0x0ull);
    {   /* 008502b6 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8502bbu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x008502bbu);
    s3_instruction(c, 0x008502bbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008502bb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008502beu, 5u, 0xffbc53e8e8ull, 0x0ull);
    {   /* 008502be CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8502c3u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008502c3u);
    s3_instruction(c, 0x008502c3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008502c3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008502c6u, 5u, 0xffbc53fae8ull, 0x0ull);
    {   /* 008502c6 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8502cbu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008502cbu);
    s3_instruction(c, 0x008502cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008502cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008502cfu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008502cf LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008502d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008502d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008502d3u, 5u, 0xffbb2645e8ull, 0x0ull);
    {   /* 008502d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8502d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008502d8u);
    s3_instruction(c, 0x008502d8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008502d8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008502dau, 1u, 0x59ull, 0x0ull);
    {   /* 008502da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008502dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008502e3; }  /* 008502db JGE 0x8502e3 */
    s3_instruction(c, 0x008502ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008502dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008502deu, 5u, 0x20fb01e8ull, 0x0ull);
    {   /* 008502de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8502e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008502e3u);
L_008502e3: ;
    s3_instruction(c, 0x008502e3u, 3u, 0x6c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 008502e3 MOV EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008502e6u, 2u, 0xc72bull, 0x0ull);
    {   /* 008502e6 SUB EAX,EDI */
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
    s3_instruction(c, 0x008502e8u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085032a; }  /* 008502e8 JE 0x85032a */
    s3_instruction(c, 0x008502eau, 1u, 0x48ull, 0x0ull);
    {   /* 008502ea DEC EAX */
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
    s3_instruction(c, 0x008502ebu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085030d; }  /* 008502eb JE 0x85030d */
    s3_instruction(c, 0x008502edu, 1u, 0x48ull, 0x0ull);
    {   /* 008502ed DEC EAX */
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
    s3_instruction(c, 0x008502eeu, 2u, 0x6975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00850359; }  /* 008502ee JNE 0x850359 */
    s3_instruction(c, 0x008502f0u, 1u, 0x57ull, 0x0ull);
    {   /* 008502f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008502f1u, 1u, 0x57ull, 0x0ull);
    {   /* 008502f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008502f2u, 1u, 0x51ull, 0x0ull);
    {   /* 008502f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008502f3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008502f3 MOV EAX,ESP */
    s3_instruction(c, 0x008502f5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008502f5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008502f8u, 7u, 0xb82446c7ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(0xb8u));  /* 008502f8 MOV dword ptr [ESI + 0x24],0xb8 */
    s3_instruction(c, 0x008502ffu, 7u, 0x162846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0x16u));  /* 008502ff MOV dword ptr [ESI + 0x28],0x16 */
    s3_instruction(c, 0x00850306u, 5u, 0x74768ull, 0x0ull);
    {   /* 00850306 PUSH 0x747 */
        uint32_t v_ = 0x747u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085030bu, 2u, 0x38ebull, 0x0ull);
    goto L_00850345;  /* 0085030b JMP 0x850345 */
L_0085030d: ;
    s3_instruction(c, 0x0085030du, 1u, 0x57ull, 0x0ull);
    {   /* 0085030d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085030eu, 1u, 0x57ull, 0x0ull);
    {   /* 0085030e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085030fu, 1u, 0x51ull, 0x0ull);
    {   /* 0085030f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850310u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00850310 MOV EAX,ESP */
    s3_instruction(c, 0x00850312u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00850312 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00850315u, 7u, 0x1882446c7ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(0x188u));  /* 00850315 MOV dword ptr [ESI + 0x24],0x188 */
    s3_instruction(c, 0x0085031cu, 7u, 0xf02846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0xf0u));  /* 0085031c MOV dword ptr [ESI + 0x28],0xf0 */
    s3_instruction(c, 0x00850323u, 5u, 0x74668ull, 0x0ull);
    {   /* 00850323 PUSH 0x746 */
        uint32_t v_ = 0x746u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850328u, 2u, 0x1bebull, 0x0ull);
    goto L_00850345;  /* 00850328 JMP 0x850345 */
L_0085032a: ;
    s3_instruction(c, 0x0085032au, 1u, 0x57ull, 0x0ull);
    {   /* 0085032a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085032bu, 1u, 0x57ull, 0x0ull);
    {   /* 0085032b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085032cu, 1u, 0x51ull, 0x0ull);
    {   /* 0085032c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085032du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0085032d MOV EAX,ESP */
    s3_instruction(c, 0x0085032fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0085032f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00850332u, 7u, 0x1272446c7ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(0x127u));  /* 00850332 MOV dword ptr [ESI + 0x24],0x127 */
    s3_instruction(c, 0x00850339u, 7u, 0x16c2846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0x16cu));  /* 00850339 MOV dword ptr [ESI + 0x28],0x16c */
    s3_instruction(c, 0x00850340u, 5u, 0x74568ull, 0x0ull);
    {   /* 00850340 PUSH 0x745 */
        uint32_t v_ = 0x745u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00850345: ;
    s3_instruction(c, 0x00850345u, 1u, 0x50ull, 0x0ull);
    {   /* 00850345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850346u, 5u, 0xfff4e4bae8ull, 0x0ull);
    {   /* 00850346 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x85034bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0085034bu);
    s3_instruction(c, 0x0085034bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085034b MOV ECX,EAX */
    s3_instruction(c, 0x0085034du, 5u, 0xffbb5f40e8ull, 0x0ull);
    {   /* 0085034d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x850352u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00850352u);
    s3_instruction(c, 0x00850352u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00850352 MOV ECX,ESI */
    s3_instruction(c, 0x00850354u, 5u, 0x190759e8ull, 0x0ull);
    {   /* 00850354 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x850359u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00850359u);
L_00850359: ;
    s3_instruction(c, 0x00850359u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00850359 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0085035cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0085035c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085035fu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0085035f PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850364u, 1u, 0x50ull, 0x0ull);
    {   /* 00850364 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850365u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00850365 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0085036cu, 5u, 0xfff4e494e8ull, 0x0ull);
    {   /* 0085036c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x850371u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00850371u);
    s3_instruction(c, 0x00850371u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850371 MOV ECX,EAX */
    s3_instruction(c, 0x00850373u, 5u, 0xffbb5efee8ull, 0x0ull);
    {   /* 00850373 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x850378u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00850378u);
    s3_instruction(c, 0x00850378u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00850378 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085037au, 1u, 0x57ull, 0x0ull);
    {   /* 0085037a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085037bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0085037b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085037eu, 1u, 0x51ull, 0x0ull);
    {   /* 0085037e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085037fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085037f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850380u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00850380 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00850384u, 5u, 0xffbb3490e8ull, 0x0ull);
    {   /* 00850384 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x850389u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00850389u);
    s3_instruction(c, 0x00850389u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00850389 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085038cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085038c ADD ESP,0xc */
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
    s3_instruction(c, 0x0085038fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085038f CMP EAX,EDI */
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
    s3_instruction(c, 0x00850391u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00850391 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00850395u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008503a1; }  /* 00850395 JE 0x8503a1 */
    s3_instruction(c, 0x00850397u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00850397 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0085039au, 1u, 0x50ull, 0x0ull);
    {   /* 0085039a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085039bu, 5u, 0xffbb3007e8ull, 0x0ull);
    {   /* 0085039b CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8503a0u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008503a0u);
    s3_instruction(c, 0x008503a0u, 1u, 0x59ull, 0x0ull);
    {   /* 008503a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008503a1: ;
    s3_instruction(c, 0x008503a1u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008503a1 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008503a6u, 1u, 0x53ull, 0x0ull);
    {   /* 008503a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008503a7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008503a7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008503aau, 5u, 0xffbb2bd6e8ull, 0x0ull);
    {   /* 008503aa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8503afu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008503afu);
    s3_instruction(c, 0x008503afu, 1u, 0x53ull, 0x0ull);
    {   /* 008503af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008503b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008503b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008503b3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008503b3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008503b7u, 5u, 0xffbb2bc9e8ull, 0x0ull);
    {   /* 008503b7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8503bcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008503bcu);
    s3_instruction(c, 0x008503bcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008503bc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008503bfu, 2u, 0xc73bull, 0x0ull);
    {   /* 008503bf CMP EAX,EDI */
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
    s3_instruction(c, 0x008503c1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008503c1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008503c5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008503d4; }  /* 008503c5 JNE 0x8503d4 */
    s3_instruction(c, 0x008503c7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008503c7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008503ccu, 5u, 0x20fa13e8ull, 0x0ull);
    {   /* 008503cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8503d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008503d1u);
    s3_instruction(c, 0x008503d1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008503d1 MOV EAX,dword ptr [EBP + -0x10] */
L_008503d4: ;
    s3_instruction(c, 0x008503d4u, 3u, 0x24568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 008503d4 MOV EDX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x008503d7u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 008503d7 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x008503dau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008503da SUB ESP,0x10 */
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
    s3_instruction(c, 0x008503ddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008503dd MOV EDI,ESP */
    s3_instruction(c, 0x008503dfu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 008503df LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008503e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008503e2 MOVSD */
    s3_instruction(c, 0x008503e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008503e3 MOVSD */
    s3_instruction(c, 0x008503e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008503e4 MOVSD */
    s3_instruction(c, 0x008503e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008503e5 MOVSD */
    s3_instruction(c, 0x008503e6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008503e6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008503e9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008503e9 MOV EDI,ESP */
    s3_instruction(c, 0x008503ebu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 008503eb LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008503eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008503ee MOVSD */
    s3_instruction(c, 0x008503efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008503ef MOVSD */
    s3_instruction(c, 0x008503f0u, 1u, 0x51ull, 0x0ull);
    {   /* 008503f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008503f1u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 008503f1 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x008503f4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008503f4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008503f7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008503f7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008503f9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008503f9 MOVSD */
    s3_instruction(c, 0x008503fau, 1u, 0x50ull, 0x0ull);
    {   /* 008503fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008503fbu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008503fb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008503feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008503fe MOVSD */
    s3_instruction(c, 0x008503ffu, 3u, 0x2c52ffull, 0x0ull);
    {   /* 008503ff CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x850402u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850402u);
    s3_instruction(c, 0x00850402u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850402 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850404u, 5u, 0xbd82f8beull, 0x0ull);
    c->r[6] = 0xbd82f8u;  /* 00850404 MOV ESI,0xbd82f8 */
    s3_instruction(c, 0x00850409u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850415; }  /* 00850409 JGE 0x850415 */
    s3_instruction(c, 0x0085040bu, 1u, 0x56ull, 0x0ull);
    {   /* 0085040b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085040cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0085040c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085040fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085040f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850410u, 5u, 0x20f9dde8ull, 0x0ull);
    {   /* 00850410 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x850415u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00850415u);
L_00850415: ;
    s3_instruction(c, 0x00850415u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00850415 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850418u, 1u, 0x50ull, 0x0ull);
    {   /* 00850418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850419u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00850419 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0085041du, 5u, 0xffbb24fbe8ull, 0x0ull);
    {   /* 0085041d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x850422u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00850422u);
    s3_instruction(c, 0x00850422u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850422 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850424u, 1u, 0x59ull, 0x0ull);
    {   /* 00850424 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850425u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085042d; }  /* 00850425 JGE 0x85042d */
    s3_instruction(c, 0x00850427u, 1u, 0x50ull, 0x0ull);
    {   /* 00850427 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850428u, 5u, 0x20f9b7e8ull, 0x0ull);
    {   /* 00850428 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85042du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085042du);
L_0085042d: ;
    s3_instruction(c, 0x0085042du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0085042d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00850430u, 1u, 0x50ull, 0x0ull);
    {   /* 00850430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850431u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00850431 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00850435u, 5u, 0xffbb24e3e8ull, 0x0ull);
    {   /* 00850435 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85043au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085043au);
    s3_instruction(c, 0x0085043au, 2u, 0xc085ull, 0x0ull);
    {   /* 0085043a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085043cu, 1u, 0x59ull, 0x0ull);
    {   /* 0085043c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085043du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850445; }  /* 0085043d JGE 0x850445 */
    s3_instruction(c, 0x0085043fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085043f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850440u, 5u, 0x20f99fe8ull, 0x0ull);
    {   /* 00850440 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850445u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850445u);
L_00850445: ;
    s3_instruction(c, 0x00850445u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00850445 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00850449u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00850455; }  /* 00850449 JNE 0x850455 */
    s3_instruction(c, 0x0085044bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085044b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850450u, 5u, 0x20f98fe8ull, 0x0ull);
    {   /* 00850450 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850455u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850455u);
L_00850455: ;
    s3_instruction(c, 0x00850455u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00850455 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850458u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00850458 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085045au, 2u, 0x6aull, 0x0ull);
    {   /* 0085045a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085045cu, 1u, 0x57ull, 0x0ull);
    {   /* 0085045c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085045du, 3u, 0x7050ffull, 0x0ull);
    {   /* 0085045d CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x850460u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850460u);
    s3_instruction(c, 0x00850460u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850460 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850462u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085046c; }  /* 00850462 JGE 0x85046c */
    s3_instruction(c, 0x00850464u, 1u, 0x56ull, 0x0ull);
    {   /* 00850464 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850465u, 1u, 0x57ull, 0x0ull);
    {   /* 00850465 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850466u, 1u, 0x50ull, 0x0ull);
    {   /* 00850466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850467u, 5u, 0x20f986e8ull, 0x0ull);
    {   /* 00850467 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85046cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085046cu);
L_0085046c: ;
    s3_instruction(c, 0x0085046cu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0085046c CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00850470u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085047c; }  /* 00850470 JNE 0x85047c */
    s3_instruction(c, 0x00850472u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00850472 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850477u, 5u, 0x20f968e8ull, 0x0ull);
    {   /* 00850477 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85047cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085047cu);
L_0085047c: ;
    s3_instruction(c, 0x0085047cu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0085047c MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085047fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085047f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00850481u, 2u, 0x6aull, 0x0ull);
    {   /* 00850481 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850483u, 1u, 0x57ull, 0x0ull);
    {   /* 00850483 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850484u, 3u, 0x7850ffull, 0x0ull);
    {   /* 00850484 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x850487u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850487u);
    s3_instruction(c, 0x00850487u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850487 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850489u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850493; }  /* 00850489 JGE 0x850493 */
    s3_instruction(c, 0x0085048bu, 1u, 0x56ull, 0x0ull);
    {   /* 0085048b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085048cu, 1u, 0x57ull, 0x0ull);
    {   /* 0085048c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085048du, 1u, 0x50ull, 0x0ull);
    {   /* 0085048d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085048eu, 5u, 0x20f95fe8ull, 0x0ull);
    {   /* 0085048e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x850493u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00850493u);
L_00850493: ;
    s3_instruction(c, 0x00850493u, 1u, 0x53ull, 0x0ull);
    {   /* 00850493 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850494u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00850494 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00850497u, 5u, 0xffbb2ae9e8ull, 0x0ull);
    {   /* 00850497 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85049cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085049cu);
    s3_instruction(c, 0x0085049cu, 1u, 0x53ull, 0x0ull);
    {   /* 0085049c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085049du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0085049d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008504a0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008504a0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008504a4u, 5u, 0xffbb2adce8ull, 0x0ull);
    {   /* 008504a4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8504a9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008504a9u);
    s3_instruction(c, 0x008504a9u, 1u, 0x53ull, 0x0ull);
    {   /* 008504a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008504aau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008504aa LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008504adu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008504ad MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008504b1u, 5u, 0xffbb2acfe8ull, 0x0ull);
    {   /* 008504b1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8504b6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008504b6u);
    s3_instruction(c, 0x008504b6u, 1u, 0x53ull, 0x0ull);
    {   /* 008504b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008504b7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 008504b7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008504bau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008504ba MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008504beu, 5u, 0xffbb2ac2e8ull, 0x0ull);
    {   /* 008504be CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8504c3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008504c3u);
    s3_instruction(c, 0x008504c3u, 1u, 0x53ull, 0x0ull);
    {   /* 008504c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008504c4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008504c4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008504c7u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008504c7 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008504cbu, 5u, 0xffbb2ab5e8ull, 0x0ull);
    {   /* 008504cb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8504d0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008504d0u);
    s3_instruction(c, 0x008504d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008504d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008504d3u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008504d3 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008504d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008504d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008504d7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008504d7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008504dbu, 5u, 0xffbd6124e8ull, 0x0ull);
    {   /* 008504db CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8504e0u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008504e0u);
    s3_instruction(c, 0x008504e0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008504e0 MOV ESI,EAX */
    s3_instruction(c, 0x008504e2u, 3u, 0x3e83ull, 0x0ull);
    {   /* 008504e2 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x008504e5u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008504e5 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008504e9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008504f5; }  /* 008504e9 JNE 0x8504f5 */
    s3_instruction(c, 0x008504ebu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008504eb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008504f0u, 5u, 0x20f8efe8ull, 0x0ull);
    {   /* 008504f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8504f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008504f5u);
L_008504f5: ;
    s3_instruction(c, 0x008504f5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008504f5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008504f7u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008504f7 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008504fau, 1u, 0x50ull, 0x0ull);
    {   /* 008504fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008504fbu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008504fb LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008504feu, 1u, 0x50ull, 0x0ull);
    {   /* 008504fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008504ffu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008504ff LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00850502u, 1u, 0x50ull, 0x0ull);
    {   /* 00850502 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850503u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00850503 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00850506u, 1u, 0x50ull, 0x0ull);
    {   /* 00850506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850507u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00850507 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085050au, 1u, 0x50ull, 0x0ull);
    {   /* 0085050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085050bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0085050b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085050eu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0085050e LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00850514u, 1u, 0x50ull, 0x0ull);
    {   /* 00850514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850515u, 5u, 0xffbd6691e8ull, 0x0ull);
    {   /* 00850515 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x85051au);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0085051au);
    s3_instruction(c, 0x0085051au, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0085051a LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00850520u, 1u, 0x50ull, 0x0ull);
    {   /* 00850520 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850521u, 5u, 0xffbb23f7e8ull, 0x0ull);
    {   /* 00850521 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x850526u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00850526u);
    s3_instruction(c, 0x00850526u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850526 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850528u, 1u, 0x59ull, 0x0ull);
    {   /* 00850528 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850529u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850531; }  /* 00850529 JGE 0x850531 */
    s3_instruction(c, 0x0085052bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085052b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085052cu, 5u, 0x20f8b3e8ull, 0x0ull);
    {   /* 0085052c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850531u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850531u);
L_00850531: ;
    s3_instruction(c, 0x00850531u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00850531 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00850534u, 5u, 0xffbc518ce8ull, 0x0ull);
    {   /* 00850534 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x850539u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00850539u);
    s3_instruction(c, 0x00850539u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00850539 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085053cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085053c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085053du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0085053d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00850541u, 5u, 0xffbb23d7e8ull, 0x0ull);
    {   /* 00850541 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x850546u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00850546u);
    s3_instruction(c, 0x00850546u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850546 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850548u, 1u, 0x59ull, 0x0ull);
    {   /* 00850548 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850549u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850551; }  /* 00850549 JGE 0x850551 */
    s3_instruction(c, 0x0085054bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085054b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085054cu, 5u, 0x20f893e8ull, 0x0ull);
    {   /* 0085054c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850551u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850551u);
L_00850551: ;
    s3_instruction(c, 0x00850551u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00850551 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00850554u, 1u, 0x50ull, 0x0ull);
    {   /* 00850554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850555u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00850555 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00850559u, 5u, 0xffbb23bfe8ull, 0x0ull);
    {   /* 00850559 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85055eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085055eu);
    s3_instruction(c, 0x0085055eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085055e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850560u, 1u, 0x59ull, 0x0ull);
    {   /* 00850560 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850561u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850569; }  /* 00850561 JGE 0x850569 */
    s3_instruction(c, 0x00850563u, 1u, 0x50ull, 0x0ull);
    {   /* 00850563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850564u, 5u, 0x20f87be8ull, 0x0ull);
    {   /* 00850564 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850569u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850569u);
L_00850569: ;
    s3_instruction(c, 0x00850569u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00850569 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085056cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085056c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085056du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0085056d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850571u, 5u, 0xffbb23a7e8ull, 0x0ull);
    {   /* 00850571 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x850576u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00850576u);
    s3_instruction(c, 0x00850576u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850576 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850578u, 1u, 0x59ull, 0x0ull);
    {   /* 00850578 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850579u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850581; }  /* 00850579 JGE 0x850581 */
    s3_instruction(c, 0x0085057bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085057b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085057cu, 5u, 0x20f863e8ull, 0x0ull);
    {   /* 0085057c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850581u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850581u);
L_00850581: ;
    s3_instruction(c, 0x00850581u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00850581 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00850584u, 1u, 0x50ull, 0x0ull);
    {   /* 00850584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850585u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00850585 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00850589u, 5u, 0xffbb238fe8ull, 0x0ull);
    {   /* 00850589 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85058eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085058eu);
    s3_instruction(c, 0x0085058eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085058e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850590u, 1u, 0x59ull, 0x0ull);
    {   /* 00850590 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850591u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850599; }  /* 00850591 JGE 0x850599 */
    s3_instruction(c, 0x00850593u, 1u, 0x50ull, 0x0ull);
    {   /* 00850593 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850594u, 5u, 0x20f84be8ull, 0x0ull);
    {   /* 00850594 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850599u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850599u);
L_00850599: ;
    s3_instruction(c, 0x00850599u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00850599 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085059cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085059c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085059du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0085059d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008505a1u, 5u, 0xffbb2377e8ull, 0x0ull);
    {   /* 008505a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8505a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008505a6u);
    s3_instruction(c, 0x008505a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008505a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008505a8u, 1u, 0x59ull, 0x0ull);
    {   /* 008505a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008505a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008505b1; }  /* 008505a9 JGE 0x8505b1 */
    s3_instruction(c, 0x008505abu, 1u, 0x50ull, 0x0ull);
    {   /* 008505ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008505acu, 5u, 0x20f833e8ull, 0x0ull);
    {   /* 008505ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8505b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008505b1u);
L_008505b1: ;
    s3_instruction(c, 0x008505b1u, 2u, 0xf633ull, 0x0ull);
    {   /* 008505b1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008505b3: ;
    s3_instruction(c, 0x008505b3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008505b3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008505b6u, 1u, 0x56ull, 0x0ull);
    {   /* 008505b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008505b7u, 5u, 0xfffffa3ce8ull, 0x0ull);
    {   /* 008505b7 CALL 0x84fff8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8505bcu);
        recomp_call(c, 0x84fff8u);
    }
    s3_verify_return(c, 0x008505bcu);
    s3_instruction(c, 0x008505bcu, 1u, 0x46ull, 0x0ull);
    {   /* 008505bc INC ESI */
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
    s3_instruction(c, 0x008505bdu, 3u, 0x3fe83ull, 0x0ull);
    {   /* 008505bd CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008505c0u, 2u, 0xf17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008505b3; }  /* 008505c0 JL 0x8505b3 */
    s3_instruction(c, 0x008505c2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008505c2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008505c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008505c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008505c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008505c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008505cbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008505d3; }  /* 008505cb JE 0x8505d3 */
    s3_instruction(c, 0x008505cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008505cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008505cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008505cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008505d0u, 3u, 0x851ffull, 0x0ull);
    {   /* 008505d0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8505d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008505d3u);
L_008505d3: ;
    s3_instruction(c, 0x008505d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008505d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008505d6u, 1u, 0x5full, 0x0ull);
    {   /* 008505d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008505d7u, 1u, 0x5eull, 0x0ull);
    {   /* 008505d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008505d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008505d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008505dfu, 1u, 0x5bull, 0x0ull);
    {   /* 008505df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008505e0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008505e0 LEAVE */
    s3_instruction(c, 0x008505e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008505e1 RET */
}
void fn_008505e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008505e2u, 5u, 0xac6262b8ull, 0x0ull);
    c->r[0] = 0xac6262u;  /* 008505e2 MOV EAX,0xac6262 */
    s3_instruction(c, 0x008505e7u, 5u, 0x2105ace8ull, 0x0ull);
    {   /* 008505e7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8505ecu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008505ecu);
    s3_instruction(c, 0x008505ecu, 3u, 0x5cec83ull, 0x0ull);
    {   /* 008505ec SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x008505efu, 1u, 0x53ull, 0x0ull);
    {   /* 008505ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008505f0u, 1u, 0x56ull, 0x0ull);
    {   /* 008505f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008505f1u, 2u, 0xc033ull, 0x0ull);
    {   /* 008505f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008505f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008505f3 MOV ESI,ECX */
    s3_instruction(c, 0x008505f5u, 4u, 0x26c7e83ull, 0x0ull);
    {   /* 008505f5 CMP dword ptr [ESI + 0x6c],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x008505f9u, 1u, 0x57ull, 0x0ull);
    {   /* 008505f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008505fau, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 008505fa SETNE AL */
    s3_instruction(c, 0x008505fdu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008505fd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008505ffu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008505ff MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00850602u, 7u, 0x1d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x1u));  /* 00850602 MOV dword ptr [EBP + -0x30],0x1 */
    s3_instruction(c, 0x00850609u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00850609 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0085060cu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0085060c MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0085060fu, 3u, 0x5c083ull, 0x0ull);
    {   /* 0085060f ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00850612u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00850612 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00850615u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 00850615 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0085061bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0085061b CMP ECX,EBX */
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
    s3_instruction(c, 0x0085061du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0085061d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00850620u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850632; }  /* 00850620 JE 0x850632 */
    s3_instruction(c, 0x00850622u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850622 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850624u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00850624 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x850627u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850627u);
    s3_instruction(c, 0x00850627u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00850627 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0085062du, 5u, 0xffbd82f3e8ull, 0x0ull);
    {   /* 0085062d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x850632u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00850632u);
L_00850632: ;
    s3_instruction(c, 0x00850632u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00850632 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850635u, 5u, 0x15c968ull, 0x0ull);
    {   /* 00850635 PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085063au, 1u, 0x50ull, 0x0ull);
    {   /* 0085063a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085063bu, 5u, 0xfff4e1c5e8ull, 0x0ull);
    {   /* 0085063b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x850640u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00850640u);
    s3_instruction(c, 0x00850640u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850640 MOV ECX,EAX */
    s3_instruction(c, 0x00850642u, 5u, 0xffbb5c2fe8ull, 0x0ull);
    {   /* 00850642 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x850647u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00850647u);
    s3_instruction(c, 0x00850647u, 1u, 0x50ull, 0x0ull);
    {   /* 00850647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850648u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00850648 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085064bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085064b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085064fu, 5u, 0xffbcc93fe8ull, 0x0ull);
    {   /* 0085064f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x850654u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00850654u);
    s3_instruction(c, 0x00850654u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00850654 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850657u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00850657 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0085065au, 5u, 0xffbb1fffe8ull, 0x0ull);
    {   /* 0085065a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x85065fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0085065fu);
    s3_instruction(c, 0x0085065fu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0085065f MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00850664u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00850664 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850669u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850669 MOV ECX,EDI */
    s3_instruction(c, 0x0085066bu, 5u, 0xffbb29f5e8ull, 0x0ull);
    {   /* 0085066b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850670u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850670u);
    TAIL_FN(00850670); return;
}
void fn_00850670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850670u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850670 MOV ECX,EAX */
    s3_instruction(c, 0x00850672u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00850672 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00850675u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850675 CMP ECX,EBX */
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
    s3_instruction(c, 0x00850677u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00850677 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0085067bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850684; }  /* 0085067b JE 0x850684 */
    s3_instruction(c, 0x0085067du, 5u, 0xffbd5262e8ull, 0x0ull);
    {   /* 0085067d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850682u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00850682u);
    s3_instruction(c, 0x00850682u, 2u, 0x2ebull, 0x0ull);
    goto L_00850686;  /* 00850682 JMP 0x850686 */
L_00850684: ;
    s3_instruction(c, 0x00850684u, 2u, 0xc033ull, 0x0ull);
    {   /* 00850684 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850686: ;
    s3_instruction(c, 0x00850686u, 1u, 0x50ull, 0x0ull);
    {   /* 00850686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850687u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00850687 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0085068du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0085068d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00850690u, 5u, 0xffbd7e6ae8ull, 0x0ull);
    {   /* 00850690 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x850695u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00850695u);
    s3_instruction(c, 0x00850695u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 00850695 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0085069bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085069b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085069du, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 0085069d LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008506a0u, 1u, 0x52ull, 0x0ull);
    {   /* 008506a0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506a1u, 2u, 0xd233ull, 0x0ull);
    {   /* 008506a1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008506a3u, 4u, 0x26c7e83ull, 0x0ull);
    {   /* 008506a3 CMP dword ptr [ESI + 0x6c],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x008506a7u, 2u, 0x26aull, 0x0ull);
    {   /* 008506a7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506a9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008506a9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506acu, 3u, 0xc2950full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 008506ac SETNE DL */
    s3_instruction(c, 0x008506afu, 1u, 0x4aull, 0x0ull);
    {   /* 008506af DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008506b0u, 3u, 0x92e283ull, 0x0ull);
    {   /* 008506b0 AND EDX,0xffffff92 */
        uint32_t r_ = (c->r[2] & 0xffffff92u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008506b3u, 6u, 0x114c281ull, 0x0ull);
    {   /* 008506b3 ADD EDX,0x114 */
        uint32_t a_ = c->r[2], b_ = 0x114u;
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
    s3_instruction(c, 0x008506b9u, 1u, 0x52ull, 0x0ull);
    {   /* 008506b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506bau, 5u, 0x3e868ull, 0x0ull);
    {   /* 008506ba PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506bfu, 1u, 0x56ull, 0x0ull);
    {   /* 008506bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506c0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008506c0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8506c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008506c3u);
    s3_instruction(c, 0x008506c3u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 008506c3 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x008506c9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008506c9 CMP ECX,EBX */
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
    s3_instruction(c, 0x008506cbu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008506dd; }  /* 008506cb JE 0x8506dd */
    s3_instruction(c, 0x008506cdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008506cd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008506cfu, 3u, 0xc50ffull, 0x0ull);
    {   /* 008506cf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8506d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008506d2u);
    s3_instruction(c, 0x008506d2u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 008506d2 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x008506d8u, 5u, 0xffbd8248e8ull, 0x0ull);
    {   /* 008506d8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8506ddu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008506ddu);
L_008506dd: ;
    s3_instruction(c, 0x008506ddu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008506dd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008506e0u, 5u, 0x4ed68ull, 0x0ull);
    {   /* 008506e0 PUSH 0x4ed */
        uint32_t v_ = 0x4edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008506e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506e6u, 5u, 0xfff4e11ae8ull, 0x0ull);
    {   /* 008506e6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8506ebu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008506ebu);
    s3_instruction(c, 0x008506ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008506eb MOV ECX,EAX */
    s3_instruction(c, 0x008506edu, 5u, 0xffbb5b84e8ull, 0x0ull);
    {   /* 008506ed CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8506f2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008506f2u);
    s3_instruction(c, 0x008506f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008506f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008506f3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008506f3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008506f6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008506f6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008506fau, 5u, 0xffbcc894e8ull, 0x0ull);
    {   /* 008506fa CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8506ffu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008506ffu);
    s3_instruction(c, 0x008506ffu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008506ff LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850702u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00850702 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00850705u, 5u, 0xffbb1f54e8ull, 0x0ull);
    {   /* 00850705 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x85070au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0085070au);
    s3_instruction(c, 0x0085070au, 5u, 0x5a468ull, 0x0ull);
    {   /* 0085070a PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085070fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085070f MOV ECX,EDI */
    s3_instruction(c, 0x00850711u, 5u, 0xffbb294fe8ull, 0x0ull);
    {   /* 00850711 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850716u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850716u);
    s3_instruction(c, 0x00850716u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850716 MOV ECX,EAX */
    s3_instruction(c, 0x00850718u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00850718 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0085071bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0085071b CMP ECX,EBX */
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
    s3_instruction(c, 0x0085071du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0085071d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00850721u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085072a; }  /* 00850721 JE 0x85072a */
    s3_instruction(c, 0x00850723u, 5u, 0xffbd51bce8ull, 0x0ull);
    {   /* 00850723 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850728u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00850728u);
    s3_instruction(c, 0x00850728u, 2u, 0x2ebull, 0x0ull);
    goto L_0085072c;  /* 00850728 JMP 0x85072c */
L_0085072a: ;
    s3_instruction(c, 0x0085072au, 2u, 0xc033ull, 0x0ull);
    {   /* 0085072a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085072c: ;
    s3_instruction(c, 0x0085072cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085072c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0085072d); return;
}
void fn_0085072d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085072du, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0085072d LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00850733u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00850733 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00850736u, 5u, 0xffbd7dc4e8ull, 0x0ull);
    {   /* 00850736 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x85073bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0085073bu);
    s3_instruction(c, 0x0085073bu, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 0085073b MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00850741u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850741 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850743u, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 00850743 LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850746u, 1u, 0x52ull, 0x0ull);
    {   /* 00850746 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850747u, 2u, 0xd233ull, 0x0ull);
    {   /* 00850747 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850749u, 4u, 0x26c7e83ull, 0x0ull);
    {   /* 00850749 CMP dword ptr [ESI + 0x6c],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x0085074du, 2u, 0x26aull, 0x0ull);
    {   /* 0085074d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085074fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0085074f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850752u, 3u, 0xc2950full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00850752 SETNE DL */
    s3_instruction(c, 0x00850755u, 1u, 0x4aull, 0x0ull);
    {   /* 00850755 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850756u, 3u, 0x92e283ull, 0x0ull);
    {   /* 00850756 AND EDX,0xffffff92 */
        uint32_t r_ = (c->r[2] & 0xffffff92u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850759u, 6u, 0xf8c281ull, 0x0ull);
    {   /* 00850759 ADD EDX,0xf8 */
        uint32_t a_ = c->r[2], b_ = 0xf8u;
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
    s3_instruction(c, 0x0085075fu, 1u, 0x52ull, 0x0ull);
    {   /* 0085075f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850760u, 5u, 0x3e968ull, 0x0ull);
    {   /* 00850760 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850765u, 1u, 0x56ull, 0x0ull);
    {   /* 00850765 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850766u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00850766 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x850769u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850769u);
    s3_instruction(c, 0x00850769u, 4u, 0x26c7e83ull, 0x0ull);
    {   /* 00850769 CMP dword ptr [ESI + 0x6c],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x0085076du, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085077e; }  /* 0085076d JNE 0x85077e */
    s3_instruction(c, 0x0085076fu, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 0085076f MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00850775u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00850775 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00850778u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850778 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085077au, 1u, 0x53ull, 0x0ull);
    {   /* 0085077a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085077bu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0085077b CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85077eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085077eu);
L_0085077e: ;
    s3_instruction(c, 0x0085077eu, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 0085077e MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00850784u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850784 CMP ECX,EBX */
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
    s3_instruction(c, 0x00850786u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850798; }  /* 00850786 JE 0x850798 */
    s3_instruction(c, 0x00850788u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850788 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085078au, 3u, 0xc50ffull, 0x0ull);
    {   /* 0085078a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85078du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085078du);
    s3_instruction(c, 0x0085078du, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0085078d LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00850793u, 5u, 0xffbd818de8ull, 0x0ull);
    {   /* 00850793 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x850798u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00850798u);
L_00850798: ;
    s3_instruction(c, 0x00850798u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00850798 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085079bu, 5u, 0x4ee68ull, 0x0ull);
    {   /* 0085079b PUSH 0x4ee */
        uint32_t v_ = 0x4eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008507a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008507a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008507a1u, 5u, 0xfff4e05fe8ull, 0x0ull);
    {   /* 008507a1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8507a6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008507a6u);
    s3_instruction(c, 0x008507a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008507a6 MOV ECX,EAX */
    s3_instruction(c, 0x008507a8u, 5u, 0xffbb5ac9e8ull, 0x0ull);
    {   /* 008507a8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8507adu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008507adu);
    s3_instruction(c, 0x008507adu, 1u, 0x50ull, 0x0ull);
    {   /* 008507ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008507aeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008507ae LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008507b1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008507b1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008507b5u, 5u, 0xffbcc7d9e8ull, 0x0ull);
    {   /* 008507b5 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8507bau);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008507bau);
    s3_instruction(c, 0x008507bau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008507ba LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008507bdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008507bd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008507c0u, 5u, 0xffbb1e99e8ull, 0x0ull);
    {   /* 008507c0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8507c5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008507c5u);
    s3_instruction(c, 0x008507c5u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008507c5 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008507cau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008507ca MOV ECX,EDI */
    s3_instruction(c, 0x008507ccu, 5u, 0xffbb2894e8ull, 0x0ull);
    {   /* 008507cc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8507d1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008507d1u);
    s3_instruction(c, 0x008507d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008507d1 MOV ECX,EAX */
    s3_instruction(c, 0x008507d3u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 008507d3 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x008507d6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008507d6 CMP ECX,EBX */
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
    s3_instruction(c, 0x008507d8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008507d8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008507dcu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008507e5; }  /* 008507dc JE 0x8507e5 */
    s3_instruction(c, 0x008507deu, 5u, 0xffbd5101e8ull, 0x0ull);
    {   /* 008507de CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8507e3u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008507e3u);
    s3_instruction(c, 0x008507e3u, 2u, 0x2ebull, 0x0ull);
    goto L_008507e7;  /* 008507e3 JMP 0x8507e7 */
L_008507e5: ;
    s3_instruction(c, 0x008507e5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008507e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008507e7: ;
    s3_instruction(c, 0x008507e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008507e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(008507e8); return;
}
void fn_008507e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008507e8u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 008507e8 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x008507eeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008507ee MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008507f1u, 5u, 0xffbd7d09e8ull, 0x0ull);
    {   /* 008507f1 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8507f6u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008507f6u);
    s3_instruction(c, 0x008507f6u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 008507f6 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x008507fcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008507fc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008507feu, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 008507fe LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850801u, 1u, 0x52ull, 0x0ull);
    {   /* 00850801 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850802u, 2u, 0xd233ull, 0x0ull);
    {   /* 00850802 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850804u, 4u, 0x26c7e83ull, 0x0ull);
    {   /* 00850804 CMP dword ptr [ESI + 0x6c],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x00850808u, 2u, 0x26aull, 0x0ull);
    {   /* 00850808 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085080au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0085080a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085080du, 3u, 0xc2950full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0085080d SETNE DL */
    s3_instruction(c, 0x00850810u, 1u, 0x4aull, 0x0ull);
    {   /* 00850810 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850811u, 3u, 0x92e283ull, 0x0ull);
    {   /* 00850811 AND EDX,0xffffff92 */
        uint32_t r_ = (c->r[2] & 0xffffff92u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850814u, 6u, 0x106c281ull, 0x0ull);
    {   /* 00850814 ADD EDX,0x106 */
        uint32_t a_ = c->r[2], b_ = 0x106u;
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
    s3_instruction(c, 0x0085081au, 1u, 0x52ull, 0x0ull);
    {   /* 0085081a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085081bu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0085081b PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850820u, 1u, 0x56ull, 0x0ull);
    {   /* 00850820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850821u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00850821 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x850824u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850824u);
    s3_instruction(c, 0x00850824u, 3u, 0x6c5e39ull, 0x0ull);
    {   /* 00850824 CMP dword ptr [ESI + 0x6c],EBX */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x00850827u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00850838; }  /* 00850827 JNE 0x850838 */
    s3_instruction(c, 0x00850829u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 00850829 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0085082fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0085082f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00850832u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850832 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850834u, 1u, 0x53ull, 0x0ull);
    {   /* 00850834 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850835u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00850835 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x850838u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850838u);
L_00850838: ;
    s3_instruction(c, 0x00850838u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00850838 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0085083bu, 5u, 0xffc7851fe8ull, 0x0ull);
    {   /* 0085083b CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x850840u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x00850840u);
    s3_instruction(c, 0x00850840u, 4u, 0xffbc4d83ull, 0x0ull);
    {   /* 00850840 OR dword ptr [EBP + -0x44],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850844u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00850844 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850847u, 5u, 0x159768ull, 0x0ull);
    {   /* 00850847 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085084cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085084c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085084du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0085084d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850851u, 7u, 0xff000000b445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0xff000000u));  /* 00850851 MOV dword ptr [EBP + -0x4c],0xff000000 */
    s3_instruction(c, 0x00850858u, 5u, 0xfff4dfa8e8ull, 0x0ull);
    {   /* 00850858 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x85085du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0085085du);
    s3_instruction(c, 0x0085085du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085085d MOV ECX,EAX */
    s3_instruction(c, 0x0085085fu, 5u, 0xffbb5a2ee8ull, 0x0ull);
    {   /* 0085085f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x850864u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00850864u);
    s3_instruction(c, 0x00850864u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850864 MOV ECX,EAX */
    s3_instruction(c, 0x00850866u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00850866 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00850869u, 5u, 0xffbc300ae8ull, 0x0ull);
    {   /* 00850869 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x85086eu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x0085086eu);
    s3_instruction(c, 0x0085086eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0085086e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00850871u, 5u, 0xffbb2524e8ull, 0x0ull);
    {   /* 00850871 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x850876u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00850876u);
    s3_instruction(c, 0x00850876u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00850876 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850879u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00850879 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085087cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0085087c CMP ECX,EBX */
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
    s3_instruction(c, 0x0085087eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085087e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00850880u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00850880 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00850883u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085088a; }  /* 00850883 JE 0x85088a */
    s3_instruction(c, 0x00850885u, 5u, 0xffbb261be8ull, 0x0ull);
    {   /* 00850885 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x85088au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0085088au);
L_0085088a: ;
    s3_instruction(c, 0x0085088au, 2u, 0x26aull, 0x0ull);
    {   /* 0085088a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085088cu, 1u, 0x58ull, 0x0ull);
    {   /* 0085088c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0085088du, 3u, 0xffc983ull, 0x0ull);
    {   /* 0085088d OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850890u, 2u, 0x16aull, 0x0ull);
    {   /* 00850890 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850892u, 3u, 0xa04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[1]));  /* 00850892 MOV dword ptr [EBP + -0x60],ECX */
    s3_instruction(c, 0x00850895u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 00850895 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0085089bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0085089b CMP ECX,EBX */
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
    s3_instruction(c, 0x0085089du, 1u, 0x5aull, 0x0ull);
    {   /* 0085089d POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0085089eu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0085089e MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x008508a1u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 008508a1 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x008508a4u, 3u, 0xa85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[2]));  /* 008508a4 MOV dword ptr [EBP + -0x58],EDX */
    TAIL_FN(008508a7); return;
}
void fn_008508a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008508a7u, 7u, 0x100c845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x100u));  /* 008508a7 MOV dword ptr [EBP + -0x38],0x100 */
    s3_instruction(c, 0x008508aeu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008508c0; }  /* 008508ae JE 0x8508c0 */
    s3_instruction(c, 0x008508b0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008508b0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008508b2u, 3u, 0xc50ffull, 0x0ull);
    {   /* 008508b2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8508b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008508b5u);
    s3_instruction(c, 0x008508b5u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 008508b5 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x008508bbu, 5u, 0xffbd8091e8ull, 0x0ull);
    {   /* 008508bb CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x8508c0u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x008508c0u);
L_008508c0: ;
    s3_instruction(c, 0x008508c0u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 008508c0 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008508c6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008508c6 CMP ECX,EBX */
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
    s3_instruction(c, 0x008508c8u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008508da; }  /* 008508c8 JE 0x8508da */
    s3_instruction(c, 0x008508cau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008508ca MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008508ccu, 3u, 0xc50ffull, 0x0ull);
    {   /* 008508cc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8508cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008508cfu);
    s3_instruction(c, 0x008508cfu, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 008508cf LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x008508d5u, 5u, 0xffc23515e8ull, 0x0ull);
    {   /* 008508d5 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x8508dau);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x008508dau);
L_008508da: ;
    s3_instruction(c, 0x008508dau, 3u, 0x6c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 008508da MOV EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008508ddu, 2u, 0xc32bull, 0x0ull);
    {   /* 008508dd SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x008508dfu, 6u, 0x215840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00850afa); return; }  /* 008508df JE 0x850afa */
    s3_instruction(c, 0x008508e5u, 1u, 0x48ull, 0x0ull);
    {   /* 008508e5 DEC EAX */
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
    s3_instruction(c, 0x008508e6u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008508f7; }  /* 008508e6 JE 0x8508f7 */
    s3_instruction(c, 0x008508e8u, 1u, 0x48ull, 0x0ull);
    {   /* 008508e8 DEC EAX */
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
    s3_instruction(c, 0x008508e9u, 6u, 0x42d850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00850d1c); return; }  /* 008508e9 JNE 0x850d1c */
    s3_instruction(c, 0x008508efu, 3u, 0x705e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 008508ef MOV dword ptr [ESI + 0x70],EBX */
    s3_instruction(c, 0x008508f2u, 5u, 0x425e9ull, 0x0ull);
    TAIL_FN(00850d1c); return;  /* 008508f2 JMP 0x850d1c */
L_008508f7: ;
    s3_instruction(c, 0x008508f7u, 2u, 0x746aull, 0x0ull);
    {   /* 008508f7 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008508f9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008508f9 MOV ECX,EDI */
    s3_instruction(c, 0x008508fbu, 7u, 0x97046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x9u));  /* 008508fb MOV dword ptr [ESI + 0x70],0x9 */
    s3_instruction(c, 0x00850902u, 5u, 0xffbb275ee8ull, 0x0ull);
    {   /* 00850902 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850907u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850907u);
    s3_instruction(c, 0x00850907u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850907 MOV ECX,EAX */
    s3_instruction(c, 0x00850909u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00850909 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0085090cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0085090c CMP ECX,EBX */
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
    s3_instruction(c, 0x0085090eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0085090e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00850912u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085091b; }  /* 00850912 JE 0x85091b */
    s3_instruction(c, 0x00850914u, 5u, 0xffc863bae8ull, 0x0ull);
    {   /* 00850914 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x850919u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00850919u);
    s3_instruction(c, 0x00850919u, 2u, 0x2ebull, 0x0ull);
    goto L_0085091d;  /* 00850919 JMP 0x85091d */
L_0085091b: ;
    s3_instruction(c, 0x0085091bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085091b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085091d: ;
    s3_instruction(c, 0x0085091du, 1u, 0x50ull, 0x0ull);
    {   /* 0085091d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085091eu, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0085091e LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00850924u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850924 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850928u, 5u, 0xffbd7c6ae8ull, 0x0ull);
    {   /* 00850928 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x85092du);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x0085092du);
    s3_instruction(c, 0x0085092du, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 0085092d MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00850933u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850933 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850935u, 1u, 0x53ull, 0x0ull);
    {   /* 00850935 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850936u, 2u, 0x7d6aull, 0x0ull);
    {   /* 00850936 PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850938u, 2u, 0x376aull, 0x0ull);
    {   /* 00850938 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085093au, 5u, 0x11168ull, 0x0ull);
    {   /* 0085093a PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085093fu, 2u, 0x36aull, 0x0ull);
    {   /* 0085093f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850941u, 2u, 0x16aull, 0x0ull);
    {   /* 00850941 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850943u, 5u, 0x3ee68ull, 0x0ull);
    {   /* 00850943 PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850948u, 1u, 0x56ull, 0x0ull);
    {   /* 00850948 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850949u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00850949 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x85094cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085094cu);
    s3_instruction(c, 0x0085094cu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0085094c MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00850952u, 2u, 0xc33bull, 0x0ull);
    {   /* 00850952 CMP EAX,EBX */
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
    s3_instruction(c, 0x00850954u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085095a; }  /* 00850954 JNE 0x85095a */
    s3_instruction(c, 0x00850956u, 2u, 0xc033ull, 0x0ull);
    {   /* 00850956 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850958u, 2u, 0x3ebull, 0x0ull);
    goto L_0085095d;  /* 00850958 JMP 0x85095d */
L_0085095a: ;
    s3_instruction(c, 0x0085095au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085095a MOV EAX,dword ptr [EAX + -0x4] */
L_0085095d: ;
    s3_instruction(c, 0x0085095du, 3u, 0x70462bull, 0x0ull);
    {   /* 0085095d SUB EAX,dword ptr [ESI + 0x70] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x70u));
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
    s3_instruction(c, 0x00850960u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 00850960 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00850966u, 1u, 0x40ull, 0x0ull);
    {   /* 00850966 INC EAX */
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
    TAIL_FN(00850967); return;
}
void fn_00850967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850967u, 1u, 0x50ull, 0x0ull);
    {   /* 00850967 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850968u, 5u, 0xffc8743fe8ull, 0x0ull);
    {   /* 00850968 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x85096du);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x0085096du);
    s3_instruction(c, 0x0085096du, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 0085096d MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00850973u, 5u, 0xb868ull, 0x0ull);
    {   /* 00850973 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850978u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850978 MOV ECX,EDI */
    s3_instruction(c, 0x0085097au, 7u, 0xfa3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xfau));  /* 0085097a MOV dword ptr [EAX + 0x34],0xfa */
    s3_instruction(c, 0x00850981u, 5u, 0xffbb26dfe8ull, 0x0ull);
    {   /* 00850981 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850986u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850986u);
    s3_instruction(c, 0x00850986u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850986 MOV ECX,EAX */
    s3_instruction(c, 0x00850988u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00850988 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0085098bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0085098b CMP ECX,EBX */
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
    s3_instruction(c, 0x0085098du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0085098d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00850991u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085099a; }  /* 00850991 JE 0x85099a */
    s3_instruction(c, 0x00850993u, 5u, 0xffc792dae8ull, 0x0ull);
    {   /* 00850993 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x850998u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00850998u);
    s3_instruction(c, 0x00850998u, 2u, 0x2ebull, 0x0ull);
    goto L_0085099c;  /* 00850998 JMP 0x85099c */
L_0085099a: ;
    s3_instruction(c, 0x0085099au, 2u, 0xc033ull, 0x0ull);
    {   /* 0085099a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085099c: ;
    s3_instruction(c, 0x0085099cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085099c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085099du, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 0085099d LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x008509a3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008509a3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008509a7u, 5u, 0xffc22faae8ull, 0x0ull);
    {   /* 008509a7 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x8509acu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x008509acu);
    s3_instruction(c, 0x008509acu, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 008509ac MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008509b2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008509b2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008509b4u, 3u, 0x98558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff98u);  /* 008509b4 LEA EDX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008509b7u, 1u, 0x52ull, 0x0ull);
    {   /* 008509b7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509b8u, 2u, 0xf6aull, 0x0ull);
    {   /* 008509b8 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509bau, 5u, 0xcf68ull, 0x0ull);
    {   /* 008509ba PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509bfu, 5u, 0xc268ull, 0x0ull);
    {   /* 008509bf PUSH 0xc2 */
        uint32_t v_ = 0xc2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509c4u, 2u, 0x96aull, 0x0ull);
    {   /* 008509c4 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509c6u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 008509c6 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509cbu, 1u, 0x56ull, 0x0ull);
    {   /* 008509cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509ccu, 3u, 0x850ffull, 0x0ull);
    {   /* 008509cc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8509cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008509cfu);
    s3_instruction(c, 0x008509cfu, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 008509cf MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008509d5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008509d5 CMP ECX,EBX */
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
    s3_instruction(c, 0x008509d7u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008509e9; }  /* 008509d7 JE 0x8509e9 */
    s3_instruction(c, 0x008509d9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008509d9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008509dbu, 3u, 0xc50ffull, 0x0ull);
    {   /* 008509db CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8509deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008509deu);
    s3_instruction(c, 0x008509deu, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 008509de LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x008509e4u, 5u, 0xffbd7f3ce8ull, 0x0ull);
    {   /* 008509e4 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8509e9u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008509e9u);
L_008509e9: ;
    s3_instruction(c, 0x008509e9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008509e9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008509ecu, 5u, 0x4ec68ull, 0x0ull);
    {   /* 008509ec PUSH 0x4ec */
        uint32_t v_ = 0x4ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509f1u, 1u, 0x50ull, 0x0ull);
    {   /* 008509f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509f2u, 5u, 0xfff4de0ee8ull, 0x0ull);
    {   /* 008509f2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8509f7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008509f7u);
    s3_instruction(c, 0x008509f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008509f7 MOV ECX,EAX */
    s3_instruction(c, 0x008509f9u, 5u, 0xffbb5878e8ull, 0x0ull);
    {   /* 008509f9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8509feu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008509feu);
    s3_instruction(c, 0x008509feu, 1u, 0x50ull, 0x0ull);
    {   /* 008509fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008509ffu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008509ff LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00850a02u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00850a02 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00850a06u, 5u, 0xffbcc588e8ull, 0x0ull);
    {   /* 00850a06 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x850a0bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00850a0bu);
    s3_instruction(c, 0x00850a0bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00850a0b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850a0eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850a0e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850a12u, 5u, 0xffbb1c47e8ull, 0x0ull);
    {   /* 00850a12 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x850a17u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00850a17u);
    s3_instruction(c, 0x00850a17u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00850a17 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a1cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850a1c MOV ECX,EDI */
    s3_instruction(c, 0x00850a1eu, 5u, 0xffbb2642e8ull, 0x0ull);
    {   /* 00850a1e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850a23u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850a23u);
    s3_instruction(c, 0x00850a23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850a23 MOV ECX,EAX */
    TAIL_FN(00850a25); return;
}
void fn_00850a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850a25u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00850a25 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00850a28u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850a28 CMP ECX,EBX */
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
    s3_instruction(c, 0x00850a2au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00850a2a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00850a2eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850a37; }  /* 00850a2e JE 0x850a37 */
    s3_instruction(c, 0x00850a30u, 5u, 0xffbd4eafe8ull, 0x0ull);
    {   /* 00850a30 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850a35u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00850a35u);
    s3_instruction(c, 0x00850a35u, 2u, 0x2ebull, 0x0ull);
    goto L_00850a39;  /* 00850a35 JMP 0x850a39 */
L_00850a37: ;
    s3_instruction(c, 0x00850a37u, 2u, 0xc033ull, 0x0ull);
    {   /* 00850a37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850a39: ;
    s3_instruction(c, 0x00850a39u, 1u, 0x50ull, 0x0ull);
    {   /* 00850a39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a3au, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00850a3a LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00850a40u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850a40 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850a44u, 5u, 0xffbd7ab6e8ull, 0x0ull);
    {   /* 00850a44 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x850a49u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00850a49u);
    s3_instruction(c, 0x00850a49u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00850a49 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00850a4fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850a4f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850a51u, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 00850a51 LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850a54u, 1u, 0x52ull, 0x0ull);
    {   /* 00850a54 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a55u, 1u, 0x53ull, 0x0ull);
    {   /* 00850a55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a56u, 5u, 0xbf68ull, 0x0ull);
    {   /* 00850a56 PUSH 0xbf */
        uint32_t v_ = 0xbfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a5bu, 5u, 0xe168ull, 0x0ull);
    {   /* 00850a5b PUSH 0xe1 */
        uint32_t v_ = 0xe1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a60u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 00850a60 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a65u, 1u, 0x56ull, 0x0ull);
    {   /* 00850a65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a66u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00850a66 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x850a69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850a69u);
    s3_instruction(c, 0x00850a69u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 00850a69 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00850a6fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850a6f CMP ECX,EBX */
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
    s3_instruction(c, 0x00850a71u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850a83; }  /* 00850a71 JE 0x850a83 */
    s3_instruction(c, 0x00850a73u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850a73 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850a75u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00850a75 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x850a78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850a78u);
    s3_instruction(c, 0x00850a78u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00850a78 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00850a7eu, 5u, 0xffbd7ea2e8ull, 0x0ull);
    {   /* 00850a7e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x850a83u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00850a83u);
L_00850a83: ;
    s3_instruction(c, 0x00850a83u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00850a83 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850a86u, 5u, 0xaa268ull, 0x0ull);
    {   /* 00850a86 PUSH 0xaa2 */
        uint32_t v_ = 0xaa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00850a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a8cu, 5u, 0xfff4dd74e8ull, 0x0ull);
    {   /* 00850a8c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x850a91u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00850a91u);
    s3_instruction(c, 0x00850a91u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850a91 MOV ECX,EAX */
    s3_instruction(c, 0x00850a93u, 5u, 0xffbb57dee8ull, 0x0ull);
    {   /* 00850a93 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x850a98u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00850a98u);
    s3_instruction(c, 0x00850a98u, 1u, 0x50ull, 0x0ull);
    {   /* 00850a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850a99u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00850a99 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00850a9cu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00850a9c MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00850aa0u, 5u, 0xffbcc4eee8ull, 0x0ull);
    {   /* 00850aa0 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x850aa5u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00850aa5u);
    s3_instruction(c, 0x00850aa5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00850aa5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850aa8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850aa8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850aacu, 5u, 0xffbb1bade8ull, 0x0ull);
    {   /* 00850aac CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x850ab1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00850ab1u);
    s3_instruction(c, 0x00850ab1u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00850ab1 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ab6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850ab6 MOV ECX,EDI */
    s3_instruction(c, 0x00850ab8u, 5u, 0xffbb25a8e8ull, 0x0ull);
    {   /* 00850ab8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850abdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850abdu);
    s3_instruction(c, 0x00850abdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850abd MOV ECX,EAX */
    s3_instruction(c, 0x00850abfu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00850abf MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00850ac2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850ac2 CMP ECX,EBX */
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
    s3_instruction(c, 0x00850ac4u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00850ac4 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00850ac8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850ad1; }  /* 00850ac8 JE 0x850ad1 */
    s3_instruction(c, 0x00850acau, 5u, 0xffbd4e15e8ull, 0x0ull);
    {   /* 00850aca CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850acfu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00850acfu);
    s3_instruction(c, 0x00850acfu, 2u, 0x2ebull, 0x0ull);
    goto L_00850ad3;  /* 00850acf JMP 0x850ad3 */
L_00850ad1: ;
    s3_instruction(c, 0x00850ad1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00850ad1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850ad3: ;
    s3_instruction(c, 0x00850ad3u, 1u, 0x50ull, 0x0ull);
    {   /* 00850ad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ad4u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00850ad4 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00850adau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850ada MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850adeu, 5u, 0xffbd7a1ce8ull, 0x0ull);
    {   /* 00850ade CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x850ae3u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00850ae3u);
    TAIL_FN(00850ae3); return;
}
void fn_00850ae3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850ae3u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 00850ae3 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00850ae9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850ae9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850aebu, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 00850aeb LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850aeeu, 1u, 0x52ull, 0x0ull);
    {   /* 00850aee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850aefu, 1u, 0x53ull, 0x0ull);
    {   /* 00850aef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850af0u, 5u, 0xc168ull, 0x0ull);
    {   /* 00850af0 PUSH 0xc1 */
        uint32_t v_ = 0xc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850af5u, 5u, 0x204e9ull, 0x0ull);
    TAIL_FN(00850cfe); return;  /* 00850af5 JMP 0x850cfe */
}
void fn_00850afa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850afau, 2u, 0x746aull, 0x0ull);
    {   /* 00850afa PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850afcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850afc MOV ECX,EDI */
    s3_instruction(c, 0x00850afeu, 7u, 0xb7046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0xbu));  /* 00850afe MOV dword ptr [ESI + 0x70],0xb */
    s3_instruction(c, 0x00850b05u, 5u, 0xffbb255be8ull, 0x0ull);
    {   /* 00850b05 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850b0au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850b0au);
    s3_instruction(c, 0x00850b0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850b0a MOV ECX,EAX */
    s3_instruction(c, 0x00850b0cu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00850b0c MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00850b0fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850b0f CMP ECX,EBX */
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
    s3_instruction(c, 0x00850b11u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00850b11 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00850b15u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850b1e; }  /* 00850b15 JE 0x850b1e */
    s3_instruction(c, 0x00850b17u, 5u, 0xffc861b7e8ull, 0x0ull);
    {   /* 00850b17 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x850b1cu);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00850b1cu);
    s3_instruction(c, 0x00850b1cu, 2u, 0x2ebull, 0x0ull);
    goto L_00850b20;  /* 00850b1c JMP 0x850b20 */
L_00850b1e: ;
    s3_instruction(c, 0x00850b1eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00850b1e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850b20: ;
    s3_instruction(c, 0x00850b20u, 1u, 0x50ull, 0x0ull);
    {   /* 00850b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b21u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 00850b21 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00850b27u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850b27 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850b2bu, 5u, 0xffbd7a67e8ull, 0x0ull);
    {   /* 00850b2b CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x850b30u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x00850b30u);
    s3_instruction(c, 0x00850b30u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 00850b30 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00850b36u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850b36 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850b38u, 1u, 0x53ull, 0x0ull);
    {   /* 00850b38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b39u, 5u, 0x9a68ull, 0x0ull);
    {   /* 00850b39 PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b3eu, 5u, 0x9468ull, 0x0ull);
    {   /* 00850b3e PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b43u, 5u, 0x11168ull, 0x0ull);
    {   /* 00850b43 PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b48u, 2u, 0x36aull, 0x0ull);
    {   /* 00850b48 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b4au, 2u, 0x16aull, 0x0ull);
    {   /* 00850b4a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b4cu, 5u, 0x3ee68ull, 0x0ull);
    {   /* 00850b4c PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b51u, 1u, 0x56ull, 0x0ull);
    {   /* 00850b51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b52u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00850b52 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x850b55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850b55u);
    s3_instruction(c, 0x00850b55u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00850b55 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00850b5bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00850b5b CMP EAX,EBX */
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
    s3_instruction(c, 0x00850b5du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00850b63; }  /* 00850b5d JNE 0x850b63 */
    s3_instruction(c, 0x00850b5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00850b5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850b61u, 2u, 0x3ebull, 0x0ull);
    goto L_00850b66;  /* 00850b61 JMP 0x850b66 */
L_00850b63: ;
    s3_instruction(c, 0x00850b63u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00850b63 MOV EAX,dword ptr [EAX + -0x4] */
L_00850b66: ;
    s3_instruction(c, 0x00850b66u, 3u, 0x70462bull, 0x0ull);
    {   /* 00850b66 SUB EAX,dword ptr [ESI + 0x70] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x70u));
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
    s3_instruction(c, 0x00850b69u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 00850b69 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00850b6fu, 1u, 0x40ull, 0x0ull);
    {   /* 00850b6f INC EAX */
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
    s3_instruction(c, 0x00850b70u, 1u, 0x50ull, 0x0ull);
    {   /* 00850b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b71u, 5u, 0xffc87236e8ull, 0x0ull);
    {   /* 00850b71 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x850b76u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x00850b76u);
    s3_instruction(c, 0x00850b76u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 00850b76 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00850b7cu, 5u, 0xb868ull, 0x0ull);
    {   /* 00850b7c PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850b81u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850b81 MOV ECX,EDI */
    s3_instruction(c, 0x00850b83u, 7u, 0xfa3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xfau));  /* 00850b83 MOV dword ptr [EAX + 0x34],0xfa */
    s3_instruction(c, 0x00850b8au, 5u, 0xffbb24d6e8ull, 0x0ull);
    {   /* 00850b8a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850b8fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850b8fu);
    s3_instruction(c, 0x00850b8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850b8f MOV ECX,EAX */
    s3_instruction(c, 0x00850b91u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00850b91 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00850b94u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850b94 CMP ECX,EBX */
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
    s3_instruction(c, 0x00850b96u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00850b96 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00850b9au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850ba3; }  /* 00850b9a JE 0x850ba3 */
    s3_instruction(c, 0x00850b9cu, 5u, 0xffc790d1e8ull, 0x0ull);
    {   /* 00850b9c CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x850ba1u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00850ba1u);
    s3_instruction(c, 0x00850ba1u, 2u, 0x2ebull, 0x0ull);
    goto L_00850ba5;  /* 00850ba1 JMP 0x850ba5 */
L_00850ba3: ;
    s3_instruction(c, 0x00850ba3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00850ba3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850ba5: ;
    s3_instruction(c, 0x00850ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00850ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ba6u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 00850ba6 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00850bacu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850bac MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850bb0u, 5u, 0xffc22da1e8ull, 0x0ull);
    {   /* 00850bb0 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x850bb5u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x00850bb5u);
    TAIL_FN(00850bb5); return;
}
void fn_00850bb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850bb5u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 00850bb5 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00850bbbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850bbb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850bbdu, 3u, 0x98558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff98u);  /* 00850bbd LEA EDX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00850bc0u, 1u, 0x52ull, 0x0ull);
    {   /* 00850bc0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bc1u, 2u, 0xf6aull, 0x0ull);
    {   /* 00850bc1 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bc3u, 5u, 0xcf68ull, 0x0ull);
    {   /* 00850bc3 PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bc8u, 5u, 0x13e68ull, 0x0ull);
    {   /* 00850bc8 PUSH 0x13e */
        uint32_t v_ = 0x13eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bcdu, 2u, 0x96aull, 0x0ull);
    {   /* 00850bcd PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bcfu, 5u, 0x3ed68ull, 0x0ull);
    {   /* 00850bcf PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bd4u, 1u, 0x56ull, 0x0ull);
    {   /* 00850bd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bd5u, 3u, 0x850ffull, 0x0ull);
    {   /* 00850bd5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x850bd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850bd8u);
    s3_instruction(c, 0x00850bd8u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00850bd8 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00850bdeu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850bde CMP ECX,EBX */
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
    s3_instruction(c, 0x00850be0u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850bf2; }  /* 00850be0 JE 0x850bf2 */
    s3_instruction(c, 0x00850be2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850be2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850be4u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00850be4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x850be7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850be7u);
    s3_instruction(c, 0x00850be7u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00850be7 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00850bedu, 5u, 0xffbd7d33e8ull, 0x0ull);
    {   /* 00850bed CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x850bf2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00850bf2u);
L_00850bf2: ;
    s3_instruction(c, 0x00850bf2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00850bf2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00850bf5u, 5u, 0x4ec68ull, 0x0ull);
    {   /* 00850bf5 PUSH 0x4ec */
        uint32_t v_ = 0x4ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bfau, 1u, 0x50ull, 0x0ull);
    {   /* 00850bfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850bfbu, 5u, 0xfff4dc05e8ull, 0x0ull);
    {   /* 00850bfb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x850c00u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00850c00u);
    s3_instruction(c, 0x00850c00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850c00 MOV ECX,EAX */
    s3_instruction(c, 0x00850c02u, 5u, 0xffbb566fe8ull, 0x0ull);
    {   /* 00850c02 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x850c07u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00850c07u);
    s3_instruction(c, 0x00850c07u, 1u, 0x50ull, 0x0ull);
    {   /* 00850c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c08u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00850c08 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00850c0bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00850c0b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00850c0fu, 5u, 0xffbcc37fe8ull, 0x0ull);
    {   /* 00850c0f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x850c14u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00850c14u);
    s3_instruction(c, 0x00850c14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00850c14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00850c17u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850c17 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850c1bu, 5u, 0xffbb1a3ee8ull, 0x0ull);
    {   /* 00850c1b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x850c20u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00850c20u);
    s3_instruction(c, 0x00850c20u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00850c20 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c25u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850c25 MOV ECX,EDI */
    s3_instruction(c, 0x00850c27u, 5u, 0xffbb2439e8ull, 0x0ull);
    {   /* 00850c27 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850c2cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850c2cu);
    s3_instruction(c, 0x00850c2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850c2c MOV ECX,EAX */
    s3_instruction(c, 0x00850c2eu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00850c2e MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00850c31u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850c31 CMP ECX,EBX */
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
    s3_instruction(c, 0x00850c33u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00850c33 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00850c37u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850c40; }  /* 00850c37 JE 0x850c40 */
    s3_instruction(c, 0x00850c39u, 5u, 0xffbd4ca6e8ull, 0x0ull);
    {   /* 00850c39 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850c3eu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00850c3eu);
    s3_instruction(c, 0x00850c3eu, 2u, 0x2ebull, 0x0ull);
    goto L_00850c42;  /* 00850c3e JMP 0x850c42 */
L_00850c40: ;
    s3_instruction(c, 0x00850c40u, 2u, 0xc033ull, 0x0ull);
    {   /* 00850c40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850c42: ;
    s3_instruction(c, 0x00850c42u, 1u, 0x50ull, 0x0ull);
    {   /* 00850c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c43u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00850c43 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00850c49u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850c49 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850c4du, 5u, 0xffbd78ade8ull, 0x0ull);
    {   /* 00850c4d CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x850c52u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00850c52u);
    s3_instruction(c, 0x00850c52u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00850c52 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00850c58u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850c58 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850c5au, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 00850c5a LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850c5du, 1u, 0x52ull, 0x0ull);
    {   /* 00850c5d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00850c5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c5fu, 5u, 0x13b68ull, 0x0ull);
    {   /* 00850c5f PUSH 0x13b */
        uint32_t v_ = 0x13bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c64u, 5u, 0xe168ull, 0x0ull);
    {   /* 00850c64 PUSH 0xe1 */
        uint32_t v_ = 0xe1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c69u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 00850c69 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00850c6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c6fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00850c6f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x850c72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850c72u);
    TAIL_FN(00850c72); return;
}
void fn_00850c72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850c72u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 00850c72 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00850c78u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850c78 CMP ECX,EBX */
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
    s3_instruction(c, 0x00850c7au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850c8c; }  /* 00850c7a JE 0x850c8c */
    s3_instruction(c, 0x00850c7cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850c7c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850c7eu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00850c7e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x850c81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850c81u);
    s3_instruction(c, 0x00850c81u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00850c81 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00850c87u, 5u, 0xffbd7c99e8ull, 0x0ull);
    {   /* 00850c87 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x850c8cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00850c8cu);
L_00850c8c: ;
    s3_instruction(c, 0x00850c8cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00850c8c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00850c8fu, 5u, 0xaa268ull, 0x0ull);
    {   /* 00850c8f PUSH 0xaa2 */
        uint32_t v_ = 0xaa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c94u, 1u, 0x50ull, 0x0ull);
    {   /* 00850c94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850c95u, 5u, 0xfff4db6be8ull, 0x0ull);
    {   /* 00850c95 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x850c9au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00850c9au);
    s3_instruction(c, 0x00850c9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850c9a MOV ECX,EAX */
    s3_instruction(c, 0x00850c9cu, 5u, 0xffbb55d5e8ull, 0x0ull);
    {   /* 00850c9c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x850ca1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00850ca1u);
    s3_instruction(c, 0x00850ca1u, 1u, 0x50ull, 0x0ull);
    {   /* 00850ca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ca2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00850ca2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00850ca5u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00850ca5 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00850ca9u, 5u, 0xffbcc2e5e8ull, 0x0ull);
    {   /* 00850ca9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x850caeu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00850caeu);
    s3_instruction(c, 0x00850caeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00850cae LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00850cb1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850cb1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850cb5u, 5u, 0xffbb19a4e8ull, 0x0ull);
    {   /* 00850cb5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x850cbau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00850cbau);
    s3_instruction(c, 0x00850cbau, 5u, 0x5a468ull, 0x0ull);
    {   /* 00850cba PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850cbfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850cbf MOV ECX,EDI */
    s3_instruction(c, 0x00850cc1u, 5u, 0xffbb239fe8ull, 0x0ull);
    {   /* 00850cc1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x850cc6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00850cc6u);
    s3_instruction(c, 0x00850cc6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850cc6 MOV ECX,EAX */
    s3_instruction(c, 0x00850cc8u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00850cc8 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00850ccbu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850ccb CMP ECX,EBX */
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
    s3_instruction(c, 0x00850ccdu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00850ccd MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00850cd1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850cda; }  /* 00850cd1 JE 0x850cda */
    s3_instruction(c, 0x00850cd3u, 5u, 0xffbd4c0ce8ull, 0x0ull);
    {   /* 00850cd3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850cd8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00850cd8u);
    s3_instruction(c, 0x00850cd8u, 2u, 0x2ebull, 0x0ull);
    goto L_00850cdc;  /* 00850cd8 JMP 0x850cdc */
L_00850cda: ;
    s3_instruction(c, 0x00850cdau, 2u, 0xc033ull, 0x0ull);
    {   /* 00850cda XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850cdc: ;
    s3_instruction(c, 0x00850cdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00850cdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850cddu, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00850cdd LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00850ce3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00850ce3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00850ce7u, 5u, 0xffbd7813e8ull, 0x0ull);
    {   /* 00850ce7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x850cecu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00850cecu);
    s3_instruction(c, 0x00850cecu, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 00850cec MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00850cf2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00850cf2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00850cf4u, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 00850cf4 LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850cf7u, 1u, 0x52ull, 0x0ull);
    {   /* 00850cf7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850cf8u, 1u, 0x53ull, 0x0ull);
    {   /* 00850cf8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850cf9u, 5u, 0x13d68ull, 0x0ull);
    {   /* 00850cf9 PUSH 0x13d */
        uint32_t v_ = 0x13du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00850cfe); return;
}
void fn_00850cfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850cfeu, 5u, 0xf968ull, 0x0ull);
    {   /* 00850cfe PUSH 0xf9 */
        uint32_t v_ = 0xf9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850d03u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 00850d03 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850d08u, 1u, 0x56ull, 0x0ull);
    {   /* 00850d08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850d09u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00850d09 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x850d0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850d0cu);
    s3_instruction(c, 0x00850d0cu, 6u, 0xacb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xacu));  /* 00850d0c MOV ESI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00850d12u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00850d12 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00850d15u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00850d15 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00850d18u, 1u, 0x53ull, 0x0ull);
    {   /* 00850d18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850d19u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00850d19 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x850d1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850d1cu);
    TAIL_FN(00850d1c); return;
}
void fn_00850d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850d1cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00850d1c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00850d1fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00850d1f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00850d22u, 5u, 0xffc20e2fe8ull, 0x0ull);
    {   /* 00850d22 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x850d27u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00850d27u);
    s3_instruction(c, 0x00850d27u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00850d27 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850d2bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00850d2b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00850d2eu, 5u, 0xffbb192be8ull, 0x0ull);
    {   /* 00850d2e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x850d33u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00850d33u);
    s3_instruction(c, 0x00850d33u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00850d33 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00850d36u, 1u, 0x5full, 0x0ull);
    {   /* 00850d36 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00850d37u, 1u, 0x5eull, 0x0ull);
    {   /* 00850d37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00850d38u, 1u, 0x5bull, 0x0ull);
    {   /* 00850d38 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00850d39u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00850d39 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00850d40u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00850d40 LEAVE */
    s3_instruction(c, 0x00850d41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00850d41 RET */
}
void fn_00850d42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850d42u, 5u, 0xac6294b8ull, 0x0ull);
    c->r[0] = 0xac6294u;  /* 00850d42 MOV EAX,0xac6294 */
    s3_instruction(c, 0x00850d47u, 5u, 0x20fe4ce8ull, 0x0ull);
    {   /* 00850d47 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x850d4cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00850d4cu);
    s3_instruction(c, 0x00850d4cu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00850d4c SUB ESP,0x34 */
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
    s3_instruction(c, 0x00850d4fu, 1u, 0x53ull, 0x0ull);
    {   /* 00850d4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850d50u, 1u, 0x56ull, 0x0ull);
    {   /* 00850d50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850d51u, 1u, 0x57ull, 0x0ull);
    {   /* 00850d51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850d52u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00850d52 MOV ESI,ECX */
    s3_instruction(c, 0x00850d54u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 00850d54 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00850d5au, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00850d5a MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00850d5du, 2u, 0xc933ull, 0x0ull);
    {   /* 00850d5d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850d5fu, 3u, 0x704e39ull, 0x0ull);
    {   /* 00850d5f CMP dword ptr [ESI + 0x70],ECX */
        uint32_t ad_ = (c->r[6] + 0x70u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850d62u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00850d62 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00850d65u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00850d65 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00850d68u, 6u, 0x1398e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00850ea7; }  /* 00850d68 JLE 0x850ea7 */
    s3_instruction(c, 0x00850d6eu, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 00850d6e MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00850d74u, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 00850d74 LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00850d7au, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00850d7a MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00850d7du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00850d7d MOV dword ptr [EBP + -0x10],EAX */
L_00850d80: ;
    s3_instruction(c, 0x00850d80u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00850d80 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00850d82u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850d82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850d84u, 6u, 0x11d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00850ea7; }  /* 00850d84 JE 0x850ea7 */
    s3_instruction(c, 0x00850d8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00850d8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850d8du, 3u, 0xfc483bull, 0x0ull);
    {   /* 00850d8d CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00850d90u, 6u, 0x111830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00850ea7; }  /* 00850d90 JAE 0x850ea7 */
    s3_instruction(c, 0x00850d96u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00850d96 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00850d99u, 1u, 0x50ull, 0x0ull);
    {   /* 00850d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850d9au, 2u, 0xd3ffull, 0x0ull);
    {   /* 00850d9a CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x850d9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850d9cu);
    s3_instruction(c, 0x00850d9cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00850d9c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00850d9fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00850d9f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850da4u, 1u, 0x50ull, 0x0ull);
    {   /* 00850da4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850da5u, 5u, 0xffbb1de2e8ull, 0x0ull);
    {   /* 00850da5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x850daau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00850daau);
    s3_instruction(c, 0x00850daau, 2u, 0xc085ull, 0x0ull);
    {   /* 00850daa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850dacu, 1u, 0x59ull, 0x0ull);
    {   /* 00850dac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850dadu, 1u, 0x59ull, 0x0ull);
    {   /* 00850dad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850daeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850db6; }  /* 00850dae JGE 0x850db6 */
    s3_instruction(c, 0x00850db0u, 1u, 0x50ull, 0x0ull);
    {   /* 00850db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850db1u, 5u, 0x20f02ee8ull, 0x0ull);
    {   /* 00850db1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850db6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850db6u);
L_00850db6: ;
    s3_instruction(c, 0x00850db6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00850db6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850db9u, 1u, 0x50ull, 0x0ull);
    {   /* 00850db9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850dbau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00850dba MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00850dbeu, 2u, 0xd3ffull, 0x0ull);
    {   /* 00850dbe CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x850dc0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850dc0u);
    s3_instruction(c, 0x00850dc0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00850dc0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850dc3u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00850dc3 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850dc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00850dc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850dc9u, 5u, 0xffbb1dbee8ull, 0x0ull);
    {   /* 00850dc9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x850dceu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00850dceu);
    s3_instruction(c, 0x00850dceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00850dce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850dd0u, 1u, 0x59ull, 0x0ull);
    {   /* 00850dd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850dd1u, 1u, 0x59ull, 0x0ull);
    {   /* 00850dd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850dd2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850dda; }  /* 00850dd2 JGE 0x850dda */
    s3_instruction(c, 0x00850dd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00850dd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850dd5u, 5u, 0x20f00ae8ull, 0x0ull);
    {   /* 00850dd5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850ddau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850ddau);
L_00850dda: ;
    s3_instruction(c, 0x00850ddau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00850dda LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00850dddu, 1u, 0x50ull, 0x0ull);
    {   /* 00850ddd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ddeu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00850dde LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850de1u, 1u, 0x50ull, 0x0ull);
    {   /* 00850de1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850de2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00850de2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00850de5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00850de5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00850de9u, 5u, 0xffbd740ae8ull, 0x0ull);
    {   /* 00850de9 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x850deeu);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x00850deeu);
    s3_instruction(c, 0x00850deeu, 1u, 0x50ull, 0x0ull);
    {   /* 00850dee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850defu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00850def PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850df2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850df2 MOV ECX,EDI */
    s3_instruction(c, 0x00850df4u, 5u, 0x1225e8ull, 0x0ull);
    {   /* 00850df4 CALL 0x85201e */
        c->r[4] -= 4; wr32(c->r[4], 0x850df9u);
        CALL_FN(0085201e);
    }
    s3_verify_return(c, 0x00850df9u);
    s3_instruction(c, 0x00850df9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850df9 MOV ECX,EAX */
    s3_instruction(c, 0x00850dfbu, 5u, 0xffbc388ce8ull, 0x0ull);
    {   /* 00850dfb CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x850e00u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00850e00u);
    s3_instruction(c, 0x00850e00u, 1u, 0x51ull, 0x0ull);
    {   /* 00850e00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e01u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00850e01 MOV ECX,ESP */
    s3_instruction(c, 0x00850e03u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00850e03 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00850e06u, 1u, 0x50ull, 0x0ull);
    {   /* 00850e06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e07u, 5u, 0xffbb2576e8ull, 0x0ull);
    {   /* 00850e07 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x850e0cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00850e0cu);
    s3_instruction(c, 0x00850e0cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00850e0c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e0fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00850e0f MOV ECX,EDI */
    s3_instruction(c, 0x00850e11u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00850e11 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00850e15u, 5u, 0x1204e8ull, 0x0ull);
    {   /* 00850e15 CALL 0x85201e */
        c->r[4] -= 4; wr32(c->r[4], 0x850e1au);
        CALL_FN(0085201e);
    }
    s3_verify_return(c, 0x00850e1au);
    s3_instruction(c, 0x00850e1au, 3u, 0x470ffull, 0x0ull);
    {   /* 00850e1a PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e1du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00850e1d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00850e20u, 1u, 0x50ull, 0x0ull);
    {   /* 00850e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e21u, 5u, 0x1398e1e8ull, 0x0ull);
    {   /* 00850e21 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x850e26u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00850e26u);
    s3_instruction(c, 0x00850e26u, 1u, 0x59ull, 0x0ull);
    {   /* 00850e26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850e27u, 1u, 0x59ull, 0x0ull);
    {   /* 00850e27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850e28u, 3u, 0x6c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6cu));  /* 00850e28 MOV ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00850e2bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00850e2b NEG ECX */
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
    s3_instruction(c, 0x00850e2du, 2u, 0xc91bull, 0x0ull);
    {   /* 00850e2d SBB ECX,ECX */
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
    s3_instruction(c, 0x00850e2fu, 3u, 0xa1e183ull, 0x0ull);
    {   /* 00850e2f AND ECX,0xffffffa1 */
        uint32_t r_ = (c->r[1] & 0xffffffa1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850e32u, 6u, 0x9bc181ull, 0x0ull);
    {   /* 00850e32 ADD ECX,0x9b */
        uint32_t a_ = c->r[1], b_ = 0x9bu;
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
    s3_instruction(c, 0x00850e38u, 3u, 0xec4d03ull, 0x0ull);
    {   /* 00850e38 ADD ECX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00850e3bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00850e3b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00850e3fu, 1u, 0x51ull, 0x0ull);
    {   /* 00850e3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e40u, 2u, 0xe6aull, 0x0ull);
    {   /* 00850e40 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850e42 MOV ECX,EAX */
    s3_instruction(c, 0x00850e44u, 5u, 0xffbd765fe8ull, 0x0ull);
    {   /* 00850e44 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x850e49u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00850e49u);
    s3_instruction(c, 0x00850e49u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850e49 MOV ECX,EAX */
    s3_instruction(c, 0x00850e4bu, 5u, 0xffbd62e8e8ull, 0x0ull);
    {   /* 00850e4b CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x850e50u);
        CALL_FN(00427138);
    }
    s3_verify_return(c, 0x00850e50u);
    s3_instruction(c, 0x00850e50u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00850e50 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00850e53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850e53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850e55u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00850e55 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00850e59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850e61; }  /* 00850e59 JE 0x850e61 */
    s3_instruction(c, 0x00850e5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00850e5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00850e5du, 1u, 0x50ull, 0x0ull);
    {   /* 00850e5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e5eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00850e5e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x850e61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850e61u);
L_00850e61: ;
    s3_instruction(c, 0x00850e61u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00850e61 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00850e64u, 1u, 0x50ull, 0x0ull);
    {   /* 00850e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e65u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00850e65 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00850e69u, 5u, 0xffbb1aafe8ull, 0x0ull);
    {   /* 00850e69 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x850e6eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00850e6eu);
    s3_instruction(c, 0x00850e6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00850e6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850e70u, 1u, 0x59ull, 0x0ull);
    {   /* 00850e70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850e71u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850e79; }  /* 00850e71 JGE 0x850e79 */
    s3_instruction(c, 0x00850e73u, 1u, 0x50ull, 0x0ull);
    {   /* 00850e73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e74u, 5u, 0x20ef6be8ull, 0x0ull);
    {   /* 00850e74 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850e79u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850e79u);
L_00850e79: ;
    s3_instruction(c, 0x00850e79u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00850e79 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850e7du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00850e7d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00850e80u, 1u, 0x50ull, 0x0ull);
    {   /* 00850e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e81u, 5u, 0xffbb1a97e8ull, 0x0ull);
    {   /* 00850e81 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x850e86u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00850e86u);
    s3_instruction(c, 0x00850e86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850e86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850e88u, 1u, 0x59ull, 0x0ull);
    {   /* 00850e88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850e89u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00850e91; }  /* 00850e89 JGE 0x850e91 */
    s3_instruction(c, 0x00850e8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00850e8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850e8cu, 5u, 0x20ef53e8ull, 0x0ull);
    {   /* 00850e8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x850e91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00850e91u);
L_00850e91: ;
    s3_instruction(c, 0x00850e91u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00850e91 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00850e94u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00850e94 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00850e97u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00850e97 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00850e9au, 4u, 0xdec4583ull, 0x0ull);
    {   /* 00850e9a ADD dword ptr [EBP + -0x14],0xd */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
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
    s3_instruction(c, 0x00850e9eu, 3u, 0x70463bull, 0x0ull);
    {   /* 00850e9e CMP EAX,dword ptr [ESI + 0x70] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x70u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850ea1u, 6u, 0xfffffed98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00850d80; }  /* 00850ea1 JL 0x850d80 */
L_00850ea7: ;
    s3_instruction(c, 0x00850ea7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00850ea7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00850eaau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00850eaa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850eaeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00850eae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850eb0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850eb8; }  /* 00850eb0 JE 0x850eb8 */
    s3_instruction(c, 0x00850eb2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00850eb2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00850eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00850eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850eb5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00850eb5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x850eb8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00850eb8u);
L_00850eb8: ;
    s3_instruction(c, 0x00850eb8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00850eb8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00850ebbu, 1u, 0x5full, 0x0ull);
    {   /* 00850ebb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00850ebcu, 1u, 0x5eull, 0x0ull);
    {   /* 00850ebc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00850ebdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00850ebd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00850ec4u, 1u, 0x5bull, 0x0ull);
    {   /* 00850ec4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00850ec5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00850ec5 LEAVE */
    s3_instruction(c, 0x00850ec6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00850ec6 RET 0x4 */
}
void fn_00850ec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00850ec9u, 5u, 0xac6310b8ull, 0x0ull);
    c->r[0] = 0xac6310u;  /* 00850ec9 MOV EAX,0xac6310 */
    s3_instruction(c, 0x00850eceu, 5u, 0x20fcc5e8ull, 0x0ull);
    {   /* 00850ece CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x850ed3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00850ed3u);
    s3_instruction(c, 0x00850ed3u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00850ed3 SUB ESP,0x30 */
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
    s3_instruction(c, 0x00850ed6u, 1u, 0x53ull, 0x0ull);
    {   /* 00850ed6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ed7u, 1u, 0x56ull, 0x0ull);
    {   /* 00850ed7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ed8u, 1u, 0x57ull, 0x0ull);
    {   /* 00850ed8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ed9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00850ed9 MOV EDI,ECX */
    s3_instruction(c, 0x00850edbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00850edb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850eddu, 2u, 0xc033ull, 0x0ull);
    {   /* 00850edd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850edfu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00850edf MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00850ee2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00850ee2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00850ee5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00850ee5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00850ee9u, 6u, 0xe4b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xe4u);  /* 00850ee9 LEA ESI,dword ptr [EDI + 0xe4] */
    s3_instruction(c, 0x00850eefu, 7u, 0x3e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x3u));  /* 00850eef MOV dword ptr [EBP + -0x18],0x3 */
    s3_instruction(c, 0x00850ef6u, 2u, 0x2ebull, 0x0ull);
    goto L_00850efa;  /* 00850ef6 JMP 0x850efa */
L_00850ef8: ;
    s3_instruction(c, 0x00850ef8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00850ef8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850efa: ;
    s3_instruction(c, 0x00850efau, 3u, 0xf45e39ull, 0x0ull);
    {   /* 00850efa CMP dword ptr [ESI + -0xc],EBX */
        uint32_t ad_ = (c->r[6] + 0xfffffff4u);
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
    s3_instruction(c, 0x00850efdu, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850f6e; }  /* 00850efd JE 0x850f6e */
    s3_instruction(c, 0x00850effu, 3u, 0xf85e39ull, 0x0ull);
    {   /* 00850eff CMP dword ptr [ESI + -0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0xfffffff8u);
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
    s3_instruction(c, 0x00850f02u, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850f6e; }  /* 00850f02 JE 0x850f6e */
    s3_instruction(c, 0x00850f04u, 2u, 0xc33bull, 0x0ull);
    {   /* 00850f04 CMP EAX,EBX */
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
    s3_instruction(c, 0x00850f06u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850f52; }  /* 00850f06 JE 0x850f52 */
    s3_instruction(c, 0x00850f08u, 3u, 0x183966ull, 0x0ull);
    {   /* 00850f08 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850f0bu, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850f52; }  /* 00850f0b JE 0x850f52 */
    s3_instruction(c, 0x00850f0du, 2u, 0xff6aull, 0x0ull);
    {   /* 00850f0d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f0fu, 5u, 0xaf7e5c68ull, 0x0ull);
    {   /* 00850f0f PUSH 0xaf7e5c */
        uint32_t v_ = 0xaf7e5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00850f14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850f17u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00850f17 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00850f1au, 5u, 0xffc3ece4e8ull, 0x0ull);
    {   /* 00850f1a CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x850f1fu);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x00850f1fu);
    s3_instruction(c, 0x00850f1fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00850f1f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850f22u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00850f22 CMP ECX,EBX */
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
    s3_instruction(c, 0x00850f24u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00850f24 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00850f28u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850f31; }  /* 00850f28 JE 0x850f31 */
    s3_instruction(c, 0x00850f2au, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00850f2a MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00850f2du, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00850f2d SHR EAX,0x1 */
    s3_instruction(c, 0x00850f2fu, 2u, 0x2ebull, 0x0ull);
    goto L_00850f33;  /* 00850f2f JMP 0x850f33 */
L_00850f31: ;
    s3_instruction(c, 0x00850f31u, 2u, 0xc033ull, 0x0ull);
    {   /* 00850f31 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850f33: ;
    s3_instruction(c, 0x00850f33u, 1u, 0x50ull, 0x0ull);
    {   /* 00850f33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f34u, 1u, 0x51ull, 0x0ull);
    {   /* 00850f34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f35u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00850f35 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850f38u, 5u, 0xffc3e014e8ull, 0x0ull);
    {   /* 00850f38 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x850f3du);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00850f3du);
    s3_instruction(c, 0x00850f3du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00850f3d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850f40u, 2u, 0xc33bull, 0x0ull);
    {   /* 00850f40 CMP EAX,EBX */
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
    s3_instruction(c, 0x00850f42u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00850f42 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00850f46u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850f52; }  /* 00850f46 JE 0x850f52 */
    s3_instruction(c, 0x00850f48u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00850f48 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00850f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00850f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f4cu, 5u, 0xffbb2456e8ull, 0x0ull);
    {   /* 00850f4c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x850f51u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00850f51u);
    s3_instruction(c, 0x00850f51u, 1u, 0x59ull, 0x0ull);
    {   /* 00850f51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00850f52: ;
    s3_instruction(c, 0x00850f52u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00850f52 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00850f54u, 2u, 0xc33bull, 0x0ull);
    {   /* 00850f54 CMP EAX,EBX */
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
    s3_instruction(c, 0x00850f56u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850f5a; }  /* 00850f56 JE 0x850f5a */
    s3_instruction(c, 0x00850f58u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00850f58 MOV EBX,dword ptr [EAX] */
L_00850f5a: ;
    s3_instruction(c, 0x00850f5au, 1u, 0x53ull, 0x0ull);
    {   /* 00850f5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f5bu, 5u, 0x210087e8ull, 0x0ull);
    {   /* 00850f5b CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x850f60u);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x00850f60u);
    s3_instruction(c, 0x00850f60u, 1u, 0x59ull, 0x0ull);
    {   /* 00850f60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850f61u, 1u, 0x50ull, 0x0ull);
    {   /* 00850f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f62u, 1u, 0x53ull, 0x0ull);
    {   /* 00850f62 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f63u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00850f63 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850f66u, 5u, 0xffc3dfe6e8ull, 0x0ull);
    {   /* 00850f66 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x850f6bu);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00850f6bu);
    s3_instruction(c, 0x00850f6bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00850f6b MOV EAX,dword ptr [EBP + -0x10] */
L_00850f6e: ;
    s3_instruction(c, 0x00850f6eu, 3u, 0x20c683ull, 0x0ull);
    {   /* 00850f6e ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00850f71u, 3u, 0xe84dffull, 0x0ull);
    {   /* 00850f71 DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00850f74u, 2u, 0x8275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00850ef8; }  /* 00850f74 JNE 0x850ef8 */
    s3_instruction(c, 0x00850f76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00850f76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850f78u, 6u, 0x250840full, 0x0ull);
    if (c->eflags_zf) { goto L_008511ce; }  /* 00850f78 JE 0x8511ce */
    s3_instruction(c, 0x00850f7eu, 4u, 0x388366ull, 0x0ull);
    {   /* 00850f7e CMP word ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00850f82u, 6u, 0x246840full, 0x0ull);
    if (c->eflags_zf) { goto L_008511ce; }  /* 00850f82 JE 0x8511ce */
    s3_instruction(c, 0x00850f88u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00850f88 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00850f8bu, 5u, 0x32868ull, 0x0ull);
    {   /* 00850f8b PUSH 0x328 */
        uint32_t v_ = 0x328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00850f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850f91u, 5u, 0xfff4d86fe8ull, 0x0ull);
    {   /* 00850f91 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x850f96u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00850f96u);
    s3_instruction(c, 0x00850f96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00850f96 MOV ECX,EAX */
    s3_instruction(c, 0x00850f98u, 5u, 0xffbb52d9e8ull, 0x0ull);
    {   /* 00850f98 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x850f9du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00850f9du);
    s3_instruction(c, 0x00850f9du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00850f9d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00850f9fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00850f9f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850fa1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00850fa1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00850fa5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850fae; }  /* 00850fa5 JE 0x850fae */
    s3_instruction(c, 0x00850fa7u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00850fa7 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00850faau, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00850faa SHR EAX,0x1 */
    s3_instruction(c, 0x00850facu, 2u, 0x2ebull, 0x0ull);
    goto L_00850fb0;  /* 00850fac JMP 0x850fb0 */
L_00850fae: ;
    s3_instruction(c, 0x00850faeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00850fae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00850fb0: ;
    s3_instruction(c, 0x00850fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00850fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850fb1u, 1u, 0x51ull, 0x0ull);
    {   /* 00850fb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850fb2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00850fb2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850fb5u, 5u, 0xffc3df97e8ull, 0x0ull);
    {   /* 00850fb5 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x850fbau);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00850fbau);
    s3_instruction(c, 0x00850fbau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00850fba MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00850fbdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00850fbd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00850fbfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00850fbf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00850fc3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00850fcf; }  /* 00850fc3 JE 0x850fcf */
    s3_instruction(c, 0x00850fc5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00850fc5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00850fc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00850fc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850fc9u, 5u, 0xffbb23d9e8ull, 0x0ull);
    {   /* 00850fc9 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x850fceu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00850fceu);
    s3_instruction(c, 0x00850fceu, 1u, 0x59ull, 0x0ull);
    {   /* 00850fce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00850fcf: ;
    s3_instruction(c, 0x00850fcfu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00850fcf LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00850fd2u, 2u, 0x6aull, 0x0ull);
    {   /* 00850fd2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00850fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850fd5u, 5u, 0x13972de8ull, 0x0ull);
    {   /* 00850fd5 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x850fdau);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00850fdau);
    s3_instruction(c, 0x00850fdau, 1u, 0x59ull, 0x0ull);
    {   /* 00850fda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850fdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00850fdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00850fdcu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00850fdc MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00850fe1u, 1u, 0x56ull, 0x0ull);
    {   /* 00850fe1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850fe2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00850fe2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00850fe5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00850fe5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00850fe9u, 5u, 0xffbb1f97e8ull, 0x0ull);
    {   /* 00850fe9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x850feeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00850feeu);
    s3_instruction(c, 0x00850feeu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00850fee LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00850ff1u, 1u, 0x50ull, 0x0ull);
    {   /* 00850ff1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ff2u, 5u, 0x10668ull, 0x0ull);
    {   /* 00850ff2 PUSH 0x106 */
        uint32_t v_ = 0x106u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00850ff7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00850ff7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00850ffau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00850ffa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00850ffeu, 5u, 0xffbc3689e8ull, 0x0ull);
    {   /* 00850ffe CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x851003u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00851003u);
    s3_instruction(c, 0x00851003u, 1u, 0x51ull, 0x0ull);
    {   /* 00851003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851004u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851004 MOV ECX,ESP */
    s3_instruction(c, 0x00851006u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00851006 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00851009u, 1u, 0x50ull, 0x0ull);
    {   /* 00851009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085100au, 5u, 0xffbb2373e8ull, 0x0ull);
    {   /* 0085100a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x85100fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0085100fu);
    s3_instruction(c, 0x0085100fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085100f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851012u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00851012 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00851016u, 5u, 0xffbd748de8ull, 0x0ull);
    {   /* 00851016 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x85101bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0085101bu);
    s3_instruction(c, 0x0085101bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085101b MOV ECX,EAX */
    s3_instruction(c, 0x0085101du, 5u, 0xffc3dccce8ull, 0x0ull);
    {   /* 0085101d CALL 0x48ecee */
        c->r[4] -= 4; wr32(c->r[4], 0x851022u);
        recomp_call(c, 0x48eceeu);
    }
    s3_verify_return(c, 0x00851022u);
    s3_instruction(c, 0x00851022u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00851022 MOV EBX,EAX */
    s3_instruction(c, 0x00851024u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00851024 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00851027u, 1u, 0x50ull, 0x0ull);
    {   /* 00851027 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851028u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00851028 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0085102cu, 5u, 0xffbb18ece8ull, 0x0ull);
    {   /* 0085102c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x851031u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00851031u);
    s3_instruction(c, 0x00851031u, 2u, 0xc085ull, 0x0ull);
    {   /* 00851031 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851033u, 1u, 0x59ull, 0x0ull);
    {   /* 00851033 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851034u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085103c; }  /* 00851034 JGE 0x85103c */
    s3_instruction(c, 0x00851036u, 1u, 0x50ull, 0x0ull);
    {   /* 00851036 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851037u, 5u, 0x20eda8e8ull, 0x0ull);
    {   /* 00851037 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85103cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085103cu);
L_0085103c: ;
    s3_instruction(c, 0x0085103cu, 1u, 0x56ull, 0x0ull);
    {   /* 0085103c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085103du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0085103d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00851040u, 5u, 0xffbb1f40e8ull, 0x0ull);
    {   /* 00851040 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x851045u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00851045u);
    s3_instruction(c, 0x00851045u, 1u, 0x56ull, 0x0ull);
    {   /* 00851045 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851046u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00851046 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00851049u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00851049 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0085104du, 5u, 0xffbb1f33e8ull, 0x0ull);
    {   /* 0085104d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x851052u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00851052u);
    s3_instruction(c, 0x00851052u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00851052 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00851055u, 1u, 0x50ull, 0x0ull);
    {   /* 00851055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851056u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00851056 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00851059u, 1u, 0x50ull, 0x0ull);
    {   /* 00851059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085105au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085105a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085105du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085105d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00851061u, 5u, 0xffbd743fe8ull, 0x0ull);
    {   /* 00851061 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x851066u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00851066u);
    s3_instruction(c, 0x00851066u, 1u, 0x50ull, 0x0ull);
    {   /* 00851066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851067u, 1u, 0x53ull, 0x0ull);
    {   /* 00851067 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851068u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00851068 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085106bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085106b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085106cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0085106c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085106fu, 5u, 0xffc3dbc7e8ull, 0x0ull);
    {   /* 0085106f CALL 0x48ec3b */
        c->r[4] -= 4; wr32(c->r[4], 0x851074u);
        recomp_call(c, 0x48ec3bu);
    }
    s3_verify_return(c, 0x00851074u);
    s3_instruction(c, 0x00851074u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851074 MOV ECX,EAX */
    s3_instruction(c, 0x00851076u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00851076 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0085107au, 5u, 0xffbc360de8ull, 0x0ull);
    {   /* 0085107a CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x85107fu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0085107fu);
    s3_instruction(c, 0x0085107fu, 1u, 0x51ull, 0x0ull);
    {   /* 0085107f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851080 MOV ECX,ESP */
    s3_instruction(c, 0x00851082u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00851082 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00851085u, 1u, 0x50ull, 0x0ull);
    {   /* 00851085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851086u, 5u, 0xffbb22f7e8ull, 0x0ull);
    {   /* 00851086 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x85108bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0085108bu);
    s3_instruction(c, 0x0085108bu, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 0085108b MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x0085108eu, 3u, 0x14e883ull, 0x0ull);
    {   /* 0085108e SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00851091u, 1u, 0x50ull, 0x0ull);
    {   /* 00851091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851092u, 2u, 0x1a6aull, 0x0ull);
    {   /* 00851092 PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851094u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851094 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851097u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00851097 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0085109bu, 5u, 0xffbc34d6e8ull, 0x0ull);
    {   /* 0085109b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8510a0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008510a0u);
    s3_instruction(c, 0x008510a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008510a0 MOV ECX,EAX */
    s3_instruction(c, 0x008510a2u, 5u, 0xffbd6706e8ull, 0x0ull);
    {   /* 008510a2 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8510a7u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008510a7u);
    s3_instruction(c, 0x008510a7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008510a7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008510aau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008510aa MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008510aeu, 5u, 0xffbb15abe8ull, 0x0ull);
    {   /* 008510ae CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8510b3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008510b3u);
    s3_instruction(c, 0x008510b3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008510b3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008510b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008510b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008510b7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008510b7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008510bbu, 5u, 0xffbb185de8ull, 0x0ull);
    {   /* 008510bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8510c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008510c0u);
    s3_instruction(c, 0x008510c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008510c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008510c2u, 1u, 0x59ull, 0x0ull);
    {   /* 008510c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008510c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008510cb; }  /* 008510c3 JGE 0x8510cb */
    s3_instruction(c, 0x008510c5u, 1u, 0x50ull, 0x0ull);
    {   /* 008510c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008510c6u, 5u, 0x20ed19e8ull, 0x0ull);
    {   /* 008510c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8510cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008510cbu);
L_008510cb: ;
    s3_instruction(c, 0x008510cbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008510cb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008510ceu, 1u, 0x50ull, 0x0ull);
    {   /* 008510ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008510cfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008510cf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008510d3u, 5u, 0xffbb1845e8ull, 0x0ull);
    {   /* 008510d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8510d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008510d8u);
    s3_instruction(c, 0x008510d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008510d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008510dau, 1u, 0x59ull, 0x0ull);
    {   /* 008510da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008510dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008510e3; }  /* 008510db JGE 0x8510e3 */
    s3_instruction(c, 0x008510ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008510dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008510deu, 5u, 0x20ed01e8ull, 0x0ull);
    {   /* 008510de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8510e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008510e3u);
L_008510e3: ;
    s3_instruction(c, 0x008510e3u, 2u, 0x36aull, 0x0ull);
    {   /* 008510e3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008510e5u, 5u, 0xff68ull, 0x0ull);
    {   /* 008510e5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008510eau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008510ea LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008510edu, 5u, 0xffbb1eb9e8ull, 0x0ull);
    {   /* 008510ed CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8510f2u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008510f2u);
    s3_instruction(c, 0x008510f2u, 2u, 0x36aull, 0x0ull);
    {   /* 008510f2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008510f4u, 2u, 0x6aull, 0x0ull);
    {   /* 008510f4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008510f6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008510f6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008510f9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008510f9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008510fdu, 5u, 0xffbb1ea9e8ull, 0x0ull);
    {   /* 008510fd CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x851102u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00851102u);
    s3_instruction(c, 0x00851102u, 7u, 0x8cbf83ull, 0x0ull);
    {   /* 00851102 CMP dword ptr [EDI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8cu);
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
    s3_instruction(c, 0x00851109u, 6u, 0x8cb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x8cu);  /* 00851109 LEA ESI,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x0085110fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0085110f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00851113u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085111f; }  /* 00851113 JNE 0x85111f */
    s3_instruction(c, 0x00851115u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00851115 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085111au, 5u, 0x20ecc5e8ull, 0x0ull);
    {   /* 0085111a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85111fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085111fu);
L_0085111f: ;
    s3_instruction(c, 0x0085111fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0085111f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00851121u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00851121 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00851124u, 1u, 0x50ull, 0x0ull);
    {   /* 00851124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851125u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00851125 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00851128u, 1u, 0x50ull, 0x0ull);
    {   /* 00851128 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851129u, 5u, 0xffbd4c00e8ull, 0x0ull);
    {   /* 00851129 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x85112eu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0085112eu);
    s3_instruction(c, 0x0085112eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085112e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851131u, 2u, 0xc985ull, 0x0ull);
    {   /* 00851131 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851133u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00851133 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00851135u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00851135 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00851139u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851148; }  /* 00851139 JNE 0x851148 */
    s3_instruction(c, 0x0085113bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085113b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851140u, 5u, 0x20ec9fe8ull, 0x0ull);
    {   /* 00851140 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x851145u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00851145u);
    s3_instruction(c, 0x00851145u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00851145 MOV ECX,dword ptr [EBP + 0x8] */
L_00851148: ;
    s3_instruction(c, 0x00851148u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 00851148 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x0085114bu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0085114b MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0085114du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085114d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00851150u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00851150 MOV EDI,ESP */
    s3_instruction(c, 0x00851152u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00851152 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00851155u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00851155 MOVSD */
    s3_instruction(c, 0x00851156u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00851156 MOVSD */
    s3_instruction(c, 0x00851157u, 1u, 0x53ull, 0x0ull);
    {   /* 00851157 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851158u, 3u, 0x14e883ull, 0x0ull);
    {   /* 00851158 SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x0085115bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085115b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085115cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085115c MOVSD */
    s3_instruction(c, 0x0085115du, 2u, 0xa6aull, 0x0ull);
    {   /* 0085115d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085115fu, 1u, 0x51ull, 0x0ull);
    {   /* 0085115f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851160u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00851160 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00851163u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00851163 MOVSD */
    s3_instruction(c, 0x00851164u, 6u, 0x8092ffull, 0x0ull);
    {   /* 00851164 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x85116au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085116au);
    s3_instruction(c, 0x0085116au, 2u, 0xc085ull, 0x0ull);
    {   /* 0085116a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085116cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085117c; }  /* 0085116c JGE 0x85117c */
    s3_instruction(c, 0x0085116eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0085116e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851173u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00851173 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851176u, 1u, 0x50ull, 0x0ull);
    {   /* 00851176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851177u, 5u, 0x20ec76e8ull, 0x0ull);
    {   /* 00851177 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85117cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085117cu);
L_0085117c: ;
    s3_instruction(c, 0x0085117cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0085117c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0085117fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085117f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851181u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00851181 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00851185u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085118d; }  /* 00851185 JE 0x85118d */
    s3_instruction(c, 0x00851187u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00851187 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00851189u, 1u, 0x50ull, 0x0ull);
    {   /* 00851189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085118au, 3u, 0x851ffull, 0x0ull);
    {   /* 0085118a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85118du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085118du);
L_0085118d: ;
    s3_instruction(c, 0x0085118du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0085118d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00851190u, 1u, 0x50ull, 0x0ull);
    {   /* 00851190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851191u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00851191 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00851195u, 5u, 0xffbb1783e8ull, 0x0ull);
    {   /* 00851195 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85119au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085119au);
    s3_instruction(c, 0x0085119au, 2u, 0xc085ull, 0x0ull);
    {   /* 0085119a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085119cu, 1u, 0x59ull, 0x0ull);
    {   /* 0085119c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085119du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008511a5; }  /* 0085119d JGE 0x8511a5 */
    s3_instruction(c, 0x0085119fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085119f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008511a0u, 5u, 0x20ec3fe8ull, 0x0ull);
    {   /* 008511a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8511a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008511a5u);
L_008511a5: ;
    s3_instruction(c, 0x008511a5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008511a5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008511a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008511a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008511a9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008511a9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008511adu, 5u, 0xffbb176be8ull, 0x0ull);
    {   /* 008511ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8511b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008511b2u);
    s3_instruction(c, 0x008511b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008511b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008511b4u, 1u, 0x59ull, 0x0ull);
    {   /* 008511b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008511b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008511bd; }  /* 008511b5 JGE 0x8511bd */
    s3_instruction(c, 0x008511b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008511b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008511b8u, 5u, 0x20ec27e8ull, 0x0ull);
    {   /* 008511b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8511bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008511bdu);
L_008511bd: ;
    s3_instruction(c, 0x008511bdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008511bd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008511c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008511c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008511c2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008511c2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008511c6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008511ce; }  /* 008511c6 JE 0x8511ce */
    s3_instruction(c, 0x008511c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008511c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008511cau, 1u, 0x50ull, 0x0ull);
    {   /* 008511ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008511cbu, 3u, 0x851ffull, 0x0ull);
    {   /* 008511cb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8511ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008511ceu);
L_008511ce: ;
    s3_instruction(c, 0x008511ceu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008511ce AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008511d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008511d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008511d5u, 5u, 0xffbb1484e8ull, 0x0ull);
    {   /* 008511d5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8511dau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008511dau);
    s3_instruction(c, 0x008511dau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008511da MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008511ddu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008511dd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008511e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008511e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008511e3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008511eb; }  /* 008511e3 JE 0x8511eb */
    s3_instruction(c, 0x008511e5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008511e5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008511e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008511e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008511e8u, 3u, 0x851ffull, 0x0ull);
    {   /* 008511e8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8511ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008511ebu);
L_008511eb: ;
    s3_instruction(c, 0x008511ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008511eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008511eeu, 1u, 0x5full, 0x0ull);
    {   /* 008511ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008511efu, 1u, 0x5eull, 0x0ull);
    {   /* 008511ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008511f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008511f0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008511f7u, 1u, 0x5bull, 0x0ull);
    {   /* 008511f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008511f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008511f8 LEAVE */
    s3_instruction(c, 0x008511f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008511f9 RET 0x4 */
}
void fn_008511fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008511fcu, 1u, 0x56ull, 0x0ull);
    {   /* 008511fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008511fdu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 008511fd MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00851201u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00851201 MOV ECX,ESI */
    s3_instruction(c, 0x00851203u, 5u, 0xffbb53ebe8ull, 0x0ull);
    {   /* 00851203 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x851208u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00851208u);
    s3_instruction(c, 0x00851208u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00851208 MOVZX EAX,AL */
    s3_instruction(c, 0x0085120bu, 3u, 0x3f883ull, 0x0ull);
    {   /* 0085120b CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085120eu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851219; }  /* 0085120e JNE 0x851219 */
    s3_instruction(c, 0x00851210u, 1u, 0x56ull, 0x0ull);
    {   /* 00851210 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851211u, 5u, 0x262e8ull, 0x0ull);
    {   /* 00851211 CALL 0x851478 */
        c->r[4] -= 4; wr32(c->r[4], 0x851216u);
        CALL_FN(00851478);
    }
    s3_verify_return(c, 0x00851216u);
    s3_instruction(c, 0x00851216u, 1u, 0x59ull, 0x0ull);
    {   /* 00851216 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851217u, 1u, 0x5eull, 0x0ull);
    {   /* 00851217 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851218u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851218 RET */
L_00851219: ;
    s3_instruction(c, 0x00851219u, 6u, 0xbf0f540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0f54u);  /* 00851219 MOV ECX,dword ptr [0xbf0f54] */
    s3_instruction(c, 0x0085121fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0085121f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851221u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085126d; }  /* 00851221 JE 0x85126d */
    s3_instruction(c, 0x00851223u, 3u, 0x8f883ull, 0x0ull);
    {   /* 00851223 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851226u, 2u, 0x4577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0085126d; }  /* 00851226 JA 0x85126d */
    s3_instruction(c, 0x00851228u, 7u, 0x85126f8524ffull, 0x0ull);
    {   /* 00851228 JMP dword ptr [EAX*0x4 + 0x85126f] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x85126fu));
        switch (t_) {
        case 0x85122fu: goto L_0085122f;
        case 0x851237u: goto L_00851237;
        case 0x85123fu: goto L_0085123f;
        case 0x851247u: goto L_00851247;
        case 0x85124fu: goto L_0085124f;
        case 0x851257u: goto L_00851257;
        case 0x85125fu: goto L_0085125f;
        case 0x851267u: goto L_00851267;
        case 0x85126du: goto L_0085126d;
        default: c->eip = 0x851228u; recomp_jump(c, t_); return;
        }
    }
L_0085122f: ;
    s3_instruction(c, 0x0085122fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085122f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851230u, 5u, 0xffffe02fe8ull, 0x0ull);
    {   /* 00851230 CALL 0x84f264 */
        c->r[4] -= 4; wr32(c->r[4], 0x851235u);
        CALL_FN(0084f264);
    }
    s3_verify_return(c, 0x00851235u);
    s3_instruction(c, 0x00851235u, 1u, 0x5eull, 0x0ull);
    {   /* 00851235 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851236u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851236 RET */
L_00851237: ;
    s3_instruction(c, 0x00851237u, 1u, 0x56ull, 0x0ull);
    {   /* 00851237 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851238u, 5u, 0xffffdde2e8ull, 0x0ull);
    {   /* 00851238 CALL 0x84f01f */
        c->r[4] -= 4; wr32(c->r[4], 0x85123du);
        CALL_FN(0084f01f);
    }
    s3_verify_return(c, 0x0085123du);
    s3_instruction(c, 0x0085123du, 1u, 0x5eull, 0x0ull);
    {   /* 0085123d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085123eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085123e RET */
L_0085123f: ;
    s3_instruction(c, 0x0085123fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085123f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851240u, 5u, 0xffffe10ce8ull, 0x0ull);
    {   /* 00851240 CALL 0x84f351 */
        c->r[4] -= 4; wr32(c->r[4], 0x851245u);
        CALL_FN(0084f351);
    }
    s3_verify_return(c, 0x00851245u);
    s3_instruction(c, 0x00851245u, 1u, 0x5eull, 0x0ull);
    {   /* 00851245 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851246u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851246 RET */
L_00851247: ;
    s3_instruction(c, 0x00851247u, 1u, 0x56ull, 0x0ull);
    {   /* 00851247 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851248u, 5u, 0x46e8ull, 0x0ull);
    {   /* 00851248 CALL 0x851293 */
        c->r[4] -= 4; wr32(c->r[4], 0x85124du);
        CALL_FN(00851293);
    }
    s3_verify_return(c, 0x0085124du);
    s3_instruction(c, 0x0085124du, 1u, 0x5eull, 0x0ull);
    {   /* 0085124d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085124eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085124e RET */
L_0085124f: ;
    s3_instruction(c, 0x0085124fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085124f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851250u, 5u, 0x132e8ull, 0x0ull);
    {   /* 00851250 CALL 0x851387 */
        c->r[4] -= 4; wr32(c->r[4], 0x851255u);
        CALL_FN(00851387);
    }
    s3_verify_return(c, 0x00851255u);
    s3_instruction(c, 0x00851255u, 1u, 0x5eull, 0x0ull);
    {   /* 00851255 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851256u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851256 RET */
L_00851257: ;
    s3_instruction(c, 0x00851257u, 1u, 0x56ull, 0x0ull);
    {   /* 00851257 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851258u, 5u, 0x37ae8ull, 0x0ull);
    {   /* 00851258 CALL 0x8515d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x85125du);
        CALL_FN(008515d7);
    }
    s3_verify_return(c, 0x0085125du);
    s3_instruction(c, 0x0085125du, 1u, 0x5eull, 0x0ull);
    {   /* 0085125d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085125eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085125e RET */
L_0085125f: ;
    s3_instruction(c, 0x0085125fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085125f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851260u, 5u, 0x6eae8ull, 0x0ull);
    {   /* 00851260 CALL 0x85194f */
        c->r[4] -= 4; wr32(c->r[4], 0x851265u);
        CALL_FN(0085194f);
    }
    s3_verify_return(c, 0x00851265u);
    s3_instruction(c, 0x00851265u, 1u, 0x5eull, 0x0ull);
    {   /* 00851265 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851266u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851266 RET */
L_00851267: ;
    s3_instruction(c, 0x00851267u, 1u, 0x56ull, 0x0ull);
    {   /* 00851267 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851268u, 5u, 0x785e8ull, 0x0ull);
    {   /* 00851268 CALL 0x8519f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85126du);
        CALL_FN(008519f2);
    }
    s3_verify_return(c, 0x0085126du);
L_0085126d: ;
    s3_instruction(c, 0x0085126du, 1u, 0x5eull, 0x0ull);
    {   /* 0085126d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085126eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085126e RET */
}
void fn_00851293(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851293u, 5u, 0xac633cb8ull, 0x0ull);
    c->r[0] = 0xac633cu;  /* 00851293 MOV EAX,0xac633c */
    s3_instruction(c, 0x00851298u, 5u, 0x20f8fbe8ull, 0x0ull);
    {   /* 00851298 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85129du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085129du);
    s3_instruction(c, 0x0085129du, 3u, 0xcec83ull, 0x0ull);
    {   /* 0085129d SUB ESP,0xc */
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
    s3_instruction(c, 0x008512a0u, 1u, 0x56ull, 0x0ull);
    {   /* 008512a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008512a1u, 1u, 0x57ull, 0x0ull);
    {   /* 008512a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008512a2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008512a2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008512a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008512a5 MOV ESI,ECX */
    s3_instruction(c, 0x008512a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008512a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008512aau, 1u, 0x50ull, 0x0ull);
    {   /* 008512aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008512abu, 5u, 0xffc1e05ce8ull, 0x0ull);
    {   /* 008512ab CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x8512b0u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x008512b0u);
    s3_instruction(c, 0x008512b0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008512b0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008512b3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008512b3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008512b7u, 5u, 0xffbb5337e8ull, 0x0ull);
    {   /* 008512b7 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8512bcu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x008512bcu);
    s3_instruction(c, 0x008512bcu, 4u, 0xf06583ull, 0x0ull);
    {   /* 008512bc AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008512c0u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008512c0 MOVZX EAX,AL */
    s3_instruction(c, 0x008512c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008512c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008512c5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008512c5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008512c9u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008512ff; }  /* 008512c9 JE 0x8512ff */
    s3_instruction(c, 0x008512cbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008512cb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008512ceu, 5u, 0x30868ull, 0x0ull);
    {   /* 008512ce PUSH 0x308 */
        uint32_t v_ = 0x308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008512d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008512d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008512d4u, 5u, 0xfff4d52ce8ull, 0x0ull);
    {   /* 008512d4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8512d9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008512d9u);
    s3_instruction(c, 0x008512d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008512d9 MOV ECX,EAX */
    s3_instruction(c, 0x008512dbu, 5u, 0xffbb5175e8ull, 0x0ull);
    {   /* 008512db CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8512e0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008512e0u);
    s3_instruction(c, 0x008512e0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008512e0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008512e3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008512e3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008512e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008512e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008512e6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008512e6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008512e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008512e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008512eau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008512ea MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008512eeu, 5u, 0xffbf4858e8ull, 0x0ull);
    {   /* 008512ee CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8512f3u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008512f3u);
    s3_instruction(c, 0x008512f3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008512f3 ADD ESP,0xc */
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
    s3_instruction(c, 0x008512f6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008512f6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008512fau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008512fa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008512fdu, 2u, 0x3aebull, 0x0ull);
    goto L_00851339;  /* 008512fd JMP 0x851339 */
L_008512ff: ;
    s3_instruction(c, 0x008512ffu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008512ff LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851302u, 5u, 0xffc6ba82e8ull, 0x0ull);
    {   /* 00851302 CALL 0x4bcd89 */
        c->r[4] -= 4; wr32(c->r[4], 0x851307u);
        recomp_call(c, 0x4bcd89u);
    }
    s3_verify_return(c, 0x00851307u);
    s3_instruction(c, 0x00851307u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851307 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085130au, 5u, 0x30968ull, 0x0ull);
    {   /* 0085130a PUSH 0x309 */
        uint32_t v_ = 0x309u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085130fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085130f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851310u, 5u, 0xfff4d4f0e8ull, 0x0ull);
    {   /* 00851310 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x851315u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00851315u);
    s3_instruction(c, 0x00851315u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851315 MOV ECX,EAX */
    s3_instruction(c, 0x00851317u, 5u, 0xffbb5139e8ull, 0x0ull);
    {   /* 00851317 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x85131cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0085131cu);
    s3_instruction(c, 0x0085131cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085131c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085131fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085131f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00851321u, 1u, 0x50ull, 0x0ull);
    {   /* 00851321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851322u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00851322 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851325u, 1u, 0x50ull, 0x0ull);
    {   /* 00851325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851326u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00851326 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0085132au, 5u, 0xffbf481ce8ull, 0x0ull);
    {   /* 0085132a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x85132fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0085132fu);
    s3_instruction(c, 0x0085132fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085132f ADD ESP,0xc */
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
    s3_instruction(c, 0x00851332u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851332 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851336u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851336 LEA ECX,dword ptr [EBP + 0x8] */
L_00851339: ;
    s3_instruction(c, 0x00851339u, 5u, 0xffbb4fa1e8ull, 0x0ull);
    {   /* 00851339 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85133eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085133eu);
    s3_instruction(c, 0x0085133eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085133e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851340u, 1u, 0x51ull, 0x0ull);
    {   /* 00851340 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851341u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00851341 MOV EDI,ESP */
    s3_instruction(c, 0x00851343u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00851343 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00851346u, 2u, 0xff6aull, 0x0ull);
    {   /* 00851346 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851348u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00851348 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085134bu, 5u, 0xffbd6ed6e8ull, 0x0ull);
    {   /* 0085134b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x851350u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00851350u);
    s3_instruction(c, 0x00851350u, 1u, 0x50ull, 0x0ull);
    {   /* 00851350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851351u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851351 MOV ECX,EDI */
    s3_instruction(c, 0x00851353u, 5u, 0xffcc9d51e8ull, 0x0ull);
    {   /* 00851353 CALL 0x51b0a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851358u);
        recomp_call(c, 0x51b0a9u);
    }
    s3_verify_return(c, 0x00851358u);
    s3_instruction(c, 0x00851358u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00851358 MOV ECX,ESI */
    s3_instruction(c, 0x0085135au, 5u, 0xffffd8f4e8ull, 0x0ull);
    {   /* 0085135a CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x85135fu);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0085135fu);
    s3_instruction(c, 0x0085135fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0085135f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851363u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00851363 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851366u, 5u, 0xffbb4f74e8ull, 0x0ull);
    {   /* 00851366 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85136bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085136bu);
    s3_instruction(c, 0x0085136bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085136b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085136fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085136f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851372u, 5u, 0xffbb4f68e8ull, 0x0ull);
    {   /* 00851372 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851377u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851377u);
    s3_instruction(c, 0x00851377u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00851377 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085137au, 1u, 0x5full, 0x0ull);
    {   /* 0085137a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085137bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085137b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00851382u, 1u, 0x5eull, 0x0ull);
    {   /* 00851382 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851383u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00851383 LEAVE */
    s3_instruction(c, 0x00851384u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00851384 RET 0x4 */
}
void fn_00851387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851387u, 5u, 0xac6370b8ull, 0x0ull);
    c->r[0] = 0xac6370u;  /* 00851387 MOV EAX,0xac6370 */
    s3_instruction(c, 0x0085138cu, 5u, 0x20f807e8ull, 0x0ull);
    {   /* 0085138c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x851391u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00851391u);
    s3_instruction(c, 0x00851391u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00851391 SUB ESP,0xc */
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
    s3_instruction(c, 0x00851394u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00851394 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851397u, 1u, 0x56ull, 0x0ull);
    {   /* 00851397 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851398u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00851398 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085139bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085139b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085139cu, 5u, 0xffc1df6be8ull, 0x0ull);
    {   /* 0085139c CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x8513a1u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x008513a1u);
    s3_instruction(c, 0x008513a1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008513a1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008513a4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008513a4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008513a8u, 5u, 0xffbb5246e8ull, 0x0ull);
    {   /* 008513a8 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8513adu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x008513adu);
    s3_instruction(c, 0x008513adu, 4u, 0xf06583ull, 0x0ull);
    {   /* 008513ad AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008513b1u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008513b1 MOVZX EAX,AL */
    s3_instruction(c, 0x008513b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008513b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008513b6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008513b6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008513bau, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008513f0; }  /* 008513ba JE 0x8513f0 */
    s3_instruction(c, 0x008513bcu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008513bc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008513bfu, 5u, 0x30a68ull, 0x0ull);
    {   /* 008513bf PUSH 0x30a */
        uint32_t v_ = 0x30au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008513c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008513c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008513c5u, 5u, 0xfff4d43be8ull, 0x0ull);
    {   /* 008513c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8513cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008513cau);
    s3_instruction(c, 0x008513cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008513ca MOV ECX,EAX */
    s3_instruction(c, 0x008513ccu, 5u, 0xffbb5084e8ull, 0x0ull);
    {   /* 008513cc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8513d1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008513d1u);
    s3_instruction(c, 0x008513d1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008513d1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008513d4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008513d4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008513d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008513d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008513d7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008513d7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008513dau, 1u, 0x50ull, 0x0ull);
    {   /* 008513da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008513dbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008513db MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008513dfu, 5u, 0xffbf4767e8ull, 0x0ull);
    {   /* 008513df CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8513e4u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008513e4u);
    s3_instruction(c, 0x008513e4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008513e4 ADD ESP,0xc */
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
    s3_instruction(c, 0x008513e7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008513e7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008513ebu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008513eb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008513eeu, 2u, 0x32ebull, 0x0ull);
    goto L_00851422;  /* 008513ee JMP 0x851422 */
L_008513f0: ;
    s3_instruction(c, 0x008513f0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008513f0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008513f3u, 5u, 0x30b68ull, 0x0ull);
    {   /* 008513f3 PUSH 0x30b */
        uint32_t v_ = 0x30bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008513f8u, 1u, 0x50ull, 0x0ull);
    {   /* 008513f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008513f9u, 5u, 0xfff4d407e8ull, 0x0ull);
    {   /* 008513f9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8513feu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008513feu);
    s3_instruction(c, 0x008513feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008513fe MOV ECX,EAX */
    s3_instruction(c, 0x00851400u, 5u, 0xffbb5050e8ull, 0x0ull);
    {   /* 00851400 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x851405u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00851405u);
    s3_instruction(c, 0x00851405u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00851405 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851408u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00851408 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085140au, 1u, 0x50ull, 0x0ull);
    {   /* 0085140a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085140bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0085140b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085140eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085140e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085140fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0085140f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00851413u, 5u, 0xffbf4733e8ull, 0x0ull);
    {   /* 00851413 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x851418u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00851418u);
    s3_instruction(c, 0x00851418u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00851418 ADD ESP,0xc */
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
    s3_instruction(c, 0x0085141bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085141b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085141fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0085141f LEA ECX,dword ptr [EBP + 0x8] */
L_00851422: ;
    s3_instruction(c, 0x00851422u, 5u, 0xffbb4eb8e8ull, 0x0ull);
    {   /* 00851422 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851427u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851427u);
    s3_instruction(c, 0x00851427u, 2u, 0xff6aull, 0x0ull);
    {   /* 00851427 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851429u, 1u, 0x51ull, 0x0ull);
    {   /* 00851429 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085142au, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 0085142a MOV ESI,ESP */
    s3_instruction(c, 0x0085142cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085142c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085142fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085142f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851431u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00851431 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851434u, 5u, 0xffbd6dede8ull, 0x0ull);
    {   /* 00851434 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x851439u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00851439u);
    s3_instruction(c, 0x00851439u, 1u, 0x50ull, 0x0ull);
    {   /* 00851439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085143au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085143a MOV ECX,ESI */
    s3_instruction(c, 0x0085143cu, 5u, 0xffcc9c68e8ull, 0x0ull);
    {   /* 0085143c CALL 0x51b0a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851441u);
        recomp_call(c, 0x51b0a9u);
    }
    s3_verify_return(c, 0x00851441u);
    s3_instruction(c, 0x00851441u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851441 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851445u, 5u, 0xaffe8ull, 0x0ull);
    {   /* 00851445 CALL 0x851f49 */
        c->r[4] -= 4; wr32(c->r[4], 0x85144au);
        CALL_FN(00851f49);
    }
    s3_verify_return(c, 0x0085144au);
    s3_instruction(c, 0x0085144au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085144a MOV ECX,EAX */
    s3_instruction(c, 0x0085144cu, 5u, 0xffffd802e8ull, 0x0ull);
    {   /* 0085144c CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x851451u);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x00851451u);
    s3_instruction(c, 0x00851451u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00851451 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851455u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00851455 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851458u, 5u, 0xffbb4e82e8ull, 0x0ull);
    {   /* 00851458 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85145du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085145du);
    s3_instruction(c, 0x0085145du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085145d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851461u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00851461 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851464u, 5u, 0xffbb4e76e8ull, 0x0ull);
    {   /* 00851464 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851469u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851469u);
    s3_instruction(c, 0x00851469u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00851469 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085146cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085146c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00851473u, 1u, 0x5eull, 0x0ull);
    {   /* 00851473 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851474u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00851474 LEAVE */
    s3_instruction(c, 0x00851475u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00851475 RET 0x4 */
}
static void body_00851478(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8515bcu: goto L_008515bc;
    default: break;
    }
    s3_instruction(c, 0x00851478u, 5u, 0xac639eb8ull, 0x0ull);
    c->r[0] = 0xac639eu;  /* 00851478 MOV EAX,0xac639e */
    s3_instruction(c, 0x0085147du, 5u, 0x20f716e8ull, 0x0ull);
    {   /* 0085147d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x851482u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00851482u);
    s3_instruction(c, 0x00851482u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00851482 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00851485u, 1u, 0x53ull, 0x0ull);
    {   /* 00851485 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851486u, 1u, 0x56ull, 0x0ull);
    {   /* 00851486 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851487u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00851487 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085148au, 1u, 0x57ull, 0x0ull);
    {   /* 0085148a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085148bu, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0085148b MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00851491u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851491 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851494u, 1u, 0x50ull, 0x0ull);
    {   /* 00851494 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851495u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00851495 MOV ECX,ESI */
    s3_instruction(c, 0x00851497u, 5u, 0xffc1de70e8ull, 0x0ull);
    {   /* 00851497 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x85149cu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0085149cu);
    s3_instruction(c, 0x0085149cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0085149c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085149eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085149e MOV ECX,ESI */
    s3_instruction(c, 0x008514a0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008514a0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008514a3u, 5u, 0xffbb514be8ull, 0x0ull);
    {   /* 008514a3 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8514a8u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x008514a8u);
    s3_instruction(c, 0x008514a8u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008514a8 MOVZX EAX,AL */
    s3_instruction(c, 0x008514abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008514ab MOV ECX,ESI */
    s3_instruction(c, 0x008514adu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008514ad MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008514b0u, 5u, 0xffbb5174e8ull, 0x0ull);
    {   /* 008514b0 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x8514b5u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x008514b5u);
    s3_instruction(c, 0x008514b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008514b5 MOV ECX,ESI */
    s3_instruction(c, 0x008514b7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008514b7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008514bau, 5u, 0xffbb5134e8ull, 0x0ull);
    {   /* 008514ba CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8514bfu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x008514bfu);
    s3_instruction(c, 0x008514bfu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008514bf MOVZX EAX,AL */
    s3_instruction(c, 0x008514c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 008514c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x008514c4u, 6u, 0xa4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0085156e; }  /* 008514c4 JNE 0x85156e */
    s3_instruction(c, 0x008514cau, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 008514ca MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x008514cfu, 3u, 0x285839ull, 0x0ull);
    {   /* 008514cf CMP dword ptr [EAX + 0x28],EBX */
        uint32_t ad_ = (c->r[0] + 0x28u);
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
    s3_instruction(c, 0x008514d2u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008514f8; }  /* 008514d2 JE 0x8514f8 */
    s3_instruction(c, 0x008514d4u, 1u, 0x51ull, 0x0ull);
    {   /* 008514d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008514d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008514d5 MOV ECX,ESP */
    s3_instruction(c, 0x008514d7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008514d7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008514dau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008514da MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008514ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008514dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008514deu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008514de MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008514e0u, 5u, 0xffbc6ce4e8ull, 0x0ull);
    {   /* 008514e0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8514e5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008514e5u);
    s3_instruction(c, 0x008514e5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008514e5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008514e8u, 5u, 0xffce77abe8ull, 0x0ull);
    {   /* 008514e8 CALL 0x538c98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8514edu);
        recomp_call(c, 0x538c98u);
    }
    s3_verify_return(c, 0x008514edu);
    s3_instruction(c, 0x008514edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008514ed MOV ECX,EAX */
    s3_instruction(c, 0x008514efu, 5u, 0xffc4d80ce8ull, 0x0ull);
    {   /* 008514ef CALL 0x49ed00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8514f4u);
        recomp_call(c, 0x49ed00u);
    }
    s3_verify_return(c, 0x008514f4u);
    s3_instruction(c, 0x008514f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 008514f4 CMP EAX,EBX */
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
    s3_instruction(c, 0x008514f6u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085156e; }  /* 008514f6 JE 0x85156e */
L_008514f8: ;
    s3_instruction(c, 0x008514f8u, 2u, 0x7a6aull, 0x0ull);
    {   /* 008514f8 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008514fau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008514fa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008514fdu, 5u, 0xffe9b4cce8ull, 0x0ull);
    {   /* 008514fd CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x851502u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00851502u);
    s3_instruction(c, 0x00851502u, 2u, 0x56aull, 0x0ull);
    {   /* 00851502 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851504u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00851504 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00851507u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00851507 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0085150bu, 5u, 0xffbb5039e8ull, 0x0ull);
    {   /* 0085150b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x851510u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00851510u);
    s3_instruction(c, 0x00851510u, 1u, 0x51ull, 0x0ull);
    {   /* 00851510 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851511u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851511 MOV ECX,ESP */
    s3_instruction(c, 0x00851513u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851513 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851516u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00851516 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00851519u, 1u, 0x50ull, 0x0ull);
    {   /* 00851519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085151au, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0085151a MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0085151cu, 5u, 0xffbc6ca8e8ull, 0x0ull);
    {   /* 0085151c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851521u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00851521u);
    s3_instruction(c, 0x00851521u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00851521 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00851524u, 5u, 0xffc1dea6e8ull, 0x0ull);
    {   /* 00851524 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x851529u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00851529u);
    s3_instruction(c, 0x00851529u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851529 MOV ECX,EDI */
    s3_instruction(c, 0x0085152bu, 5u, 0xffc5add8e8ull, 0x0ull);
    {   /* 0085152b CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x851530u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x00851530u);
    s3_instruction(c, 0x00851530u, 1u, 0x51ull, 0x0ull);
    {   /* 00851530 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851531u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851531 MOV ECX,ESP */
    s3_instruction(c, 0x00851533u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00851533 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00851536u, 2u, 0xff6aull, 0x0ull);
    {   /* 00851536 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851538u, 1u, 0x50ull, 0x0ull);
    {   /* 00851538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851539u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00851539 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0085153bu, 5u, 0xffbc30d7e8ull, 0x0ull);
    {   /* 0085153b CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x851540u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00851540u);
    s3_instruction(c, 0x00851540u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00851540 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00851543u, 5u, 0xffc1de87e8ull, 0x0ull);
    {   /* 00851543 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x851548u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00851548u);
    s3_instruction(c, 0x00851548u, 2u, 0x16aull, 0x0ull);
    {   /* 00851548 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085154au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0085154a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085154du, 5u, 0xffbb4ff7e8ull, 0x0ull);
    {   /* 0085154d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x851552u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00851552u);
    s3_instruction(c, 0x00851552u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00851552 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00851558u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00851558 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085155bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085155b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085155cu, 5u, 0xffc44e1ae8ull, 0x0ull);
    {   /* 0085155c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x851561u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00851561u);
    s3_instruction(c, 0x00851561u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00851561 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00851564u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00851564 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00851567u, 5u, 0xffbd7785e8ull, 0x0ull);
    {   /* 00851567 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x85156cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0085156cu);
    s3_instruction(c, 0x0085156cu, 2u, 0x4eebull, 0x0ull);
    goto L_008515bc;  /* 0085156c JMP 0x8515bc */
L_0085156e: ;
    s3_instruction(c, 0x0085156eu, 5u, 0x11868ull, 0x0ull);
    {   /* 0085156e PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851573u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00851573 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00851578u, 5u, 0xffbb1ae8e8ull, 0x0ull);
    {   /* 00851578 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x85157du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0085157du);
    TAIL_FN2(0085157d); return;
L_008515bc: ;
    s3_instruction(c, 0x008515bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008515bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008515c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008515c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008515c3u, 5u, 0xffbb4d17e8ull, 0x0ull);
    {   /* 008515c3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8515c8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008515c8u);
    s3_instruction(c, 0x008515c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008515c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008515cbu, 1u, 0x5full, 0x0ull);
    {   /* 008515cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008515ccu, 1u, 0x5eull, 0x0ull);
    {   /* 008515cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008515cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008515cd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008515d4u, 1u, 0x5bull, 0x0ull);
    {   /* 008515d4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008515d5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008515d5 LEAVE */
    s3_instruction(c, 0x008515d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008515d6 RET */
}
void fn_00851478(X86 *RECOMP_CTX c) { body_00851478(c, 0u); }
void fn_008515bc(X86 *RECOMP_CTX c) { body_00851478(c, 0x8515bcu); }
void fn_0085157d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085157du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085157d MOV ECX,EAX */
    s3_instruction(c, 0x0085157fu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0085157f MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00851582u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00851582 CMP ECX,EBX */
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
    s3_instruction(c, 0x00851584u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00851584 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00851588u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851593; }  /* 00851588 JE 0x851593 */
    s3_instruction(c, 0x0085158au, 5u, 0xffccece7e8ull, 0x0ull);
    {   /* 0085158a CALL 0x520276 */
        c->r[4] -= 4; wr32(c->r[4], 0x85158fu);
        recomp_call(c, 0x520276u);
    }
    s3_verify_return(c, 0x0085158fu);
    s3_instruction(c, 0x0085158fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0085158f MOV ESI,EAX */
    s3_instruction(c, 0x00851591u, 2u, 0x2ebull, 0x0ull);
    goto L_00851595;  /* 00851591 JMP 0x851595 */
L_00851593: ;
    s3_instruction(c, 0x00851593u, 2u, 0xf633ull, 0x0ull);
    {   /* 00851593 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00851595: ;
    s3_instruction(c, 0x00851595u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00851595 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851598u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851598 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085159bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085159b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085159eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0085159e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008515a1u, 1u, 0x51ull, 0x0ull);
    {   /* 008515a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008515a2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008515a2 MOV ECX,ESP */
    s3_instruction(c, 0x008515a4u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008515a4 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008515a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008515a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008515a8u, 5u, 0xffbd6c64e8ull, 0x0ull);
    {   /* 008515a8 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x8515adu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x008515adu);
    s3_instruction(c, 0x008515adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008515ad MOV ECX,ESI */
    s3_instruction(c, 0x008515afu, 5u, 0xffcd1577e8ull, 0x0ull);
    {   /* 008515af CALL 0x522b2b */
        c->r[4] -= 4; wr32(c->r[4], 0x8515b4u);
        CALL_FN(00522b2b);
    }
    s3_verify_return(c, 0x008515b4u);
    s3_instruction(c, 0x008515b4u, 1u, 0x56ull, 0x0ull);
    {   /* 008515b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008515b5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008515b5 MOV ECX,EDI */
    s3_instruction(c, 0x008515b7u, 5u, 0x1d3213e8ull, 0x0ull);
    {   /* 008515b7 CALL 0xa247cf */
        c->r[4] -= 4; wr32(c->r[4], 0x8515bcu);
        recomp_call(c, 0xa247cfu);
    }
    s3_verify_return(c, 0x008515bcu);
    TAIL_FN(008515bc); return;
}
void fn_008515d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008515d7u, 5u, 0xac6400b8ull, 0x0ull);
    c->r[0] = 0xac6400u;  /* 008515d7 MOV EAX,0xac6400 */
    s3_instruction(c, 0x008515dcu, 5u, 0x20f5b7e8ull, 0x0ull);
    {   /* 008515dc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8515e1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008515e1u);
    s3_instruction(c, 0x008515e1u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 008515e1 SUB ESP,0x3c */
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
    s3_instruction(c, 0x008515e4u, 1u, 0x53ull, 0x0ull);
    {   /* 008515e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008515e5u, 1u, 0x56ull, 0x0ull);
    {   /* 008515e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008515e6u, 1u, 0x57ull, 0x0ull);
    {   /* 008515e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008515e7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008515e7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008515eau, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 008515ea MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x008515edu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008515ed MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008515f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008515f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008515f1u, 5u, 0xffc1dd16e8ull, 0x0ull);
    {   /* 008515f1 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x8515f6u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x008515f6u);
    s3_instruction(c, 0x008515f6u, 2u, 0xf633ull, 0x0ull);
    {   /* 008515f6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008515f8u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 008515f8 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x008515fbu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 008515fb MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x008515feu, 1u, 0x56ull, 0x0ull);
    {   /* 008515fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008515ffu, 1u, 0x56ull, 0x0ull);
    {   /* 008515ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851600u, 5u, 0xaf39a4bfull, 0x0ull);
    c->r[7] = 0xaf39a4u;  /* 00851600 MOV EDI,0xaf39a4 */
    s3_instruction(c, 0x00851605u, 1u, 0x57ull, 0x0ull);
    {   /* 00851605 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851606u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851606 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851609u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851609 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085160du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0085160d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085160fu, 5u, 0xffc159fce8ull, 0x0ull);
    {   /* 0085160f CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x851614u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00851614u);
    s3_instruction(c, 0x00851614u, 2u, 0xc63bull, 0x0ull);
    {   /* 00851614 CMP EAX,ESI */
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
    s3_instruction(c, 0x00851616u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00851616 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00851619u, 2u, 0x6d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00851688; }  /* 00851619 JGE 0x851688 */
    s3_instruction(c, 0x0085161bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0085161b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085161eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0085161e CMP EAX,ESI */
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
    s3_instruction(c, 0x00851620u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851627; }  /* 00851620 JE 0x851627 */
    s3_instruction(c, 0x00851622u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00851622 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00851625u, 2u, 0x2ebull, 0x0ull);
    goto L_00851629;  /* 00851625 JMP 0x851629 */
L_00851627: ;
    s3_instruction(c, 0x00851627u, 2u, 0xc033ull, 0x0ull);
    {   /* 00851627 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00851629: ;
    s3_instruction(c, 0x00851629u, 1u, 0x48ull, 0x0ull);
    {   /* 00851629 DEC EAX */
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
    s3_instruction(c, 0x0085162au, 1u, 0x50ull, 0x0ull);
    {   /* 0085162a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085162bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0085162b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085162eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085162e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085162fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0085162f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851632u, 5u, 0xffc22168e8ull, 0x0ull);
    {   /* 00851632 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x851637u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00851637u);
    s3_instruction(c, 0x00851637u, 1u, 0x50ull, 0x0ull);
    {   /* 00851637 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851638u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00851638 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0085163bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0085163b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0085163fu, 5u, 0xffbc6b85e8ull, 0x0ull);
    {   /* 0085163f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851644u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00851644u);
    s3_instruction(c, 0x00851644u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00851644 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00851647u, 2u, 0xc63bull, 0x0ull);
    {   /* 00851647 CMP EAX,ESI */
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
    s3_instruction(c, 0x00851649u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851649 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085164du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851659; }  /* 0085164d JE 0x851659 */
    s3_instruction(c, 0x0085164fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0085164f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00851652u, 1u, 0x50ull, 0x0ull);
    {   /* 00851652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851653u, 5u, 0xffbd76bbe8ull, 0x0ull);
    {   /* 00851653 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x851658u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00851658u);
    s3_instruction(c, 0x00851658u, 1u, 0x59ull, 0x0ull);
    {   /* 00851658 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00851659: ;
    s3_instruction(c, 0x00851659u, 2u, 0x16aull, 0x0ull);
    {   /* 00851659 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085165bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0085165b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085165eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085165e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085165fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0085165f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851662u, 5u, 0xffc22154e8ull, 0x0ull);
    {   /* 00851662 CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0x851667u);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x00851667u);
    s3_instruction(c, 0x00851667u, 5u, 0xaf0d5068ull, 0x0ull);
    {   /* 00851667 PUSH 0xaf0d50 */
        uint32_t v_ = 0xaf0d50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085166cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085166c MOV ECX,EAX */
    s3_instruction(c, 0x0085166eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0085166e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00851672u, 5u, 0xffc7b014e8ull, 0x0ull);
    {   /* 00851672 CALL 0x4cc68b */
        c->r[4] -= 4; wr32(c->r[4], 0x851677u);
        recomp_call(c, 0x4cc68bu);
    }
    s3_verify_return(c, 0x00851677u);
    s3_instruction(c, 0x00851677u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00851677 MOV EBX,EAX */
    s3_instruction(c, 0x00851679u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00851679 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085167cu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0085167c NEG EBX */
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
    s3_instruction(c, 0x0085167eu, 2u, 0xdb1bull, 0x0ull);
    {   /* 0085167e SBB EBX,EBX */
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
    s3_instruction(c, 0x00851680u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 00851680 NEG EBX */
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
    s3_instruction(c, 0x00851682u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851682 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851686u, 2u, 0x21ebull, 0x0ull);
    goto L_008516a9;  /* 00851686 JMP 0x8516a9 */
L_00851688: ;
    s3_instruction(c, 0x00851688u, 1u, 0x50ull, 0x0ull);
    {   /* 00851688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851689u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00851689 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085168cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085168c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085168du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0085168d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851690u, 5u, 0xffc2210ae8ull, 0x0ull);
    {   /* 00851690 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x851695u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00851695u);
    s3_instruction(c, 0x00851695u, 1u, 0x50ull, 0x0ull);
    {   /* 00851695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851696u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00851696 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00851699u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00851699 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0085169du, 5u, 0xffbc6b27e8ull, 0x0ull);
    {   /* 0085169d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8516a2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008516a2u);
    s3_instruction(c, 0x008516a2u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008516a2 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008516a5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008516a5 MOV byte ptr [EBP + -0x4],0x1 */
L_008516a9: ;
    s3_instruction(c, 0x008516a9u, 2u, 0xc63bull, 0x0ull);
    {   /* 008516a9 CMP EAX,ESI */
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
    s3_instruction(c, 0x008516abu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008516b7; }  /* 008516ab JE 0x8516b7 */
    s3_instruction(c, 0x008516adu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008516ad ADD EAX,-0xc */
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
    s3_instruction(c, 0x008516b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008516b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008516b1u, 5u, 0xffbd765de8ull, 0x0ull);
    {   /* 008516b1 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8516b6u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008516b6u);
    s3_instruction(c, 0x008516b6u, 1u, 0x59ull, 0x0ull);
    {   /* 008516b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008516b7: ;
    s3_instruction(c, 0x008516b7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008516b7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008516bau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008516ba MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008516bdu, 6u, 0xe4b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xe4u);  /* 008516bd LEA ESI,dword ptr [EAX + 0xe4] */
L_008516c3: ;
    s3_instruction(c, 0x008516c3u, 2u, 0xc033ull, 0x0ull);
    {   /* 008516c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008516c5u, 3u, 0xf44639ull, 0x0ull);
    {   /* 008516c5 CMP dword ptr [ESI + -0xc],EAX */
        uint32_t ad_ = (c->r[6] + 0xfffffff4u);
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
    s3_instruction(c, 0x008516c8u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008516e2; }  /* 008516c8 JE 0x8516e2 */
    s3_instruction(c, 0x008516cau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008516ca MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008516ccu, 2u, 0xc83bull, 0x0ull);
    {   /* 008516cc CMP ECX,EAX */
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
    s3_instruction(c, 0x008516ceu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008516d5; }  /* 008516ce JE 0x8516d5 */
    s3_instruction(c, 0x008516d0u, 5u, 0xffbb9c56e8ull, 0x0ull);
    {   /* 008516d0 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x8516d5u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x008516d5u);
L_008516d5: ;
    s3_instruction(c, 0x008516d5u, 1u, 0x50ull, 0x0ull);
    {   /* 008516d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008516d6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008516d6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008516d9u, 5u, 0xffc7afade8ull, 0x0ull);
    {   /* 008516d9 CALL 0x4cc68b */
        c->r[4] -= 4; wr32(c->r[4], 0x8516deu);
        recomp_call(c, 0x4cc68bu);
    }
    s3_verify_return(c, 0x008516deu);
    s3_instruction(c, 0x008516deu, 2u, 0xc085ull, 0x0ull);
    {   /* 008516de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008516e0u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008516f3; }  /* 008516e0 JE 0x8516f3 */
L_008516e2: ;
    s3_instruction(c, 0x008516e2u, 3u, 0xf045ffull, 0x0ull);
    {   /* 008516e2 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x008516e5u, 3u, 0x20c683ull, 0x0ull);
    {   /* 008516e5 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x008516e8u, 4u, 0x3f07d83ull, 0x0ull);
    {   /* 008516e8 CMP dword ptr [EBP + -0x10],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008516ecu, 2u, 0xd57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008516c3; }  /* 008516ec JL 0x8516c3 */
    s3_instruction(c, 0x008516eeu, 5u, 0x233e9ull, 0x0ull);
    goto L_00851926;  /* 008516ee JMP 0x851926 */
L_008516f3: ;
    s3_instruction(c, 0x008516f3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008516f3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008516f6u, 3u, 0x6c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x6cu));  /* 008516f6 MOV EAX,dword ptr [ECX + 0x6c] */
    s3_instruction(c, 0x008516f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008516f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008516fbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851706; }  /* 008516fb JE 0x851706 */
    s3_instruction(c, 0x008516fdu, 3u, 0x1f883ull, 0x0ull);
    {   /* 008516fd CMP EAX,0x1 */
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
    s3_instruction(c, 0x00851700u, 6u, 0xf9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008517ff; }  /* 00851700 JNE 0x8517ff */
L_00851706: ;
    s3_instruction(c, 0x00851706u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00851706 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851709u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00851709 SHL EAX,0x5 */
    s3_instruction(c, 0x0085170cu, 3u, 0x8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1]);  /* 0085170c LEA ESI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x0085170fu, 6u, 0xdc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 0085170f MOV dword ptr [ESI + 0xdc],EBX */
    s3_instruction(c, 0x00851715u, 7u, 0xd4be83ull, 0x0ull);
    {   /* 00851715 CMP dword ptr [ESI + 0xd4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd4u);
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
    s3_instruction(c, 0x0085171cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851728; }  /* 0085171c JNE 0x851728 */
    s3_instruction(c, 0x0085171eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085171e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851723u, 5u, 0x20e6bce8ull, 0x0ull);
    {   /* 00851723 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x851728u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00851728u);
L_00851728: ;
    s3_instruction(c, 0x00851728u, 6u, 0xd4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xd4u));  /* 00851728 MOV EDI,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0085172eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085172e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00851730u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00851730 MOV ECX,EBX */
    s3_instruction(c, 0x00851732u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00851732 NEG ECX */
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
    s3_instruction(c, 0x00851734u, 2u, 0xc91bull, 0x0ull);
    {   /* 00851734 SBB ECX,ECX */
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
    s3_instruction(c, 0x00851736u, 6u, 0xcfffffffe181ull, 0x0ull);
    {   /* 00851736 AND ECX,0xcfffffff */
        uint32_t r_ = (c->r[1] & 0xcfffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085173cu, 1u, 0x51ull, 0x0ull);
    {   /* 0085173c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085173du, 1u, 0x57ull, 0x0ull);
    {   /* 0085173d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085173eu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0085173e CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x851744u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00851744u);
    s3_instruction(c, 0x00851744u, 2u, 0xc085ull, 0x0ull);
    {   /* 00851744 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851746u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00851754; }  /* 00851746 JGE 0x851754 */
    s3_instruction(c, 0x00851748u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00851748 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085174du, 1u, 0x57ull, 0x0ull);
    {   /* 0085174d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085174eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085174e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085174fu, 5u, 0x20e69ee8ull, 0x0ull);
    {   /* 0085174f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x851754u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00851754u);
L_00851754: ;
    s3_instruction(c, 0x00851754u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00851754 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00851759u, 1u, 0x57ull, 0x0ull);
    {   /* 00851759 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085175au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0085175a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0085175du, 5u, 0xffbb1823e8ull, 0x0ull);
    {   /* 0085175d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x851762u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00851762u);
    s3_instruction(c, 0x00851762u, 1u, 0x57ull, 0x0ull);
    {   /* 00851762 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851763u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00851763 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00851766u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00851766 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0085176au, 5u, 0xffbb1816e8ull, 0x0ull);
    {   /* 0085176a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85176fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085176fu);
    s3_instruction(c, 0x0085176fu, 7u, 0xd4be83ull, 0x0ull);
    {   /* 0085176f CMP dword ptr [ESI + 0xd4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd4u);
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
    s3_instruction(c, 0x00851776u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00851776 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0085177au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851786; }  /* 0085177a JNE 0x851786 */
    s3_instruction(c, 0x0085177cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085177c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851781u, 5u, 0x20e65ee8ull, 0x0ull);
    {   /* 00851781 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x851786u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00851786u);
L_00851786: ;
    s3_instruction(c, 0x00851786u, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 00851786 MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0085178cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085178c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085178fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085178f MOV EDI,ESP */
    s3_instruction(c, 0x00851791u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00851791 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00851794u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00851794 MOVSD */
    s3_instruction(c, 0x00851795u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00851795 MOVSD */
    s3_instruction(c, 0x00851796u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00851796 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00851798u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00851798 MOVSD */
    s3_instruction(c, 0x00851799u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00851799 MOVSD */
    s3_instruction(c, 0x0085179au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085179a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085179du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085179d MOV EDI,ESP */
    s3_instruction(c, 0x0085179fu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0085179f LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008517a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008517a2 MOVSD */
    s3_instruction(c, 0x008517a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008517a3 MOVSD */
    s3_instruction(c, 0x008517a4u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 008517a4 NEG EBX */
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
    s3_instruction(c, 0x008517a6u, 2u, 0xdb1bull, 0x0ull);
    {   /* 008517a6 SBB EBX,EBX */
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
    s3_instruction(c, 0x008517a8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008517a8 MOVSD */
    s3_instruction(c, 0x008517a9u, 3u, 0x20e383ull, 0x0ull);
    {   /* 008517a9 AND EBX,0x20 */
        uint32_t r_ = (c->r[3] & 0x20u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008517acu, 1u, 0x53ull, 0x0ull);
    {   /* 008517ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517adu, 1u, 0x50ull, 0x0ull);
    {   /* 008517ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517aeu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008517ae MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008517b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008517b1 MOVSD */
    s3_instruction(c, 0x008517b2u, 6u, 0x11091ffull, 0x0ull);
    {   /* 008517b2 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x8517b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008517b8u);
    s3_instruction(c, 0x008517b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008517b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008517bau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008517ca; }  /* 008517ba JGE 0x8517ca */
    s3_instruction(c, 0x008517bcu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 008517bc PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517c1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008517c1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008517c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517c5u, 5u, 0x20e628e8ull, 0x0ull);
    {   /* 008517c5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8517cau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008517cau);
L_008517ca: ;
    s3_instruction(c, 0x008517cau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008517ca LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008517cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008517cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517ceu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008517ce MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008517d2u, 5u, 0xffbb1146e8ull, 0x0ull);
    {   /* 008517d2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8517d7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008517d7u);
    s3_instruction(c, 0x008517d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008517d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008517d9u, 1u, 0x59ull, 0x0ull);
    {   /* 008517d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008517dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008517e2; }  /* 008517da JGE 0x8517e2 */
    s3_instruction(c, 0x008517dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008517dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517ddu, 5u, 0x20e602e8ull, 0x0ull);
    {   /* 008517dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8517e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008517e2u);
L_008517e2: ;
    s3_instruction(c, 0x008517e2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008517e2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008517e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008517e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517e6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008517e6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008517eau, 5u, 0xffbb112ee8ull, 0x0ull);
    {   /* 008517ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8517efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008517efu);
    s3_instruction(c, 0x008517efu, 2u, 0xc085ull, 0x0ull);
    {   /* 008517ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008517f1u, 1u, 0x59ull, 0x0ull);
    {   /* 008517f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008517f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008517fa; }  /* 008517f2 JGE 0x8517fa */
    s3_instruction(c, 0x008517f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008517f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008517f5u, 5u, 0x20e5eae8ull, 0x0ull);
    {   /* 008517f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8517fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008517fau);
L_008517fa: ;
    s3_instruction(c, 0x008517fau, 5u, 0xaf39a4bfull, 0x0ull);
    c->r[7] = 0xaf39a4u;  /* 008517fa MOV EDI,0xaf39a4 */
L_008517ff: ;
    s3_instruction(c, 0x008517ffu, 2u, 0xf633ull, 0x0ull);
    {   /* 008517ff XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851801u, 3u, 0xe87539ull, 0x0ull);
    {   /* 00851801 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00851804u, 1u, 0x56ull, 0x0ull);
    {   /* 00851804 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851805u, 6u, 0x1138c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0085191e; }  /* 00851805 JL 0x85191e */
    s3_instruction(c, 0x0085180bu, 1u, 0x56ull, 0x0ull);
    {   /* 0085180b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085180cu, 1u, 0x57ull, 0x0ull);
    {   /* 0085180c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085180du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0085180d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851810u, 5u, 0xffc157fbe8ull, 0x0ull);
    {   /* 00851810 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x851815u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00851815u);
    s3_instruction(c, 0x00851815u, 1u, 0x50ull, 0x0ull);
    {   /* 00851815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851816u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00851816 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00851819u, 1u, 0x50ull, 0x0ull);
    {   /* 00851819 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085181au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0085181a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085181du, 5u, 0xffc21f7de8ull, 0x0ull);
    {   /* 0085181d CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x851822u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00851822u);
    s3_instruction(c, 0x00851822u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00851822 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851825u, 2u, 0xc63bull, 0x0ull);
    {   /* 00851825 CMP EAX,ESI */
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
    s3_instruction(c, 0x00851827u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00851827 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0085182bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851830; }  /* 0085182b JE 0x851830 */
    s3_instruction(c, 0x0085182du, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0085182d MOV ESI,dword ptr [EAX + -0x4] */
L_00851830: ;
    s3_instruction(c, 0x00851830u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00851830 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851832u, 1u, 0x53ull, 0x0ull);
    {   /* 00851832 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851833u, 1u, 0x53ull, 0x0ull);
    {   /* 00851833 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851834u, 1u, 0x57ull, 0x0ull);
    {   /* 00851834 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851835u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851835 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851838u, 5u, 0xffc157d3e8ull, 0x0ull);
    {   /* 00851838 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x85183du);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x0085183du);
    s3_instruction(c, 0x0085183du, 2u, 0xf02bull, 0x0ull);
    {   /* 0085183d SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0085183fu, 3u, 0x3ee83ull, 0x0ull);
    {   /* 0085183f SUB ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00851842u, 1u, 0x56ull, 0x0ull);
    {   /* 00851842 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851843u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00851843 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00851846u, 1u, 0x50ull, 0x0ull);
    {   /* 00851846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851847u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851847 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085184au, 5u, 0xffc21f6ce8ull, 0x0ull);
    {   /* 0085184a CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0x85184fu);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x0085184fu);
    s3_instruction(c, 0x0085184fu, 2u, 0x16aull, 0x0ull);
    {   /* 0085184f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851851u, 1u, 0x53ull, 0x0ull);
    {   /* 00851851 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851852u, 2u, 0x16aull, 0x0ull);
    {   /* 00851852 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851854u, 5u, 0x40068ull, 0x0ull);
    {   /* 00851854 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851859u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00851859 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085185cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085185c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00851860u, 5u, 0xffbc4e0fe8ull, 0x0ull);
    {   /* 00851860 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x851865u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00851865u);
    s3_instruction(c, 0x00851865u, 1u, 0x50ull, 0x0ull);
    {   /* 00851865 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851866u, 5u, 0xfff4ee88e8ull, 0x0ull);
    {   /* 00851866 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x85186bu);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x0085186bu);
    s3_instruction(c, 0x0085186bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085186b ADD ESP,0xc */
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
    s3_instruction(c, 0x0085186eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085186e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851870u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00851870 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00851873u, 5u, 0xffbc4ea7e8ull, 0x0ull);
    {   /* 00851873 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x851878u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00851878u);
    s3_instruction(c, 0x00851878u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00851878 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085187bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0085187b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085187eu, 1u, 0x57ull, 0x0ull);
    {   /* 0085187e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085187fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085187f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851880u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00851880 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00851883u, 5u, 0xffc2b0cfe8ull, 0x0ull);
    {   /* 00851883 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x851888u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00851888u);
    s3_instruction(c, 0x00851888u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00851888 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085188bu, 1u, 0x51ull, 0x0ull);
    {   /* 0085188b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085188cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0085188c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085188fu, 1u, 0x51ull, 0x0ull);
    {   /* 0085188f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851890u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851890 MOV ECX,EAX */
    s3_instruction(c, 0x00851892u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00851892 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00851896u, 5u, 0xffc21ec1e8ull, 0x0ull);
    {   /* 00851896 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x85189bu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x0085189bu);
    s3_instruction(c, 0x0085189bu, 1u, 0x51ull, 0x0ull);
    {   /* 0085189b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085189cu, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 0085189c MOV ESI,ESP */
    s3_instruction(c, 0x0085189eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0085189e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x008518a1u, 2u, 0xff6aull, 0x0ull);
    {   /* 008518a1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008518a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008518a3 MOV ECX,EAX */
    s3_instruction(c, 0x008518a5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008518a5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008518a9u, 5u, 0xffbd6978e8ull, 0x0ull);
    {   /* 008518a9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8518aeu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008518aeu);
    s3_instruction(c, 0x008518aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008518ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008518afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008518af MOV ECX,ESI */
    s3_instruction(c, 0x008518b1u, 5u, 0xffcc97f3e8ull, 0x0ull);
    {   /* 008518b1 CALL 0x51b0a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8518b6u);
        recomp_call(c, 0x51b0a9u);
    }
    s3_verify_return(c, 0x008518b6u);
    s3_instruction(c, 0x008518b6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008518b6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008518b9u, 5u, 0xffffd395e8ull, 0x0ull);
    {   /* 008518b9 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x8518beu);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x008518beu);
    s3_instruction(c, 0x008518beu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008518be MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008518c1u, 2u, 0xc33bull, 0x0ull);
    {   /* 008518c1 CMP EAX,EBX */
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
    s3_instruction(c, 0x008518c3u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008518c3 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008518c7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008518d3; }  /* 008518c7 JE 0x8518d3 */
    s3_instruction(c, 0x008518c9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008518c9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008518ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008518cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008518cdu, 5u, 0xffbd7441e8ull, 0x0ull);
    {   /* 008518cd CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8518d2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008518d2u);
    s3_instruction(c, 0x008518d2u, 1u, 0x59ull, 0x0ull);
    {   /* 008518d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008518d3: ;
    s3_instruction(c, 0x008518d3u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008518d3 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008518d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008518d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008518d8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008518d8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008518dcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008518e8; }  /* 008518dc JE 0x8518e8 */
    s3_instruction(c, 0x008518deu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008518de ADD EAX,-0xc */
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
    s3_instruction(c, 0x008518e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008518e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008518e2u, 5u, 0xffbd742ce8ull, 0x0ull);
    {   /* 008518e2 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8518e7u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008518e7u);
    s3_instruction(c, 0x008518e7u, 1u, 0x59ull, 0x0ull);
    {   /* 008518e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008518e8: ;
    s3_instruction(c, 0x008518e8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008518e8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008518ebu, 2u, 0x16aull, 0x0ull);
    {   /* 008518eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008518edu, 5u, 0xffffd340e8ull, 0x0ull);
    {   /* 008518ed CALL 0x84ec32 */
        c->r[4] -= 4; wr32(c->r[4], 0x8518f2u);
        CALL_FN(0084ec32);
    }
    s3_verify_return(c, 0x008518f2u);
    s3_instruction(c, 0x008518f2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008518f2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008518f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008518f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008518f7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008518f7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008518fbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851907; }  /* 008518fb JE 0x851907 */
    s3_instruction(c, 0x008518fdu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008518fd ADD EAX,-0xc */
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
    s3_instruction(c, 0x00851900u, 1u, 0x50ull, 0x0ull);
    {   /* 00851900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851901u, 5u, 0xffbd740de8ull, 0x0ull);
    {   /* 00851901 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x851906u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00851906u);
    s3_instruction(c, 0x00851906u, 1u, 0x59ull, 0x0ull);
    {   /* 00851906 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00851907: ;
    s3_instruction(c, 0x00851907u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00851907 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085190au, 2u, 0xc33bull, 0x0ull);
    {   /* 0085190a CMP EAX,EBX */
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
    s3_instruction(c, 0x0085190cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085190c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851910u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851926; }  /* 00851910 JE 0x851926 */
    s3_instruction(c, 0x00851912u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00851912 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00851915u, 1u, 0x50ull, 0x0ull);
    {   /* 00851915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851916u, 5u, 0xffbd73f8e8ull, 0x0ull);
    {   /* 00851916 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x85191bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0085191bu);
    s3_instruction(c, 0x0085191bu, 1u, 0x59ull, 0x0ull);
    {   /* 0085191b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085191cu, 2u, 0x8ebull, 0x0ull);
    goto L_00851926;  /* 0085191c JMP 0x851926 */
L_0085191e: ;
    s3_instruction(c, 0x0085191eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0085191e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851921u, 5u, 0x18eba3e8ull, 0x0ull);
    {   /* 00851921 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851926u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00851926u);
L_00851926: ;
    s3_instruction(c, 0x00851926u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00851926 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085192au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0085192a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0085192du, 5u, 0xffbb49ade8ull, 0x0ull);
    {   /* 0085192d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851932u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851932u);
    s3_instruction(c, 0x00851932u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00851932 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851936u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851936 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851939u, 5u, 0xffbb49a1e8ull, 0x0ull);
    {   /* 00851939 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85193eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085193eu);
    s3_instruction(c, 0x0085193eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085193e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00851941u, 1u, 0x5full, 0x0ull);
    {   /* 00851941 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00851942u, 1u, 0x5eull, 0x0ull);
    {   /* 00851942 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851943u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00851943 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085194au, 1u, 0x5bull, 0x0ull);
    {   /* 0085194a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085194bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085194b LEAVE */
    s3_instruction(c, 0x0085194cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085194c RET 0x4 */
}
void fn_0085194f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085194fu, 5u, 0xac6422b8ull, 0x0ull);
    c->r[0] = 0xac6422u;  /* 0085194f MOV EAX,0xac6422 */
    s3_instruction(c, 0x00851954u, 5u, 0x20f23fe8ull, 0x0ull);
    {   /* 00851954 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x851959u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00851959u);
    s3_instruction(c, 0x00851959u, 6u, 0x1c8ec81ull, 0x0ull);
    {   /* 00851959 SUB ESP,0x1c8 */
        uint32_t a_ = c->r[4], b_ = 0x1c8u;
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
    s3_instruction(c, 0x0085195fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085195f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851960u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00851960 MOV ESI,ECX */
    s3_instruction(c, 0x00851962u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00851962 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851965u, 1u, 0x57ull, 0x0ull);
    {   /* 00851965 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851966u, 5u, 0xffbb4c88e8ull, 0x0ull);
    {   /* 00851966 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x85196bu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0085196bu);
    s3_instruction(c, 0x0085196bu, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 0085196b MOVZX EDI,AL */
    s3_instruction(c, 0x0085196eu, 2u, 0xff85ull, 0x0ull);
    {   /* 0085196e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851970u, 2u, 0x707cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008519e2; }  /* 00851970 JL 0x8519e2 */
    s3_instruction(c, 0x00851972u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00851972 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851975u, 2u, 0x6b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008519e2; }  /* 00851975 JGE 0x8519e2 */
    s3_instruction(c, 0x00851977u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00851977 MOV EAX,EDI */
    s3_instruction(c, 0x00851979u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00851979 SHL EAX,0x5 */
    s3_instruction(c, 0x0085197cu, 8u, 0xd830bc83ull, 0x0ull);
    {   /* 0085197c CMP dword ptr [EAX + ESI*0x1 + 0xd8],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[6] + 0xd8u);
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
    s3_instruction(c, 0x00851984u, 7u, 0xc830848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0xc8u);  /* 00851984 LEA EAX,dword ptr [EAX + ESI*0x1 + 0xc8] */
    s3_instruction(c, 0x0085198bu, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008519e2; }  /* 0085198b JE 0x8519e2 */
    s3_instruction(c, 0x0085198du, 2u, 0xc6aull, 0x0ull);
    {   /* 0085198d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085198fu, 6u, 0xfffffe2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe2cu);  /* 0085198f LEA EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00851995u, 2u, 0x6aull, 0x0ull);
    {   /* 00851995 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851997u, 1u, 0x50ull, 0x0ull);
    {   /* 00851997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851998u, 10u, 0x440fffffe2c85c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffe2cu), (uint32_t)(0xaf0440u));  /* 00851998 MOV dword ptr [EBP + -0x1d4],0xaf0440 */
    s3_instruction(c, 0x008519a2u, 5u, 0x20f699e8ull, 0x0ull);
    {   /* 008519a2 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x8519a7u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x008519a7u);
    s3_instruction(c, 0x008519a7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008519a7 ADD ESP,0xc */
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
    s3_instruction(c, 0x008519aau, 3u, 0x875ffull, 0x0ull);
    {   /* 008519aa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008519adu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008519ad AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008519b1u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 008519b1 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x008519b7u, 10u, 0xc34fffffe2c85c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffe2cu), (uint32_t)(0xaf0c34u));  /* 008519b7 MOV dword ptr [EBP + -0x1d4],0xaf0c34 */
    s3_instruction(c, 0x008519c1u, 5u, 0xffc95ad4e8ull, 0x0ull);
    {   /* 008519c1 CALL 0x4e749a */
        c->r[4] -= 4; wr32(c->r[4], 0x8519c6u);
        recomp_call(c, 0x4e749au);
    }
    s3_verify_return(c, 0x008519c6u);
    s3_instruction(c, 0x008519c6u, 4u, 0x6c7e83ull, 0x0ull);
    {   /* 008519c6 CMP dword ptr [ESI + 0x6c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x008519cau, 2u, 0x16aull, 0x0ull);
    {   /* 008519ca PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008519ccu, 1u, 0x58ull, 0x0ull);
    {   /* 008519cc POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008519cdu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008519cd MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008519d0u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008519e2; }  /* 008519d0 JNE 0x8519e2 */
    s3_instruction(c, 0x008519d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008519d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008519d3u, 6u, 0xfffffe2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe2cu);  /* 008519d3 LEA EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x008519d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008519d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008519dau, 1u, 0x57ull, 0x0ull);
    {   /* 008519da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008519dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008519db MOV ECX,ESI */
    s3_instruction(c, 0x008519ddu, 5u, 0xffffda69e8ull, 0x0ull);
    {   /* 008519dd CALL 0x84f44b */
        c->r[4] -= 4; wr32(c->r[4], 0x8519e2u);
        recomp_call(c, 0x84f44bu);
    }
    s3_verify_return(c, 0x008519e2u);
L_008519e2: ;
    s3_instruction(c, 0x008519e2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008519e2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008519e5u, 1u, 0x5full, 0x0ull);
    {   /* 008519e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008519e6u, 1u, 0x5eull, 0x0ull);
    {   /* 008519e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008519e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008519e7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008519eeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008519ee LEAVE */
    s3_instruction(c, 0x008519efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008519ef RET 0x4 */
}
void fn_008519f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008519f2u, 5u, 0xac644ab8ull, 0x0ull);
    c->r[0] = 0xac644au;  /* 008519f2 MOV EAX,0xac644a */
    s3_instruction(c, 0x008519f7u, 5u, 0x20f19ce8ull, 0x0ull);
    {   /* 008519f7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8519fcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008519fcu);
    s3_instruction(c, 0x008519fcu, 6u, 0x1d4ec81ull, 0x0ull);
    {   /* 008519fc SUB ESP,0x1d4 */
        uint32_t a_ = c->r[4], b_ = 0x1d4u;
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
    s3_instruction(c, 0x00851a02u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00851a02 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851a06u, 1u, 0x56ull, 0x0ull);
    {   /* 00851a06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a07u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00851a07 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00851a0au, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00851a0a ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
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
    s3_instruction(c, 0x00851a10u, 1u, 0x57ull, 0x0ull);
    {   /* 00851a10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a11u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00851a11 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851a14u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00851a14 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00851a17u, 5u, 0xaf0440beull, 0x0ull);
    c->r[6] = 0xaf0440u;  /* 00851a17 MOV ESI,0xaf0440 */
L_00851a1c: ;
    s3_instruction(c, 0x00851a1cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851a1c MOV ECX,EDI */
    s3_instruction(c, 0x00851a1eu, 5u, 0xffbb4bd0e8ull, 0x0ull);
    {   /* 00851a1e CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x851a23u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00851a23u);
    s3_instruction(c, 0x00851a23u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00851a23 MOVZX EAX,AL */
    s3_instruction(c, 0x00851a26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00851a26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851a28u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851a37; }  /* 00851a28 JNE 0x851a37 */
    s3_instruction(c, 0x00851a2au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00851a2a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851a2du, 5u, 0xffffc10ee8ull, 0x0ull);
    {   /* 00851a2d CALL 0x84db40 */
        c->r[4] -= 4; wr32(c->r[4], 0x851a32u);
        CALL_FN(0084db40);
    }
    s3_verify_return(c, 0x00851a32u);
    s3_instruction(c, 0x00851a32u, 5u, 0x8ae9ull, 0x0ull);
    goto L_00851ac1;  /* 00851a32 JMP 0x851ac1 */
L_00851a37: ;
    s3_instruction(c, 0x00851a37u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00851a37 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00851a3au, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_00851ac1; }  /* 00851a3a JE 0x851ac1 */
    s3_instruction(c, 0x00851a40u, 2u, 0xc6aull, 0x0ull);
    {   /* 00851a40 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a42u, 6u, 0xfffffe20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe20u);  /* 00851a42 LEA EAX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00851a48u, 2u, 0x6aull, 0x0ull);
    {   /* 00851a48 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a4au, 1u, 0x50ull, 0x0ull);
    {   /* 00851a4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a4bu, 6u, 0xfffffe20b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe20u), (uint32_t)(c->r[6]));  /* 00851a4b MOV dword ptr [EBP + -0x1e0],ESI */
    s3_instruction(c, 0x00851a51u, 5u, 0x20f5eae8ull, 0x0ull);
    {   /* 00851a51 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x851a56u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00851a56u);
    s3_instruction(c, 0x00851a56u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00851a56 ADD ESP,0xc */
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
    s3_instruction(c, 0x00851a59u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00851a59 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851a5du, 1u, 0x57ull, 0x0ull);
    {   /* 00851a5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a5eu, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00851a5e LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00851a64u, 10u, 0xc34fffffe2085c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffe20u), (uint32_t)(0xaf0c34u));  /* 00851a64 MOV dword ptr [EBP + -0x1e0],0xaf0c34 */
    s3_instruction(c, 0x00851a6eu, 5u, 0xffc95a27e8ull, 0x0ull);
    {   /* 00851a6e CALL 0x4e749a */
        c->r[4] -= 4; wr32(c->r[4], 0x851a73u);
        recomp_call(c, 0x4e749au);
    }
    s3_verify_return(c, 0x00851a73u);
    s3_instruction(c, 0x00851a73u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851a73 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00851a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a77u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851a77 MOV ECX,EDI */
    s3_instruction(c, 0x00851a79u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00851a79 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851a80u, 5u, 0xffc1d887e8ull, 0x0ull);
    {   /* 00851a80 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x851a85u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00851a85u);
    s3_instruction(c, 0x00851a85u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851a85 MOV ECX,EDI */
    s3_instruction(c, 0x00851a87u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00851a87 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00851a8bu, 5u, 0xffbb4b63e8ull, 0x0ull);
    {   /* 00851a8b CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x851a90u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00851a90u);
    s3_instruction(c, 0x00851a90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00851a90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00851a93u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00851a93 MOVZX EAX,AL */
    s3_instruction(c, 0x00851a96u, 2u, 0x6aull, 0x0ull);
    {   /* 00851a96 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a98u, 1u, 0x50ull, 0x0ull);
    {   /* 00851a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a99u, 3u, 0x875ffull, 0x0ull);
    {   /* 00851a99 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851a9cu, 6u, 0xfffffe20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe20u);  /* 00851a9c LEA EAX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00851aa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00851aa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851aa3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00851aa3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851aa6u, 5u, 0xffffd62be8ull, 0x0ull);
    {   /* 00851aa6 CALL 0x84f0d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x851aabu);
        CALL_FN(0084f0d6);
    }
    s3_verify_return(c, 0x00851aabu);
    s3_instruction(c, 0x00851aabu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851aab LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851aaeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851aae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851ab2u, 5u, 0xffbb4828e8ull, 0x0ull);
    {   /* 00851ab2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851ab7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851ab7u);
    s3_instruction(c, 0x00851ab7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00851ab7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851abbu, 6u, 0xfffffe20b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe20u), (uint32_t)(c->r[6]));  /* 00851abb MOV dword ptr [EBP + -0x1e0],ESI */
L_00851ac1: ;
    s3_instruction(c, 0x00851ac1u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00851ac1 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00851ac4u, 4u, 0x20ec4583ull, 0x0ull);
    {   /* 00851ac4 ADD dword ptr [EBP + -0x14],0x20 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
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
    s3_instruction(c, 0x00851ac8u, 4u, 0x3f07d83ull, 0x0ull);
    {   /* 00851ac8 CMP dword ptr [EBP + -0x10],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851accu, 6u, 0xffffff4a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00851a1c; }  /* 00851acc JL 0x851a1c */
    s3_instruction(c, 0x00851ad2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00851ad2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00851ad5u, 1u, 0x5full, 0x0ull);
    {   /* 00851ad5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00851ad6u, 1u, 0x5eull, 0x0ull);
    {   /* 00851ad6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851ad7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00851ad7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00851adeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00851ade LEAVE */
    s3_instruction(c, 0x00851adfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00851adf RET 0x4 */
}
void fn_00851ae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851ae2u, 5u, 0xac647cb8ull, 0x0ull);
    c->r[0] = 0xac647cu;  /* 00851ae2 MOV EAX,0xac647c */
    s3_instruction(c, 0x00851ae7u, 5u, 0x20f0ace8ull, 0x0ull);
    {   /* 00851ae7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x851aecu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00851aecu);
    s3_instruction(c, 0x00851aecu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00851aec SUB ESP,0x14 */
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
    s3_instruction(c, 0x00851aefu, 1u, 0x53ull, 0x0ull);
    {   /* 00851aef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851af0u, 1u, 0x56ull, 0x0ull);
    {   /* 00851af0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851af1u, 1u, 0x57ull, 0x0ull);
    {   /* 00851af1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851af2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00851af2 MOV EDI,ECX */
    s3_instruction(c, 0x00851af4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00851af4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851af6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00851af6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00851af9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00851af9 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00851afcu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00851afc LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00851affu, 5u, 0x74c68ull, 0x0ull);
    {   /* 00851aff PUSH 0x74c */
        uint32_t v_ = 0x74cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b04u, 1u, 0x50ull, 0x0ull);
    {   /* 00851b04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b05u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851b05 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851b09u, 5u, 0xfff4ccf7e8ull, 0x0ull);
    {   /* 00851b09 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x851b0eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00851b0eu);
    s3_instruction(c, 0x00851b0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851b0e MOV ECX,EAX */
    s3_instruction(c, 0x00851b10u, 5u, 0xffbb4940e8ull, 0x0ull);
    {   /* 00851b10 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x851b15u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00851b15u);
    s3_instruction(c, 0x00851b15u, 2u, 0x30ffull, 0x0ull);
    {   /* 00851b15 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b17u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851b17 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851b1au, 1u, 0x51ull, 0x0ull);
    {   /* 00851b1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b1bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851b1b MOV ECX,ESP */
    s3_instruction(c, 0x00851b1du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00851b1d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00851b20u, 1u, 0x50ull, 0x0ull);
    {   /* 00851b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b21u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00851b21 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00851b25u, 5u, 0xffbd66e7e8ull, 0x0ull);
    {   /* 00851b25 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x851b2au);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00851b2au);
    s3_instruction(c, 0x00851b2au, 5u, 0xffc572c0e8ull, 0x0ull);
    {   /* 00851b2a CALL 0x4a8def */
        c->r[4] -= 4; wr32(c->r[4], 0x851b2fu);
        CALL_FN(004a8def);
    }
    s3_verify_return(c, 0x00851b2fu);
    s3_instruction(c, 0x00851b2fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00851b2f CMP EAX,EBX */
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
    s3_instruction(c, 0x00851b31u, 1u, 0x59ull, 0x0ull);
    {   /* 00851b31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851b32u, 1u, 0x59ull, 0x0ull);
    {   /* 00851b32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851b33u, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851b7b; }  /* 00851b33 JNE 0x851b7b */
    s3_instruction(c, 0x00851b35u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00851b35 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00851b38u, 5u, 0x74d68ull, 0x0ull);
    {   /* 00851b38 PUSH 0x74d */
        uint32_t v_ = 0x74du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b3du, 1u, 0x50ull, 0x0ull);
    {   /* 00851b3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b3eu, 5u, 0xfff4ccc2e8ull, 0x0ull);
    {   /* 00851b3e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x851b43u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00851b43u);
    s3_instruction(c, 0x00851b43u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851b43 MOV ECX,EAX */
    s3_instruction(c, 0x00851b45u, 5u, 0xffbb490be8ull, 0x0ull);
    {   /* 00851b45 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x851b4au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00851b4au);
    s3_instruction(c, 0x00851b4au, 2u, 0x30ffull, 0x0ull);
    {   /* 00851b4a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b4cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851b4c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851b4fu, 1u, 0x51ull, 0x0ull);
    {   /* 00851b4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b50u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851b50 MOV ECX,ESP */
    s3_instruction(c, 0x00851b52u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00851b52 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00851b55u, 1u, 0x50ull, 0x0ull);
    {   /* 00851b55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b56u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00851b56 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00851b5au, 5u, 0xffbd66b2e8ull, 0x0ull);
    {   /* 00851b5a CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x851b5fu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00851b5fu);
    s3_instruction(c, 0x00851b5fu, 5u, 0xffc5728be8ull, 0x0ull);
    {   /* 00851b5f CALL 0x4a8def */
        c->r[4] -= 4; wr32(c->r[4], 0x851b64u);
        CALL_FN(004a8def);
    }
    s3_verify_return(c, 0x00851b64u);
    s3_instruction(c, 0x00851b64u, 1u, 0x59ull, 0x0ull);
    {   /* 00851b64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851b65u, 1u, 0x59ull, 0x0ull);
    {   /* 00851b65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851b66u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00851b66 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00851b69u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00851b69 MOV ESI,EAX */
    s3_instruction(c, 0x00851b6bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00851b6b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00851b6fu, 5u, 0xffbb476be8ull, 0x0ull);
    {   /* 00851b6f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851b74u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851b74u);
    s3_instruction(c, 0x00851b74u, 2u, 0xf33bull, 0x0ull);
    {   /* 00851b74 CMP ESI,EBX */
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
    s3_instruction(c, 0x00851b76u, 3u, 0xf35d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[3]));  /* 00851b76 MOV byte ptr [EBP + -0xd],BL */
    s3_instruction(c, 0x00851b79u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851b7f; }  /* 00851b79 JE 0x851b7f */
L_00851b7b: ;
    s3_instruction(c, 0x00851b7bu, 4u, 0x1f345c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(0x1u));  /* 00851b7b MOV byte ptr [EBP + -0xd],0x1 */
L_00851b7f: ;
    s3_instruction(c, 0x00851b7fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00851b7f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00851b82u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851b82 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851b86u, 5u, 0xffbb4754e8ull, 0x0ull);
    {   /* 00851b86 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851b8bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851b8bu);
    s3_instruction(c, 0x00851b8bu, 3u, 0xf35d38ull, 0x0ull);
    {   /* 00851b8b CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x00851b8eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851b9c; }  /* 00851b8e JE 0x851b9c */
    s3_instruction(c, 0x00851b90u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851b90 MOV ECX,EDI */
    s3_instruction(c, 0x00851b92u, 5u, 0xffffc1ece8ull, 0x0ull);
    {   /* 00851b92 CALL 0x84dd83 */
        c->r[4] -= 4; wr32(c->r[4], 0x851b97u);
        CALL_FN(0084dd83);
    }
    s3_verify_return(c, 0x00851b97u);
    s3_instruction(c, 0x00851b97u, 2u, 0x16aull, 0x0ull);
    {   /* 00851b97 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851b99u, 1u, 0x5eull, 0x0ull);
    {   /* 00851b99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851b9au, 2u, 0x68ebull, 0x0ull);
    goto L_00851c04;  /* 00851b9a JMP 0x851c04 */
L_00851b9c: ;
    s3_instruction(c, 0x00851b9cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00851b9c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00851b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ba0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00851ba0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00851ba3u, 5u, 0x9168ull, 0x0ull);
    {   /* 00851ba3 PUSH 0x91 */
        uint32_t v_ = 0x91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ba8u, 1u, 0x50ull, 0x0ull);
    {   /* 00851ba8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ba9u, 5u, 0xfff4cc57e8ull, 0x0ull);
    {   /* 00851ba9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x851baeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00851baeu);
    s3_instruction(c, 0x00851baeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851bae MOV ECX,EAX */
    s3_instruction(c, 0x00851bb0u, 5u, 0xffbb48a0e8ull, 0x0ull);
    {   /* 00851bb0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x851bb5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00851bb5u);
    s3_instruction(c, 0x00851bb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851bb5 MOV ECX,EAX */
    s3_instruction(c, 0x00851bb7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00851bb7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00851bbbu, 5u, 0xffbd6666e8ull, 0x0ull);
    {   /* 00851bbb CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x851bc0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00851bc0u);
    s3_instruction(c, 0x00851bc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00851bc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851bc1u, 1u, 0x51ull, 0x0ull);
    {   /* 00851bc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851bc2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851bc2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851bc5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851bc5 MOV ECX,ESP */
    s3_instruction(c, 0x00851bc7u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00851bc7 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00851bcau, 1u, 0x50ull, 0x0ull);
    {   /* 00851bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851bcbu, 5u, 0xffbd6641e8ull, 0x0ull);
    {   /* 00851bcb CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x851bd0u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00851bd0u);
    s3_instruction(c, 0x00851bd0u, 5u, 0xffc57268e8ull, 0x0ull);
    {   /* 00851bd0 CALL 0x4a8e3d */
        c->r[4] -= 4; wr32(c->r[4], 0x851bd5u);
        CALL_FN(004a8e3d);
    }
    s3_verify_return(c, 0x00851bd5u);
    s3_instruction(c, 0x00851bd5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00851bd5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00851bd8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00851bd8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00851bdbu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00851bdb MOV ESI,EAX */
    s3_instruction(c, 0x00851bddu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851bdd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851be1u, 5u, 0xffbb46f9e8ull, 0x0ull);
    {   /* 00851be1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851be6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851be6u);
    s3_instruction(c, 0x00851be6u, 2u, 0xf33bull, 0x0ull);
    {   /* 00851be6 CMP ESI,EBX */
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
    s3_instruction(c, 0x00851be8u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851c02; }  /* 00851be8 JE 0x851c02 */
    s3_instruction(c, 0x00851beau, 1u, 0x51ull, 0x0ull);
    {   /* 00851bea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851bebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851beb MOV ECX,ESP */
    s3_instruction(c, 0x00851bedu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00851bed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851bf0u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00851bf0 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00851bf3u, 1u, 0x50ull, 0x0ull);
    {   /* 00851bf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851bf4u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00851bf4 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00851bf6u, 5u, 0xffbc65cee8ull, 0x0ull);
    {   /* 00851bf6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851bfbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00851bfbu);
    s3_instruction(c, 0x00851bfbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851bfb MOV ECX,EDI */
    s3_instruction(c, 0x00851bfdu, 5u, 0x2ce8ull, 0x0ull);
    {   /* 00851bfd CALL 0x851c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x851c02u);
        CALL_FN(00851c2e);
    }
    s3_verify_return(c, 0x00851c02u);
L_00851c02: ;
    s3_instruction(c, 0x00851c02u, 2u, 0xf633ull, 0x0ull);
    {   /* 00851c02 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00851c04: ;
    s3_instruction(c, 0x00851c04u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00851c04 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851c07u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00851c07 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00851c0au, 5u, 0xffbb46d0e8ull, 0x0ull);
    {   /* 00851c0a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851c0fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851c0fu);
    s3_instruction(c, 0x00851c0fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00851c0f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851c13u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851c13 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851c16u, 5u, 0xffbb46c4e8ull, 0x0ull);
    {   /* 00851c16 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851c1bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851c1bu);
    s3_instruction(c, 0x00851c1bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00851c1b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00851c1eu, 1u, 0x5full, 0x0ull);
    {   /* 00851c1e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00851c1fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00851c1f MOV EAX,ESI */
    s3_instruction(c, 0x00851c21u, 1u, 0x5eull, 0x0ull);
    {   /* 00851c21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851c22u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00851c22 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00851c29u, 1u, 0x5bull, 0x0ull);
    {   /* 00851c29 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00851c2au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00851c2a LEAVE */
    s3_instruction(c, 0x00851c2bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00851c2b RET 0x4 */
}
void fn_00851c2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851c2eu, 5u, 0xac64a0b8ull, 0x0ull);
    c->r[0] = 0xac64a0u;  /* 00851c2e MOV EAX,0xac64a0 */
    s3_instruction(c, 0x00851c33u, 5u, 0x20ef60e8ull, 0x0ull);
    {   /* 00851c33 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x851c38u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00851c38u);
    s3_instruction(c, 0x00851c38u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00851c38 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00851c3bu, 1u, 0x53ull, 0x0ull);
    {   /* 00851c3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00851c3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c3du, 1u, 0x57ull, 0x0ull);
    {   /* 00851c3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c3eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00851c3e MOV EDI,ECX */
    s3_instruction(c, 0x00851c40u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00851c40 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00851c45u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 00851c45 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x00851c4bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00851c4b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851c4du, 2u, 0xc33bull, 0x0ull);
    {   /* 00851c4d CMP EAX,EBX */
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
    s3_instruction(c, 0x00851c4fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00851c4f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00851c52u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851c59; }  /* 00851c52 JE 0x851c59 */
    s3_instruction(c, 0x00851c54u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00851c54 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00851c57u, 2u, 0x2ebull, 0x0ull);
    goto L_00851c5b;  /* 00851c57 JMP 0x851c5b */
L_00851c59: ;
    s3_instruction(c, 0x00851c59u, 2u, 0xc033ull, 0x0ull);
    {   /* 00851c59 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00851c5b: ;
    s3_instruction(c, 0x00851c5bu, 3u, 0xffce83ull, 0x0ull);
    {   /* 00851c5b OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851c5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00851c5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00851c5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00851c60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851c63u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00851c63 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00851c66u, 5u, 0xffbc29ace8ull, 0x0ull);
    {   /* 00851c66 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x851c6bu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00851c6bu);
    s3_instruction(c, 0x00851c6bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00851c6b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851c6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00851c6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00851c70u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851c70 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851c74u, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851cf4; }  /* 00851c74 JE 0x851cf4 */
    s3_instruction(c, 0x00851c76u, 2u, 0x1838ull, 0x0ull);
    {   /* 00851c76 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00851c78u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851cf4; }  /* 00851c78 JE 0x851cf4 */
    s3_instruction(c, 0x00851c7au, 3u, 0x875ffull, 0x0ull);
    {   /* 00851c7a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c7du, 1u, 0x50ull, 0x0ull);
    {   /* 00851c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c7eu, 6u, 0xbf03c415ffull, 0x0ull);
    {   /* 00851c7e CALL dword ptr [0xbf03c4] */
        uint32_t t_ = rd32(0xbf03c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x851c84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00851c84u);
    s3_instruction(c, 0x00851c84u, 2u, 0xc085ull, 0x0ull);
    {   /* 00851c84 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851c86u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851cf4; }  /* 00851c86 JE 0x851cf4 */
    s3_instruction(c, 0x00851c88u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851c88 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851c8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00851c8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00851c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c8du, 5u, 0xfff4dfe2e8ull, 0x0ull);
    {   /* 00851c8d CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x851c92u);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x00851c92u);
    s3_instruction(c, 0x00851c92u, 2u, 0xc085ull, 0x0ull);
    {   /* 00851c92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851c94u, 1u, 0x59ull, 0x0ull);
    {   /* 00851c94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851c95u, 1u, 0x59ull, 0x0ull);
    {   /* 00851c95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851c96u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851ca6; }  /* 00851c96 JNE 0x851ca6 */
    s3_instruction(c, 0x00851c98u, 1u, 0x56ull, 0x0ull);
    {   /* 00851c98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c99u, 1u, 0x51ull, 0x0ull);
    {   /* 00851c99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851c9au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00851c9a MOV EAX,ESP */
    s3_instruction(c, 0x00851c9cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00851c9c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00851c9fu, 5u, 0x32768ull, 0x0ull);
    {   /* 00851c9f PUSH 0x327 */
        uint32_t v_ = 0x327u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ca4u, 2u, 0x5aebull, 0x0ull);
    goto L_00851d00;  /* 00851ca4 JMP 0x851d00 */
L_00851ca6: ;
    s3_instruction(c, 0x00851ca6u, 2u, 0x7a6aull, 0x0ull);
    {   /* 00851ca6 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ca8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00851ca8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00851cabu, 5u, 0xffe9ad1ee8ull, 0x0ull);
    {   /* 00851cab CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x851cb0u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00851cb0u);
    s3_instruction(c, 0x00851cb0u, 2u, 0x36aull, 0x0ull);
    {   /* 00851cb0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851cb2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00851cb2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00851cb5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00851cb5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00851cb9u, 5u, 0xffbb488be8ull, 0x0ull);
    {   /* 00851cb9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x851cbeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00851cbeu);
    s3_instruction(c, 0x00851cbeu, 1u, 0x51ull, 0x0ull);
    {   /* 00851cbe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851cbfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851cbf MOV ECX,ESP */
    s3_instruction(c, 0x00851cc1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00851cc1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851cc4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00851cc4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00851cc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00851cc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851cc8u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00851cc8 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00851ccau, 5u, 0xffbc64fae8ull, 0x0ull);
    {   /* 00851cca CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851ccfu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00851ccfu);
    s3_instruction(c, 0x00851ccfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00851ccf LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00851cd2u, 5u, 0xffc1d6f8e8ull, 0x0ull);
    {   /* 00851cd2 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x851cd7u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00851cd7u);
    s3_instruction(c, 0x00851cd7u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00851cd7 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00851cddu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00851cdd LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00851ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 00851ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ce1u, 5u, 0xffc44695e8ull, 0x0ull);
    {   /* 00851ce1 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x851ce6u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00851ce6u);
    s3_instruction(c, 0x00851ce6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00851ce6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00851ce9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851ce9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851cedu, 5u, 0xffbd6fffe8ull, 0x0ull);
    {   /* 00851ced CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x851cf2u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00851cf2u);
    s3_instruction(c, 0x00851cf2u, 2u, 0x20ebull, 0x0ull);
    goto L_00851d14;  /* 00851cf2 JMP 0x851d14 */
L_00851cf4: ;
    s3_instruction(c, 0x00851cf4u, 1u, 0x56ull, 0x0ull);
    {   /* 00851cf4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851cf5u, 1u, 0x51ull, 0x0ull);
    {   /* 00851cf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851cf6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00851cf6 MOV EAX,ESP */
    s3_instruction(c, 0x00851cf8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00851cf8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00851cfbu, 5u, 0x32668ull, 0x0ull);
    {   /* 00851cfb PUSH 0x326 */
        uint32_t v_ = 0x326u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00851d00: ;
    s3_instruction(c, 0x00851d00u, 1u, 0x50ull, 0x0ull);
    {   /* 00851d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851d01u, 5u, 0xfff4caffe8ull, 0x0ull);
    {   /* 00851d01 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x851d06u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00851d06u);
    s3_instruction(c, 0x00851d06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851d06 MOV ECX,EAX */
    s3_instruction(c, 0x00851d08u, 5u, 0xffbb4569e8ull, 0x0ull);
    {   /* 00851d08 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x851d0du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00851d0du);
    s3_instruction(c, 0x00851d0du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851d0d MOV ECX,EDI */
    s3_instruction(c, 0x00851d0fu, 5u, 0xffffcf3fe8ull, 0x0ull);
    {   /* 00851d0f CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x851d14u);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x00851d14u);
L_00851d14: ;
    s3_instruction(c, 0x00851d14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00851d14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851d17u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00851d17 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00851d1au, 5u, 0xffbb45c0e8ull, 0x0ull);
    {   /* 00851d1a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851d1fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851d1fu);
    s3_instruction(c, 0x00851d1fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00851d1f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851d22u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00851d22 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00851d25u, 5u, 0xffbb45b5e8ull, 0x0ull);
    {   /* 00851d25 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851d2au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851d2au);
    s3_instruction(c, 0x00851d2au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00851d2a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00851d2du, 1u, 0x5full, 0x0ull);
    {   /* 00851d2d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00851d2eu, 1u, 0x5eull, 0x0ull);
    {   /* 00851d2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851d2fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00851d2f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00851d36u, 1u, 0x5bull, 0x0ull);
    {   /* 00851d36 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00851d37u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00851d37 LEAVE */
    s3_instruction(c, 0x00851d38u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00851d38 RET 0x4 */
}
void fn_00851d3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851d3bu, 5u, 0xac64c4b8ull, 0x0ull);
    c->r[0] = 0xac64c4u;  /* 00851d3b MOV EAX,0xac64c4 */
    s3_instruction(c, 0x00851d40u, 5u, 0x20ee53e8ull, 0x0ull);
    {   /* 00851d40 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x851d45u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00851d45u);
    s3_instruction(c, 0x00851d45u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00851d45 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00851d48u, 1u, 0x53ull, 0x0ull);
    {   /* 00851d48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851d49u, 1u, 0x56ull, 0x0ull);
    {   /* 00851d49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851d4au, 1u, 0x57ull, 0x0ull);
    {   /* 00851d4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851d4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00851d4b MOV ESI,ECX */
    s3_instruction(c, 0x00851d4du, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 00851d4d MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00851d53u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00851d53 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851d56u, 1u, 0x50ull, 0x0ull);
    {   /* 00851d56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851d57u, 5u, 0xffc1f5f7e8ull, 0x0ull);
    {   /* 00851d57 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x851d5cu);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x00851d5cu);
    s3_instruction(c, 0x00851d5cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00851d5c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851d5fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00851d5f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851d61u, 2u, 0xc33bull, 0x0ull);
    {   /* 00851d61 CMP EAX,EBX */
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
    s3_instruction(c, 0x00851d63u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00851d63 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00851d66u, 6u, 0x17b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00851ee7; }  /* 00851d66 JE 0x851ee7 */
    s3_instruction(c, 0x00851d6cu, 2u, 0x1838ull, 0x0ull);
    {   /* 00851d6c CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00851d6eu, 6u, 0x173840full, 0x0ull);
    if (c->eflags_zf) { goto L_00851ee7; }  /* 00851d6e JE 0x851ee7 */
    s3_instruction(c, 0x00851d74u, 6u, 0x1289e39ull, 0x0ull);
    {   /* 00851d74 CMP dword ptr [ESI + 0x128],EBX */
        uint32_t ad_ = (c->r[6] + 0x128u);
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
    s3_instruction(c, 0x00851d7au, 6u, 0x1678c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00851ee7; }  /* 00851d7a JL 0x851ee7 */
    s3_instruction(c, 0x00851d80u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 00851d80 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00851d86u, 1u, 0x53ull, 0x0ull);
    {   /* 00851d86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851d87u, 5u, 0xffc7a786e8ull, 0x0ull);
    {   /* 00851d87 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x851d8cu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x00851d8cu);
    s3_instruction(c, 0x00851d8cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00851d8c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851d8fu, 3u, 0x2f3880ull, 0x0ull);
    {   /* 00851d8f CMP byte ptr [EAX],0x2f */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851d92u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851db9; }  /* 00851d92 JNE 0x851db9 */
    s3_instruction(c, 0x00851d94u, 1u, 0x51ull, 0x0ull);
    {   /* 00851d94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851d95u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851d95 MOV ECX,ESP */
    s3_instruction(c, 0x00851d97u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00851d97 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851d9au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00851d9a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00851d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00851d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851d9eu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00851d9e MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00851da0u, 5u, 0xffbc6424e8ull, 0x0ull);
    {   /* 00851da0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851da5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00851da5u);
    s3_instruction(c, 0x00851da5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00851da5 MOV ECX,ESI */
    s3_instruction(c, 0x00851da7u, 5u, 0xfffffd36e8ull, 0x0ull);
    {   /* 00851da7 CALL 0x851ae2 */
        c->r[4] -= 4; wr32(c->r[4], 0x851dacu);
        CALL_FN(00851ae2);
    }
    s3_verify_return(c, 0x00851dacu);
    s3_instruction(c, 0x00851dacu, 2u, 0xc33bull, 0x0ull);
    {   /* 00851dac CMP EAX,EBX */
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
    s3_instruction(c, 0x00851daeu, 6u, 0xf0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00851ea4; }  /* 00851dae JE 0x851ea4 */
    s3_instruction(c, 0x00851db4u, 5u, 0x120e9ull, 0x0ull);
    goto L_00851ed9;  /* 00851db4 JMP 0x851ed9 */
L_00851db9: ;
    s3_instruction(c, 0x00851db9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00851db9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851dbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00851dbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851dbdu, 6u, 0x12c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x12cu);  /* 00851dbd LEA ECX,dword ptr [ESI + 0x12c] */
    s3_instruction(c, 0x00851dc3u, 3u, 0x745e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 00851dc3 MOV dword ptr [ESI + 0x74],EBX */
    s3_instruction(c, 0x00851dc6u, 5u, 0xffc3e6f3e8ull, 0x0ull);
    {   /* 00851dc6 CALL 0x4904be */
        c->r[4] -= 4; wr32(c->r[4], 0x851dcbu);
        CALL_FN(004904be);
    }
    s3_verify_return(c, 0x00851dcbu);
    s3_instruction(c, 0x00851dcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00851dcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851dcdu, 6u, 0xd1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00851ea4; }  /* 00851dcd JE 0x851ea4 */
    s3_instruction(c, 0x00851dd3u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00851dd3 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00851dd8u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 00851dd8 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x00851ddeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00851dde CMP EAX,EBX */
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
    s3_instruction(c, 0x00851de0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851de7; }  /* 00851de0 JE 0x851de7 */
    s3_instruction(c, 0x00851de2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00851de2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00851de5u, 2u, 0x2ebull, 0x0ull);
    goto L_00851de9;  /* 00851de5 JMP 0x851de9 */
L_00851de7: ;
    s3_instruction(c, 0x00851de7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00851de7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00851de9: ;
    s3_instruction(c, 0x00851de9u, 2u, 0xff6aull, 0x0ull);
    {   /* 00851de9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851debu, 1u, 0x50ull, 0x0ull);
    {   /* 00851deb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851decu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00851dec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851defu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00851def MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00851df2u, 5u, 0xffbc2820e8ull, 0x0ull);
    {   /* 00851df2 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x851df7u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00851df7u);
    s3_instruction(c, 0x00851df7u, 5u, 0xaf39a4bfull, 0x0ull);
    c->r[7] = 0xaf39a4u;  /* 00851df7 MOV EDI,0xaf39a4 */
    s3_instruction(c, 0x00851dfcu, 1u, 0x57ull, 0x0ull);
    {   /* 00851dfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851dfdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851dfd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851e01u, 5u, 0x20f68ae8ull, 0x0ull);
    {   /* 00851e01 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e06u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x00851e06u);
    s3_instruction(c, 0x00851e06u, 1u, 0x59ull, 0x0ull);
    {   /* 00851e06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00851e07u, 1u, 0x50ull, 0x0ull);
    {   /* 00851e07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e08u, 1u, 0x57ull, 0x0ull);
    {   /* 00851e08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e09u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00851e09 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851e0cu, 5u, 0xffbd6f1fe8ull, 0x0ull);
    {   /* 00851e0c CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e11u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00851e11u);
    s3_instruction(c, 0x00851e11u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00851e11 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851e14u, 2u, 0xd33bull, 0x0ull);
    {   /* 00851e14 CMP EDX,EBX */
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
    s3_instruction(c, 0x00851e16u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851e1d; }  /* 00851e16 JE 0x851e1d */
    s3_instruction(c, 0x00851e18u, 3u, 0xfc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xfffffffcu));  /* 00851e18 MOV EDI,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x00851e1bu, 2u, 0x2ebull, 0x0ull);
    goto L_00851e1f;  /* 00851e1b JMP 0x851e1f */
L_00851e1d: ;
    s3_instruction(c, 0x00851e1du, 2u, 0xff33ull, 0x0ull);
    {   /* 00851e1d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00851e1f: ;
    s3_instruction(c, 0x00851e1fu, 1u, 0x57ull, 0x0ull);
    {   /* 00851e1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e20u, 1u, 0x52ull, 0x0ull);
    {   /* 00851e20 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851e21 MOV ECX,EAX */
    s3_instruction(c, 0x00851e23u, 5u, 0xffbd6f08e8ull, 0x0ull);
    {   /* 00851e23 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e28u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00851e28u);
    s3_instruction(c, 0x00851e28u, 6u, 0x128b6ffull, 0x0ull);
    {   /* 00851e28 PUSH dword ptr [ESI + 0x128] */
        uint32_t v_ = rd32((c->r[6] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e2eu, 1u, 0x51ull, 0x0ull);
    {   /* 00851e2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e2fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00851e2f MOV EDI,ESP */
    s3_instruction(c, 0x00851e31u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00851e31 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00851e34u, 2u, 0xff6aull, 0x0ull);
    {   /* 00851e34 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e36u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00851e36 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851e39u, 5u, 0xffbd63e8e8ull, 0x0ull);
    {   /* 00851e39 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e3eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00851e3eu);
    s3_instruction(c, 0x00851e3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00851e3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e3fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851e3f MOV ECX,EDI */
    s3_instruction(c, 0x00851e41u, 5u, 0xffcc9263e8ull, 0x0ull);
    {   /* 00851e41 CALL 0x51b0a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e46u);
        recomp_call(c, 0x51b0a9u);
    }
    s3_verify_return(c, 0x00851e46u);
    s3_instruction(c, 0x00851e46u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00851e46 MOV ECX,ESI */
    s3_instruction(c, 0x00851e48u, 5u, 0xffffce06e8ull, 0x0ull);
    {   /* 00851e48 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e4du);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x00851e4du);
    s3_instruction(c, 0x00851e4du, 2u, 0x7a6aull, 0x0ull);
    {   /* 00851e4d PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e4fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00851e4f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00851e52u, 5u, 0xffe9ab77e8ull, 0x0ull);
    {   /* 00851e52 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x851e57u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00851e57u);
    s3_instruction(c, 0x00851e57u, 2u, 0x66aull, 0x0ull);
    {   /* 00851e57 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e59u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00851e59 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00851e5cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00851e5c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00851e60u, 5u, 0xffbb46e4e8ull, 0x0ull);
    {   /* 00851e60 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e65u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00851e65u);
    s3_instruction(c, 0x00851e65u, 1u, 0x51ull, 0x0ull);
    {   /* 00851e65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e66u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00851e66 MOV ECX,ESP */
    s3_instruction(c, 0x00851e68u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00851e68 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851e6bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00851e6b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00851e6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00851e6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e6fu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00851e6f MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00851e71u, 5u, 0xffbc6353e8ull, 0x0ull);
    {   /* 00851e71 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e76u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00851e76u);
    s3_instruction(c, 0x00851e76u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00851e76 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00851e79u, 5u, 0xffc1d551e8ull, 0x0ull);
    {   /* 00851e79 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x851e7eu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00851e7eu);
    s3_instruction(c, 0x00851e7eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00851e7e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00851e84u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00851e84 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00851e87u, 1u, 0x50ull, 0x0ull);
    {   /* 00851e87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851e88u, 5u, 0xffc444eee8ull, 0x0ull);
    {   /* 00851e88 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x851e8du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00851e8du);
    s3_instruction(c, 0x00851e8du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00851e8d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00851e90u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00851e90 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00851e94u, 5u, 0xffbd6e58e8ull, 0x0ull);
    {   /* 00851e94 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x851e99u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00851e99u);
    s3_instruction(c, 0x00851e99u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00851e99 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00851e9cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00851e9c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00851e9fu, 5u, 0xffbb443be8ull, 0x0ull);
    {   /* 00851e9f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851ea4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851ea4u);
L_00851ea4: ;
    s3_instruction(c, 0x00851ea4u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 00851ea4 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00851eaau, 2u, 0xc33bull, 0x0ull);
    {   /* 00851eaa CMP EAX,EBX */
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
    s3_instruction(c, 0x00851eacu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851ec5; }  /* 00851eac JE 0x851ec5 */
    s3_instruction(c, 0x00851eaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00851eae MOV ECX,EAX */
    s3_instruction(c, 0x00851eb0u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00851eb0 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00851eb3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00851eb3 NEG ECX */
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
    s3_instruction(c, 0x00851eb5u, 2u, 0xc91bull, 0x0ull);
    {   /* 00851eb5 SBB ECX,ECX */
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
    s3_instruction(c, 0x00851eb7u, 2u, 0xc823ull, 0x0ull);
    {   /* 00851eb7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851eb9u, 1u, 0x51ull, 0x0ull);
    {   /* 00851eb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ebau, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00851eba MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00851ec0u, 5u, 0x19139fe8ull, 0x0ull);
    {   /* 00851ec0 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x851ec5u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00851ec5u);
L_00851ec5: ;
    s3_instruction(c, 0x00851ec5u, 6u, 0xacb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xacu));  /* 00851ec5 MOV ESI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00851ecbu, 2u, 0xf33bull, 0x0ull);
    {   /* 00851ecb CMP ESI,EBX */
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
    s3_instruction(c, 0x00851ecdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851ed9; }  /* 00851ecd JE 0x851ed9 */
    s3_instruction(c, 0x00851ecfu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00851ecf MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00851ed2u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00851ed2 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00851ed5u, 1u, 0x53ull, 0x0ull);
    {   /* 00851ed5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ed6u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00851ed6 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x851ed9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00851ed9u);
L_00851ed9: ;
    s3_instruction(c, 0x00851ed9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00851ed9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851eddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00851edd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00851ee0u, 5u, 0xffbb43fae8ull, 0x0ull);
    {   /* 00851ee0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x851ee5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00851ee5u);
    s3_instruction(c, 0x00851ee5u, 2u, 0x12ebull, 0x0ull);
    goto L_00851ef9;  /* 00851ee5 JMP 0x851ef9 */
L_00851ee7: ;
    s3_instruction(c, 0x00851ee7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00851ee7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851eebu, 2u, 0xc33bull, 0x0ull);
    {   /* 00851eeb CMP EAX,EBX */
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
    s3_instruction(c, 0x00851eedu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851ef9; }  /* 00851eed JE 0x851ef9 */
    s3_instruction(c, 0x00851eefu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00851eef ADD EAX,-0xc */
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
    s3_instruction(c, 0x00851ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00851ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851ef3u, 5u, 0xffbd6e1be8ull, 0x0ull);
    {   /* 00851ef3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x851ef8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00851ef8u);
    s3_instruction(c, 0x00851ef8u, 1u, 0x59ull, 0x0ull);
    {   /* 00851ef8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00851ef9: ;
    s3_instruction(c, 0x00851ef9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00851ef9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00851efcu, 1u, 0x5full, 0x0ull);
    {   /* 00851efc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00851efdu, 1u, 0x5eull, 0x0ull);
    {   /* 00851efd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851efeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00851efe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00851f05u, 1u, 0x5bull, 0x0ull);
    {   /* 00851f05 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00851f06u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00851f06 LEAVE */
    s3_instruction(c, 0x00851f07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851f07 RET */
}
void fn_00851f49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851f49u, 5u, 0xbf0f54a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0f54u);  /* 00851f49 MOV EAX,dword ptr [0xbf0f54] */
    s3_instruction(c, 0x00851f4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851f4e RET */
}
void fn_00851f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851f54u, 1u, 0x56ull, 0x0ull);
    {   /* 00851f54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00851f55 MOV ESI,ECX */
    s3_instruction(c, 0x00851f57u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00851f57 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00851f59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00851f59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851f5bu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00851f8c; }  /* 00851f5b JE 0x851f8c */
    s3_instruction(c, 0x00851f5du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00851f5d MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00851f60u, 1u, 0x53ull, 0x0ull);
    {   /* 00851f60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f61u, 1u, 0x57ull, 0x0ull);
    {   /* 00851f61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f62u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 00851f62 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00851f65u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00851f65 MOV EDI,EAX */
L_00851f67: ;
    s3_instruction(c, 0x00851f67u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00851f67 CMP EDI,EBX */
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
    s3_instruction(c, 0x00851f69u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00851f77; }  /* 00851f69 JAE 0x851f77 */
    s3_instruction(c, 0x00851f6bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851f6b MOV ECX,EDI */
    s3_instruction(c, 0x00851f6du, 5u, 0x14e8e8ull, 0x0ull);
    {   /* 00851f6d CALL 0x85345a */
        c->r[4] -= 4; wr32(c->r[4], 0x851f72u);
        CALL_FN(0085345a);
    }
    s3_verify_return(c, 0x00851f72u);
    s3_instruction(c, 0x00851f72u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00851f72 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00851f75u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00851f67;  /* 00851f75 JMP 0x851f67 */
L_00851f77: ;
    s3_instruction(c, 0x00851f77u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00851f77 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00851f79u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00851f79 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00851f7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00851f7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f7du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00851f7d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00851f82u, 5u, 0xffbb1266e8ull, 0x0ull);
    {   /* 00851f82 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x851f87u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00851f87u);
    s3_instruction(c, 0x00851f87u, 3u, 0x2683ull, 0x0ull);
    {   /* 00851f87 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851f8au, 1u, 0x5full, 0x0ull);
    {   /* 00851f8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00851f8bu, 1u, 0x5bull, 0x0ull);
    {   /* 00851f8b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00851f8c: ;
    s3_instruction(c, 0x00851f8cu, 1u, 0x5eull, 0x0ull);
    {   /* 00851f8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00851f8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00851f8d RET */
}
void fn_00851f8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851f8eu, 1u, 0x55ull, 0x0ull);
    {   /* 00851f8e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f8fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00851f8f MOV EBP,ESP */
    s3_instruction(c, 0x00851f91u, 1u, 0x51ull, 0x0ull);
    {   /* 00851f91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f92u, 1u, 0x51ull, 0x0ull);
    {   /* 00851f92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f93u, 1u, 0x53ull, 0x0ull);
    {   /* 00851f93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f94u, 1u, 0x56ull, 0x0ull);
    {   /* 00851f94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f95u, 1u, 0x57ull, 0x0ull);
    {   /* 00851f95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851f96u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00851f96 MOV EDI,ECX */
    s3_instruction(c, 0x00851f98u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00851f98 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00851f9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00851f9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851f9cu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00851f9c MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00851f9fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851fa6; }  /* 00851f9f JNE 0x851fa6 */
    s3_instruction(c, 0x00851fa1u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 00851fa1 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00851fa4u, 2u, 0x6ebull, 0x0ull);
    goto L_00851fac;  /* 00851fa4 JMP 0x851fac */
L_00851fa6: ;
    s3_instruction(c, 0x00851fa6u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00851fa6 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00851fa9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00851fa9 MOV dword ptr [EBP + -0x4],EAX */
L_00851fac: ;
    s3_instruction(c, 0x00851facu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00851fac MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00851fafu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00851faf CMP ESI,-0x1 */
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
    s3_instruction(c, 0x00851fb2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00851fb7; }  /* 00851fb2 JNE 0x851fb7 */
    s3_instruction(c, 0x00851fb4u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00851fb4 MOV ESI,dword ptr [EBP + -0x4] */
L_00851fb7: ;
    s3_instruction(c, 0x00851fb7u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00851fb7 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00851fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00851fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851fbbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00851fbb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00851fbeu, 2u, 0x26aull, 0x0ull);
    {   /* 00851fbe PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851fc0u, 1u, 0x40ull, 0x0ull);
    {   /* 00851fc0 INC EAX */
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
    s3_instruction(c, 0x00851fc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00851fc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851fc2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00851fc2 MOV ECX,EDI */
    s3_instruction(c, 0x00851fc4u, 5u, 0x1496e8ull, 0x0ull);
    {   /* 00851fc4 CALL 0x85345f */
        c->r[4] -= 4; wr32(c->r[4], 0x851fc9u);
        CALL_FN(0085345f);
    }
    s3_verify_return(c, 0x00851fc9u);
    s3_instruction(c, 0x00851fc9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00851fc9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00851fcbu, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00851fcb MOV EBX,ESI */
    s3_instruction(c, 0x00851fcdu, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 00851fcd LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x00851fd4u, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 00851fd4 IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x00851fdau, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00851fda ADD ESI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x00851fddu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00851fdd SHL EBX,0x3 */
    s3_instruction(c, 0x00851fe0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00851fe0 SHL ESI,0x3 */
    s3_instruction(c, 0x00851fe3u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 00851fe3 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00851fe6u, 1u, 0x56ull, 0x0ull);
    {   /* 00851fe6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851fe7u, 1u, 0x51ull, 0x0ull);
    {   /* 00851fe7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851fe8u, 2u, 0xc703ull, 0x0ull);
    {   /* 00851fe8 ADD EAX,EDI */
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
    s3_instruction(c, 0x00851feau, 1u, 0x50ull, 0x0ull);
    {   /* 00851fea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00851febu, 5u, 0x20f560e8ull, 0x0ull);
    {   /* 00851feb CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x851ff0u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00851ff0u);
    s3_instruction(c, 0x00851ff0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00851ff0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00851ff3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00851ff3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00851ff5u, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 00851ff5 LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00851ff8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00851ff8 ADD ESP,0xc */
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
    s3_instruction(c, 0x00851ffbu, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 00851ffb LEA EDI,dword ptr [EBX + EAX*0x1] */
L_00851ffe: ;
    s3_instruction(c, 0x00851ffeu, 2u, 0xfe3bull, 0x0ull);
    {   /* 00851ffe CMP EDI,ESI */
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
    s3_instruction(c, 0x00852000u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00852010; }  /* 00852000 JAE 0x852010 */
    s3_instruction(c, 0x00852002u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00852002 MOV EAX,EDI */
    s3_instruction(c, 0x00852004u, 1u, 0x50ull, 0x0ull);
    {   /* 00852004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00852005u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00852005 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00852008u, 5u, 0x154ce8ull, 0x0ull);
    {   /* 00852008 CALL 0x853559 */
        c->r[4] -= 4; wr32(c->r[4], 0x85200du);
        CALL_FN(00853559);
    }
    s3_verify_return(c, 0x0085200du);
    s3_instruction(c, 0x0085200du, 1u, 0x59ull, 0x0ull);
    {   /* 0085200d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085200eu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00851ffe;  /* 0085200e JMP 0x851ffe */
L_00852010: ;
    s3_instruction(c, 0x00852010u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00852010 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00852013u, 1u, 0x5full, 0x0ull);
    {   /* 00852013 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00852014u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00852014 MOV EAX,EBX */
    s3_instruction(c, 0x00852016u, 2u, 0x103ull, 0x0ull);
    {   /* 00852016 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x00852018u, 1u, 0x5eull, 0x0ull);
    {   /* 00852018 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00852019u, 1u, 0x5bull, 0x0ull);
    {   /* 00852019 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085201au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085201a LEAVE */
    s3_instruction(c, 0x0085201bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085201b RET 0x4 */
}
void fn_0085201e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085201eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085201e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00852020u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00852020 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00852024u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 00852024 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00852027u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00852027 RET 0x4 */
}
void fn_0085345a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085345au, 5u, 0xffbaf1ffe9ull, 0x0ull);
    c->eip = 0x85345au; recomp_jump(c, 0x40265eu); return;  /* 0085345a JMP 0x40265e */
}
static void body_0085345f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x853544u: goto L_00853544;
    default: break;
    }
    s3_instruction(c, 0x0085345fu, 1u, 0x55ull, 0x0ull);
    {   /* 0085345f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00853460u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00853460 MOV EBP,ESP */
    s3_instruction(c, 0x00853462u, 1u, 0x51ull, 0x0ull);
    {   /* 00853462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00853463u, 1u, 0x53ull, 0x0ull);
    {   /* 00853463 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00853464u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00853464 MOV EBX,ECX */
    s3_instruction(c, 0x00853466u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00853466 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00853468u, 2u, 0xc085ull, 0x0ull);
    {   /* 00853468 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085346au, 1u, 0x56ull, 0x0ull);
    {   /* 0085346a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085346bu, 1u, 0x57ull, 0x0ull);
    {   /* 0085346b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085346cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0085346c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0085346fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00853475; }  /* 0085346f JNE 0x853475 */
    s3_instruction(c, 0x00853471u, 2u, 0xff33ull, 0x0ull);
    {   /* 00853471 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00853473u, 2u, 0x3ebull, 0x0ull);
    goto L_00853478;  /* 00853473 JMP 0x853478 */
L_00853475: ;
    s3_instruction(c, 0x00853475u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00853475 MOV EDI,dword ptr [EAX + -0x4] */
L_00853478: ;
    s3_instruction(c, 0x00853478u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00853478 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085347bu, 2u, 0xf73bull, 0x0ull);
    {   /* 0085347b CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085347du, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008534a4; }  /* 0085347d JA 0x8534a4 */
    s3_instruction(c, 0x0085347fu, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 0085347f LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00853482u, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 00853482 LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00853485u, 2u, 0xf93bull, 0x0ull);
    {   /* 00853485 CMP EDI,ECX */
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
    s3_instruction(c, 0x00853487u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00853487 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0085348au, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00853547; }  /* 0085348a JAE 0x853547 */
L_00853490: ;
    s3_instruction(c, 0x00853490u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00853490 MOV ECX,EDI */
    s3_instruction(c, 0x00853492u, 5u, 0xffffffc3e8ull, 0x0ull);
    {   /* 00853492 CALL 0x85345a */
        c->r[4] -= 4; wr32(c->r[4], 0x853497u);
        CALL_FN(0085345a);
    }
    s3_verify_return(c, 0x00853497u);
    s3_instruction(c, 0x00853497u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00853497 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x0085349au, 3u, 0x87d3bull, 0x0ull);
    {   /* 0085349a CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085349du, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00853490; }  /* 0085349d JB 0x853490 */
    s3_instruction(c, 0x0085349fu, 5u, 0xa3e9ull, 0x0ull);
    goto L_00853547;  /* 0085349f JMP 0x853547 */
L_008534a4: ;
    s3_instruction(c, 0x008534a4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008534a4 MOV ECX,EBX */
    s3_instruction(c, 0x008534a6u, 5u, 0x1669e8ull, 0x0ull);
    {   /* 008534a6 CALL 0x854b14 */
        c->r[4] -= 4; wr32(c->r[4], 0x8534abu);
        CALL_FN(00854b14);
    }
    s3_verify_return(c, 0x008534abu);
    s3_instruction(c, 0x008534abu, 2u, 0xf03bull, 0x0ull);
    {   /* 008534ab CMP ESI,EAX */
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
    s3_instruction(c, 0x008534adu, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008534db; }  /* 008534ad JA 0x8534db */
    s3_instruction(c, 0x008534afu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 008534af TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008534b3u, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00853547; }  /* 008534b3 JNE 0x853547 */
    s3_instruction(c, 0x008534b9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008534b9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008534bbu, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 008534bb LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x008534beu, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 008534be LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x008534c1u, 2u, 0xf13bull, 0x0ull);
    {   /* 008534c1 CMP ESI,ECX */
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
    s3_instruction(c, 0x008534c3u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 008534c3 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x008534c6u, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00853544; }  /* 008534c6 JAE 0x853544 */
L_008534c8: ;
    s3_instruction(c, 0x008534c8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008534c8 MOV EAX,ESI */
    s3_instruction(c, 0x008534cau, 1u, 0x50ull, 0x0ull);
    {   /* 008534ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008534cbu, 3u, 0x8c683ull, 0x0ull);
    {   /* 008534cb ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x008534ceu, 5u, 0x86e8ull, 0x0ull);
    {   /* 008534ce CALL 0x853559 */
        c->r[4] -= 4; wr32(c->r[4], 0x8534d3u);
        CALL_FN(00853559);
    }
    s3_verify_return(c, 0x008534d3u);
    s3_instruction(c, 0x008534d3u, 3u, 0xc753bull, 0x0ull);
    {   /* 008534d3 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008534d6u, 1u, 0x59ull, 0x0ull);
    {   /* 008534d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008534d7u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_008534c8; }  /* 008534d7 JB 0x8534c8 */
    s3_instruction(c, 0x008534d9u, 2u, 0x69ebull, 0x0ull);
    goto L_00853544;  /* 008534d9 JMP 0x853544 */
L_008534db: ;
    s3_instruction(c, 0x008534dbu, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 008534db LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x008534e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008534e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008534e3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008534e3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008534e8u, 5u, 0xffbafb78e8ull, 0x0ull);
    {   /* 008534e8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8534edu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008534edu);
    TAIL_FN2(008534ed); return;
L_00853544: ;
    s3_instruction(c, 0x00853544u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00853544 MOV ESI,dword ptr [EBP + 0x8] */
L_00853547: ;
    s3_instruction(c, 0x00853547u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00853547 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00853549u, 2u, 0xc085ull, 0x0ull);
    {   /* 00853549 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085354bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00853550; }  /* 0085354b JE 0x853550 */
    s3_instruction(c, 0x0085354du, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0085354d MOV dword ptr [EAX + -0x4],ESI */
L_00853550: ;
    s3_instruction(c, 0x00853550u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00853550 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00853552u, 1u, 0x5full, 0x0ull);
    {   /* 00853552 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00853553u, 1u, 0x5eull, 0x0ull);
    {   /* 00853553 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00853554u, 1u, 0x5bull, 0x0ull);
    {   /* 00853554 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00853555u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00853555 LEAVE */
    s3_instruction(c, 0x00853556u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00853556 RET 0xc */
}
void fn_0085345f(X86 *RECOMP_CTX c) { body_0085345f(c, 0u); }
void fn_00853544(X86 *RECOMP_CTX c) { body_0085345f(c, 0x853544u); }
void fn_008534ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008534edu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008534ed MOV ESI,EAX */
    s3_instruction(c, 0x008534efu, 3u, 0x4c683ull, 0x0ull);
    {   /* 008534ef ADD ESI,0x4 */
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
    s3_instruction(c, 0x008534f2u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 008534f2 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008534f6u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00853516; }  /* 008534f6 JNE 0x853516 */
    s3_instruction(c, 0x008534f8u, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 008534f8 LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x008534fbu, 2u, 0xcebull, 0x0ull);
    goto L_00853509;  /* 008534fb JMP 0x853509 */
L_008534fd: ;
    s3_instruction(c, 0x008534fdu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008534fd MOV EAX,EBX */
    s3_instruction(c, 0x008534ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008534ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00853500u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00853500 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x00853503u, 5u, 0x51e8ull, 0x0ull);
    {   /* 00853503 CALL 0x853559 */
        c->r[4] -= 4; wr32(c->r[4], 0x853508u);
        CALL_FN(00853559);
    }
    s3_verify_return(c, 0x00853508u);
    s3_instruction(c, 0x00853508u, 1u, 0x59ull, 0x0ull);
    {   /* 00853508 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00853509: ;
    s3_instruction(c, 0x00853509u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00853509 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085350cu, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 0085350c LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x0085350fu, 2u, 0xd83bull, 0x0ull);
    {   /* 0085350f CMP EBX,EAX */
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
    s3_instruction(c, 0x00853511u, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_008534fd; }  /* 00853511 JB 0x8534fd */
    s3_instruction(c, 0x00853513u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 00853513 MOV EBX,dword ptr [EBP + -0x4] */
L_00853516: ;
    s3_instruction(c, 0x00853516u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00853516 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00853518u, 2u, 0xc085ull, 0x0ull);
    {   /* 00853518 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085351au, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00853542; }  /* 0085351a JE 0x853542 */
    s3_instruction(c, 0x0085351cu, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0085351c TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00853520u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00853532; }  /* 00853520 JNE 0x853532 */
    s3_instruction(c, 0x00853522u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00853522 MOV ECX,EDI */
    s3_instruction(c, 0x00853524u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 00853524 SHL ECX,0x3 */
    s3_instruction(c, 0x00853527u, 1u, 0x51ull, 0x0ull);
    {   /* 00853527 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00853528u, 1u, 0x50ull, 0x0ull);
    {   /* 00853528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00853529u, 1u, 0x56ull, 0x0ull);
    {   /* 00853529 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085352au, 5u, 0x20d6d1e8ull, 0x0ull);
    {   /* 0085352a CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x85352fu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0085352fu);
    s3_instruction(c, 0x0085352fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085352f ADD ESP,0xc */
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
L_00853532: ;
    s3_instruction(c, 0x00853532u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00853532 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00853534u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00853534 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00853537u, 1u, 0x50ull, 0x0ull);
    {   /* 00853537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00853538u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00853538 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0085353du, 5u, 0xffbafcabe8ull, 0x0ull);
    {   /* 0085353d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x853542u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00853542u);
L_00853542: ;
    s3_instruction(c, 0x00853542u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00853542 MOV dword ptr [EBX],ESI */
    TAIL_FN(00853544); return;
}
void fn_00853559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00853559u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00853559 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0085355du, 2u, 0xc085ull, 0x0ull);
    {   /* 0085355d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085355fu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00853565; }  /* 0085355f JE 0x853565 */
    s3_instruction(c, 0x00853561u, 3u, 0x2083ull, 0x0ull);
    {   /* 00853561 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00853564u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00853564 RET */
L_00853565: ;
    s3_instruction(c, 0x00853565u, 2u, 0xc033ull, 0x0ull);
    {   /* 00853565 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00853567u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00853567 RET */
}
void fn_00854b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00854b14u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00854b14 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00854b16u, 2u, 0xc085ull, 0x0ull);
    {   /* 00854b16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00854b18u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00854b1b; }  /* 00854b18 JNE 0x854b1b */
    s3_instruction(c, 0x00854b1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00854b1a RET */
L_00854b1b: ;
    s3_instruction(c, 0x00854b1bu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00854b1b MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00854b1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00854b1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00854b20u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00854b24; }  /* 00854b20 JGE 0x854b24 */
    s3_instruction(c, 0x00854b22u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00854b22 NOT EAX */
L_00854b24: ;
    s3_instruction(c, 0x00854b24u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00854b24 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00854b27u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 00854b27 SHR EAX,0x3 */
    s3_instruction(c, 0x00854b2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00854b2a RET */
}
void fn_00855924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00855924u, 1u, 0x56ull, 0x0ull);
    {   /* 00855924 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855925u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00855925 MOV ESI,ECX */
    s3_instruction(c, 0x00855927u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00855927 CALL 0x855948 */
        c->r[4] -= 4; wr32(c->r[4], 0x85592cu);
        CALL_FN(00855948);
    }
    s3_verify_return(c, 0x0085592cu);
    s3_instruction(c, 0x0085592cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0085592c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855931u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855941; }  /* 00855931 JE 0x855941 */
    s3_instruction(c, 0x00855933u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00855933 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00855936u, 1u, 0x50ull, 0x0ull);
    {   /* 00855936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855937u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00855937 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0085593cu, 5u, 0xffbad8ace8ull, 0x0ull);
    {   /* 0085593c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x855941u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00855941u);
L_00855941: ;
    s3_instruction(c, 0x00855941u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00855941 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00855944u, 1u, 0x5eull, 0x0ull);
    {   /* 00855944 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00855945u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00855945 RET 0x4 */
}
void fn_00855948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00855948u, 5u, 0xac6bb5b8ull, 0x0ull);
    c->r[0] = 0xac6bb5u;  /* 00855948 MOV EAX,0xac6bb5 */
    s3_instruction(c, 0x0085594du, 5u, 0x20b246e8ull, 0x0ull);
    {   /* 0085594d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x855952u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00855952u);
    s3_instruction(c, 0x00855952u, 1u, 0x51ull, 0x0ull);
    {   /* 00855952 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855953u, 1u, 0x56ull, 0x0ull);
    {   /* 00855953 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855954u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00855954 MOV ESI,ECX */
    s3_instruction(c, 0x00855956u, 3u, 0xf84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff8u);  /* 00855956 LEA ECX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00855959u, 6u, 0xb39d2801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39d28u));  /* 00855959 MOV dword ptr [ECX],0xb39d28 */
    s3_instruction(c, 0x0085595fu, 7u, 0xb39cdcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39cdcu));  /* 0085595f MOV dword ptr [ESI + -0x4],0xb39cdc */
    s3_instruction(c, 0x00855966u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00855966 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00855969u, 6u, 0xb39cd806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39cd8u));  /* 00855969 MOV dword ptr [ESI],0xb39cd8 */
    s3_instruction(c, 0x0085596fu, 7u, 0x2ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2fu));  /* 0085596f MOV dword ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00855976u, 5u, 0x5309e8ull, 0x0ull);
    {   /* 00855976 CALL 0x85ac84 */
        c->r[4] -= 4; wr32(c->r[4], 0x85597bu);
        CALL_FN(0085ac84);
    }
    s3_verify_return(c, 0x0085597bu);
    s3_instruction(c, 0x0085597bu, 6u, 0x6f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6f0u));  /* 0085597b MOV EAX,dword ptr [ESI + 0x6f0] */
    s3_instruction(c, 0x00855981u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855981 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855983u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00855983 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00855987u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855993; }  /* 00855987 JE 0x855993 */
    s3_instruction(c, 0x00855989u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00855989 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0085598cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085598c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085598du, 5u, 0xffbd3381e8ull, 0x0ull);
    {   /* 0085598d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x855992u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00855992u);
    s3_instruction(c, 0x00855992u, 1u, 0x59ull, 0x0ull);
    {   /* 00855992 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00855993: ;
    s3_instruction(c, 0x00855993u, 6u, 0x6ec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6ecu));  /* 00855993 MOV EAX,dword ptr [ESI + 0x6ec] */
    s3_instruction(c, 0x00855999u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855999 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085599bu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 0085599b MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x0085599fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008559ab; }  /* 0085599f JE 0x8559ab */
    s3_instruction(c, 0x008559a1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008559a1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008559a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008559a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008559a5u, 5u, 0xffbd3369e8ull, 0x0ull);
    {   /* 008559a5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8559aau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008559aau);
    s3_instruction(c, 0x008559aau, 1u, 0x59ull, 0x0ull);
    {   /* 008559aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008559ab: ;
    s3_instruction(c, 0x008559abu, 6u, 0x6e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6e8u));  /* 008559ab MOV EAX,dword ptr [ESI + 0x6e8] */
    s3_instruction(c, 0x008559b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008559b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008559b3u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 008559b3 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x008559b7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008559c3; }  /* 008559b7 JE 0x8559c3 */
    s3_instruction(c, 0x008559b9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008559b9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008559bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008559bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008559bdu, 5u, 0xffbd3351e8ull, 0x0ull);
    {   /* 008559bd CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8559c2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008559c2u);
    s3_instruction(c, 0x008559c2u, 1u, 0x59ull, 0x0ull);
    {   /* 008559c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008559c3: ;
    s3_instruction(c, 0x008559c3u, 6u, 0x6e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6e4u));  /* 008559c3 MOV EAX,dword ptr [ESI + 0x6e4] */
    s3_instruction(c, 0x008559c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008559c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008559cbu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008559cb MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008559cfu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008559db; }  /* 008559cf JE 0x8559db */
    s3_instruction(c, 0x008559d1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008559d1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008559d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008559d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008559d5u, 5u, 0xffbd3339e8ull, 0x0ull);
    {   /* 008559d5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8559dau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008559dau);
    s3_instruction(c, 0x008559dau, 1u, 0x59ull, 0x0ull);
    {   /* 008559da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008559db: ;
    s3_instruction(c, 0x008559dbu, 6u, 0x6e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6e0u));  /* 008559db MOV EAX,dword ptr [ESI + 0x6e0] */
    s3_instruction(c, 0x008559e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008559e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008559e3u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008559e3 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008559e7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008559f3; }  /* 008559e7 JE 0x8559f3 */
    s3_instruction(c, 0x008559e9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008559e9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008559ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008559ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008559edu, 5u, 0xffbd3321e8ull, 0x0ull);
    {   /* 008559ed CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8559f2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008559f2u);
    s3_instruction(c, 0x008559f2u, 1u, 0x59ull, 0x0ull);
    {   /* 008559f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008559f3: ;
    s3_instruction(c, 0x008559f3u, 6u, 0x6dc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6dcu));  /* 008559f3 MOV EAX,dword ptr [ESI + 0x6dc] */
    s3_instruction(c, 0x008559f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008559f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008559fbu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008559fb MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008559ffu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855a0b; }  /* 008559ff JE 0x855a0b */
    s3_instruction(c, 0x00855a01u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00855a01 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00855a04u, 1u, 0x50ull, 0x0ull);
    {   /* 00855a04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855a05u, 5u, 0xffbd3309e8ull, 0x0ull);
    {   /* 00855a05 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x855a0au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00855a0au);
    s3_instruction(c, 0x00855a0au, 1u, 0x59ull, 0x0ull);
    {   /* 00855a0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00855a0b: ;
    s3_instruction(c, 0x00855a0bu, 6u, 0x6d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6d8u));  /* 00855a0b MOV EAX,dword ptr [ESI + 0x6d8] */
    s3_instruction(c, 0x00855a11u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855a11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855a13u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00855a13 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00855a17u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855a23; }  /* 00855a17 JE 0x855a23 */
    s3_instruction(c, 0x00855a19u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00855a19 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00855a1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00855a1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855a1du, 5u, 0xffbd32f1e8ull, 0x0ull);
    {   /* 00855a1d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x855a22u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00855a22u);
    s3_instruction(c, 0x00855a22u, 1u, 0x59ull, 0x0ull);
    {   /* 00855a22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00855a23: ;
    s3_instruction(c, 0x00855a23u, 6u, 0x6d4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6d4u));  /* 00855a23 MOV EAX,dword ptr [ESI + 0x6d4] */
    s3_instruction(c, 0x00855a29u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855a29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855a2bu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00855a2b MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00855a2fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855a3b; }  /* 00855a2f JE 0x855a3b */
    s3_instruction(c, 0x00855a31u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00855a31 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00855a34u, 1u, 0x50ull, 0x0ull);
    {   /* 00855a34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855a35u, 5u, 0xffbd32d9e8ull, 0x0ull);
    {   /* 00855a35 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x855a3au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00855a3au);
    s3_instruction(c, 0x00855a3au, 1u, 0x59ull, 0x0ull);
    {   /* 00855a3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00855a3b: ;
    s3_instruction(c, 0x00855a3bu, 6u, 0x6d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6d0u);  /* 00855a3b LEA ECX,dword ptr [ESI + 0x6d0] */
    s3_instruction(c, 0x00855a41u, 5u, 0xffbbfc65e8ull, 0x0ull);
    {   /* 00855a41 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x855a46u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00855a46u);
    s3_instruction(c, 0x00855a46u, 6u, 0x6cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6ccu);  /* 00855a46 LEA ECX,dword ptr [ESI + 0x6cc] */
    s3_instruction(c, 0x00855a4cu, 5u, 0xffbbfc5ae8ull, 0x0ull);
    {   /* 00855a4c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x855a51u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00855a51u);
    s3_instruction(c, 0x00855a51u, 6u, 0x6c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6c8u);  /* 00855a51 LEA ECX,dword ptr [ESI + 0x6c8] */
    s3_instruction(c, 0x00855a57u, 5u, 0xffbbfc4fe8ull, 0x0ull);
    {   /* 00855a57 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x855a5cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00855a5cu);
    s3_instruction(c, 0x00855a5cu, 6u, 0x6c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6c4u);  /* 00855a5c LEA ECX,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x00855a62u, 5u, 0xffbbfc44e8ull, 0x0ull);
    {   /* 00855a62 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x855a67u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00855a67u);
    s3_instruction(c, 0x00855a67u, 6u, 0x6c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6c0u);  /* 00855a67 LEA ECX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x00855a6du, 5u, 0xffbbfc39e8ull, 0x0ull);
    {   /* 00855a6d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x855a72u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00855a72u);
    s3_instruction(c, 0x00855a72u, 6u, 0x6bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6bcu);  /* 00855a72 LEA ECX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x00855a78u, 5u, 0xffbbfc2ee8ull, 0x0ull);
    {   /* 00855a78 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x855a7du);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00855a7du);
    s3_instruction(c, 0x00855a7du, 6u, 0x6b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6b8u);  /* 00855a7d LEA ECX,dword ptr [ESI + 0x6b8] */
    s3_instruction(c, 0x00855a83u, 5u, 0xffbbfc23e8ull, 0x0ull);
    {   /* 00855a83 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x855a88u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00855a88u);
    s3_instruction(c, 0x00855a88u, 6u, 0x6b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6b4u));  /* 00855a88 MOV EAX,dword ptr [ESI + 0x6b4] */
    s3_instruction(c, 0x00855a8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00855a8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855a90u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00855a90 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00855a94u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855a9c; }  /* 00855a94 JE 0x855a9c */
    s3_instruction(c, 0x00855a96u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855a96 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855a98u, 1u, 0x50ull, 0x0ull);
    {   /* 00855a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855a99u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855a99 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855a9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855a9cu);
L_00855a9c: ;
    s3_instruction(c, 0x00855a9cu, 6u, 0x6b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6b0u));  /* 00855a9c MOV EAX,dword ptr [ESI + 0x6b0] */
    s3_instruction(c, 0x00855aa2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855aa2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855aa4u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00855aa4 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00855aa8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855ab0; }  /* 00855aa8 JE 0x855ab0 */
    s3_instruction(c, 0x00855aaau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855aaa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855aacu, 1u, 0x50ull, 0x0ull);
    {   /* 00855aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855aadu, 3u, 0x851ffull, 0x0ull);
    {   /* 00855aad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855ab0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855ab0u);
L_00855ab0: ;
    s3_instruction(c, 0x00855ab0u, 6u, 0x6ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6acu));  /* 00855ab0 MOV EAX,dword ptr [ESI + 0x6ac] */
    s3_instruction(c, 0x00855ab6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855ab6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855ab8u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00855ab8 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00855abcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855ac4; }  /* 00855abc JE 0x855ac4 */
    s3_instruction(c, 0x00855abeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855abe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855ac0u, 1u, 0x50ull, 0x0ull);
    {   /* 00855ac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855ac1u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855ac1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855ac4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855ac4u);
L_00855ac4: ;
    s3_instruction(c, 0x00855ac4u, 6u, 0x6a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6a8u));  /* 00855ac4 MOV EAX,dword ptr [ESI + 0x6a8] */
    s3_instruction(c, 0x00855acau, 2u, 0xc085ull, 0x0ull);
    {   /* 00855aca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855accu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00855acc MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00855ad0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855ad8; }  /* 00855ad0 JE 0x855ad8 */
    s3_instruction(c, 0x00855ad2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855ad2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 00855ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855ad5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855ad5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855ad8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855ad8u);
L_00855ad8: ;
    s3_instruction(c, 0x00855ad8u, 6u, 0x6a4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6a4u));  /* 00855ad8 MOV EAX,dword ptr [ESI + 0x6a4] */
    s3_instruction(c, 0x00855adeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00855ade TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855ae0u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00855ae0 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00855ae4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855aec; }  /* 00855ae4 JE 0x855aec */
    s3_instruction(c, 0x00855ae6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855ae6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855ae8u, 1u, 0x50ull, 0x0ull);
    {   /* 00855ae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855ae9u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855ae9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855aecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855aecu);
L_00855aec: ;
    s3_instruction(c, 0x00855aecu, 6u, 0x6a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6a0u));  /* 00855aec MOV EAX,dword ptr [ESI + 0x6a0] */
    s3_instruction(c, 0x00855af2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855af2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855af4u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00855af4 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00855af8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855b00; }  /* 00855af8 JE 0x855b00 */
    s3_instruction(c, 0x00855afau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855afa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855afcu, 1u, 0x50ull, 0x0ull);
    {   /* 00855afc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855afdu, 3u, 0x851ffull, 0x0ull);
    {   /* 00855afd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855b00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855b00u);
L_00855b00: ;
    s3_instruction(c, 0x00855b00u, 6u, 0x69c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x69cu));  /* 00855b00 MOV EAX,dword ptr [ESI + 0x69c] */
    s3_instruction(c, 0x00855b06u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855b06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855b08u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00855b08 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00855b0cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855b14; }  /* 00855b0c JE 0x855b14 */
    s3_instruction(c, 0x00855b0eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855b0e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855b10u, 1u, 0x50ull, 0x0ull);
    {   /* 00855b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855b11u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855b11 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855b14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855b14u);
L_00855b14: ;
    s3_instruction(c, 0x00855b14u, 6u, 0x698868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x698u));  /* 00855b14 MOV EAX,dword ptr [ESI + 0x698] */
    s3_instruction(c, 0x00855b1au, 2u, 0xc085ull, 0x0ull);
    {   /* 00855b1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855b1cu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00855b1c MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00855b20u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855b28; }  /* 00855b20 JE 0x855b28 */
    s3_instruction(c, 0x00855b22u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855b22 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855b24u, 1u, 0x50ull, 0x0ull);
    {   /* 00855b24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855b25u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855b25 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855b28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855b28u);
L_00855b28: ;
    s3_instruction(c, 0x00855b28u, 6u, 0x694868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x694u));  /* 00855b28 MOV EAX,dword ptr [ESI + 0x694] */
    s3_instruction(c, 0x00855b2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00855b2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855b30u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00855b30 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00855b34u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855b3c; }  /* 00855b34 JE 0x855b3c */
    s3_instruction(c, 0x00855b36u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855b36 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855b38u, 1u, 0x50ull, 0x0ull);
    {   /* 00855b38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855b39u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855b39 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855b3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855b3cu);
L_00855b3c: ;
    s3_instruction(c, 0x00855b3cu, 6u, 0x690868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x690u));  /* 00855b3c MOV EAX,dword ptr [ESI + 0x690] */
    s3_instruction(c, 0x00855b42u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855b42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855b44u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00855b44 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00855b48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855b50; }  /* 00855b48 JE 0x855b50 */
    s3_instruction(c, 0x00855b4au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855b4a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855b4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00855b4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855b4du, 3u, 0x851ffull, 0x0ull);
    {   /* 00855b4d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855b50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855b50u);
L_00855b50: ;
    s3_instruction(c, 0x00855b50u, 6u, 0x68c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68cu));  /* 00855b50 MOV EAX,dword ptr [ESI + 0x68c] */
    s3_instruction(c, 0x00855b56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855b56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855b58u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00855b58 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00855b5cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855b64; }  /* 00855b5c JE 0x855b64 */
    s3_instruction(c, 0x00855b5eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855b5e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855b60u, 1u, 0x50ull, 0x0ull);
    {   /* 00855b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855b61u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855b61 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855b64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855b64u);
L_00855b64: ;
    s3_instruction(c, 0x00855b64u, 6u, 0x688868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x688u));  /* 00855b64 MOV EAX,dword ptr [ESI + 0x688] */
    s3_instruction(c, 0x00855b6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00855b6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855b6cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00855b6c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00855b70u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855b78; }  /* 00855b70 JE 0x855b78 */
    s3_instruction(c, 0x00855b72u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855b72 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855b74u, 1u, 0x50ull, 0x0ull);
    {   /* 00855b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855b75u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855b75 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855b78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855b78u);
L_00855b78: ;
    s3_instruction(c, 0x00855b78u, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 00855b78 MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00855b7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00855b7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855b80u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00855b80 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00855b84u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855b8c; }  /* 00855b84 JE 0x855b8c */
    s3_instruction(c, 0x00855b86u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855b86 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855b88u, 1u, 0x50ull, 0x0ull);
    {   /* 00855b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855b89u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855b89 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855b8cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855b8cu);
L_00855b8c: ;
    s3_instruction(c, 0x00855b8cu, 6u, 0x680868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x680u));  /* 00855b8c MOV EAX,dword ptr [ESI + 0x680] */
    s3_instruction(c, 0x00855b92u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855b92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855b94u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00855b94 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00855b98u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855ba0; }  /* 00855b98 JE 0x855ba0 */
    s3_instruction(c, 0x00855b9au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855b9a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855b9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00855b9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855b9du, 3u, 0x851ffull, 0x0ull);
    {   /* 00855b9d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855ba0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855ba0u);
L_00855ba0: ;
    s3_instruction(c, 0x00855ba0u, 6u, 0x67c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x67cu));  /* 00855ba0 MOV EAX,dword ptr [ESI + 0x67c] */
    s3_instruction(c, 0x00855ba6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855ba6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855ba8u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00855ba8 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00855bacu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855bb4; }  /* 00855bac JE 0x855bb4 */
    s3_instruction(c, 0x00855baeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855bae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855bb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00855bb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855bb1u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855bb1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855bb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855bb4u);
L_00855bb4: ;
    s3_instruction(c, 0x00855bb4u, 6u, 0x678868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x678u));  /* 00855bb4 MOV EAX,dword ptr [ESI + 0x678] */
    s3_instruction(c, 0x00855bbau, 2u, 0xc085ull, 0x0ull);
    {   /* 00855bba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855bbcu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00855bbc MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00855bc0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855bc8; }  /* 00855bc0 JE 0x855bc8 */
    s3_instruction(c, 0x00855bc2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855bc2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855bc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00855bc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855bc5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855bc5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855bc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855bc8u);
L_00855bc8: ;
    s3_instruction(c, 0x00855bc8u, 6u, 0x674868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x674u));  /* 00855bc8 MOV EAX,dword ptr [ESI + 0x674] */
    s3_instruction(c, 0x00855bceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00855bce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855bd0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00855bd0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00855bd4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855bdc; }  /* 00855bd4 JE 0x855bdc */
    s3_instruction(c, 0x00855bd6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855bd6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855bd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00855bd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855bd9u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855bd9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855bdcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855bdcu);
L_00855bdc: ;
    s3_instruction(c, 0x00855bdcu, 6u, 0x670868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x670u));  /* 00855bdc MOV EAX,dword ptr [ESI + 0x670] */
    s3_instruction(c, 0x00855be2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855be2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855be4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00855be4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00855be8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855bf0; }  /* 00855be8 JE 0x855bf0 */
    s3_instruction(c, 0x00855beau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855bea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855becu, 1u, 0x50ull, 0x0ull);
    {   /* 00855bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855bedu, 3u, 0x851ffull, 0x0ull);
    {   /* 00855bed CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855bf0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855bf0u);
L_00855bf0: ;
    s3_instruction(c, 0x00855bf0u, 6u, 0x65c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x65cu));  /* 00855bf0 MOV EAX,dword ptr [ESI + 0x65c] */
    s3_instruction(c, 0x00855bf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855bf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855bf8u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00855bf8 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00855bfcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855c04; }  /* 00855bfc JE 0x855c04 */
    s3_instruction(c, 0x00855bfeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855bfe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855c00u, 1u, 0x50ull, 0x0ull);
    {   /* 00855c00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855c01u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855c01 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855c04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855c04u);
L_00855c04: ;
    s3_instruction(c, 0x00855c04u, 6u, 0x658868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x658u));  /* 00855c04 MOV EAX,dword ptr [ESI + 0x658] */
    s3_instruction(c, 0x00855c0au, 2u, 0xc085ull, 0x0ull);
    {   /* 00855c0a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855c0cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00855c0c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00855c10u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855c18; }  /* 00855c10 JE 0x855c18 */
    s3_instruction(c, 0x00855c12u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855c12 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855c14u, 1u, 0x50ull, 0x0ull);
    {   /* 00855c14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855c15u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855c15 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855c18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855c18u);
L_00855c18: ;
    s3_instruction(c, 0x00855c18u, 6u, 0x654868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x654u));  /* 00855c18 MOV EAX,dword ptr [ESI + 0x654] */
    s3_instruction(c, 0x00855c1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00855c1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855c20u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00855c20 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00855c24u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855c2c; }  /* 00855c24 JE 0x855c2c */
    s3_instruction(c, 0x00855c26u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855c26 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855c28u, 1u, 0x50ull, 0x0ull);
    {   /* 00855c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855c29u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855c29 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855c2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855c2cu);
L_00855c2c: ;
    s3_instruction(c, 0x00855c2cu, 6u, 0x650868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x650u));  /* 00855c2c MOV EAX,dword ptr [ESI + 0x650] */
    s3_instruction(c, 0x00855c32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855c32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855c34u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00855c34 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00855c38u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855c40; }  /* 00855c38 JE 0x855c40 */
    s3_instruction(c, 0x00855c3au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855c3a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855c3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00855c3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855c3du, 3u, 0x851ffull, 0x0ull);
    {   /* 00855c3d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855c40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855c40u);
L_00855c40: ;
    s3_instruction(c, 0x00855c40u, 6u, 0x64c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64cu));  /* 00855c40 MOV EAX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x00855c46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855c46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855c48u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00855c48 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00855c4cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855c54; }  /* 00855c4c JE 0x855c54 */
    s3_instruction(c, 0x00855c4eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855c4e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855c50u, 1u, 0x50ull, 0x0ull);
    {   /* 00855c50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855c51u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855c51 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855c54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855c54u);
L_00855c54: ;
    s3_instruction(c, 0x00855c54u, 6u, 0x6448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x644u);  /* 00855c54 LEA ECX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x00855c5au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00855c5a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00855c5eu, 5u, 0xffbd2cc2e8ull, 0x0ull);
    {   /* 00855c5e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x855c63u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00855c63u);
    s3_instruction(c, 0x00855c63u, 6u, 0x63c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x63cu);  /* 00855c63 LEA ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00855c69u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00855c69 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00855c6du, 5u, 0xffbd2cb3e8ull, 0x0ull);
    {   /* 00855c6d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x855c72u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00855c72u);
    s3_instruction(c, 0x00855c72u, 6u, 0x6348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x634u);  /* 00855c72 LEA ECX,dword ptr [ESI + 0x634] */
    s3_instruction(c, 0x00855c78u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00855c78 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00855c7cu, 5u, 0xffbd2ca4e8ull, 0x0ull);
    {   /* 00855c7c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x855c81u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00855c81u);
    s3_instruction(c, 0x00855c81u, 6u, 0x61c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x61cu);  /* 00855c81 LEA ECX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x00855c87u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00855c87 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00855c8bu, 6u, 0xb39d6001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39d60u));  /* 00855c8b MOV dword ptr [ECX],0xb39d60 */
    s3_instruction(c, 0x00855c91u, 5u, 0x627fe8ull, 0x0ull);
    {   /* 00855c91 CALL 0x85bf15 */
        c->r[4] -= 4; wr32(c->r[4], 0x855c96u);
        CALL_FN(0085bf15);
    }
    s3_verify_return(c, 0x00855c96u);
    s3_instruction(c, 0x00855c96u, 6u, 0x6048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x604u);  /* 00855c96 LEA ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x00855c9cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00855c9c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00855ca0u, 6u, 0xaf370801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3708u));  /* 00855ca0 MOV dword ptr [ECX],0xaf3708 */
    s3_instruction(c, 0x00855ca6u, 5u, 0xffcb335de8ull, 0x0ull);
    {   /* 00855ca6 CALL 0x509008 */
        c->r[4] -= 4; wr32(c->r[4], 0x855cabu);
        CALL_FN(00509008);
    }
    s3_verify_return(c, 0x00855cabu);
    s3_instruction(c, 0x00855cabu, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 00855cab LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x00855cb1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00855cb1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00855cb5u, 6u, 0xb39d6401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39d64u));  /* 00855cb5 MOV dword ptr [ECX],0xb39d64 */
    s3_instruction(c, 0x00855cbbu, 5u, 0x6043e8ull, 0x0ull);
    {   /* 00855cbb CALL 0x85bd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x855cc0u);
        recomp_call(c, 0x85bd03u);
    }
    s3_verify_return(c, 0x00855cc0u);
    s3_instruction(c, 0x00855cc0u, 6u, 0x5e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e8u);  /* 00855cc0 LEA ECX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x00855cc6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00855cc6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00855ccau, 5u, 0xffc1f3f0e8ull, 0x0ull);
    {   /* 00855cca CALL 0x4750bf */
        c->r[4] -= 4; wr32(c->r[4], 0x855ccfu);
        recomp_call(c, 0x4750bfu);
    }
    s3_verify_return(c, 0x00855ccfu);
    s3_instruction(c, 0x00855ccfu, 6u, 0x5e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e4u));  /* 00855ccf MOV EAX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x00855cd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00855cd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855cd7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00855cd7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00855cdbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00855ce3; }  /* 00855cdb JE 0x855ce3 */
    s3_instruction(c, 0x00855cddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00855cdd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00855cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00855cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00855ce0u, 3u, 0x851ffull, 0x0ull);
    {   /* 00855ce0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x855ce3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00855ce3u);
L_00855ce3: ;
    s3_instruction(c, 0x00855ce3u, 7u, 0xbed7882583ull, 0x0ull);
    {   /* 00855ce3 AND dword ptr [0xbed788],0x0 */
        uint32_t ad_ = 0xbed788u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855ceau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00855cea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00855ceeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00855cee MOV ECX,ESI */
    s3_instruction(c, 0x00855cf0u, 5u, 0xd657de8ull, 0x0ull);
    {   /* 00855cf0 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x855cf5u);
        CALL_FN(0092c272);
    }
    s3_verify_return(c, 0x00855cf5u);
    s3_instruction(c, 0x00855cf5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00855cf5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00855cf8u, 1u, 0x5eull, 0x0ull);
    {   /* 00855cf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00855cf9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00855cf9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00855d00u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00855d00 LEAVE */
    s3_instruction(c, 0x00855d01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00855d01 RET */
}
void fn_008590f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008590f9u, 7u, 0x674b983ull, 0x0ull);
    {   /* 008590f9 CMP dword ptr [ECX + 0x674],0x0 */
        uint32_t ad_ = (c->r[1] + 0x674u);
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
    s3_instruction(c, 0x00859100u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859121; }  /* 00859100 JE 0x859121 */
    s3_instruction(c, 0x00859102u, 6u, 0x5a4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a4u));  /* 00859102 MOV EAX,dword ptr [ECX + 0x5a4] */
    s3_instruction(c, 0x00859108u, 1u, 0x56ull, 0x0ull);
    {   /* 00859108 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859109u, 6u, 0x5a4b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x5a4u);  /* 00859109 LEA ESI,dword ptr [ECX + 0x5a4] */
    s3_instruction(c, 0x0085910fu, 1u, 0x40ull, 0x0ull);
    {   /* 0085910f INC EAX */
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
    s3_instruction(c, 0x00859110u, 1u, 0x57ull, 0x0ull);
    {   /* 00859110 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859111u, 1u, 0x40ull, 0x0ull);
    {   /* 00859111 INC EAX */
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
    s3_instruction(c, 0x00859112u, 2u, 0x36aull, 0x0ull);
    {   /* 00859112 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859114u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00859114 CDQ */
    s3_instruction(c, 0x00859115u, 1u, 0x5full, 0x0ull);
    {   /* 00859115 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00859116u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x859116u);  /* 00859116 IDIV EDI */
    s3_instruction(c, 0x00859118u, 2u, 0x1689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[2]));  /* 00859118 MOV dword ptr [ESI],EDX */
    s3_instruction(c, 0x0085911au, 5u, 0xffffffc0e8ull, 0x0ull);
    {   /* 0085911a CALL 0x8590df */
        c->r[4] -= 4; wr32(c->r[4], 0x85911fu);
        recomp_call(c, 0x8590dfu);
    }
    s3_verify_return(c, 0x0085911fu);
    s3_instruction(c, 0x0085911fu, 1u, 0x5full, 0x0ull);
    {   /* 0085911f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00859120u, 1u, 0x5eull, 0x0ull);
    {   /* 00859120 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00859121: ;
    s3_instruction(c, 0x00859121u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00859121 RET */
}
void fn_0085abbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085abbcu, 1u, 0x53ull, 0x0ull);
    {   /* 0085abbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085abbdu, 1u, 0x56ull, 0x0ull);
    {   /* 0085abbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085abbeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085abbe MOV ESI,ECX */
    s3_instruction(c, 0x0085abc0u, 6u, 0x5d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d0u));  /* 0085abc0 MOV ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0085abc6u, 1u, 0x57ull, 0x0ull);
    {   /* 0085abc6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085abc7u, 6u, 0x5b0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5b0u));  /* 0085abc7 MOV EDI,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0085abcdu, 2u, 0xe7d3ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0085abcd SHL EDI,CL */
    s3_instruction(c, 0x0085abcfu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0085abcf MOV EAX,EDI */
    s3_instruction(c, 0x0085abd1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0085abd1 CDQ */
    s3_instruction(c, 0x0085abd2u, 2u, 0xc22bull, 0x0ull);
    {   /* 0085abd2 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0085abd4u, 6u, 0x5d4968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x5d4u));  /* 0085abd4 MOV EDX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0085abdau, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0085abda SAR EAX,0x1 */
    s3_instruction(c, 0x0085abdcu, 2u, 0xd02bull, 0x0ull);
    {   /* 0085abdc SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x0085abdeu, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 0085abde MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0085abe4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0085abe4 MOV EBX,EAX */
    s3_instruction(c, 0x0085abe6u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0085abe6 NEG EBX */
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
    s3_instruction(c, 0x0085abe8u, 2u, 0xd33bull, 0x0ull);
    {   /* 0085abe8 CMP EDX,EBX */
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
    s3_instruction(c, 0x0085abeau, 6u, 0x5e49689ull, 0x0ull);
    wr32((c->r[6] + 0x5e4u), (uint32_t)(c->r[2]));  /* 0085abea MOV dword ptr [ESI + 0x5e4],EDX */
    s3_instruction(c, 0x0085abf0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085abf8; }  /* 0085abf0 JGE 0x85abf8 */
    s3_instruction(c, 0x0085abf2u, 6u, 0x5e49e89ull, 0x0ull);
    wr32((c->r[6] + 0x5e4u), (uint32_t)(c->r[3]));  /* 0085abf2 MOV dword ptr [ESI + 0x5e4],EBX */
L_0085abf8: ;
    s3_instruction(c, 0x0085abf8u, 6u, 0x5c0968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x5c0u));  /* 0085abf8 MOV EDX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0085abfeu, 2u, 0xd02bull, 0x0ull);
    {   /* 0085abfe SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x0085ac00u, 2u, 0xd72bull, 0x0ull);
    {   /* 0085ac00 SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x0085ac02u, 6u, 0x5e49639ull, 0x0ull);
    {   /* 0085ac02 CMP dword ptr [ESI + 0x5e4],EDX */
        uint32_t ad_ = (c->r[6] + 0x5e4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ac08u, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0085ac10; }  /* 0085ac08 JLE 0x85ac10 */
    s3_instruction(c, 0x0085ac0au, 6u, 0x5e49689ull, 0x0ull);
    wr32((c->r[6] + 0x5e4u), (uint32_t)(c->r[2]));  /* 0085ac0a MOV dword ptr [ESI + 0x5e4],EDX */
L_0085ac10: ;
    s3_instruction(c, 0x0085ac10u, 6u, 0x5e48603ull, 0x0ull);
    {   /* 0085ac10 ADD EAX,dword ptr [ESI + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5e4u));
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
    s3_instruction(c, 0x0085ac16u, 6u, 0x5b4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5b4u));  /* 0085ac16 MOV EDI,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0085ac1cu, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085ac1c SAR EAX,CL */
    s3_instruction(c, 0x0085ac1eu, 2u, 0xe7d3ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0085ac1e SHL EDI,CL */
    s3_instruction(c, 0x0085ac20u, 6u, 0x5e48689ull, 0x0ull);
    wr32((c->r[6] + 0x5e4u), (uint32_t)(c->r[0]));  /* 0085ac20 MOV dword ptr [ESI + 0x5e4],EAX */
    s3_instruction(c, 0x0085ac26u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0085ac26 MOV EAX,EDI */
    s3_instruction(c, 0x0085ac28u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0085ac28 CDQ */
    s3_instruction(c, 0x0085ac29u, 2u, 0xc22bull, 0x0ull);
    {   /* 0085ac29 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0085ac2bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0085ac2b MOV EDX,EAX */
    s3_instruction(c, 0x0085ac2du, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 0085ac2d MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085ac33u, 2u, 0xfad1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x1u);  /* 0085ac33 SAR EDX,0x1 */
    s3_instruction(c, 0x0085ac35u, 2u, 0xc22bull, 0x0ull);
    {   /* 0085ac35 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0085ac37u, 6u, 0x5cc968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x5ccu));  /* 0085ac37 MOV EDX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0085ac3du, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0085ac3d MOV EBX,EDX */
    s3_instruction(c, 0x0085ac3fu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0085ac3f NEG EBX */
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
    s3_instruction(c, 0x0085ac41u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085ac41 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085ac43u, 6u, 0x5e88689ull, 0x0ull);
    wr32((c->r[6] + 0x5e8u), (uint32_t)(c->r[0]));  /* 0085ac43 MOV dword ptr [ESI + 0x5e8],EAX */
    s3_instruction(c, 0x0085ac49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085ac51; }  /* 0085ac49 JGE 0x85ac51 */
    s3_instruction(c, 0x0085ac4bu, 6u, 0x5e89e89ull, 0x0ull);
    wr32((c->r[6] + 0x5e8u), (uint32_t)(c->r[3]));  /* 0085ac4b MOV dword ptr [ESI + 0x5e8],EBX */
L_0085ac51: ;
    s3_instruction(c, 0x0085ac51u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 0085ac51 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0085ac57u, 2u, 0xc22bull, 0x0ull);
    {   /* 0085ac57 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0085ac59u, 2u, 0xc72bull, 0x0ull);
    {   /* 0085ac59 SUB EAX,EDI */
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
    s3_instruction(c, 0x0085ac5bu, 6u, 0x5e88639ull, 0x0ull);
    {   /* 0085ac5b CMP dword ptr [ESI + 0x5e8],EAX */
        uint32_t ad_ = (c->r[6] + 0x5e8u);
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
    s3_instruction(c, 0x0085ac61u, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0085ac69; }  /* 0085ac61 JLE 0x85ac69 */
    s3_instruction(c, 0x0085ac63u, 6u, 0x5e88689ull, 0x0ull);
    wr32((c->r[6] + 0x5e8u), (uint32_t)(c->r[0]));  /* 0085ac63 MOV dword ptr [ESI + 0x5e8],EAX */
L_0085ac69: ;
    s3_instruction(c, 0x0085ac69u, 6u, 0x5e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e8u));  /* 0085ac69 MOV EAX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x0085ac6fu, 2u, 0xc203ull, 0x0ull);
    {   /* 0085ac6f ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0085ac71u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085ac71 SAR EAX,CL */
    s3_instruction(c, 0x0085ac73u, 1u, 0x5full, 0x0ull);
    {   /* 0085ac73 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085ac74u, 6u, 0x5e88689ull, 0x0ull);
    wr32((c->r[6] + 0x5e8u), (uint32_t)(c->r[0]));  /* 0085ac74 MOV dword ptr [ESI + 0x5e8],EAX */
    s3_instruction(c, 0x0085ac7au, 1u, 0x5eull, 0x0ull);
    {   /* 0085ac7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085ac7bu, 1u, 0x5bull, 0x0ull);
    {   /* 0085ac7b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085ac7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085ac7c RET */
}
void fn_0085ac84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085ac84u, 1u, 0x56ull, 0x0ull);
    {   /* 0085ac84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ac85u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085ac85 MOV ESI,ECX */
    s3_instruction(c, 0x0085ac87u, 4u, 0x147e83ull, 0x0ull);
    {   /* 0085ac87 CMP dword ptr [ESI + 0x14],0x0 */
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
    s3_instruction(c, 0x0085ac8bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ac92; }  /* 0085ac8b JE 0x85ac92 */
    s3_instruction(c, 0x0085ac8du, 5u, 0x18541de8ull, 0x0ull);
    {   /* 0085ac8d CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x85ac92u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0085ac92u);
L_0085ac92: ;
    s3_instruction(c, 0x0085ac92u, 7u, 0x5ecbe83ull, 0x0ull);
    {   /* 0085ac92 CMP dword ptr [ESI + 0x5ec],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5ecu);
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
    s3_instruction(c, 0x0085ac99u, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 0085ac99 LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x0085ac9fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085aca8; }  /* 0085ac9f JE 0x85aca8 */
    s3_instruction(c, 0x0085aca1u, 2u, 0x6aull, 0x0ull);
    {   /* 0085aca1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aca3u, 5u, 0xffbaa53de8ull, 0x0ull);
    {   /* 0085aca3 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aca8u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0085aca8u);
L_0085aca8: ;
    s3_instruction(c, 0x0085aca8u, 6u, 0x5f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f0u);  /* 0085aca8 LEA ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0085acaeu, 5u, 0xffc1a40ce8ull, 0x0ull);
    {   /* 0085acae CALL 0x4750bf */
        c->r[4] -= 4; wr32(c->r[4], 0x85acb3u);
        recomp_call(c, 0x4750bfu);
    }
    s3_verify_return(c, 0x0085acb3u);
    s3_instruction(c, 0x0085acb3u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 0085acb3 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x0085acb9u, 5u, 0x1045e8ull, 0x0ull);
    {   /* 0085acb9 CALL 0x85bd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x85acbeu);
        recomp_call(c, 0x85bd03u);
    }
    s3_verify_return(c, 0x0085acbeu);
    s3_instruction(c, 0x0085acbeu, 1u, 0x5eull, 0x0ull);
    {   /* 0085acbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085acbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085acbf RET */
}
void fn_0085bad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bad8u, 1u, 0x55ull, 0x0ull);
    {   /* 0085bad8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bad9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0085bad9 MOV EBP,ESP */
    s3_instruction(c, 0x0085badbu, 1u, 0x51ull, 0x0ull);
    {   /* 0085badb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085badcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085badc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bae0u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bae0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bae1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0085bae1 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085bae4u, 3u, 0x2683ull, 0x0ull);
    {   /* 0085bae4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bae7u, 6u, 0x98c181ull, 0x0ull);
    {   /* 0085bae7 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x0085baedu, 1u, 0x51ull, 0x0ull);
    {   /* 0085baed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085baeeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085baee MOV ECX,ESI */
    s3_instruction(c, 0x0085baf0u, 5u, 0xffbbc6d4e8ull, 0x0ull);
    {   /* 0085baf0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85baf5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0085baf5u);
    s3_instruction(c, 0x0085baf5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085baf5 MOV EAX,ESI */
    s3_instruction(c, 0x0085baf7u, 1u, 0x5eull, 0x0ull);
    {   /* 0085baf7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085baf8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085baf8 LEAVE */
    s3_instruction(c, 0x0085baf9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085baf9 RET 0x4 */
}
void fn_0085bafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bafcu, 5u, 0xac7604b8ull, 0x0ull);
    c->r[0] = 0xac7604u;  /* 0085bafc MOV EAX,0xac7604 */
    s3_instruction(c, 0x0085bb01u, 5u, 0x205092e8ull, 0x0ull);
    {   /* 0085bb01 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bb06u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085bb06u);
    s3_instruction(c, 0x0085bb06u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0085bb06 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x0085bb09u, 7u, 0x202087d81ull, 0x0ull);
    {   /* 0085bb09 CMP dword ptr [EBP + 0x8],0x202 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bb10u, 1u, 0x53ull, 0x0ull);
    {   /* 0085bb10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb11u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0085bb11 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0085bb14u, 6u, 0xbb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0085bbd5; }  /* 0085bb14 JNE 0x85bbd5 */
    s3_instruction(c, 0x0085bb1au, 3u, 0xfc598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xfffffffcu);  /* 0085bb1a LEA EBX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0085bb1du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085bb1d MOV ECX,EBX */
    s3_instruction(c, 0x0085bb1fu, 5u, 0xfffff098e8ull, 0x0ull);
    {   /* 0085bb1f CALL 0x85abbc */
        c->r[4] -= 4; wr32(c->r[4], 0x85bb24u);
        CALL_FN(0085abbc);
    }
    s3_verify_return(c, 0x0085bb24u);
    s3_instruction(c, 0x0085bb24u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 0085bb24 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0085bb29u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085bb29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bb2bu, 6u, 0xa4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085bbd5; }  /* 0085bb2b JE 0x85bbd5 */
    s3_instruction(c, 0x0085bb31u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0085bb31 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085bb34u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085bb34 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085bb36u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bb36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb37u, 1u, 0x57ull, 0x0ull);
    {   /* 0085bb37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb38u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0085bb38 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bb3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085bb3bu);
    s3_instruction(c, 0x0085bb3bu, 6u, 0x5c8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x5c8u));  /* 0085bb3b MOV ESI,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0085bb41u, 2u, 0x3003ull, 0x0ull);
    {   /* 0085bb41 ADD ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0085bb43u, 6u, 0x5ccbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5ccu));  /* 0085bb43 MOV EDI,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x0085bb49u, 3u, 0x47803ull, 0x0ull);
    {   /* 0085bb49 ADD EDI,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x4u));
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
    s3_instruction(c, 0x0085bb4cu, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 0085bb4c MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x0085bb52u, 2u, 0x76aull, 0x0ull);
    {   /* 0085bb52 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb54u, 2u, 0x56aull, 0x0ull);
    {   /* 0085bb54 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb56u, 2u, 0xfb6aull, 0x0ull);
    {   /* 0085bb56 PUSH -0x5 */
        uint32_t v_ = 0xfffffffbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb58u, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 0085bb58 SAR ESI,CL */
    s3_instruction(c, 0x0085bb5au, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0085bb5a SAR EDI,CL */
    s3_instruction(c, 0x0085bb5cu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0085bb5c PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb5eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0085bb5e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085bb61u, 6u, 0x5e4b32bull, 0x0ull);
    {   /* 0085bb61 SUB ESI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x0085bb67u, 6u, 0x5e8bb2bull, 0x0ull);
    {   /* 0085bb67 SUB EDI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x0085bb6du, 1u, 0x50ull, 0x0ull);
    {   /* 0085bb6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb6eu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085bb6e CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85bb74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085bb74u);
    s3_instruction(c, 0x0085bb74u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0085bb74 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085bb77u, 6u, 0x5dc888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x5dcu));  /* 0085bb77 MOV ECX,dword ptr [EAX + 0x5dc] */
    s3_instruction(c, 0x0085bb7du, 6u, 0x5d8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5d8u));  /* 0085bb7d MOV EAX,dword ptr [EAX + 0x5d8] */
    s3_instruction(c, 0x0085bb83u, 2u, 0xcf03ull, 0x0ull);
    {   /* 0085bb83 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x0085bb85u, 1u, 0x51ull, 0x0ull);
    {   /* 0085bb85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb86u, 2u, 0xc603ull, 0x0ull);
    {   /* 0085bb86 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0085bb88u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bb88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb89u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0085bb89 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085bb8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085bb8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb8du, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085bb8d CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85bb93u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085bb93u);
    s3_instruction(c, 0x0085bb93u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0085bb93 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb96u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0085bb96 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085bb99u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0085bb99 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085bb9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bb9du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085bb9d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85bba3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085bba3u);
    s3_instruction(c, 0x0085bba3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085bba3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bba5u, 1u, 0x5full, 0x0ull);
    {   /* 0085bba5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085bba6u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bba6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bba7u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bbd5; }  /* 0085bba7 JE 0x85bbd5 */
    s3_instruction(c, 0x0085bba9u, 5u, 0x8e68ull, 0x0ull);
    {   /* 0085bba9 PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bbaeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0085bbae LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085bbb1u, 5u, 0xffe90e18e8ull, 0x0ull);
    {   /* 0085bbb1 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x85bbb6u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0085bbb6u);
    s3_instruction(c, 0x0085bbb6u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0085bbb6 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0085bbbcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085bbbc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bbc0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085bbc0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085bbc3u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bbc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bbc4u, 5u, 0xffc3a7b2e8ull, 0x0ull);
    {   /* 0085bbc4 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x85bbc9u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0085bbc9u);
    s3_instruction(c, 0x0085bbc9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085bbc9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bbcdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0085bbcd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0085bbd0u, 5u, 0xffbcd11ce8ull, 0x0ull);
    {   /* 0085bbd0 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bbd5u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0085bbd5u);
L_0085bbd5: ;
    s3_instruction(c, 0x0085bbd5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085bbd5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085bbd8u, 1u, 0x5bull, 0x0ull);
    {   /* 0085bbd8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085bbd9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085bbd9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085bbe0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085bbe0 LEAVE */
    s3_instruction(c, 0x0085bbe1u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0085bbe1 RET 0x10 */
}
void fn_0085bbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bbe4u, 1u, 0x55ull, 0x0ull);
    {   /* 0085bbe4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bbe5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0085bbe5 MOV EBP,ESP */
    s3_instruction(c, 0x0085bbe7u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bbe7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bbe8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085bbe8 MOV ESI,ECX */
    s3_instruction(c, 0x0085bbeau, 2u, 0x6aull, 0x0ull);
    {   /* 0085bbea PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bbecu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0085bbec LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085bbefu, 1u, 0x50ull, 0x0ull);
    {   /* 0085bbef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bbf0u, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 0085bbf0 LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x0085bbf6u, 5u, 0xffcad2c5e8ull, 0x0ull);
    {   /* 0085bbf6 CALL 0x508ec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bbfbu);
        recomp_call(c, 0x508ec0u);
    }
    s3_verify_return(c, 0x0085bbfbu);
    s3_instruction(c, 0x0085bbfbu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0085bbfb MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0085bbfeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085bbfe PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bc01u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0085bc01 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0085bc04u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0085bc04 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0085bc07u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0085bc07 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x0085bc0au, 2u, 0x6aull, 0x0ull);
    {   /* 0085bc0a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bc0cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0085bc0c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085bc0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085bc0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bc10u, 6u, 0x6248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x624u);  /* 0085bc10 LEA ECX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x0085bc16u, 5u, 0x1a2e8ull, 0x0ull);
    {   /* 0085bc16 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x85bc1bu);
        CALL_FN(0085bdbd);
    }
    s3_verify_return(c, 0x0085bc1bu);
    s3_instruction(c, 0x0085bc1bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085bc1b MOV ECX,EAX */
    s3_instruction(c, 0x0085bc1du, 3u, 0xcc183ull, 0x0ull);
    {   /* 0085bc1d ADD ECX,0xc */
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
    s3_instruction(c, 0x0085bc20u, 5u, 0xffbbc5a4e8ull, 0x0ull);
    {   /* 0085bc20 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bc25u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0085bc25u);
    s3_instruction(c, 0x0085bc25u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bc25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bc26u, 1u, 0x5dull, 0x0ull);
    {   /* 0085bc26 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0085bc27u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0085bc27 RET 0x10 */
}
void fn_0085bc2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bc2au, 1u, 0x56ull, 0x0ull);
    {   /* 0085bc2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bc2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085bc2b MOV ESI,ECX */
    s3_instruction(c, 0x0085bc2du, 4u, 0x824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x8u);  /* 0085bc2d LEA EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0085bc31u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bc31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bc32u, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 0085bc32 LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x0085bc38u, 5u, 0xffcad35de8ull, 0x0ull);
    {   /* 0085bc38 CALL 0x508f9a */
        c->r[4] -= 4; wr32(c->r[4], 0x85bc3du);
        CALL_FN(00508f9a);
    }
    s3_verify_return(c, 0x0085bc3du);
    s3_instruction(c, 0x0085bc3du, 4u, 0x824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x8u);  /* 0085bc3d LEA EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0085bc41u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bc41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bc42u, 6u, 0x6248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x624u);  /* 0085bc42 LEA ECX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x0085bc48u, 5u, 0x25ae8ull, 0x0ull);
    {   /* 0085bc48 CALL 0x85bea7 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bc4du);
        CALL_FN(0085bea7);
    }
    s3_verify_return(c, 0x0085bc4du);
    s3_instruction(c, 0x0085bc4du, 1u, 0x5eull, 0x0ull);
    {   /* 0085bc4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bc4eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085bc4e RET 0x4 */
}
void fn_0085bc51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bc51u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0085bc51 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0085bc55u, 6u, 0x6748189ull, 0x0ull);
    wr32((c->r[1] + 0x674u), (uint32_t)(c->r[0]));  /* 0085bc55 MOV dword ptr [ECX + 0x674],EAX */
    s3_instruction(c, 0x0085bc5bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085bc5b RET 0x4 */
}
void fn_0085bcdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bcdbu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0085bcdb MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0085bcdeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085bcde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bce0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bcec; }  /* 0085bce0 JE 0x85bcec */
    s3_instruction(c, 0x0085bce2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0085bce2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0085bce5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bce6u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0085bce6 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x85bcecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085bcecu);
L_0085bcec: ;
    s3_instruction(c, 0x0085bcecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085bcec RET */
}
void fn_0085bced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bcedu, 1u, 0x56ull, 0x0ull);
    {   /* 0085bced PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bceeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085bcee MOV ESI,ECX */
    s3_instruction(c, 0x0085bcf0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0085bcf0 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0085bcf4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bd01; }  /* 0085bcf4 JE 0x85bd01 */
    s3_instruction(c, 0x0085bcf6u, 2u, 0x6aull, 0x0ull);
    {   /* 0085bcf6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bcf8u, 5u, 0xffce3c0ae8ull, 0x0ull);
    {   /* 0085bcf8 CALL 0x53f907 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bcfdu);
        recomp_call(c, 0x53f907u);
    }
    s3_verify_return(c, 0x0085bcfdu);
    s3_instruction(c, 0x0085bcfdu, 4u, 0x46683ull, 0x0ull);
    {   /* 0085bcfd AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085bd01: ;
    s3_instruction(c, 0x0085bd01u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bd01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bd02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085bd02 RET */
}
void fn_0085bdbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bdbdu, 1u, 0x55ull, 0x0ull);
    {   /* 0085bdbd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bdbeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0085bdbe MOV EBP,ESP */
    s3_instruction(c, 0x0085bdc0u, 1u, 0x53ull, 0x0ull);
    {   /* 0085bdc0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bdc1u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bdc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bdc2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085bdc2 MOV ESI,ECX */
    s3_instruction(c, 0x0085bdc4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0085bdc4 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0085bdc8u, 1u, 0x57ull, 0x0ull);
    {   /* 0085bdc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bdc9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085bdd0; }  /* 0085bdc9 JNE 0x85bdd0 */
    s3_instruction(c, 0x0085bdcbu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0085bdcb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0085bdceu, 2u, 0xfebull, 0x0ull);
    goto L_0085bddf;  /* 0085bdce JMP 0x85bddf */
L_0085bdd0: ;
    s3_instruction(c, 0x0085bdd0u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0085bdd0 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0085bdd3u, 3u, 0x14463bull, 0x0ull);
    {   /* 0085bdd3 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bdd6u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0085bded; }  /* 0085bdd6 JBE 0x85bded */
    s3_instruction(c, 0x0085bdd8u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0085bdd8 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0085bddbu, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 0085bddb LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_0085bddf: ;
    s3_instruction(c, 0x0085bddfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085bddf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bde1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bded; }  /* 0085bde1 JE 0x85bded */
    s3_instruction(c, 0x0085bde3u, 2u, 0x6aull, 0x0ull);
    {   /* 0085bde3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bde5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bde5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bde6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085bde6 MOV ECX,ESI */
    s3_instruction(c, 0x0085bde8u, 5u, 0x1a54e8ull, 0x0ull);
    {   /* 0085bde8 CALL 0x85d841 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bdedu);
        CALL_FN(0085d841);
    }
    s3_verify_return(c, 0x0085bdedu);
L_0085bded: ;
    s3_instruction(c, 0x0085bdedu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0085bded MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085bdf0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085bdf0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085bdf2u, 2u, 0x56aull, 0x0ull);
    {   /* 0085bdf2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bdf4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bdf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bdf5u, 5u, 0x20520ae8ull, 0x0ull);
    {   /* 0085bdf5 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bdfau);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0085bdfau);
    s3_instruction(c, 0x0085bdfau, 2u, 0xd233ull, 0x0ull);
    {   /* 0085bdfa XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bdfcu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x85bdfcu);  /* 0085bdfc DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0085bdffu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0085bdff MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0085be02u, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 0085be02 MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0085be05u, 2u, 0xff85ull, 0x0ull);
    {   /* 0085be05 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085be07u, 1u, 0x59ull, 0x0ull);
    {   /* 0085be07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085be08u, 1u, 0x59ull, 0x0ull);
    {   /* 0085be08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085be09u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 0085be09 LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0085be0cu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085be1f; }  /* 0085be0c JE 0x85be1f */
    s3_instruction(c, 0x0085be0eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0085be0e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085be11u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085be11 MOV EAX,dword ptr [EAX] */
L_0085be13: ;
    s3_instruction(c, 0x0085be13u, 3u, 0x84739ull, 0x0ull);
    {   /* 0085be13 CMP dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x0085be16u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085be52; }  /* 0085be16 JE 0x85be52 */
    s3_instruction(c, 0x0085be18u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 0085be18 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0085be1bu, 2u, 0xff85ull, 0x0ull);
    {   /* 0085be1b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085be1du, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0085be13; }  /* 0085be1d JNE 0x85be13 */
L_0085be1f: ;
    s3_instruction(c, 0x0085be1fu, 3u, 0xc46ffull, 0x0ull);
    {   /* 0085be1f INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0085be22u, 6u, 0xbf68b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68b4u);  /* 0085be22 MOV ECX,dword ptr [0xbf68b4] */
    s3_instruction(c, 0x0085be28u, 5u, 0x1abfe8ull, 0x0ull);
    {   /* 0085be28 CALL 0x85d8ec */
        c->r[4] -= 4; wr32(c->r[4], 0x85be2du);
        CALL_FN(0085d8ec);
    }
    s3_verify_return(c, 0x0085be2du);
    s3_instruction(c, 0x0085be2du, 2u, 0xc085ull, 0x0ull);
    {   /* 0085be2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085be2fu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085be67; }  /* 0085be2f JE 0x85be67 */
    s3_instruction(c, 0x0085be31u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0085be31 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0085be33u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0085be33 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x0085be36u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085be36 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085be39u, 6u, 0xb39d6c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb39d6cu));  /* 0085be39 MOV dword ptr [EAX],0xb39d6c */
    s3_instruction(c, 0x0085be3fu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0085be3f MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0085be41u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0085be41 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0085be44u, 4u, 0xc6083ull, 0x0ull);
    {   /* 0085be44 AND dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085be48u, 6u, 0xb39d6800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb39d68u));  /* 0085be48 MOV dword ptr [EAX],0xb39d68 */
    s3_instruction(c, 0x0085be4eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0085be4e MOV ESI,EAX */
    s3_instruction(c, 0x0085be50u, 2u, 0x17ebull, 0x0ull);
    goto L_0085be69;  /* 0085be50 JMP 0x85be69 */
L_0085be52: ;
    s3_instruction(c, 0x0085be52u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0085be52 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x0085be56u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085be63; }  /* 0085be56 JE 0x85be63 */
    s3_instruction(c, 0x0085be58u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085be58 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085be5bu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0085be5b LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0085be5eu, 5u, 0xffbbc366e8ull, 0x0ull);
    {   /* 0085be5e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85be63u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0085be63u);
L_0085be63: ;
    s3_instruction(c, 0x0085be63u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0085be63 MOV EAX,EDI */
    s3_instruction(c, 0x0085be65u, 2u, 0x17ebull, 0x0ull);
    goto L_0085be7e;  /* 0085be65 JMP 0x85be7e */
L_0085be67: ;
    s3_instruction(c, 0x0085be67u, 2u, 0xf633ull, 0x0ull);
    {   /* 0085be67 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085be69: ;
    s3_instruction(c, 0x0085be69u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0085be69 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x0085be6du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085be7a; }  /* 0085be6d JE 0x85be7a */
    s3_instruction(c, 0x0085be6fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085be6f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085be72u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0085be72 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0085be75u, 5u, 0xffbbc34fe8ull, 0x0ull);
    {   /* 0085be75 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85be7au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0085be7au);
L_0085be7a: ;
    s3_instruction(c, 0x0085be7au, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 0085be7a MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x0085be7cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085be7c MOV EAX,ESI */
L_0085be7e: ;
    s3_instruction(c, 0x0085be7eu, 1u, 0x5full, 0x0ull);
    {   /* 0085be7e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085be7fu, 1u, 0x5eull, 0x0ull);
    {   /* 0085be7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085be80u, 1u, 0x5bull, 0x0ull);
    {   /* 0085be80 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085be81u, 1u, 0x5dull, 0x0ull);
    {   /* 0085be81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0085be82u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0085be82 RET 0x8 */
}
void fn_0085bea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bea7u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bea7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bea8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085bea8 MOV ESI,ECX */
    s3_instruction(c, 0x0085beaau, 4u, 0x47e83ull, 0x0ull);
    {   /* 0085beaa CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0085beaeu, 1u, 0x57ull, 0x0ull);
    {   /* 0085beae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085beafu, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bf0e; }  /* 0085beaf JE 0x85bf0e */
    s3_instruction(c, 0x0085beb1u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0085beb1 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0085beb5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085beb5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085beb7u, 2u, 0x56aull, 0x0ull);
    {   /* 0085beb7 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085beb9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085beb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bebau, 5u, 0x205145e8ull, 0x0ull);
    {   /* 0085beba CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bebfu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0085bebfu);
    s3_instruction(c, 0x0085bebfu, 2u, 0xd233ull, 0x0ull);
    {   /* 0085bebf XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bec1u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x85bec1u);  /* 0085bec1 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0085bec4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0085bec4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0085bec7u, 1u, 0x59ull, 0x0ull);
    {   /* 0085bec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085bec8u, 1u, 0x59ull, 0x0ull);
    {   /* 0085bec8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085bec9u, 3u, 0x900c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 0085bec9 MOV ECX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0085beccu, 2u, 0xc985ull, 0x0ull);
    {   /* 0085becc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085beceu, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 0085bece LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0085bed1u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bf0e; }  /* 0085bed1 JE 0x85bf0e */
    s3_instruction(c, 0x0085bed3u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0085bed3 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0085bed5u, 3u, 0x87939ull, 0x0ull);
    {   /* 0085bed5 CMP dword ptr [ECX + 0x8],EDI */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x0085bed8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085bee1; }  /* 0085bed8 JNE 0x85bee1 */
    s3_instruction(c, 0x0085bedau, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0085beda MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0085beddu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0085bedd MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x0085bedfu, 2u, 0x1bebull, 0x0ull);
    goto L_0085befc;  /* 0085bedf JMP 0x85befc */
L_0085bee1: ;
    s3_instruction(c, 0x0085bee1u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0085bee1 MOV EAX,dword ptr [ECX + 0x4] */
L_0085bee4: ;
    s3_instruction(c, 0x0085bee4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085bee4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bee6u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bf0e; }  /* 0085bee6 JE 0x85bf0e */
    s3_instruction(c, 0x0085bee8u, 3u, 0x87839ull, 0x0ull);
    {   /* 0085bee8 CMP dword ptr [EAX + 0x8],EDI */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x0085beebu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bef4; }  /* 0085beeb JE 0x85bef4 */
    s3_instruction(c, 0x0085beedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085beed MOV ECX,EAX */
    s3_instruction(c, 0x0085beefu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0085beef MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085bef2u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085bee4;  /* 0085bef2 JMP 0x85bee4 */
L_0085bef4: ;
    s3_instruction(c, 0x0085bef4u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0085bef4 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085bef7u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 0085bef7 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x0085befau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085befa MOV ECX,EAX */
L_0085befc: ;
    s3_instruction(c, 0x0085befcu, 2u, 0xc985ull, 0x0ull);
    {   /* 0085befc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085befeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bf06; }  /* 0085befe JE 0x85bf06 */
    s3_instruction(c, 0x0085bf00u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085bf00 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085bf02u, 2u, 0x16aull, 0x0ull);
    {   /* 0085bf02 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf04u, 2u, 0x10ffull, 0x0ull);
    {   /* 0085bf04 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bf06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085bf06u);
L_0085bf06: ;
    s3_instruction(c, 0x0085bf06u, 3u, 0xc4effull, 0x0ull);
    {   /* 0085bf06 DEC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0085bf09u, 2u, 0x16aull, 0x0ull);
    {   /* 0085bf09 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf0bu, 1u, 0x58ull, 0x0ull);
    {   /* 0085bf0b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0085bf0cu, 2u, 0x2ebull, 0x0ull);
    goto L_0085bf10;  /* 0085bf0c JMP 0x85bf10 */
L_0085bf0e: ;
    s3_instruction(c, 0x0085bf0eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085bf0e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085bf10: ;
    s3_instruction(c, 0x0085bf10u, 1u, 0x5full, 0x0ull);
    {   /* 0085bf10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085bf11u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bf11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bf12u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085bf12 RET 0x4 */
}
void fn_0085bf15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bf15u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bf15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf16u, 1u, 0x57ull, 0x0ull);
    {   /* 0085bf16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf17u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0085bf17 MOV EDI,ECX */
    s3_instruction(c, 0x0085bf19u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0085bf19 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0085bf1cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0085bf1c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bf1eu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bf63; }  /* 0085bf1e JE 0x85bf63 */
    s3_instruction(c, 0x0085bf20u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0085bf20 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0085bf23u, 1u, 0x55ull, 0x0ull);
    {   /* 0085bf23 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf24u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0085bf24 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0085bf27u, 2u, 0xf53bull, 0x0ull);
    {   /* 0085bf27 CMP ESI,EBP */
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
    s3_instruction(c, 0x0085bf29u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0085bf4d; }  /* 0085bf29 JAE 0x85bf4d */
    s3_instruction(c, 0x0085bf2bu, 1u, 0x53ull, 0x0ull);
    {   /* 0085bf2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0085bf2c: ;
    s3_instruction(c, 0x0085bf2cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0085bf2c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0085bf2eu, 3u, 0x4c683ull, 0x0ull);
    {   /* 0085bf2e ADD ESI,0x4 */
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
    s3_instruction(c, 0x0085bf31u, 2u, 0xc985ull, 0x0ull);
    {   /* 0085bf31 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bf33u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bf48; }  /* 0085bf33 JE 0x85bf48 */
L_0085bf35: ;
    s3_instruction(c, 0x0085bf35u, 2u, 0xc985ull, 0x0ull);
    {   /* 0085bf35 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bf37u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0085bf37 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0085bf3au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bf42; }  /* 0085bf3a JE 0x85bf42 */
    s3_instruction(c, 0x0085bf3cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085bf3c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085bf3eu, 2u, 0x16aull, 0x0ull);
    {   /* 0085bf3e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf40u, 2u, 0x10ffull, 0x0ull);
    {   /* 0085bf40 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bf42u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085bf42u);
L_0085bf42: ;
    s3_instruction(c, 0x0085bf42u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0085bf42 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bf44u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085bf44 MOV ECX,EBX */
    s3_instruction(c, 0x0085bf46u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0085bf35; }  /* 0085bf46 JNE 0x85bf35 */
L_0085bf48: ;
    s3_instruction(c, 0x0085bf48u, 2u, 0xf53bull, 0x0ull);
    {   /* 0085bf48 CMP ESI,EBP */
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
    s3_instruction(c, 0x0085bf4au, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0085bf2c; }  /* 0085bf4a JB 0x85bf2c */
    s3_instruction(c, 0x0085bf4cu, 1u, 0x5bull, 0x0ull);
    {   /* 0085bf4c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0085bf4d: ;
    s3_instruction(c, 0x0085bf4du, 3u, 0x477ffull, 0x0ull);
    {   /* 0085bf4d PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf50u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0085bf50 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0085bf55u, 5u, 0xffba7293e8ull, 0x0ull);
    {   /* 0085bf55 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x85bf5au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0085bf5au);
    s3_instruction(c, 0x0085bf5au, 4u, 0x46783ull, 0x0ull);
    {   /* 0085bf5a AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bf5eu, 4u, 0xc6783ull, 0x0ull);
    {   /* 0085bf5e AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bf62u, 1u, 0x5dull, 0x0ull);
    {   /* 0085bf62 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0085bf63: ;
    s3_instruction(c, 0x0085bf63u, 1u, 0x5full, 0x0ull);
    {   /* 0085bf63 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085bf64u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bf64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bf65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085bf65 RET */
}
static void body_0085d841(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x85d8e5u: goto L_0085d8e5;
    default: break;
    }
    s3_instruction(c, 0x0085d841u, 1u, 0x55ull, 0x0ull);
    {   /* 0085d841 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d842u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0085d842 MOV EBP,ESP */
    s3_instruction(c, 0x0085d844u, 1u, 0x51ull, 0x0ull);
    {   /* 0085d844 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d845u, 1u, 0x51ull, 0x0ull);
    {   /* 0085d845 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d846u, 1u, 0x53ull, 0x0ull);
    {   /* 0085d846 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d847u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0085d847 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085d84au, 1u, 0x56ull, 0x0ull);
    {   /* 0085d84a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d84bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085d84b MOV ESI,ECX */
    s3_instruction(c, 0x0085d84du, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0085d84d MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0085d850u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085d850 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085d852u, 1u, 0x57ull, 0x0ull);
    {   /* 0085d852 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d853u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085d85f; }  /* 0085d853 JNE 0x85d85f */
    s3_instruction(c, 0x0085d855u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0085d855 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0085d859u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0085d8e5; }  /* 0085d859 JNE 0x85d8e5 */
L_0085d85f: ;
    s3_instruction(c, 0x0085d85fu, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0085d85f MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0085d862u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085d862 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d865u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 0085d865 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x0085d868u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085d868 MOV ECX,ESI */
    s3_instruction(c, 0x0085d86au, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0085d86a MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0085d86du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0085d86d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0085d870u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0085d870 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x0085d873u, 5u, 0xffffe6eee8ull, 0x0ull);
    {   /* 0085d873 CALL 0x85bf66 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d878u);
        recomp_call(c, 0x85bf66u);
    }
    s3_verify_return(c, 0x0085d878u);
    s3_instruction(c, 0x0085d878u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0085d878 MOV EAX,EBX */
    s3_instruction(c, 0x0085d87au, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0085d87a SHL EAX,0x2 */
    s3_instruction(c, 0x0085d87du, 1u, 0x50ull, 0x0ull);
    {   /* 0085d87d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d87eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0085d87e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0085d883u, 5u, 0xffba57dde8ull, 0x0ull);
    {   /* 0085d883 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d888u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0085d888u);
    TAIL_FN2(0085d888); return;
L_0085d8e5: ;
    s3_instruction(c, 0x0085d8e5u, 1u, 0x5full, 0x0ull);
    {   /* 0085d8e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085d8e6u, 1u, 0x5eull, 0x0ull);
    {   /* 0085d8e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085d8e7u, 1u, 0x5bull, 0x0ull);
    {   /* 0085d8e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085d8e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085d8e8 LEAVE */
    s3_instruction(c, 0x0085d8e9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0085d8e9 RET 0x8 */
}
void fn_0085d841(X86 *RECOMP_CTX c) { body_0085d841(c, 0u); }
void fn_0085d8e5(X86 *RECOMP_CTX c) { body_0085d841(c, 0x85d8e5u); }
void fn_0085d888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085d888u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0085d888 MOV EBX,EAX */
    s3_instruction(c, 0x0085d88au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0085d88a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085d88du, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0085d88d SHL EAX,0x2 */
    s3_instruction(c, 0x0085d890u, 1u, 0x50ull, 0x0ull);
    {   /* 0085d890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d891u, 2u, 0x6aull, 0x0ull);
    {   /* 0085d891 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d893u, 1u, 0x53ull, 0x0ull);
    {   /* 0085d893 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d894u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0085d894 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x0085d897u, 5u, 0x2037a4e8ull, 0x0ull);
    {   /* 0085d897 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d89cu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0085d89cu);
    s3_instruction(c, 0x0085d89cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085d89c ADD ESP,0xc */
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
    s3_instruction(c, 0x0085d89fu, 2u, 0xff85ull, 0x0ull);
    {   /* 0085d89f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085d8a1u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0085d8e5); return; }  /* 0085d8a1 JE 0x85d8e5 */
L_0085d8a3: ;
    s3_instruction(c, 0x0085d8a3u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 0085d8a3 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085d8a6u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0085d8d8; }  /* 0085d8a6 JAE 0x85d8d8 */
    s3_instruction(c, 0x0085d8a8u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0085d8a8 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0085d8aau, 3u, 0x4c783ull, 0x0ull);
    {   /* 0085d8aa ADD EDI,0x4 */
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
    s3_instruction(c, 0x0085d8adu, 2u, 0xf685ull, 0x0ull);
    {   /* 0085d8ad TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085d8afu, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0085d8a3; }  /* 0085d8af JE 0x85d8a3 */
L_0085d8b1: ;
    s3_instruction(c, 0x0085d8b1u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0085d8b1 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0085d8b4u, 2u, 0x56aull, 0x0ull);
    {   /* 0085d8b4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d8b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085d8b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d8b7u, 5u, 0x203748e8ull, 0x0ull);
    {   /* 0085d8b7 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d8bcu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0085d8bcu);
    s3_instruction(c, 0x0085d8bcu, 2u, 0xd233ull, 0x0ull);
    {   /* 0085d8bc XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085d8beu, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x85d8beu);  /* 0085d8be DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085d8c1u, 1u, 0x59ull, 0x0ull);
    {   /* 0085d8c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085d8c2u, 1u, 0x59ull, 0x0ull);
    {   /* 0085d8c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085d8c3u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0085d8c3 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0085d8c6u, 2u, 0xc985ull, 0x0ull);
    {   /* 0085d8c6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085d8c8u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 0085d8c8 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x0085d8cbu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0085d8cb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0085d8cdu, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 0085d8cd MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x0085d8d0u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0085d8d0 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0085d8d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085d8d2 MOV ESI,ECX */
    s3_instruction(c, 0x0085d8d4u, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0085d8b1; }  /* 0085d8d4 JNE 0x85d8b1 */
    s3_instruction(c, 0x0085d8d6u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085d8a3;  /* 0085d8d6 JMP 0x85d8a3 */
L_0085d8d8: ;
    s3_instruction(c, 0x0085d8d8u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0085d8d8 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d8dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0085d8db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0085d8e0u, 5u, 0xffba5908e8ull, 0x0ull);
    {   /* 0085d8e0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x85d8e5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0085d8e5u);
    TAIL_FN(0085d8e5); return;
}
void fn_0085d8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085d8ecu, 5u, 0xac762cb8ull, 0x0ull);
    c->r[0] = 0xac762cu;  /* 0085d8ec MOV EAX,0xac762c */
    s3_instruction(c, 0x0085d8f1u, 5u, 0x2032a2e8ull, 0x0ull);
    {   /* 0085d8f1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d8f6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085d8f6u);
    s3_instruction(c, 0x0085d8f6u, 1u, 0x51ull, 0x0ull);
    {   /* 0085d8f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d8f7u, 1u, 0x56ull, 0x0ull);
    {   /* 0085d8f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d8f8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085d8f8 MOV ESI,ECX */
    s3_instruction(c, 0x0085d8fau, 1u, 0x57ull, 0x0ull);
    {   /* 0085d8fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d8fbu, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 0085d8fb LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0085d8feu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085d8fe MOV ECX,EDI */
    s3_instruction(c, 0x0085d900u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0085d900 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0085d903u, 5u, 0xffba585ee8ull, 0x0ull);
    {   /* 0085d903 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d908u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0085d908u);
    s3_instruction(c, 0x0085d908u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085d908 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085d90cu, 4u, 0x147e83ull, 0x0ull);
    {   /* 0085d90c CMP dword ptr [ESI + 0x14],0x0 */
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
    s3_instruction(c, 0x0085d910u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085d920; }  /* 0085d910 JNE 0x85d920 */
    s3_instruction(c, 0x0085d912u, 2u, 0x106aull, 0x0ull);
    {   /* 0085d912 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d914u, 2u, 0x106aull, 0x0ull);
    {   /* 0085d914 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d916u, 5u, 0xffba587be8ull, 0x0ull);
    {   /* 0085d916 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d91bu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0085d91bu);
    s3_instruction(c, 0x0085d91bu, 1u, 0x59ull, 0x0ull);
    {   /* 0085d91b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085d91cu, 1u, 0x59ull, 0x0ull);
    {   /* 0085d91c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085d91du, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0085d91d MOV dword ptr [ESI + 0x14],EAX */
L_0085d920: ;
    s3_instruction(c, 0x0085d920u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0085d920 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0085d923u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085d923 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085d925u, 3u, 0x144e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[1]));  /* 0085d925 MOV dword ptr [ESI + 0x14],ECX */
    s3_instruction(c, 0x0085d928u, 3u, 0x44fffull, 0x0ull);
    {   /* 0085d928 DEC dword ptr [EDI + 0x4] */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x0085d92bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085d930; }  /* 0085d92b JNE 0x85d930 */
    s3_instruction(c, 0x0085d92du, 3u, 0x2783ull, 0x0ull);
    {   /* 0085d92d AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085d930: ;
    s3_instruction(c, 0x0085d930u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085d930 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085d933u, 1u, 0x5full, 0x0ull);
    {   /* 0085d933 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085d934u, 1u, 0x5eull, 0x0ull);
    {   /* 0085d934 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085d935u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085d935 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085d93cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085d93c LEAVE */
    s3_instruction(c, 0x0085d93du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085d93d RET */
}
