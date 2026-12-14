#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006fa4b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fa4b2u, 5u, 0xaacf7db8ull, 0x0ull);
    c->r[0] = 0xaacf7du;  /* 006fa4b2 MOV EAX,0xaacf7d */
    s3_instruction(c, 0x006fa4b7u, 5u, 0x3666dce8ull, 0x0ull);
    {   /* 006fa4b7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa4bcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fa4bcu);
    s3_instruction(c, 0x006fa4bcu, 6u, 0x84ec81ull, 0x0ull);
    {   /* 006fa4bc SUB ESP,0x84 */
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
    s3_instruction(c, 0x006fa4c2u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa4c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4c3u, 1u, 0x56ull, 0x0ull);
    {   /* 006fa4c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4c4u, 1u, 0x57ull, 0x0ull);
    {   /* 006fa4c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fa4c5 MOV ESI,ECX */
    s3_instruction(c, 0x006fa4c7u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 006fa4c7 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x006fa4ccu, 1u, 0x57ull, 0x0ull);
    {   /* 006fa4cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4cdu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006fa4cd LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006fa4d0u, 5u, 0xffd08ab0e8ull, 0x0ull);
    {   /* 006fa4d0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa4d5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fa4d5u);
    s3_instruction(c, 0x006fa4d5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006fa4d5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa4d7u, 1u, 0x57ull, 0x0ull);
    {   /* 006fa4d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4d8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fa4d8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fa4dbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006fa4db MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006fa4deu, 5u, 0xffd08aa2e8ull, 0x0ull);
    {   /* 006fa4de CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa4e3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fa4e3u);
    s3_instruction(c, 0x006fa4e3u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa4e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4e4u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa4e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4e5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006fa4e5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006fa4e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa4e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4e9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006fa4e9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fa4ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa4ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4edu, 1u, 0x51ull, 0x0ull);
    {   /* 006fa4ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4eeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fa4ee MOV EAX,ESP */
    s3_instruction(c, 0x006fa4f0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006fa4f0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006fa4f3u, 5u, 0xa3468ull, 0x0ull);
    {   /* 006fa4f3 PUSH 0xa34 */
        uint32_t v_ = 0xa34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa4f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa4f9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fa4f9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fa4fdu, 5u, 0xa4303e8ull, 0x0ull);
    {   /* 006fa4fd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa502u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa502u);
    s3_instruction(c, 0x006fa502u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa502 MOV ECX,EAX */
    s3_instruction(c, 0x006fa504u, 5u, 0xffd0bd89e8ull, 0x0ull);
    {   /* 006fa504 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa509u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006fa509u);
    s3_instruction(c, 0x006fa509u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006fa509 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006fa50cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa50du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fa50d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fa511u, 5u, 0xffd0bf5ce8ull, 0x0ull);
    {   /* 006fa511 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa516u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006fa516u);
    s3_instruction(c, 0x006fa516u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa516 MOV ECX,EAX */
    s3_instruction(c, 0x006fa518u, 5u, 0xffd08163e8ull, 0x0ull);
    {   /* 006fa518 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa51du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006fa51du);
    s3_instruction(c, 0x006fa51du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa51d MOV ECX,EAX */
    s3_instruction(c, 0x006fa51fu, 5u, 0xffd0956fe8ull, 0x0ull);
    {   /* 006fa51f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa524u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006fa524u);
    s3_instruction(c, 0x006fa524u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa524 MOV ECX,EAX */
    s3_instruction(c, 0x006fa526u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006fa526 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006fa52au, 5u, 0xffd08d83e8ull, 0x0ull);
    {   /* 006fa52a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa52fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006fa52fu);
    s3_instruction(c, 0x006fa52fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006fa52f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006fa532u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa532 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa535u, 6u, 0x7688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x768u);  /* 006fa535 LEA ECX,dword ptr [ESI + 0x768] */
    s3_instruction(c, 0x006fa53bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa53b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa53cu, 5u, 0xffd23fe6e8ull, 0x0ull);
    {   /* 006fa53c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa541u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006fa541u);
    s3_instruction(c, 0x006fa541u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fa541 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fa543u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fa552; }  /* 006fa543 JGE 0x6fa552 */
    s3_instruction(c, 0x006fa545u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006fa545 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006fa54au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fa552; }  /* 006fa54a JE 0x6fa552 */
    s3_instruction(c, 0x006fa54cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa54c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa54du, 5u, 0x365892e8ull, 0x0ull);
    {   /* 006fa54d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa552u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fa552u);
L_006fa552: ;
    s3_instruction(c, 0x006fa552u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006fa552 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006fa555u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa556u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fa556 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fa55au, 5u, 0xffd083bee8ull, 0x0ull);
    {   /* 006fa55a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa55fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fa55fu);
    s3_instruction(c, 0x006fa55fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006fa55f CMP EAX,EBX */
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
    s3_instruction(c, 0x006fa561u, 1u, 0x59ull, 0x0ull);
    {   /* 006fa561 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fa562u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fa56a; }  /* 006fa562 JGE 0x6fa56a */
    s3_instruction(c, 0x006fa564u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa565u, 5u, 0x36587ae8ull, 0x0ull);
    {   /* 006fa565 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa56au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fa56au);
L_006fa56a: ;
    s3_instruction(c, 0x006fa56au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006fa56a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa56eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006fa56e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fa571u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa572u, 5u, 0xffd083a6e8ull, 0x0ull);
    {   /* 006fa572 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa577u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fa577u);
    s3_instruction(c, 0x006fa577u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fa577 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fa579u, 1u, 0x59ull, 0x0ull);
    {   /* 006fa579 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fa57au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fa582; }  /* 006fa57a JGE 0x6fa582 */
    s3_instruction(c, 0x006fa57cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa57c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa57du, 5u, 0x365862e8ull, 0x0ull);
    {   /* 006fa57d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa582u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fa582u);
L_006fa582: ;
    s3_instruction(c, 0x006fa582u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fa582 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa586u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006fa586 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006fa589u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa58au, 5u, 0xffd0838ee8ull, 0x0ull);
    {   /* 006fa58a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa58fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fa58fu);
    s3_instruction(c, 0x006fa58fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006fa58f CMP EAX,EBX */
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
    s3_instruction(c, 0x006fa591u, 1u, 0x59ull, 0x0ull);
    {   /* 006fa591 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fa592u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fa59a; }  /* 006fa592 JGE 0x6fa59a */
    s3_instruction(c, 0x006fa594u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa595u, 5u, 0x36584ae8ull, 0x0ull);
    {   /* 006fa595 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa59au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fa59au);
L_006fa59a: ;
    s3_instruction(c, 0x006fa59au, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 006fa59a LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x006fa5a0u, 5u, 0xffdce7bae8ull, 0x0ull);
    {   /* 006fa5a0 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa5a5u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x006fa5a5u);
    s3_instruction(c, 0x006fa5a5u, 4u, 0xff944d83ull, 0x0ull);
    {   /* 006fa5a5 OR dword ptr [EBP + -0x6c],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa5a9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa5a9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa5acu, 5u, 0x159768ull, 0x0ull);
    {   /* 006fa5ac PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa5b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa5b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa5b2u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 006fa5b2 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fa5b9u, 7u, 0xff0000008c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(0xff000000u));  /* 006fa5b9 MOV dword ptr [EBP + -0x74],0xff000000 */
    s3_instruction(c, 0x006fa5c0u, 5u, 0xa4240e8ull, 0x0ull);
    {   /* 006fa5c0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa5c5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa5c5u);
    s3_instruction(c, 0x006fa5c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa5c5 MOV ECX,EAX */
    s3_instruction(c, 0x006fa5c7u, 5u, 0xffd0bcc6e8ull, 0x0ull);
    {   /* 006fa5c7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa5ccu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006fa5ccu);
    s3_instruction(c, 0x006fa5ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa5cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa5cdu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 006fa5cd LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006fa5d0u, 5u, 0xffd086c6e8ull, 0x0ull);
    {   /* 006fa5d0 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa5d5u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x006fa5d5u);
    s3_instruction(c, 0x006fa5d5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fa5d5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa5d8u, 5u, 0xffd087bde8ull, 0x0ull);
    {   /* 006fa5d8 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa5ddu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006fa5ddu);
    s3_instruction(c, 0x006fa5ddu, 2u, 0x26aull, 0x0ull);
    {   /* 006fa5dd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa5dfu, 1u, 0x5aull, 0x0ull);
    {   /* 006fa5df POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x006fa5e0u, 1u, 0x52ull, 0x0ull);
    {   /* 006fa5e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa5e1u, 1u, 0x5full, 0x0ull);
    {   /* 006fa5e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fa5e2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006fa5e2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa5e4u, 3u, 0x807d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[7]));  /* 006fa5e4 MOV dword ptr [EBP + -0x80],EDI */
    s3_instruction(c, 0x006fa5e7u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006fa5e7 MOV EAX,EDX */
    s3_instruction(c, 0x006fa5e9u, 6u, 0xffffff788d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[1]));  /* 006fa5e9 MOV dword ptr [EBP + -0x88],ECX */
    s3_instruction(c, 0x006fa5efu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 006fa5ef MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x006fa5f4u, 5u, 0xb868ull, 0x0ull);
    {   /* 006fa5f4 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa5f9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fa5f9 MOV ECX,EDI */
    s3_instruction(c, 0x006fa5fbu, 7u, 0x100a045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0x100u));  /* 006fa5fb MOV dword ptr [EBP + -0x60],0x100 */
    s3_instruction(c, 0x006fa602u, 6u, 0xffffff748589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 006fa602 MOV dword ptr [EBP + -0x8c],EAX */
    s3_instruction(c, 0x006fa608u, 6u, 0xffffff7c9589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[2]));  /* 006fa608 MOV dword ptr [EBP + -0x84],EDX */
    s3_instruction(c, 0x006fa60eu, 5u, 0xffd08a52e8ull, 0x0ull);
    {   /* 006fa60e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa613u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fa613u);
    TAIL_FN(006fa613); return;
}
void fn_006fa613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fa613u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fa613 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fa616u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fa616 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fa618u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fa618 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fa61cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fa627; }  /* 006fa61c JE 0x6fa627 */
    s3_instruction(c, 0x006fa61eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa61e MOV ECX,EAX */
    s3_instruction(c, 0x006fa620u, 5u, 0xffdcf64de8ull, 0x0ull);
    {   /* 006fa620 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa625u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x006fa625u);
    s3_instruction(c, 0x006fa625u, 2u, 0x2ebull, 0x0ull);
    goto L_006fa629;  /* 006fa625 JMP 0x6fa629 */
L_006fa627: ;
    s3_instruction(c, 0x006fa627u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fa627 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fa629: ;
    s3_instruction(c, 0x006fa629u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa62au, 6u, 0x2448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x244u);  /* 006fa62a LEA ECX,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x006fa630u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006fa630 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fa634u, 5u, 0xffd7931de8ull, 0x0ull);
    {   /* 006fa634 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa639u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x006fa639u);
    s3_instruction(c, 0x006fa639u, 6u, 0x2488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x248u));  /* 006fa639 MOV ECX,dword ptr [ESI + 0x248] */
    s3_instruction(c, 0x006fa63fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fa63f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fa641u, 6u, 0xffffff70958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff70u);  /* 006fa641 LEA EDX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x006fa647u, 1u, 0x52ull, 0x0ull);
    {   /* 006fa647 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa648u, 2u, 0xf6aull, 0x0ull);
    {   /* 006fa648 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa64au, 5u, 0xe768ull, 0x0ull);
    {   /* 006fa64a PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa64fu, 5u, 0x14368ull, 0x0ull);
    {   /* 006fa64f PUSH 0x143 */
        uint32_t v_ = 0x143u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa654u, 5u, 0xee68ull, 0x0ull);
    {   /* 006fa654 PUSH 0xee */
        uint32_t v_ = 0xeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa659u, 5u, 0x3f568ull, 0x0ull);
    {   /* 006fa659 PUSH 0x3f5 */
        uint32_t v_ = 0x3f5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa65eu, 1u, 0x56ull, 0x0ull);
    {   /* 006fa65e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa65fu, 3u, 0x850ffull, 0x0ull);
    {   /* 006fa65f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fa662u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fa662u);
    s3_instruction(c, 0x006fa662u, 6u, 0x248b6ffull, 0x0ull);
    {   /* 006fa662 PUSH dword ptr [ESI + 0x248] */
        uint32_t v_ = rd32((c->r[6] + 0x248u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa668u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fa668 MOV ECX,ESI */
    s3_instruction(c, 0x006fa66au, 5u, 0x2e6576e8ull, 0x0ull);
    {   /* 006fa66a CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa66fu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x006fa66fu);
    s3_instruction(c, 0x006fa66fu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006fa66f MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006fa672u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 006fa672 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x006fa679u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 006fa679 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x006fa67cu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 006fa67c MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x006fa67fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa67f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa682u, 5u, 0x60968ull, 0x0ull);
    {   /* 006fa682 PUSH 0x609 */
        uint32_t v_ = 0x609u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa687u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa688u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa688 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa68cu, 5u, 0xa4174e8ull, 0x0ull);
    {   /* 006fa68c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa691u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa691u);
    s3_instruction(c, 0x006fa691u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa691 MOV ECX,EAX */
    s3_instruction(c, 0x006fa693u, 5u, 0xffd0bbdee8ull, 0x0ull);
    {   /* 006fa693 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa698u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa698u);
    s3_instruction(c, 0x006fa698u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa699u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fa699 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fa69cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006fa69c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006fa6a0u, 5u, 0xffd228eee8ull, 0x0ull);
    {   /* 006fa6a0 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa6a5u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fa6a5u);
    s3_instruction(c, 0x006fa6a5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fa6a5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa6a8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa6a8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa6acu, 5u, 0xffd07fade8ull, 0x0ull);
    {   /* 006fa6ac CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa6b1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fa6b1u);
    s3_instruction(c, 0x006fa6b1u, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 006fa6b1 MOV EBX,0x5a4 */
    s3_instruction(c, 0x006fa6b6u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa6b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa6b7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fa6b7 MOV ECX,EDI */
    s3_instruction(c, 0x006fa6b9u, 5u, 0xffd089a7e8ull, 0x0ull);
    {   /* 006fa6b9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa6beu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fa6beu);
    s3_instruction(c, 0x006fa6beu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fa6be MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fa6c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fa6c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa6c3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006fa6c3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006fa6c7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fa6d2); return; }  /* 006fa6c7 JE 0x6fa6d2 */
    s3_instruction(c, 0x006fa6c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa6c9 MOV ECX,EAX */
    s3_instruction(c, 0x006fa6cbu, 5u, 0xffd2b214e8ull, 0x0ull);
    {   /* 006fa6cb CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa6d0u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fa6d0u);
    s3_instruction(c, 0x006fa6d0u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(006fa6d4); return;  /* 006fa6d0 JMP 0x6fa6d4 */
}
static void body_006fa6d2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6fa6d4u: goto L_006fa6d4;
    default: break;
    }
    s3_instruction(c, 0x006fa6d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fa6d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fa6d4: ;
    s3_instruction(c, 0x006fa6d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa6d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa6d5u, 6u, 0x1ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ecu);  /* 006fa6d5 LEA ECX,dword ptr [ESI + 0x1ec] */
    s3_instruction(c, 0x006fa6dbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa6db MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa6dfu, 5u, 0xffd2de1be8ull, 0x0ull);
    {   /* 006fa6df CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa6e4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fa6e4u);
    s3_instruction(c, 0x006fa6e4u, 6u, 0x1f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f0u));  /* 006fa6e4 MOV ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x006fa6eau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fa6ea MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fa6ecu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fa6ec LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fa6efu, 1u, 0x52ull, 0x0ull);
    {   /* 006fa6ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa6f0u, 2u, 0x6aull, 0x0ull);
    {   /* 006fa6f0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa6f2u, 2u, 0x5a6aull, 0x0ull);
    {   /* 006fa6f2 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa6f4u, 5u, 0x9068ull, 0x0ull);
    {   /* 006fa6f4 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa6f9u, 5u, 0x3e968ull, 0x0ull);
    {   /* 006fa6f9 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa6feu, 1u, 0x56ull, 0x0ull);
    {   /* 006fa6fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa6ffu, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fa6ff CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fa702u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fa702u);
    s3_instruction(c, 0x006fa702u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa702 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa705u, 5u, 0xa3568ull, 0x0ull);
    {   /* 006fa705 PUSH 0xa35 */
        uint32_t v_ = 0xa35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa70au, 1u, 0x50ull, 0x0ull);
    {   /* 006fa70a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa70bu, 5u, 0xa40f5e8ull, 0x0ull);
    {   /* 006fa70b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa710u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa710u);
    s3_instruction(c, 0x006fa710u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa710 MOV ECX,EAX */
    s3_instruction(c, 0x006fa712u, 5u, 0xffd0bb5fe8ull, 0x0ull);
    {   /* 006fa712 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa717u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa717u);
    s3_instruction(c, 0x006fa717u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa718u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fa718 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fa71bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006fa71b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006fa71fu, 5u, 0xffd2286fe8ull, 0x0ull);
    {   /* 006fa71f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa724u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fa724u);
    s3_instruction(c, 0x006fa724u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fa724 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa727u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa727 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa72bu, 5u, 0xffd07f2ee8ull, 0x0ull);
    {   /* 006fa72b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa730u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fa730u);
    s3_instruction(c, 0x006fa730u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa730 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa731u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fa731 MOV ECX,EDI */
    s3_instruction(c, 0x006fa733u, 5u, 0xffd0892de8ull, 0x0ull);
    {   /* 006fa733 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa738u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fa738u);
    s3_instruction(c, 0x006fa738u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fa738 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fa73bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fa73b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa73du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006fa73d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006fa741u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fa74c; }  /* 006fa741 JE 0x6fa74c */
    s3_instruction(c, 0x006fa743u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa743 MOV ECX,EAX */
    s3_instruction(c, 0x006fa745u, 5u, 0xffd2b19ae8ull, 0x0ull);
    {   /* 006fa745 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa74au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fa74au);
    s3_instruction(c, 0x006fa74au, 2u, 0x2ebull, 0x0ull);
    goto L_006fa74e;  /* 006fa74a JMP 0x6fa74e */
L_006fa74c: ;
    s3_instruction(c, 0x006fa74cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006fa74c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fa74e: ;
    s3_instruction(c, 0x006fa74eu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa74e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa74fu, 6u, 0x1f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f4u);  /* 006fa74f LEA ECX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x006fa755u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa755 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa759u, 5u, 0xffd2dda1e8ull, 0x0ull);
    {   /* 006fa759 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa75eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fa75eu);
    s3_instruction(c, 0x006fa75eu, 6u, 0x1f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f8u));  /* 006fa75e MOV ECX,dword ptr [ESI + 0x1f8] */
    s3_instruction(c, 0x006fa764u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fa764 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fa766u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fa766 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fa769u, 1u, 0x52ull, 0x0ull);
    {   /* 006fa769 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa76au, 2u, 0x6aull, 0x0ull);
    {   /* 006fa76a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa76cu, 2u, 0x5a6aull, 0x0ull);
    {   /* 006fa76c PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa76eu, 5u, 0x9068ull, 0x0ull);
    {   /* 006fa76e PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa773u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 006fa773 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa778u, 1u, 0x56ull, 0x0ull);
    {   /* 006fa778 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa779u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fa779 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fa77cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fa77cu);
    s3_instruction(c, 0x006fa77cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa77c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa77fu, 5u, 0xa3668ull, 0x0ull);
    {   /* 006fa77f PUSH 0xa36 */
        uint32_t v_ = 0xa36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa784u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa785u, 5u, 0xa407be8ull, 0x0ull);
    {   /* 006fa785 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa78au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa78au);
    s3_instruction(c, 0x006fa78au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa78a MOV ECX,EAX */
    s3_instruction(c, 0x006fa78cu, 5u, 0xffd0bae5e8ull, 0x0ull);
    {   /* 006fa78c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa791u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa791u);
    s3_instruction(c, 0x006fa791u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa791 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(006fa792); return;
}
void fn_006fa6d2(X86 *RECOMP_CTX c) { body_006fa6d2(c, 0u); }
void fn_006fa6d4(X86 *RECOMP_CTX c) { body_006fa6d2(c, 0x6fa6d4u); }
void fn_006fa792(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fa792u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fa792 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fa795u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006fa795 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006fa799u, 5u, 0xffd227f5e8ull, 0x0ull);
    {   /* 006fa799 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa79eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fa79eu);
    s3_instruction(c, 0x006fa79eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fa79e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa7a1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa7a1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa7a5u, 5u, 0xffd07eb4e8ull, 0x0ull);
    {   /* 006fa7a5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa7aau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fa7aau);
    s3_instruction(c, 0x006fa7aau, 1u, 0x53ull, 0x0ull);
    {   /* 006fa7aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7abu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fa7ab MOV ECX,EDI */
    s3_instruction(c, 0x006fa7adu, 5u, 0xffd088b3e8ull, 0x0ull);
    {   /* 006fa7ad CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa7b2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fa7b2u);
    s3_instruction(c, 0x006fa7b2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fa7b2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fa7b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fa7b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa7b7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006fa7b7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006fa7bbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fa7c6; }  /* 006fa7bb JE 0x6fa7c6 */
    s3_instruction(c, 0x006fa7bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa7bd MOV ECX,EAX */
    s3_instruction(c, 0x006fa7bfu, 5u, 0xffd2b120e8ull, 0x0ull);
    {   /* 006fa7bf CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa7c4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fa7c4u);
    s3_instruction(c, 0x006fa7c4u, 2u, 0x2ebull, 0x0ull);
    goto L_006fa7c8;  /* 006fa7c4 JMP 0x6fa7c8 */
L_006fa7c6: ;
    s3_instruction(c, 0x006fa7c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fa7c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fa7c8: ;
    s3_instruction(c, 0x006fa7c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa7c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7c9u, 6u, 0x1c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c4u);  /* 006fa7c9 LEA ECX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x006fa7cfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa7cf MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa7d3u, 5u, 0xffd2dd27e8ull, 0x0ull);
    {   /* 006fa7d3 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa7d8u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fa7d8u);
    s3_instruction(c, 0x006fa7d8u, 6u, 0x1c88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1c8u));  /* 006fa7d8 MOV ECX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x006fa7deu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fa7de MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fa7e0u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fa7e0 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fa7e3u, 1u, 0x52ull, 0x0ull);
    {   /* 006fa7e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7e4u, 2u, 0x6aull, 0x0ull);
    {   /* 006fa7e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7e6u, 2u, 0x6e6aull, 0x0ull);
    {   /* 006fa7e6 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7e8u, 5u, 0x9068ull, 0x0ull);
    {   /* 006fa7e8 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7edu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 006fa7ed PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7f2u, 1u, 0x56ull, 0x0ull);
    {   /* 006fa7f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7f3u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fa7f3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fa7f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fa7f6u);
    s3_instruction(c, 0x006fa7f6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa7f6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa7f9u, 5u, 0xa3768ull, 0x0ull);
    {   /* 006fa7f9 PUSH 0xa37 */
        uint32_t v_ = 0xa37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7feu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa7fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa7ffu, 5u, 0xa4001e8ull, 0x0ull);
    {   /* 006fa7ff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa804u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa804u);
    s3_instruction(c, 0x006fa804u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa804 MOV ECX,EAX */
    s3_instruction(c, 0x006fa806u, 5u, 0xffd0ba6be8ull, 0x0ull);
    {   /* 006fa806 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa80bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa80bu);
    s3_instruction(c, 0x006fa80bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa80b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa80cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fa80c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fa80fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006fa80f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006fa813u, 5u, 0xffd2277be8ull, 0x0ull);
    {   /* 006fa813 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa818u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fa818u);
    s3_instruction(c, 0x006fa818u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fa818 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa81bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa81b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa81fu, 5u, 0xffd07e3ae8ull, 0x0ull);
    {   /* 006fa81f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa824u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fa824u);
    s3_instruction(c, 0x006fa824u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa824 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa825u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fa825 MOV ECX,EDI */
    s3_instruction(c, 0x006fa827u, 5u, 0xffd08839e8ull, 0x0ull);
    {   /* 006fa827 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa82cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fa82cu);
    s3_instruction(c, 0x006fa82cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fa82c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fa82fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fa82f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa831u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006fa831 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006fa835u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fa840; }  /* 006fa835 JE 0x6fa840 */
    s3_instruction(c, 0x006fa837u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa837 MOV ECX,EAX */
    s3_instruction(c, 0x006fa839u, 5u, 0xffd2b0a6e8ull, 0x0ull);
    {   /* 006fa839 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa83eu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fa83eu);
    s3_instruction(c, 0x006fa83eu, 2u, 0x2ebull, 0x0ull);
    goto L_006fa842;  /* 006fa83e JMP 0x6fa842 */
L_006fa840: ;
    s3_instruction(c, 0x006fa840u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fa840 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fa842: ;
    s3_instruction(c, 0x006fa842u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa843u, 6u, 0x1cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ccu);  /* 006fa843 LEA ECX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x006fa849u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa849 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa84du, 5u, 0xffd2dcade8ull, 0x0ull);
    {   /* 006fa84d CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa852u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fa852u);
    TAIL_FN(006fa852); return;
}
void fn_006fa852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fa852u, 6u, 0x1d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d0u));  /* 006fa852 MOV ECX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x006fa858u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fa858 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fa85au, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fa85a LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fa85du, 1u, 0x52ull, 0x0ull);
    {   /* 006fa85d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa85eu, 2u, 0x6aull, 0x0ull);
    {   /* 006fa85e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa860u, 2u, 0x6e6aull, 0x0ull);
    {   /* 006fa860 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa862u, 5u, 0x9068ull, 0x0ull);
    {   /* 006fa862 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa867u, 5u, 0x3f268ull, 0x0ull);
    {   /* 006fa867 PUSH 0x3f2 */
        uint32_t v_ = 0x3f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa86cu, 1u, 0x56ull, 0x0ull);
    {   /* 006fa86c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa86du, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fa86d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fa870u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fa870u);
    s3_instruction(c, 0x006fa870u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa870 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa873u, 5u, 0xa3868ull, 0x0ull);
    {   /* 006fa873 PUSH 0xa38 */
        uint32_t v_ = 0xa38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa878u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa879u, 5u, 0xa3f87e8ull, 0x0ull);
    {   /* 006fa879 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa87eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa87eu);
    s3_instruction(c, 0x006fa87eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa87e MOV ECX,EAX */
    s3_instruction(c, 0x006fa880u, 5u, 0xffd0b9f1e8ull, 0x0ull);
    {   /* 006fa880 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa885u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa885u);
    s3_instruction(c, 0x006fa885u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa886u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fa886 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fa889u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006fa889 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006fa88du, 5u, 0xffd22701e8ull, 0x0ull);
    {   /* 006fa88d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa892u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fa892u);
    s3_instruction(c, 0x006fa892u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fa892 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa895u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa895 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa899u, 5u, 0xffd07dc0e8ull, 0x0ull);
    {   /* 006fa899 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa89eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fa89eu);
    s3_instruction(c, 0x006fa89eu, 1u, 0x53ull, 0x0ull);
    {   /* 006fa89e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa89fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fa89f MOV ECX,EDI */
    s3_instruction(c, 0x006fa8a1u, 5u, 0xffd087bfe8ull, 0x0ull);
    {   /* 006fa8a1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa8a6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fa8a6u);
    s3_instruction(c, 0x006fa8a6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fa8a6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fa8a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fa8a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa8abu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006fa8ab MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006fa8afu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fa8ba; }  /* 006fa8af JE 0x6fa8ba */
    s3_instruction(c, 0x006fa8b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa8b1 MOV ECX,EAX */
    s3_instruction(c, 0x006fa8b3u, 5u, 0xffd2b02ce8ull, 0x0ull);
    {   /* 006fa8b3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa8b8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fa8b8u);
    s3_instruction(c, 0x006fa8b8u, 2u, 0x2ebull, 0x0ull);
    goto L_006fa8bc;  /* 006fa8b8 JMP 0x6fa8bc */
L_006fa8ba: ;
    s3_instruction(c, 0x006fa8bau, 2u, 0xc033ull, 0x0ull);
    {   /* 006fa8ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fa8bc: ;
    s3_instruction(c, 0x006fa8bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa8bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8bdu, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 006fa8bd LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x006fa8c3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa8c3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa8c7u, 5u, 0xffd2dc33e8ull, 0x0ull);
    {   /* 006fa8c7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa8ccu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fa8ccu);
    s3_instruction(c, 0x006fa8ccu, 6u, 0x1d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d8u));  /* 006fa8cc MOV ECX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x006fa8d2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fa8d2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fa8d4u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fa8d4 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fa8d7u, 1u, 0x52ull, 0x0ull);
    {   /* 006fa8d7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8d8u, 2u, 0x6aull, 0x0ull);
    {   /* 006fa8d8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8dau, 2u, 0x3e6aull, 0x0ull);
    {   /* 006fa8da PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8dcu, 5u, 0x9068ull, 0x0ull);
    {   /* 006fa8dc PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8e1u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 006fa8e1 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8e6u, 1u, 0x56ull, 0x0ull);
    {   /* 006fa8e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8e7u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fa8e7 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fa8eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fa8eau);
    s3_instruction(c, 0x006fa8eau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa8ea LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa8edu, 5u, 0xa3968ull, 0x0ull);
    {   /* 006fa8ed PUSH 0xa39 */
        uint32_t v_ = 0xa39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa8f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa8f3u, 5u, 0xa3f0de8ull, 0x0ull);
    {   /* 006fa8f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa8f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa8f8u);
    s3_instruction(c, 0x006fa8f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa8f8 MOV ECX,EAX */
    s3_instruction(c, 0x006fa8fau, 5u, 0xffd0b977e8ull, 0x0ull);
    {   /* 006fa8fa CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa8ffu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa8ffu);
    s3_instruction(c, 0x006fa8ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa8ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa900u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fa900 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fa903u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 006fa903 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006fa907u, 5u, 0xffd22687e8ull, 0x0ull);
    {   /* 006fa907 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa90cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fa90cu);
    s3_instruction(c, 0x006fa90cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fa90c LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN(006fa90f); return;
}
void fn_006fa90f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fa90fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa90f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa913u, 5u, 0xffd07d46e8ull, 0x0ull);
    {   /* 006fa913 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa918u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fa918u);
    s3_instruction(c, 0x006fa918u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa918 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa919u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fa919 MOV ECX,EDI */
    s3_instruction(c, 0x006fa91bu, 5u, 0xffd08745e8ull, 0x0ull);
    {   /* 006fa91b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa920u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fa920u);
    s3_instruction(c, 0x006fa920u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fa920 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fa923u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fa923 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa925u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006fa925 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006fa929u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fa934; }  /* 006fa929 JE 0x6fa934 */
    s3_instruction(c, 0x006fa92bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa92b MOV ECX,EAX */
    s3_instruction(c, 0x006fa92du, 5u, 0xffd2afb2e8ull, 0x0ull);
    {   /* 006fa92d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa932u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fa932u);
    s3_instruction(c, 0x006fa932u, 2u, 0x2ebull, 0x0ull);
    goto L_006fa936;  /* 006fa932 JMP 0x6fa936 */
L_006fa934: ;
    s3_instruction(c, 0x006fa934u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fa934 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fa936: ;
    s3_instruction(c, 0x006fa936u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa937u, 6u, 0x1dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dcu);  /* 006fa937 LEA ECX,dword ptr [ESI + 0x1dc] */
    s3_instruction(c, 0x006fa93du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa93d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa941u, 5u, 0xffd2dbb9e8ull, 0x0ull);
    {   /* 006fa941 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa946u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fa946u);
    s3_instruction(c, 0x006fa946u, 6u, 0x1e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e0u));  /* 006fa946 MOV ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x006fa94cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fa94c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fa94eu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fa94e LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fa951u, 1u, 0x52ull, 0x0ull);
    {   /* 006fa951 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa952u, 2u, 0x6aull, 0x0ull);
    {   /* 006fa952 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa954u, 2u, 0x3e6aull, 0x0ull);
    {   /* 006fa954 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa956u, 5u, 0x9068ull, 0x0ull);
    {   /* 006fa956 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa95bu, 5u, 0x3ed68ull, 0x0ull);
    {   /* 006fa95b PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa960u, 1u, 0x56ull, 0x0ull);
    {   /* 006fa960 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa961u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fa961 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fa964u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fa964u);
    s3_instruction(c, 0x006fa964u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa964 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa967u, 5u, 0x4ec68ull, 0x0ull);
    {   /* 006fa967 PUSH 0x4ec */
        uint32_t v_ = 0x4ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa96cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fa96c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa96du, 5u, 0xa3e93e8ull, 0x0ull);
    {   /* 006fa96d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa972u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa972u);
    s3_instruction(c, 0x006fa972u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa972 MOV ECX,EAX */
    s3_instruction(c, 0x006fa974u, 5u, 0xffd0b8fde8ull, 0x0ull);
    {   /* 006fa974 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa979u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa979u);
    s3_instruction(c, 0x006fa979u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa97au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fa97a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fa97du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006fa97d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006fa981u, 5u, 0xffd2260de8ull, 0x0ull);
    {   /* 006fa981 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa986u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fa986u);
    s3_instruction(c, 0x006fa986u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fa986 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa989u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa989 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa98du, 5u, 0xffd07ccce8ull, 0x0ull);
    {   /* 006fa98d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa992u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fa992u);
    s3_instruction(c, 0x006fa992u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa992 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa993u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fa993 MOV ECX,EDI */
    s3_instruction(c, 0x006fa995u, 5u, 0xffd086cbe8ull, 0x0ull);
    {   /* 006fa995 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa99au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fa99au);
    s3_instruction(c, 0x006fa99au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fa99a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fa99du, 2u, 0xc085ull, 0x0ull);
    {   /* 006fa99d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa99fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006fa99f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006fa9a3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fa9ae; }  /* 006fa9a3 JE 0x6fa9ae */
    s3_instruction(c, 0x006fa9a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa9a5 MOV ECX,EAX */
    s3_instruction(c, 0x006fa9a7u, 5u, 0xffd2af38e8ull, 0x0ull);
    {   /* 006fa9a7 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa9acu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fa9acu);
    s3_instruction(c, 0x006fa9acu, 2u, 0x2ebull, 0x0ull);
    goto L_006fa9b0;  /* 006fa9ac JMP 0x6fa9b0 */
L_006fa9ae: ;
    s3_instruction(c, 0x006fa9aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006fa9ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fa9b0: ;
    s3_instruction(c, 0x006fa9b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa9b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9b1u, 6u, 0x1e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e4u);  /* 006fa9b1 LEA ECX,dword ptr [ESI + 0x1e4] */
    s3_instruction(c, 0x006fa9b7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fa9b7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fa9bbu, 5u, 0xffd2db3fe8ull, 0x0ull);
    {   /* 006fa9bb CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa9c0u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fa9c0u);
    s3_instruction(c, 0x006fa9c0u, 6u, 0x1e88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e8u));  /* 006fa9c0 MOV ECX,dword ptr [ESI + 0x1e8] */
    s3_instruction(c, 0x006fa9c6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fa9c6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fa9c8u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fa9c8 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fa9cbu, 1u, 0x52ull, 0x0ull);
    {   /* 006fa9cb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9ccu, 2u, 0x6aull, 0x0ull);
    {   /* 006fa9cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(006fa9ce); return;
}
void fn_006fa9ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fa9ceu, 5u, 0x15768ull, 0x0ull);
    {   /* 006fa9ce PUSH 0x157 */
        uint32_t v_ = 0x157u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9d3u, 5u, 0x1f268ull, 0x0ull);
    {   /* 006fa9d3 PUSH 0x1f2 */
        uint32_t v_ = 0x1f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9d8u, 5u, 0x3f368ull, 0x0ull);
    {   /* 006fa9d8 PUSH 0x3f3 */
        uint32_t v_ = 0x3f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9ddu, 1u, 0x56ull, 0x0ull);
    {   /* 006fa9dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9deu, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fa9de CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fa9e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fa9e1u);
    s3_instruction(c, 0x006fa9e1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fa9e1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fa9e4u, 5u, 0xa3a68ull, 0x0ull);
    {   /* 006fa9e4 PUSH 0xa3a */
        uint32_t v_ = 0xa3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa9e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9eau, 5u, 0xa3e16e8ull, 0x0ull);
    {   /* 006fa9ea CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa9efu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa9efu);
    s3_instruction(c, 0x006fa9efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa9ef MOV ECX,EAX */
    s3_instruction(c, 0x006fa9f1u, 5u, 0xffd0b880e8ull, 0x0ull);
    {   /* 006fa9f1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa9f6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa9f6u);
    s3_instruction(c, 0x006fa9f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa9f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa9f7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fa9f7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fa9fau, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006fa9fa MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006fa9feu, 5u, 0xffd22590e8ull, 0x0ull);
    {   /* 006fa9fe CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa03u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006faa03u);
    s3_instruction(c, 0x006faa03u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006faa03 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006faa06u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006faa06 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006faa0au, 5u, 0xffd07c4fe8ull, 0x0ull);
    {   /* 006faa0a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa0fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006faa0fu);
    s3_instruction(c, 0x006faa0fu, 1u, 0x53ull, 0x0ull);
    {   /* 006faa0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa10u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006faa10 MOV ECX,EDI */
    s3_instruction(c, 0x006faa12u, 5u, 0xffd0864ee8ull, 0x0ull);
    {   /* 006faa12 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa17u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006faa17u);
    s3_instruction(c, 0x006faa17u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006faa17 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006faa1au, 2u, 0xc085ull, 0x0ull);
    {   /* 006faa1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006faa1cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006faa1c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006faa20u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006faa2b; }  /* 006faa20 JE 0x6faa2b */
    s3_instruction(c, 0x006faa22u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006faa22 MOV ECX,EAX */
    s3_instruction(c, 0x006faa24u, 5u, 0xffd2aebbe8ull, 0x0ull);
    {   /* 006faa24 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa29u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006faa29u);
    s3_instruction(c, 0x006faa29u, 2u, 0x2ebull, 0x0ull);
    goto L_006faa2d;  /* 006faa29 JMP 0x6faa2d */
L_006faa2b: ;
    s3_instruction(c, 0x006faa2bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006faa2b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006faa2d: ;
    s3_instruction(c, 0x006faa2du, 1u, 0x50ull, 0x0ull);
    {   /* 006faa2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa2eu, 6u, 0x1fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1fcu);  /* 006faa2e LEA ECX,dword ptr [ESI + 0x1fc] */
    s3_instruction(c, 0x006faa34u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006faa34 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006faa38u, 5u, 0xffd2dac2e8ull, 0x0ull);
    {   /* 006faa38 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa3du);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006faa3du);
    s3_instruction(c, 0x006faa3du, 6u, 0x2008e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x200u));  /* 006faa3d MOV ECX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x006faa43u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006faa43 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006faa45u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006faa45 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006faa48u, 1u, 0x52ull, 0x0ull);
    {   /* 006faa48 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa49u, 2u, 0x6aull, 0x0ull);
    {   /* 006faa49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa4bu, 5u, 0x14168ull, 0x0ull);
    {   /* 006faa4b PUSH 0x141 */
        uint32_t v_ = 0x141u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa50u, 5u, 0x1e268ull, 0x0ull);
    {   /* 006faa50 PUSH 0x1e2 */
        uint32_t v_ = 0x1e2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa55u, 5u, 0x3ee68ull, 0x0ull);
    {   /* 006faa55 PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa5au, 1u, 0x56ull, 0x0ull);
    {   /* 006faa5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa5bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 006faa5b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6faa5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faa5eu);
    s3_instruction(c, 0x006faa5eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006faa5e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006faa61u, 5u, 0x60a68ull, 0x0ull);
    {   /* 006faa61 PUSH 0x60a */
        uint32_t v_ = 0x60au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa66u, 1u, 0x50ull, 0x0ull);
    {   /* 006faa66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa67u, 5u, 0xa3d99e8ull, 0x0ull);
    {   /* 006faa67 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa6cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006faa6cu);
    s3_instruction(c, 0x006faa6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006faa6c MOV ECX,EAX */
    s3_instruction(c, 0x006faa6eu, 5u, 0xffd0b803e8ull, 0x0ull);
    {   /* 006faa6e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa73u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006faa73u);
    s3_instruction(c, 0x006faa73u, 1u, 0x50ull, 0x0ull);
    {   /* 006faa73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faa74u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006faa74 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006faa77u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006faa77 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006faa7bu, 5u, 0xffd22513e8ull, 0x0ull);
    {   /* 006faa7b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa80u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006faa80u);
    s3_instruction(c, 0x006faa80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006faa80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006faa83u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006faa83 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006faa87u, 5u, 0xffd07bd2e8ull, 0x0ull);
    {   /* 006faa87 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa8cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006faa8cu);
    s3_instruction(c, 0x006faa8cu, 1u, 0x53ull, 0x0ull);
    {   /* 006faa8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(006faa8d); return;
}
void fn_006faa8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006faa8du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006faa8d MOV ECX,EDI */
    s3_instruction(c, 0x006faa8fu, 5u, 0xffd085d1e8ull, 0x0ull);
    {   /* 006faa8f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faa94u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006faa94u);
    s3_instruction(c, 0x006faa94u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006faa94 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006faa97u, 2u, 0xc085ull, 0x0ull);
    {   /* 006faa97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006faa99u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006faa99 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006faa9du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006faaa8; }  /* 006faa9d JE 0x6faaa8 */
    s3_instruction(c, 0x006faa9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006faa9f MOV ECX,EAX */
    s3_instruction(c, 0x006faaa1u, 5u, 0xffd2ae3ee8ull, 0x0ull);
    {   /* 006faaa1 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faaa6u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006faaa6u);
    s3_instruction(c, 0x006faaa6u, 2u, 0x2ebull, 0x0ull);
    goto L_006faaaa;  /* 006faaa6 JMP 0x6faaaa */
L_006faaa8: ;
    s3_instruction(c, 0x006faaa8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006faaa8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006faaaa: ;
    s3_instruction(c, 0x006faaaau, 1u, 0x50ull, 0x0ull);
    {   /* 006faaaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faaabu, 6u, 0x2048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x204u);  /* 006faaab LEA ECX,dword ptr [ESI + 0x204] */
    s3_instruction(c, 0x006faab1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006faab1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006faab5u, 5u, 0xffd2da45e8ull, 0x0ull);
    {   /* 006faab5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6faabau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006faabau);
    s3_instruction(c, 0x006faabau, 6u, 0x2088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x208u));  /* 006faaba MOV ECX,dword ptr [ESI + 0x208] */
    s3_instruction(c, 0x006faac0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006faac0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006faac2u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006faac2 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006faac5u, 1u, 0x52ull, 0x0ull);
    {   /* 006faac5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faac6u, 2u, 0x6aull, 0x0ull);
    {   /* 006faac6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faac8u, 2u, 0x756aull, 0x0ull);
    {   /* 006faac8 PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faacau, 5u, 0x13b68ull, 0x0ull);
    {   /* 006faaca PUSH 0x13b */
        uint32_t v_ = 0x13bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faacfu, 5u, 0x3ef68ull, 0x0ull);
    {   /* 006faacf PUSH 0x3ef */
        uint32_t v_ = 0x3efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faad4u, 1u, 0x56ull, 0x0ull);
    {   /* 006faad4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faad5u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006faad5 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6faad8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faad8u);
    s3_instruction(c, 0x006faad8u, 6u, 0x208868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x208u));  /* 006faad8 MOV EAX,dword ptr [ESI + 0x208] */
    s3_instruction(c, 0x006faadeu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006faade LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006faae1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006faae1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006faae3u, 2u, 0x6aull, 0x0ull);
    {   /* 006faae3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faae5u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006faae5 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6faae8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faae8u);
    s3_instruction(c, 0x006faae8u, 1u, 0x53ull, 0x0ull);
    {   /* 006faae8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faae9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006faae9 MOV ECX,EDI */
    s3_instruction(c, 0x006faaebu, 5u, 0xffd08575e8ull, 0x0ull);
    {   /* 006faaeb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faaf0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006faaf0u);
    s3_instruction(c, 0x006faaf0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006faaf0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006faaf3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006faaf3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006faaf5u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006faaf5 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006faaf9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fab04; }  /* 006faaf9 JE 0x6fab04 */
    s3_instruction(c, 0x006faafbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006faafb MOV ECX,EAX */
    s3_instruction(c, 0x006faafdu, 5u, 0xffd2ade2e8ull, 0x0ull);
    {   /* 006faafd CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fab02u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fab02u);
    s3_instruction(c, 0x006fab02u, 2u, 0x2ebull, 0x0ull);
    goto L_006fab06;  /* 006fab02 JMP 0x6fab06 */
L_006fab04: ;
    s3_instruction(c, 0x006fab04u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fab04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fab06: ;
    s3_instruction(c, 0x006fab06u, 1u, 0x50ull, 0x0ull);
    {   /* 006fab06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab07u, 6u, 0x20c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20cu);  /* 006fab07 LEA ECX,dword ptr [ESI + 0x20c] */
    s3_instruction(c, 0x006fab0du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fab0d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fab11u, 5u, 0xffd2d9e9e8ull, 0x0ull);
    {   /* 006fab11 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fab16u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fab16u);
    s3_instruction(c, 0x006fab16u, 6u, 0x2108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x210u));  /* 006fab16 MOV ECX,dword ptr [ESI + 0x210] */
    s3_instruction(c, 0x006fab1cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fab1c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fab1eu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fab1e LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fab21u, 1u, 0x52ull, 0x0ull);
    {   /* 006fab21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab22u, 2u, 0x6aull, 0x0ull);
    {   /* 006fab22 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab24u, 2u, 0x756aull, 0x0ull);
    {   /* 006fab24 PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab26u, 5u, 0x19a68ull, 0x0ull);
    {   /* 006fab26 PUSH 0x19a */
        uint32_t v_ = 0x19au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab2bu, 5u, 0x3f068ull, 0x0ull);
    {   /* 006fab2b PUSH 0x3f0 */
        uint32_t v_ = 0x3f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab30u, 1u, 0x56ull, 0x0ull);
    {   /* 006fab30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab31u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fab31 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fab34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fab34u);
    s3_instruction(c, 0x006fab34u, 6u, 0x210868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x210u));  /* 006fab34 MOV EAX,dword ptr [ESI + 0x210] */
    s3_instruction(c, 0x006fab3au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006fab3a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006fab3du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fab3d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fab3fu, 2u, 0x6aull, 0x0ull);
    {   /* 006fab3f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab41u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006fab41 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fab44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fab44u);
    s3_instruction(c, 0x006fab44u, 1u, 0x53ull, 0x0ull);
    {   /* 006fab44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab45u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fab45 MOV ECX,EDI */
    s3_instruction(c, 0x006fab47u, 5u, 0xffd08519e8ull, 0x0ull);
    {   /* 006fab47 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fab4cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fab4cu);
    TAIL_FN(006fab4c); return;
}
void fn_006fab4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fab4cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fab4c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fab4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fab4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fab51u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006fab51 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006fab55u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fab60; }  /* 006fab55 JE 0x6fab60 */
    s3_instruction(c, 0x006fab57u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fab57 MOV ECX,EAX */
    s3_instruction(c, 0x006fab59u, 5u, 0xffd2ad86e8ull, 0x0ull);
    {   /* 006fab59 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fab5eu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fab5eu);
    s3_instruction(c, 0x006fab5eu, 2u, 0x2ebull, 0x0ull);
    goto L_006fab62;  /* 006fab5e JMP 0x6fab62 */
L_006fab60: ;
    s3_instruction(c, 0x006fab60u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fab60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fab62: ;
    s3_instruction(c, 0x006fab62u, 1u, 0x50ull, 0x0ull);
    {   /* 006fab62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab63u, 6u, 0x2148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x214u);  /* 006fab63 LEA ECX,dword ptr [ESI + 0x214] */
    s3_instruction(c, 0x006fab69u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fab69 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fab6du, 5u, 0xffd2d98de8ull, 0x0ull);
    {   /* 006fab6d CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fab72u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fab72u);
    s3_instruction(c, 0x006fab72u, 6u, 0x2188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x218u));  /* 006fab72 MOV ECX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x006fab78u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fab78 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fab7au, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fab7a LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fab7du, 1u, 0x52ull, 0x0ull);
    {   /* 006fab7d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab7eu, 2u, 0x6aull, 0x0ull);
    {   /* 006fab7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab80u, 2u, 0x756aull, 0x0ull);
    {   /* 006fab80 PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab82u, 5u, 0x1f968ull, 0x0ull);
    {   /* 006fab82 PUSH 0x1f9 */
        uint32_t v_ = 0x1f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab87u, 5u, 0x3f168ull, 0x0ull);
    {   /* 006fab87 PUSH 0x3f1 */
        uint32_t v_ = 0x3f1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab8cu, 1u, 0x56ull, 0x0ull);
    {   /* 006fab8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab8du, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fab8d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fab90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fab90u);
    s3_instruction(c, 0x006fab90u, 6u, 0x218868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x218u));  /* 006fab90 MOV EAX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x006fab96u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006fab96 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006fab99u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fab99 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fab9bu, 2u, 0x6aull, 0x0ull);
    {   /* 006fab9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fab9du, 3u, 0x2450ffull, 0x0ull);
    {   /* 006fab9d CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6faba0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faba0u);
    s3_instruction(c, 0x006faba0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006faba0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006faba3u, 5u, 0xa3768ull, 0x0ull);
    {   /* 006faba3 PUSH 0xa37 */
        uint32_t v_ = 0xa37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faba8u, 1u, 0x50ull, 0x0ull);
    {   /* 006faba8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faba9u, 5u, 0xa3c57e8ull, 0x0ull);
    {   /* 006faba9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fabaeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fabaeu);
    s3_instruction(c, 0x006fabaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fabae MOV ECX,EAX */
    s3_instruction(c, 0x006fabb0u, 5u, 0xffd0b6c1e8ull, 0x0ull);
    {   /* 006fabb0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fabb5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fabb5u);
    s3_instruction(c, 0x006fabb5u, 1u, 0x50ull, 0x0ull);
    {   /* 006fabb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fabb6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fabb6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fabb9u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006fabb9 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006fabbdu, 5u, 0xffd223d1e8ull, 0x0ull);
    {   /* 006fabbd CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fabc2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fabc2u);
    s3_instruction(c, 0x006fabc2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fabc2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fabc5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fabc5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fabc9u, 5u, 0xffd07a90e8ull, 0x0ull);
    {   /* 006fabc9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fabceu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fabceu);
    s3_instruction(c, 0x006fabceu, 1u, 0x53ull, 0x0ull);
    {   /* 006fabce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fabcfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fabcf MOV ECX,EDI */
    s3_instruction(c, 0x006fabd1u, 5u, 0xffd0848fe8ull, 0x0ull);
    {   /* 006fabd1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fabd6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fabd6u);
    s3_instruction(c, 0x006fabd6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fabd6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fabd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fabd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fabdbu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006fabdb MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006fabdfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fabea; }  /* 006fabdf JE 0x6fabea */
    s3_instruction(c, 0x006fabe1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fabe1 MOV ECX,EAX */
    s3_instruction(c, 0x006fabe3u, 5u, 0xffd2acfce8ull, 0x0ull);
    {   /* 006fabe3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fabe8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fabe8u);
    s3_instruction(c, 0x006fabe8u, 2u, 0x2ebull, 0x0ull);
    goto L_006fabec;  /* 006fabe8 JMP 0x6fabec */
L_006fabea: ;
    s3_instruction(c, 0x006fabeau, 2u, 0xc033ull, 0x0ull);
    {   /* 006fabea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fabec: ;
    s3_instruction(c, 0x006fabecu, 1u, 0x50ull, 0x0ull);
    {   /* 006fabec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fabedu, 6u, 0x22c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x22cu);  /* 006fabed LEA ECX,dword ptr [ESI + 0x22c] */
    s3_instruction(c, 0x006fabf3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fabf3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fabf7u, 5u, 0xffd2d903e8ull, 0x0ull);
    {   /* 006fabf7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fabfcu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fabfcu);
    s3_instruction(c, 0x006fabfcu, 6u, 0x2308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x230u));  /* 006fabfc MOV ECX,dword ptr [ESI + 0x230] */
    s3_instruction(c, 0x006fac02u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fac02 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fac04u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fac04 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fac07u, 1u, 0x52ull, 0x0ull);
    {   /* 006fac07 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac08u, 2u, 0x6aull, 0x0ull);
    {   /* 006fac08 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac0au, 2u, 0x5a6aull, 0x0ull);
    {   /* 006fac0a PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(006fac0c); return;
}
void fn_006fac0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fac0cu, 5u, 0x9068ull, 0x0ull);
    {   /* 006fac0c PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac11u, 5u, 0x3f268ull, 0x0ull);
    {   /* 006fac11 PUSH 0x3f2 */
        uint32_t v_ = 0x3f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac16u, 1u, 0x56ull, 0x0ull);
    {   /* 006fac16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac17u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fac17 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fac1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fac1au);
    s3_instruction(c, 0x006fac1au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fac1a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fac1du, 5u, 0xa3d68ull, 0x0ull);
    {   /* 006fac1d PUSH 0xa3d */
        uint32_t v_ = 0xa3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac22u, 1u, 0x50ull, 0x0ull);
    {   /* 006fac22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac23u, 5u, 0xa3bdde8ull, 0x0ull);
    {   /* 006fac23 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fac28u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fac28u);
    s3_instruction(c, 0x006fac28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fac28 MOV ECX,EAX */
    s3_instruction(c, 0x006fac2au, 5u, 0xffd0b647e8ull, 0x0ull);
    {   /* 006fac2a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fac2fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fac2fu);
    s3_instruction(c, 0x006fac2fu, 1u, 0x50ull, 0x0ull);
    {   /* 006fac2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fac30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fac33u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006fac33 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006fac37u, 5u, 0xffd22357e8ull, 0x0ull);
    {   /* 006fac37 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fac3cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fac3cu);
    s3_instruction(c, 0x006fac3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fac3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fac3fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fac3f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fac43u, 5u, 0xffd07a16e8ull, 0x0ull);
    {   /* 006fac43 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fac48u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fac48u);
    s3_instruction(c, 0x006fac48u, 1u, 0x53ull, 0x0ull);
    {   /* 006fac48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac49u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fac49 MOV ECX,EDI */
    s3_instruction(c, 0x006fac4bu, 5u, 0xffd08415e8ull, 0x0ull);
    {   /* 006fac4b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fac50u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fac50u);
    s3_instruction(c, 0x006fac50u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fac50 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fac53u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fac53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fac55u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006fac55 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006fac59u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fac64; }  /* 006fac59 JE 0x6fac64 */
    s3_instruction(c, 0x006fac5bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fac5b MOV ECX,EAX */
    s3_instruction(c, 0x006fac5du, 5u, 0xffd2ac82e8ull, 0x0ull);
    {   /* 006fac5d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fac62u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fac62u);
    s3_instruction(c, 0x006fac62u, 2u, 0x2ebull, 0x0ull);
    goto L_006fac66;  /* 006fac62 JMP 0x6fac66 */
L_006fac64: ;
    s3_instruction(c, 0x006fac64u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fac64 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fac66: ;
    s3_instruction(c, 0x006fac66u, 1u, 0x50ull, 0x0ull);
    {   /* 006fac66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac67u, 6u, 0x21c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x21cu);  /* 006fac67 LEA ECX,dword ptr [ESI + 0x21c] */
    s3_instruction(c, 0x006fac6du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fac6d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fac71u, 5u, 0xffd2d889e8ull, 0x0ull);
    {   /* 006fac71 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fac76u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fac76u);
    s3_instruction(c, 0x006fac76u, 6u, 0x2208e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x220u));  /* 006fac76 MOV ECX,dword ptr [ESI + 0x220] */
    s3_instruction(c, 0x006fac7cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fac7c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fac7eu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fac7e LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fac81u, 1u, 0x52ull, 0x0ull);
    {   /* 006fac81 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac82u, 2u, 0x6aull, 0x0ull);
    {   /* 006fac82 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac84u, 2u, 0x2a6aull, 0x0ull);
    {   /* 006fac84 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac86u, 5u, 0x9068ull, 0x0ull);
    {   /* 006fac86 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac8bu, 5u, 0x3f768ull, 0x0ull);
    {   /* 006fac8b PUSH 0x3f7 */
        uint32_t v_ = 0x3f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac90u, 1u, 0x56ull, 0x0ull);
    {   /* 006fac90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac91u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fac91 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fac94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fac94u);
    s3_instruction(c, 0x006fac94u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fac94 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fac97u, 5u, 0xa3e68ull, 0x0ull);
    {   /* 006fac97 PUSH 0xa3e */
        uint32_t v_ = 0xa3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac9cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fac9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fac9du, 5u, 0xa3b63e8ull, 0x0ull);
    {   /* 006fac9d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faca2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006faca2u);
    s3_instruction(c, 0x006faca2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006faca2 MOV ECX,EAX */
    s3_instruction(c, 0x006faca4u, 5u, 0xffd0b5cde8ull, 0x0ull);
    {   /* 006faca4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faca9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006faca9u);
    s3_instruction(c, 0x006faca9u, 1u, 0x50ull, 0x0ull);
    {   /* 006faca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006facaau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006facaa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006facadu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 006facad MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x006facb1u, 5u, 0xffd222dde8ull, 0x0ull);
    {   /* 006facb1 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6facb6u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006facb6u);
    s3_instruction(c, 0x006facb6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006facb6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006facb9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006facb9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006facbdu, 5u, 0xffd0799ce8ull, 0x0ull);
    {   /* 006facbd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6facc2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006facc2u);
    s3_instruction(c, 0x006facc2u, 1u, 0x53ull, 0x0ull);
    {   /* 006facc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006facc3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006facc3 MOV ECX,EDI */
    s3_instruction(c, 0x006facc5u, 5u, 0xffd0839be8ull, 0x0ull);
    {   /* 006facc5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faccau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006faccau);
    TAIL_FN(006facca); return;
}
void fn_006facca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006faccau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006facca MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006faccdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006faccd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006faccfu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 006faccf MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006facd3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006facde; }  /* 006facd3 JE 0x6facde */
    s3_instruction(c, 0x006facd5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006facd5 MOV ECX,EAX */
    s3_instruction(c, 0x006facd7u, 5u, 0xffd2ac08e8ull, 0x0ull);
    {   /* 006facd7 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6facdcu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006facdcu);
    s3_instruction(c, 0x006facdcu, 2u, 0x2ebull, 0x0ull);
    goto L_006face0;  /* 006facdc JMP 0x6face0 */
L_006facde: ;
    s3_instruction(c, 0x006facdeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006facde XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006face0: ;
    s3_instruction(c, 0x006face0u, 1u, 0x50ull, 0x0ull);
    {   /* 006face0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006face1u, 6u, 0x2248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x224u);  /* 006face1 LEA ECX,dword ptr [ESI + 0x224] */
    s3_instruction(c, 0x006face7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006face7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006facebu, 5u, 0xffd2d80fe8ull, 0x0ull);
    {   /* 006faceb CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6facf0u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006facf0u);
    s3_instruction(c, 0x006facf0u, 6u, 0x2288e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x228u));  /* 006facf0 MOV ECX,dword ptr [ESI + 0x228] */
    s3_instruction(c, 0x006facf6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006facf6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006facf8u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006facf8 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006facfbu, 1u, 0x52ull, 0x0ull);
    {   /* 006facfb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006facfcu, 2u, 0x6aull, 0x0ull);
    {   /* 006facfc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006facfeu, 5u, 0x8768ull, 0x0ull);
    {   /* 006facfe PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad03u, 2u, 0x726aull, 0x0ull);
    {   /* 006fad03 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad05u, 5u, 0x3f868ull, 0x0ull);
    {   /* 006fad05 PUSH 0x3f8 */
        uint32_t v_ = 0x3f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad0au, 1u, 0x56ull, 0x0ull);
    {   /* 006fad0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad0bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fad0b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fad0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fad0eu);
    s3_instruction(c, 0x006fad0eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fad0e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fad11u, 5u, 0x143868ull, 0x0ull);
    {   /* 006fad11 PUSH 0x1438 */
        uint32_t v_ = 0x1438u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad16u, 1u, 0x50ull, 0x0ull);
    {   /* 006fad16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad17u, 5u, 0xa3ae9e8ull, 0x0ull);
    {   /* 006fad17 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fad1cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fad1cu);
    s3_instruction(c, 0x006fad1cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fad1c MOV ECX,EAX */
    s3_instruction(c, 0x006fad1eu, 5u, 0xffd0b553e8ull, 0x0ull);
    {   /* 006fad1e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fad23u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fad23u);
    s3_instruction(c, 0x006fad23u, 1u, 0x50ull, 0x0ull);
    {   /* 006fad23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad24u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fad24 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fad27u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006fad27 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006fad2bu, 5u, 0xffd22263e8ull, 0x0ull);
    {   /* 006fad2b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fad30u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fad30u);
    s3_instruction(c, 0x006fad30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fad30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fad33u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fad33 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fad37u, 5u, 0xffd07922e8ull, 0x0ull);
    {   /* 006fad37 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fad3cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fad3cu);
    s3_instruction(c, 0x006fad3cu, 1u, 0x53ull, 0x0ull);
    {   /* 006fad3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad3du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fad3d MOV ECX,EDI */
    s3_instruction(c, 0x006fad3fu, 5u, 0xffd08321e8ull, 0x0ull);
    {   /* 006fad3f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fad44u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fad44u);
    s3_instruction(c, 0x006fad44u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fad44 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fad47u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fad47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fad49u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 006fad49 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x006fad4du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fad58; }  /* 006fad4d JE 0x6fad58 */
    s3_instruction(c, 0x006fad4fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fad4f MOV ECX,EAX */
    s3_instruction(c, 0x006fad51u, 5u, 0xffd2ab8ee8ull, 0x0ull);
    {   /* 006fad51 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fad56u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fad56u);
    s3_instruction(c, 0x006fad56u, 2u, 0x2ebull, 0x0ull);
    goto L_006fad5a;  /* 006fad56 JMP 0x6fad5a */
L_006fad58: ;
    s3_instruction(c, 0x006fad58u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fad58 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fad5a: ;
    s3_instruction(c, 0x006fad5au, 1u, 0x50ull, 0x0ull);
    {   /* 006fad5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad5bu, 6u, 0x2348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x234u);  /* 006fad5b LEA ECX,dword ptr [ESI + 0x234] */
    s3_instruction(c, 0x006fad61u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fad61 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fad65u, 5u, 0xffd2d795e8ull, 0x0ull);
    {   /* 006fad65 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fad6au);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fad6au);
    s3_instruction(c, 0x006fad6au, 6u, 0x2388e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x238u));  /* 006fad6a MOV ECX,dword ptr [ESI + 0x238] */
    s3_instruction(c, 0x006fad70u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fad70 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fad72u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fad72 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fad75u, 1u, 0x52ull, 0x0ull);
    {   /* 006fad75 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad76u, 2u, 0x6aull, 0x0ull);
    {   /* 006fad76 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad78u, 5u, 0x15968ull, 0x0ull);
    {   /* 006fad78 PUSH 0x159 */
        uint32_t v_ = 0x159u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad7du, 5u, 0xec68ull, 0x0ull);
    {   /* 006fad7d PUSH 0xec */
        uint32_t v_ = 0xecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad82u, 5u, 0x3f968ull, 0x0ull);
    {   /* 006fad82 PUSH 0x3f9 */
        uint32_t v_ = 0x3f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad87u, 1u, 0x56ull, 0x0ull);
    {   /* 006fad87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(006fad88); return;
}
void fn_006fad88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fad88u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fad88 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fad8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fad8bu);
    s3_instruction(c, 0x006fad8bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fad8b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fad8eu, 5u, 0x143c68ull, 0x0ull);
    {   /* 006fad8e PUSH 0x143c */
        uint32_t v_ = 0x143cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad93u, 1u, 0x50ull, 0x0ull);
    {   /* 006fad93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fad94u, 5u, 0xa3a6ce8ull, 0x0ull);
    {   /* 006fad94 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fad99u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fad99u);
    s3_instruction(c, 0x006fad99u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fad99 MOV ECX,EAX */
    s3_instruction(c, 0x006fad9bu, 5u, 0xffd0b4d6e8ull, 0x0ull);
    {   /* 006fad9b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fada0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fada0u);
    s3_instruction(c, 0x006fada0u, 1u, 0x50ull, 0x0ull);
    {   /* 006fada0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fada1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fada1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fada4u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006fada4 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006fada8u, 5u, 0xffd221e6e8ull, 0x0ull);
    {   /* 006fada8 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fadadu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006fadadu);
    s3_instruction(c, 0x006fadadu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fadad LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fadb0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fadb0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fadb4u, 5u, 0xffd078a5e8ull, 0x0ull);
    {   /* 006fadb4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fadb9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fadb9u);
    s3_instruction(c, 0x006fadb9u, 1u, 0x53ull, 0x0ull);
    {   /* 006fadb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fadbau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fadba MOV ECX,EDI */
    s3_instruction(c, 0x006fadbcu, 5u, 0xffd082a4e8ull, 0x0ull);
    {   /* 006fadbc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fadc1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fadc1u);
    s3_instruction(c, 0x006fadc1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fadc1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fadc4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006fadc4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fadc6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fadc6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fadc8u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 006fadc8 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x006fadccu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fadd7; }  /* 006fadcc JE 0x6fadd7 */
    s3_instruction(c, 0x006fadceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fadce MOV ECX,EAX */
    s3_instruction(c, 0x006fadd0u, 5u, 0xffd2ab0fe8ull, 0x0ull);
    {   /* 006fadd0 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fadd5u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006fadd5u);
    s3_instruction(c, 0x006fadd5u, 2u, 0x2ebull, 0x0ull);
    goto L_006fadd9;  /* 006fadd5 JMP 0x6fadd9 */
L_006fadd7: ;
    s3_instruction(c, 0x006fadd7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fadd7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fadd9: ;
    s3_instruction(c, 0x006fadd9u, 1u, 0x50ull, 0x0ull);
    {   /* 006fadd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faddau, 6u, 0x23c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x23cu);  /* 006fadda LEA ECX,dword ptr [ESI + 0x23c] */
    s3_instruction(c, 0x006fade0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fade0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fade4u, 5u, 0xffd2d716e8ull, 0x0ull);
    {   /* 006fade4 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6fade9u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006fade9u);
    s3_instruction(c, 0x006fade9u, 6u, 0x2408e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x240u));  /* 006fade9 MOV ECX,dword ptr [ESI + 0x240] */
    s3_instruction(c, 0x006fadefu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fadef MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fadf1u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006fadf1 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fadf4u, 1u, 0x52ull, 0x0ull);
    {   /* 006fadf4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fadf5u, 1u, 0x53ull, 0x0ull);
    {   /* 006fadf5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fadf6u, 5u, 0x15968ull, 0x0ull);
    {   /* 006fadf6 PUSH 0x159 */
        uint32_t v_ = 0x159u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fadfbu, 5u, 0x13268ull, 0x0ull);
    {   /* 006fadfb PUSH 0x132 */
        uint32_t v_ = 0x132u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae00u, 5u, 0x3fa68ull, 0x0ull);
    {   /* 006fae00 PUSH 0x3fa */
        uint32_t v_ = 0x3fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae05u, 1u, 0x56ull, 0x0ull);
    {   /* 006fae05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae06u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fae06 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fae09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fae09u);
    s3_instruction(c, 0x006fae09u, 2u, 0x746aull, 0x0ull);
    {   /* 006fae09 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae0bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fae0b MOV ECX,EDI */
    s3_instruction(c, 0x006fae0du, 5u, 0xffd08253e8ull, 0x0ull);
    {   /* 006fae0d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fae12u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fae12u);
    s3_instruction(c, 0x006fae12u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fae12 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fae15u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fae15 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fae17u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006fae17 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006fae1bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fae26; }  /* 006fae1b JE 0x6fae26 */
    s3_instruction(c, 0x006fae1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fae1d MOV ECX,EAX */
    s3_instruction(c, 0x006fae1fu, 5u, 0xffddbeafe8ull, 0x0ull);
    {   /* 006fae1f CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fae24u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x006fae24u);
    s3_instruction(c, 0x006fae24u, 2u, 0x2ebull, 0x0ull);
    goto L_006fae28;  /* 006fae24 JMP 0x6fae28 */
L_006fae26: ;
    s3_instruction(c, 0x006fae26u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fae26 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fae28: ;
    s3_instruction(c, 0x006fae28u, 1u, 0x50ull, 0x0ull);
    {   /* 006fae28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae29u, 6u, 0x24c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24cu);  /* 006fae29 LEA ECX,dword ptr [ESI + 0x24c] */
    s3_instruction(c, 0x006fae2fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fae2f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fae33u, 5u, 0xffd2d75fe8ull, 0x0ull);
    {   /* 006fae33 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fae38u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x006fae38u);
    s3_instruction(c, 0x006fae38u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 006fae38 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x006fae3eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fae3e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fae40u, 1u, 0x53ull, 0x0ull);
    {   /* 006fae40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae41u, 5u, 0xc568ull, 0x0ull);
    {   /* 006fae41 PUSH 0xc5 */
        uint32_t v_ = 0xc5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(006fae46); return;
}
void fn_006fae46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fae46u, 5u, 0x9e68ull, 0x0ull);
    {   /* 006fae46 PUSH 0x9e */
        uint32_t v_ = 0x9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae4bu, 5u, 0xd368ull, 0x0ull);
    {   /* 006fae4b PUSH 0xd3 */
        uint32_t v_ = 0xd3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae50u, 2u, 0x36aull, 0x0ull);
    {   /* 006fae50 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae52u, 2u, 0x16aull, 0x0ull);
    {   /* 006fae52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae54u, 5u, 0x3f668ull, 0x0ull);
    {   /* 006fae54 PUSH 0x3f6 */
        uint32_t v_ = 0x3f6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae59u, 1u, 0x56ull, 0x0ull);
    {   /* 006fae59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae5au, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fae5a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fae5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fae5du);
    s3_instruction(c, 0x006fae5du, 6u, 0x250868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x250u));  /* 006fae5d MOV EAX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x006fae63u, 2u, 0x746aull, 0x0ull);
    {   /* 006fae63 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae65u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fae65 MOV ECX,EDI */
    s3_instruction(c, 0x006fae67u, 7u, 0xc83440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xc8u));  /* 006fae67 MOV dword ptr [EAX + 0x34],0xc8 */
    s3_instruction(c, 0x006fae6eu, 5u, 0xffd081f2e8ull, 0x0ull);
    {   /* 006fae6e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fae73u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fae73u);
    s3_instruction(c, 0x006fae73u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fae73 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fae76u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fae76 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fae78u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 006fae78 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x006fae7cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fae87; }  /* 006fae7c JE 0x6fae87 */
    s3_instruction(c, 0x006fae7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fae7e MOV ECX,EAX */
    s3_instruction(c, 0x006fae80u, 5u, 0xffddbe4ee8ull, 0x0ull);
    {   /* 006fae80 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fae85u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x006fae85u);
    s3_instruction(c, 0x006fae85u, 2u, 0x2ebull, 0x0ull);
    goto L_006fae89;  /* 006fae85 JMP 0x6fae89 */
L_006fae87: ;
    s3_instruction(c, 0x006fae87u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fae87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fae89: ;
    s3_instruction(c, 0x006fae89u, 1u, 0x50ull, 0x0ull);
    {   /* 006fae89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fae8au, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 006fae8a LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x006fae90u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fae90 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fae94u, 5u, 0xffd2d6fee8ull, 0x0ull);
    {   /* 006fae94 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fae99u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x006fae99u);
    s3_instruction(c, 0x006fae99u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 006fae99 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x006fae9fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fae9f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006faea1u, 1u, 0x53ull, 0x0ull);
    {   /* 006faea1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faea2u, 5u, 0xa1bfull, 0x0ull);
    c->r[7] = 0xa1u;  /* 006faea2 MOV EDI,0xa1 */
    s3_instruction(c, 0x006faea7u, 1u, 0x57ull, 0x0ull);
    {   /* 006faea7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faea8u, 5u, 0x9d68ull, 0x0ull);
    {   /* 006faea8 PUSH 0x9d */
        uint32_t v_ = 0x9du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faeadu, 5u, 0x1f668ull, 0x0ull);
    {   /* 006faead PUSH 0x1f6 */
        uint32_t v_ = 0x1f6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faeb2u, 2u, 0x36aull, 0x0ull);
    {   /* 006faeb2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faeb4u, 2u, 0x16aull, 0x0ull);
    {   /* 006faeb4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faeb6u, 5u, 0x3f468ull, 0x0ull);
    {   /* 006faeb6 PUSH 0x3f4 */
        uint32_t v_ = 0x3f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faebbu, 1u, 0x56ull, 0x0ull);
    {   /* 006faebb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faebcu, 3u, 0x2050ffull, 0x0ull);
    {   /* 006faebc CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6faebfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faebfu);
    s3_instruction(c, 0x006faebfu, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 006faebf MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x006faec5u, 1u, 0x53ull, 0x0ull);
    {   /* 006faec5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faec6u, 1u, 0x57ull, 0x0ull);
    {   /* 006faec6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faec7u, 5u, 0x10168ull, 0x0ull);
    {   /* 006faec7 PUSH 0x101 */
        uint32_t v_ = 0x101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faeccu, 5u, 0xa068ull, 0x0ull);
    {   /* 006faecc PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faed1u, 5u, 0xef68ull, 0x0ull);
    {   /* 006faed1 PUSH 0xef */
        uint32_t v_ = 0xefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faed6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006faed6 MOV ECX,ESI */
    s3_instruction(c, 0x006faed8u, 7u, 0xfa3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xfau));  /* 006faed8 MOV dword ptr [EAX + 0x34],0xfa */
    s3_instruction(c, 0x006faedfu, 5u, 0xfff6449de8ull, 0x0ull);
    {   /* 006faedf CALL 0x65f381 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faee4u);
        recomp_call(c, 0x65f381u);
    }
    s3_verify_return(c, 0x006faee4u);
    s3_instruction(c, 0x006faee4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006faee4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006faee7u, 2u, 0x16aull, 0x0ull);
    {   /* 006faee7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faee9u, 1u, 0x50ull, 0x0ull);
    {   /* 006faee9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faeeau, 5u, 0x28f818e8ull, 0x0ull);
    {   /* 006faeea CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faeefu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006faeefu);
    s3_instruction(c, 0x006faeefu, 1u, 0x59ull, 0x0ull);
    {   /* 006faeef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faef0u, 1u, 0x59ull, 0x0ull);
    {   /* 006faef0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faef1u, 2u, 0x30ffull, 0x0ull);
    {   /* 006faef1 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faef3u, 6u, 0x7708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x770u);  /* 006faef3 LEA ECX,dword ptr [ESI + 0x770] */
    s3_instruction(c, 0x006faef9u, 5u, 0xffd2d9d9e8ull, 0x0ull);
    {   /* 006faef9 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faefeu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006faefeu);
    s3_instruction(c, 0x006faefeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006faefe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006faf01u, 2u, 0xc33bull, 0x0ull);
    {   /* 006faf01 CMP EAX,EBX */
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
    s3_instruction(c, 0x006faf03u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006faf0b); return; }  /* 006faf03 JE 0x6faf0b */
    TAIL_FN(006faf05); return;
}
static void body_006faf05(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6faf0bu: goto L_006faf0b;
    default: break;
    }
    s3_instruction(c, 0x006faf05u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006faf05 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006faf07u, 1u, 0x50ull, 0x0ull);
    {   /* 006faf07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf08u, 3u, 0x851ffull, 0x0ull);
    {   /* 006faf08 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6faf0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faf0bu);
L_006faf0b: ;
    s3_instruction(c, 0x006faf0bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006faf0b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006faf0eu, 1u, 0x53ull, 0x0ull);
    {   /* 006faf0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf0fu, 1u, 0x50ull, 0x0ull);
    {   /* 006faf0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf10u, 5u, 0x28f7f2e8ull, 0x0ull);
    {   /* 006faf10 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faf15u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006faf15u);
    s3_instruction(c, 0x006faf15u, 1u, 0x59ull, 0x0ull);
    {   /* 006faf15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faf16u, 1u, 0x59ull, 0x0ull);
    {   /* 006faf16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faf17u, 2u, 0x30ffull, 0x0ull);
    {   /* 006faf17 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf19u, 6u, 0x7748e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x774u);  /* 006faf19 LEA ECX,dword ptr [ESI + 0x774] */
    s3_instruction(c, 0x006faf1fu, 5u, 0xffd2d9b3e8ull, 0x0ull);
    {   /* 006faf1f CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faf24u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006faf24u);
    s3_instruction(c, 0x006faf24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006faf24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006faf27u, 2u, 0xc33bull, 0x0ull);
    {   /* 006faf27 CMP EAX,EBX */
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
    s3_instruction(c, 0x006faf29u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006faf31; }  /* 006faf29 JE 0x6faf31 */
    s3_instruction(c, 0x006faf2bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006faf2b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006faf2du, 1u, 0x50ull, 0x0ull);
    {   /* 006faf2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf2eu, 3u, 0x851ffull, 0x0ull);
    {   /* 006faf2e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6faf31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faf31u);
L_006faf31: ;
    s3_instruction(c, 0x006faf31u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 006faf31 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006faf37u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006faf37 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006faf3au, 1u, 0x50ull, 0x0ull);
    {   /* 006faf3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf3bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 006faf3b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6faf3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faf3du);
    s3_instruction(c, 0x006faf3du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006faf3d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006faf40u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006faf40 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf45u, 1u, 0x50ull, 0x0ull);
    {   /* 006faf45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf46u, 5u, 0xffd07c41e8ull, 0x0ull);
    {   /* 006faf46 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6faf4bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006faf4bu);
    s3_instruction(c, 0x006faf4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006faf4b CMP EAX,EBX */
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
    s3_instruction(c, 0x006faf4du, 1u, 0x59ull, 0x0ull);
    {   /* 006faf4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faf4eu, 1u, 0x59ull, 0x0ull);
    {   /* 006faf4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faf4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006faf57; }  /* 006faf4f JGE 0x6faf57 */
    s3_instruction(c, 0x006faf51u, 1u, 0x50ull, 0x0ull);
    {   /* 006faf51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf52u, 5u, 0x364e8de8ull, 0x0ull);
    {   /* 006faf52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faf57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006faf57u);
L_006faf57: ;
    s3_instruction(c, 0x006faf57u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006faf57 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006faf5au, 1u, 0x50ull, 0x0ull);
    {   /* 006faf5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf5bu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006faf5b MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006faf5fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 006faf5f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6faf61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006faf61u);
    s3_instruction(c, 0x006faf61u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006faf61 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006faf64u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006faf64 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf69u, 1u, 0x50ull, 0x0ull);
    {   /* 006faf69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf6au, 5u, 0xffd07c1de8ull, 0x0ull);
    {   /* 006faf6a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6faf6fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006faf6fu);
    s3_instruction(c, 0x006faf6fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006faf6f CMP EAX,EBX */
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
    s3_instruction(c, 0x006faf71u, 1u, 0x59ull, 0x0ull);
    {   /* 006faf71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faf72u, 1u, 0x59ull, 0x0ull);
    {   /* 006faf72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faf73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006faf7b; }  /* 006faf73 JGE 0x6faf7b */
    s3_instruction(c, 0x006faf75u, 1u, 0x50ull, 0x0ull);
    {   /* 006faf75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf76u, 5u, 0x364e69e8ull, 0x0ull);
    {   /* 006faf76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faf7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006faf7bu);
L_006faf7b: ;
    s3_instruction(c, 0x006faf7bu, 1u, 0x53ull, 0x0ull);
    {   /* 006faf7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf7cu, 1u, 0x53ull, 0x0ull);
    {   /* 006faf7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf7du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006faf7d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006faf80u, 1u, 0x50ull, 0x0ull);
    {   /* 006faf80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf81u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006faf81 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006faf84u, 1u, 0x50ull, 0x0ull);
    {   /* 006faf84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf85u, 1u, 0x51ull, 0x0ull);
    {   /* 006faf85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf86u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006faf86 MOV EAX,ESP */
    s3_instruction(c, 0x006faf88u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006faf88 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006faf8bu, 5u, 0x4e568ull, 0x0ull);
    {   /* 006faf8b PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf90u, 1u, 0x50ull, 0x0ull);
    {   /* 006faf90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faf91u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006faf91 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006faf95u, 5u, 0xa386be8ull, 0x0ull);
    {   /* 006faf95 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6faf9au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006faf9au);
    s3_instruction(c, 0x006faf9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006faf9a MOV ECX,EAX */
    s3_instruction(c, 0x006faf9cu, 5u, 0xffd0b2f1e8ull, 0x0ull);
    {   /* 006faf9c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fafa1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006fafa1u);
    s3_instruction(c, 0x006fafa1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006fafa1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006fafa4u, 1u, 0x50ull, 0x0ull);
    {   /* 006fafa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fafa5u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006fafa5 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006fafa9u, 5u, 0xffd0b4c4e8ull, 0x0ull);
    {   /* 006fafa9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fafaeu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006fafaeu);
    s3_instruction(c, 0x006fafaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fafae MOV ECX,EAX */
    s3_instruction(c, 0x006fafb0u, 5u, 0xffd076cbe8ull, 0x0ull);
    {   /* 006fafb0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fafb5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006fafb5u);
    s3_instruction(c, 0x006fafb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fafb5 MOV ECX,EAX */
    s3_instruction(c, 0x006fafb7u, 5u, 0xffd08ad7e8ull, 0x0ull);
    {   /* 006fafb7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fafbcu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006fafbcu);
    s3_instruction(c, 0x006fafbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fafbc MOV ECX,EAX */
    s3_instruction(c, 0x006fafbeu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 006fafbe MOV byte ptr [EBP + -0x4],0x2a */
    TAIL_FN2(006fafc2); return;
}
void fn_006faf05(X86 *RECOMP_CTX c) { body_006faf05(c, 0u); }
void fn_006faf0b(X86 *RECOMP_CTX c) { body_006faf05(c, 0x6faf0bu); }
void fn_006fafc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fafc2u, 5u, 0xffd082ebe8ull, 0x0ull);
    {   /* 006fafc2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fafc7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006fafc7u);
    s3_instruction(c, 0x006fafc7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006fafc7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006fafcau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fafca LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fafcdu, 6u, 0x7788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x778u);  /* 006fafcd LEA ECX,dword ptr [ESI + 0x778] */
    s3_instruction(c, 0x006fafd3u, 1u, 0x50ull, 0x0ull);
    {   /* 006fafd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fafd4u, 5u, 0xffd0a2d4e8ull, 0x0ull);
    {   /* 006fafd4 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6fafd9u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006fafd9u);
    s3_instruction(c, 0x006fafd9u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fafd9 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fafdbu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fafea; }  /* 006fafdb JGE 0x6fafea */
    s3_instruction(c, 0x006fafddu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006fafdd CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006fafe2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fafea; }  /* 006fafe2 JE 0x6fafea */
    s3_instruction(c, 0x006fafe4u, 1u, 0x50ull, 0x0ull);
    {   /* 006fafe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fafe5u, 5u, 0x364dfae8ull, 0x0ull);
    {   /* 006fafe5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fafeau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fafeau);
L_006fafea: ;
    s3_instruction(c, 0x006fafeau, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006fafea LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006fafedu, 1u, 0x50ull, 0x0ull);
    {   /* 006fafed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fafeeu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006fafee MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006faff2u, 5u, 0xffd07926e8ull, 0x0ull);
    {   /* 006faff2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6faff7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006faff7u);
    s3_instruction(c, 0x006faff7u, 2u, 0xc33bull, 0x0ull);
    {   /* 006faff7 CMP EAX,EBX */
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
    s3_instruction(c, 0x006faff9u, 1u, 0x59ull, 0x0ull);
    {   /* 006faff9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006faffau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb002; }  /* 006faffa JGE 0x6fb002 */
    s3_instruction(c, 0x006faffcu, 1u, 0x50ull, 0x0ull);
    {   /* 006faffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006faffdu, 5u, 0x364de2e8ull, 0x0ull);
    {   /* 006faffd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb002u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb002u);
L_006fb002: ;
    s3_instruction(c, 0x006fb002u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006fb002 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006fb005u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb005 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb006u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006fb006 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006fb00au, 5u, 0xffd0790ee8ull, 0x0ull);
    {   /* 006fb00a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb00fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb00fu);
    s3_instruction(c, 0x006fb00fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006fb00f CMP EAX,EBX */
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
    s3_instruction(c, 0x006fb011u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb011 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb012u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb01a; }  /* 006fb012 JGE 0x6fb01a */
    s3_instruction(c, 0x006fb014u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb015u, 5u, 0x364dcae8ull, 0x0ull);
    {   /* 006fb015 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb01au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb01au);
L_006fb01a: ;
    s3_instruction(c, 0x006fb01au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006fb01a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fb01du, 1u, 0x50ull, 0x0ull);
    {   /* 006fb01d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb01eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fb01e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fb022u, 5u, 0xffd078f6e8ull, 0x0ull);
    {   /* 006fb022 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb027u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb027u);
    s3_instruction(c, 0x006fb027u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fb027 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fb029u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb029 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb02au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb032; }  /* 006fb02a JGE 0x6fb032 */
    s3_instruction(c, 0x006fb02cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb02c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb02du, 5u, 0x364db2e8ull, 0x0ull);
    {   /* 006fb02d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb032u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb032u);
L_006fb032: ;
    s3_instruction(c, 0x006fb032u, 3u, 0xdb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdbu);  /* 006fb032 LEA EAX,dword ptr [EBP + -0x25] */
    s3_instruction(c, 0x006fb035u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb035 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb036u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb036 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb037u, 6u, 0x1988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x198u);  /* 006fb037 LEA ECX,dword ptr [ESI + 0x198] */
    s3_instruction(c, 0x006fb03du, 5u, 0x50a5e8ull, 0x0ull);
    {   /* 006fb03d CALL 0x7000e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb042u);
        CALL_FN(007000e7);
    }
    s3_verify_return(c, 0x006fb042u);
    s3_instruction(c, 0x006fb042u, 6u, 0x1b8c681ull, 0x0ull);
    {   /* 006fb042 ADD ESI,0x1b8 */
        uint32_t a_ = c->r[6], b_ = 0x1b8u;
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
    s3_instruction(c, 0x006fb048u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fb048 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb04au, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 006fb04a MOV EDI,ESI */
    s3_instruction(c, 0x006fb04cu, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 006fb04c STOSD */
    s3_instruction(c, 0x006fb04du, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 006fb04d STOSD */
    s3_instruction(c, 0x006fb04eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fb04e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fb051u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 006fb051 STOSD */
    s3_instruction(c, 0x006fb052u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006fb052 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fb056u, 5u, 0xffd07603e8ull, 0x0ull);
    {   /* 006fb056 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb05bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fb05bu);
    s3_instruction(c, 0x006fb05bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fb05b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb05fu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 006fb05f LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x006fb065u, 5u, 0xffd76aece8ull, 0x0ull);
    {   /* 006fb065 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb06au);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x006fb06au);
    s3_instruction(c, 0x006fb06au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fb06a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fb06du, 1u, 0x5full, 0x0ull);
    {   /* 006fb06d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fb06eu, 1u, 0x5eull, 0x0ull);
    {   /* 006fb06e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fb06fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fb06f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fb076u, 1u, 0x5bull, 0x0ull);
    {   /* 006fb076 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fb077u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fb077 LEAVE */
    s3_instruction(c, 0x006fb078u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006fb078 RET 0x4 */
}
static void body_006fb368(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6fb834u: goto L_006fb834;
    default: break;
    }
    s3_instruction(c, 0x006fb368u, 5u, 0xaad048b8ull, 0x0ull);
    c->r[0] = 0xaad048u;  /* 006fb368 MOV EAX,0xaad048 */
    s3_instruction(c, 0x006fb36du, 5u, 0x365826e8ull, 0x0ull);
    {   /* 006fb36d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb372u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fb372u);
    s3_instruction(c, 0x006fb372u, 6u, 0x98ec81ull, 0x0ull);
    {   /* 006fb372 SUB ESP,0x98 */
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
    s3_instruction(c, 0x006fb378u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb378 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb379u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb379 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb37au, 1u, 0x57ull, 0x0ull);
    {   /* 006fb37a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb37bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 006fb37b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb37eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006fb37e MOV EBX,ECX */
    s3_instruction(c, 0x006fb380u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006fb380 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb383u, 3u, 0xfc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xfffffffcu);  /* 006fb383 LEA ECX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x006fb386u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006fb386 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006fb389u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006fb389 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006fb38cu, 5u, 0x2a6de8ull, 0x0ull);
    {   /* 006fb38c CALL 0x6fddfe */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb391u);
        CALL_FN(006fddfe);
    }
    s3_verify_return(c, 0x006fb391u);
    s3_instruction(c, 0x006fb391u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006fb391 MOV EDI,EAX */
    s3_instruction(c, 0x006fb393u, 2u, 0xff85ull, 0x0ull);
    {   /* 006fb393 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb395u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 006fb395 MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x006fb398u, 6u, 0x4b58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fb853; }  /* 006fb398 JL 0x6fb853 */
    s3_instruction(c, 0x006fb39eu, 6u, 0x190838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x190u));  /* 006fb39e MOV EAX,dword ptr [EBX + 0x190] */
    s3_instruction(c, 0x006fb3a4u, 3u, 0xbf348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 4u);  /* 006fb3a4 LEA ESI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x006fb3a7u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 006fb3a7 SHL ESI,0x2 */
    s3_instruction(c, 0x006fb3aau, 5u, 0x10067c83ull, 0x0ull);
    {   /* 006fb3aa CMP dword ptr [ESI + EAX*0x1 + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + c->r[0] + 0x10u);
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
    s3_instruction(c, 0x006fb3afu, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 006fb3af MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x006fb3b2u, 6u, 0x49b840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fb853; }  /* 006fb3b2 JE 0x6fb853 */
    s3_instruction(c, 0x006fb3b8u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 006fb3b8 CMP dword ptr [EBP + 0x8],0x201 */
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
    s3_instruction(c, 0x006fb3bfu, 6u, 0x47c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb841; }  /* 006fb3bf JNE 0x6fb841 */
    s3_instruction(c, 0x006fb3c5u, 7u, 0x188bb83ull, 0x0ull);
    {   /* 006fb3c5 CMP dword ptr [EBX + 0x188],0x0 */
        uint32_t ad_ = (c->r[3] + 0x188u);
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
    s3_instruction(c, 0x006fb3ccu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb3f8; }  /* 006fb3cc JE 0x6fb3f8 */
    s3_instruction(c, 0x006fb3ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006fb3ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fb3d1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fb3d1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fb3d3u, 3u, 0x5c50ffull, 0x0ull);
    {   /* 006fb3d3 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fb3d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fb3d6u);
    s3_instruction(c, 0x006fb3d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb3d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb3d8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb3e3; }  /* 006fb3d8 JE 0x6fb3e3 */
    s3_instruction(c, 0x006fb3dau, 7u, 0xc4bb83ull, 0x0ull);
    {   /* 006fb3da CMP dword ptr [EBX + 0xc4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xc4u);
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
    s3_instruction(c, 0x006fb3e1u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb3f8; }  /* 006fb3e1 JE 0x6fb3f8 */
L_006fb3e3: ;
    s3_instruction(c, 0x006fb3e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006fb3e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fb3e6u, 2u, 0x6aull, 0x0ull);
    {   /* 006fb3e6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb3e8u, 6u, 0x1acbb89ull, 0x0ull);
    wr32((c->r[3] + 0x1acu), (uint32_t)(c->r[7]));  /* 006fb3e8 MOV dword ptr [EBX + 0x1ac],EDI */
    s3_instruction(c, 0x006fb3eeu, 5u, 0x2e50d6e8ull, 0x0ull);
    {   /* 006fb3ee CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb3f3u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006fb3f3u);
    s3_instruction(c, 0x006fb3f3u, 5u, 0x45be9ull, 0x0ull);
    goto L_006fb853;  /* 006fb3f3 JMP 0x6fb853 */
L_006fb3f8: ;
    s3_instruction(c, 0x006fb3f8u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006fb3f8 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006fb3feu, 2u, 0x6aull, 0x0ull);
    {   /* 006fb3fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb400u, 5u, 0x1f468ull, 0x0ull);
    {   /* 006fb400 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb405u, 5u, 0xffd8a7ede8ull, 0x0ull);
    {   /* 006fb405 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb40au);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x006fb40au);
    s3_instruction(c, 0x006fb40au, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb40a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb40cu, 6u, 0x441840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fb853; }  /* 006fb40c JE 0x6fb853 */
    s3_instruction(c, 0x006fb412u, 6u, 0x190b303ull, 0x0ull);
    {   /* 006fb412 ADD ESI,dword ptr [EBX + 0x190] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x190u));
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
    s3_instruction(c, 0x006fb418u, 2u, 0xff33ull, 0x0ull);
    {   /* 006fb418 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb41au, 3u, 0x107e39ull, 0x0ull);
    {   /* 006fb41a CMP dword ptr [ESI + 0x10],EDI */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x006fb41du, 6u, 0x411840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fb834; }  /* 006fb41d JE 0x6fb834 */
    s3_instruction(c, 0x006fb423u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006fb423 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x006fb428u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb428 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb429u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 006fb429 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006fb42cu, 5u, 0xffd07b54e8ull, 0x0ull);
    {   /* 006fb42c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb431u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fb431u);
    s3_instruction(c, 0x006fb431u, 2u, 0x36aull, 0x0ull);
    {   /* 006fb431 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb433u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb433 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb434u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006fb434 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fb437u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006fb437 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006fb43au, 5u, 0xffd07b6ce8ull, 0x0ull);
    {   /* 006fb43a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb43fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006fb43fu);
    s3_instruction(c, 0x006fb43fu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 006fb43f CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x006fb445u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fb445 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fb449u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb455; }  /* 006fb449 JNE 0x6fb455 */
    s3_instruction(c, 0x006fb44bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006fb44b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb450u, 5u, 0x36498fe8ull, 0x0ull);
    {   /* 006fb450 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb455u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb455u);
L_006fb455: ;
    s3_instruction(c, 0x006fb455u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006fb455 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006fb45bu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 006fb45b LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006fb45eu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb45e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb45fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006fb45f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fb462u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb463u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb463 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb464u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb464 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb465u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb465 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb466u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb466 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb467u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb467 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb468u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006fb468 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fb46bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb46cu, 5u, 0xffd2b80de8ull, 0x0ull);
    {   /* 006fb46c CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb471u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x006fb471u);
    s3_instruction(c, 0x006fb471u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006fb471 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fb474u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb475u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006fb475 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fb479u, 5u, 0xffd0749fe8ull, 0x0ull);
    {   /* 006fb479 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb47eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb47eu);
    s3_instruction(c, 0x006fb47eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006fb47e CMP EAX,EDI */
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
    s3_instruction(c, 0x006fb480u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb480 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb481u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb489; }  /* 006fb481 JGE 0x6fb489 */
    s3_instruction(c, 0x006fb483u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb484u, 5u, 0x36495be8ull, 0x0ull);
    {   /* 006fb484 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb489u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb489u);
L_006fb489: ;
    s3_instruction(c, 0x006fb489u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 006fb489 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006fb48cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb48c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb48du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006fb48d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006fb491u, 5u, 0xffd07487e8ull, 0x0ull);
    {   /* 006fb491 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb496u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb496u);
    s3_instruction(c, 0x006fb496u, 2u, 0xc73bull, 0x0ull);
    {   /* 006fb496 CMP EAX,EDI */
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
    s3_instruction(c, 0x006fb498u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb498 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb499u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb4a1; }  /* 006fb499 JGE 0x6fb4a1 */
    s3_instruction(c, 0x006fb49bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb49b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb49cu, 5u, 0x364943e8ull, 0x0ull);
    {   /* 006fb49c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb4a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb4a1u);
L_006fb4a1: ;
    s3_instruction(c, 0x006fb4a1u, 3u, 0x10768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 006fb4a1 MOV ESI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fb4a4u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 006fb4a4 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006fb4aau, 2u, 0x6aull, 0x0ull);
    {   /* 006fb4aa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4acu, 2u, 0x6aull, 0x0ull);
    {   /* 006fb4ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4aeu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006fb4ae LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006fb4b1u, 5u, 0xffd2d287e8ull, 0x0ull);
    {   /* 006fb4b1 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb4b6u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fb4b6u);
    s3_instruction(c, 0x006fb4b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb4b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4b7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006fb4b7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fb4bau, 1u, 0x50ull, 0x0ull);
    {   /* 006fb4ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4bbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fb4bb MOV ECX,EDI */
    s3_instruction(c, 0x006fb4bdu, 5u, 0xffed8716e8ull, 0x0ull);
    {   /* 006fb4bd CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb4c2u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x006fb4c2u);
    s3_instruction(c, 0x006fb4c2u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb4c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4c3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006fb4c3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb4c6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fb4c6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fb4cau, 5u, 0xffd07ab6e8ull, 0x0ull);
    {   /* 006fb4ca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb4cfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fb4cfu);
    s3_instruction(c, 0x006fb4cfu, 1u, 0x53ull, 0x0ull);
    {   /* 006fb4cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4d0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006fb4d0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fb4d3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fb4d3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fb4d7u, 5u, 0xffd07aa9e8ull, 0x0ull);
    {   /* 006fb4d7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb4dcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fb4dcu);
    s3_instruction(c, 0x006fb4dcu, 1u, 0x53ull, 0x0ull);
    {   /* 006fb4dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4ddu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 006fb4dd LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006fb4e3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006fb4e3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006fb4e7u, 5u, 0xffd07a99e8ull, 0x0ull);
    {   /* 006fb4e7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb4ecu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fb4ecu);
    s3_instruction(c, 0x006fb4ecu, 1u, 0x53ull, 0x0ull);
    {   /* 006fb4ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4edu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 006fb4ed LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006fb4f0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006fb4f0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006fb4f4u, 5u, 0xffd07a8ce8ull, 0x0ull);
    {   /* 006fb4f4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb4f9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fb4f9u);
    s3_instruction(c, 0x006fb4f9u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb4f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb4fau, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 006fb4fa LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x006fb500u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006fb500 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006fb504u, 5u, 0xffd07a7ce8ull, 0x0ull);
    {   /* 006fb504 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb509u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fb509u);
    s3_instruction(c, 0x006fb509u, 4u, 0x87d83ull, 0x0ull);
    {   /* 006fb509 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x006fb50du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006fb50d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006fb511u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 006fb511 MOV EDI,0x80004003 */
    s3_instruction(c, 0x006fb516u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb51e; }  /* 006fb516 JNE 0x6fb51e */
    s3_instruction(c, 0x006fb518u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb518 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb519u, 5u, 0x3648c6e8ull, 0x0ull);
    {   /* 006fb519 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb51eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb51eu);
L_006fb51e: ;
    s3_instruction(c, 0x006fb51eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006fb51e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fb521u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006fb521 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb524u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb525u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006fb525 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fb528u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb529u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 006fb529 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006fb52fu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb52f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb530u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 006fb530 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006fb533u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb534u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 006fb534 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x006fb53au, 1u, 0x50ull, 0x0ull);
    {   /* 006fb53a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb53bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 006fb53b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb53eu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 006fb53e LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x006fb544u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb545u, 5u, 0xffd2b661e8ull, 0x0ull);
    {   /* 006fb545 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb54au);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x006fb54au);
    s3_instruction(c, 0x006fb54au, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 006fb54a LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x006fb550u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb551u, 5u, 0xffd073c7e8ull, 0x0ull);
    {   /* 006fb551 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb556u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb556u);
    s3_instruction(c, 0x006fb556u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb556 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb558u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb558 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb559u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb561; }  /* 006fb559 JGE 0x6fb561 */
    s3_instruction(c, 0x006fb55bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb55b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb55cu, 5u, 0x364883e8ull, 0x0ull);
    {   /* 006fb55c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb561u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb561u);
L_006fb561: ;
    s3_instruction(c, 0x006fb561u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 006fb561 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x006fb567u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb567 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb568u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006fb568 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006fb56cu, 5u, 0xffd073ace8ull, 0x0ull);
    {   /* 006fb56c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb571u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb571u);
    s3_instruction(c, 0x006fb571u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb571 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb573u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb573 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb574u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb57c; }  /* 006fb574 JGE 0x6fb57c */
    s3_instruction(c, 0x006fb576u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb577u, 5u, 0x364868e8ull, 0x0ull);
    {   /* 006fb577 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb57cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb57cu);
L_006fb57c: ;
    s3_instruction(c, 0x006fb57cu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 006fb57c LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006fb57fu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb57f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb580u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006fb580 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006fb584u, 5u, 0xffd07394e8ull, 0x0ull);
    {   /* 006fb584 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb589u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb589u);
    s3_instruction(c, 0x006fb589u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb589 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb58bu, 1u, 0x59ull, 0x0ull);
    {   /* 006fb58b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb58cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb594; }  /* 006fb58c JGE 0x6fb594 */
    s3_instruction(c, 0x006fb58eu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb58e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb58fu, 5u, 0x364850e8ull, 0x0ull);
    {   /* 006fb58f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb594u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb594u);
L_006fb594: ;
    s3_instruction(c, 0x006fb594u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 006fb594 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006fb59au, 1u, 0x50ull, 0x0ull);
    {   /* 006fb59a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb59bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006fb59b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006fb59fu, 5u, 0xffd07379e8ull, 0x0ull);
    {   /* 006fb59f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb5a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb5a4u);
    s3_instruction(c, 0x006fb5a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb5a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb5a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb5a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb5a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb5af; }  /* 006fb5a7 JGE 0x6fb5af */
    s3_instruction(c, 0x006fb5a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb5a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb5aau, 5u, 0x364835e8ull, 0x0ull);
    {   /* 006fb5aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb5afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb5afu);
L_006fb5af: ;
    s3_instruction(c, 0x006fb5afu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006fb5af LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fb5b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb5b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb5b3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fb5b3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fb5b7u, 5u, 0xffd07361e8ull, 0x0ull);
    {   /* 006fb5b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb5bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb5bcu);
    s3_instruction(c, 0x006fb5bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb5bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb5beu, 1u, 0x59ull, 0x0ull);
    {   /* 006fb5be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb5bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb5c7; }  /* 006fb5bf JGE 0x6fb5c7 */
    s3_instruction(c, 0x006fb5c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb5c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb5c2u, 5u, 0x36481de8ull, 0x0ull);
    {   /* 006fb5c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb5c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb5c7u);
L_006fb5c7: ;
    s3_instruction(c, 0x006fb5c7u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006fb5c7 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb5cau, 1u, 0x50ull, 0x0ull);
    {   /* 006fb5ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb5cbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fb5cb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fb5cfu, 5u, 0xffd07349e8ull, 0x0ull);
    {   /* 006fb5cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb5d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb5d4u);
    s3_instruction(c, 0x006fb5d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb5d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb5d6u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb5d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb5d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb5df; }  /* 006fb5d7 JGE 0x6fb5df */
    s3_instruction(c, 0x006fb5d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb5d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb5dau, 5u, 0x364805e8ull, 0x0ull);
    {   /* 006fb5da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb5dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb5dfu);
L_006fb5df: ;
    s3_instruction(c, 0x006fb5dfu, 4u, 0x87d83ull, 0x0ull);
    {   /* 006fb5df CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x006fb5e3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb5eb; }  /* 006fb5e3 JNE 0x6fb5eb */
    s3_instruction(c, 0x006fb5e5u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb5e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb5e6u, 5u, 0x3647f9e8ull, 0x0ull);
    {   /* 006fb5e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb5ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb5ebu);
L_006fb5eb: ;
    s3_instruction(c, 0x006fb5ebu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006fb5eb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fb5eeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fb5ee MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fb5f0u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 006fb5f0 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb5f5u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb5f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb5f6u, 6u, 0xe090ffull, 0x0ull);
    {   /* 006fb5f6 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fb5fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fb5fcu);
    s3_instruction(c, 0x006fb5fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb5fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb5feu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb60c; }  /* 006fb5fe JGE 0x6fb60c */
    s3_instruction(c, 0x006fb600u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006fb600 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb605u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb605 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb606u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb607u, 5u, 0x3647e6e8ull, 0x0ull);
    {   /* 006fb607 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb60cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006fb60cu);
L_006fb60c: ;
    s3_instruction(c, 0x006fb60cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006fb60c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fb60fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fb60f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fb612u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb613u, 5u, 0xffd2afece8ull, 0x0ull);
    {   /* 006fb613 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb618u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006fb618u);
    s3_instruction(c, 0x006fb618u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006fb618 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006fb61au, 2u, 0x16aull, 0x0ull);
    {   /* 006fb61a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb61cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb61c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb61du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006fb61d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb620u, 5u, 0xffd159bae8ull, 0x0ull);
    {   /* 006fb620 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb625u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006fb625u);
    s3_instruction(c, 0x006fb625u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006fb625 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fb628u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb628 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb62au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006fb62a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006fb62eu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb639; }  /* 006fb62e JNE 0x6fb639 */
    s3_instruction(c, 0x006fb630u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb630 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb631u, 5u, 0x3647aee8ull, 0x0ull);
    {   /* 006fb631 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb636u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb636u);
    s3_instruction(c, 0x006fb636u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006fb636 MOV EAX,dword ptr [EBP + 0x8] */
L_006fb639: ;
    s3_instruction(c, 0x006fb639u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006fb639 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006fb63bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006fb63b SUB ESP,0x10 */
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
    s3_instruction(c, 0x006fb63eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006fb63e MOV EDI,ESP */
    s3_instruction(c, 0x006fb640u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 006fb640 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb643u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb643 MOVSD */
    s3_instruction(c, 0x006fb644u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb644 MOVSD */
    s3_instruction(c, 0x006fb645u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb645 MOVSD */
    s3_instruction(c, 0x006fb646u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb647u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006fb647 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006fb64au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb64a MOVSD */
    s3_instruction(c, 0x006fb64bu, 3u, 0x6451ffull, 0x0ull);
    {   /* 006fb64b CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fb64eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fb64eu);
    s3_instruction(c, 0x006fb64eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb64e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb650u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb660; }  /* 006fb650 JGE 0x6fb660 */
    s3_instruction(c, 0x006fb652u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006fb652 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb657u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006fb657 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb65au, 1u, 0x50ull, 0x0ull);
    {   /* 006fb65a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb65bu, 5u, 0x364792e8ull, 0x0ull);
    {   /* 006fb65b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb660u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006fb660u);
L_006fb660: ;
    s3_instruction(c, 0x006fb660u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006fb660 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb663u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb664u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006fb664 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006fb668u, 5u, 0xffd072b0e8ull, 0x0ull);
    {   /* 006fb668 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb66du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb66du);
    s3_instruction(c, 0x006fb66du, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb66d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb66fu, 1u, 0x59ull, 0x0ull);
    {   /* 006fb66f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb670u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb678; }  /* 006fb670 JGE 0x6fb678 */
    s3_instruction(c, 0x006fb672u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb673u, 5u, 0x36476ce8ull, 0x0ull);
    {   /* 006fb673 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb678u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb678u);
L_006fb678: ;
    s3_instruction(c, 0x006fb678u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006fb678 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fb67bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fb67b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fb67fu, 5u, 0xffd1a041e8ull, 0x0ull);
    {   /* 006fb67f CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb684u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006fb684u);
    s3_instruction(c, 0x006fb684u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb684 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb685u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006fb685 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fb688u, 5u, 0xffd078f8e8ull, 0x0ull);
    {   /* 006fb688 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb68du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fb68du);
    s3_instruction(c, 0x006fb68du, 1u, 0x53ull, 0x0ull);
    {   /* 006fb68d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb68eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006fb68e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb691u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006fb691 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006fb695u, 5u, 0xffd078ebe8ull, 0x0ull);
    {   /* 006fb695 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb69au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006fb69au);
    s3_instruction(c, 0x006fb69au, 4u, 0xec7d83ull, 0x0ull);
    {   /* 006fb69a CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006fb69eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006fb69e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006fb6a2u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 006fb6a2 MOV ESI,0x80004003 */
    s3_instruction(c, 0x006fb6a7u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb6bb; }  /* 006fb6a7 JNE 0x6fb6bb */
    s3_instruction(c, 0x006fb6a9u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb6a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb6aau, 5u, 0x364735e8ull, 0x0ull);
    {   /* 006fb6aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb6afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb6afu);
    s3_instruction(c, 0x006fb6afu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 006fb6af CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006fb6b3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb6bb; }  /* 006fb6b3 JNE 0x6fb6bb */
    s3_instruction(c, 0x006fb6b5u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb6b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb6b6u, 5u, 0x364729e8ull, 0x0ull);
    {   /* 006fb6b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb6bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb6bbu);
L_006fb6bb: ;
    s3_instruction(c, 0x006fb6bbu, 4u, 0x87d83ull, 0x0ull);
    {   /* 006fb6bb CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x006fb6bfu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006fb6bf MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fb6c2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb6ca; }  /* 006fb6c2 JNE 0x6fb6ca */
    s3_instruction(c, 0x006fb6c4u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb6c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb6c5u, 5u, 0x36471ae8ull, 0x0ull);
    {   /* 006fb6c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb6cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb6cau);
L_006fb6ca: ;
    s3_instruction(c, 0x006fb6cau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006fb6ca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fb6cdu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006fb6cd MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fb6d0u, 5u, 0xffd139ede8ull, 0x0ull);
    {   /* 006fb6d0 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb6d5u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x006fb6d5u);
    s3_instruction(c, 0x006fb6d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fb6d5 MOV ECX,EAX */
    s3_instruction(c, 0x006fb6d7u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 006fb6d7 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006fb6dau, 2u, 0xc12bull, 0x0ull);
    {   /* 006fb6da SUB EAX,ECX */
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
    s3_instruction(c, 0x006fb6dcu, 3u, 0x10c083ull, 0x0ull);
    {   /* 006fb6dc ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x006fb6dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fb6df MOV ECX,EDI */
    s3_instruction(c, 0x006fb6e1u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 006fb6e1 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x006fb6e4u, 5u, 0xffd139b2e8ull, 0x0ull);
    {   /* 006fb6e4 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb6e9u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x006fb6e9u);
    s3_instruction(c, 0x006fb6e9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006fb6e9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006fb6ecu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006fb6ec MOV EDI,ESP */
    s3_instruction(c, 0x006fb6eeu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 006fb6ee LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fb6f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb6f1 MOVSD */
    s3_instruction(c, 0x006fb6f2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb6f2 MOVSD */
    s3_instruction(c, 0x006fb6f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb6f3 MOVSD */
    s3_instruction(c, 0x006fb6f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb6f4 MOVSD */
    s3_instruction(c, 0x006fb6f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006fb6f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006fb6f8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006fb6f8 MOV EDI,ESP */
    s3_instruction(c, 0x006fb6fau, 3u, 0x1475ffull, 0x0ull);
    {   /* 006fb6fa PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb6fdu, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 006fb6fd LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb700u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb700 MOVSD */
    s3_instruction(c, 0x006fb701u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fb701 MOV ECX,EAX */
    s3_instruction(c, 0x006fb703u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006fb703 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006fb706u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb706 MOVSD */
    s3_instruction(c, 0x006fb707u, 2u, 0xc12bull, 0x0ull);
    {   /* 006fb707 SUB EAX,ECX */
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
    s3_instruction(c, 0x006fb709u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006fb709 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006fb70bu, 3u, 0x10e883ull, 0x0ull);
    {   /* 006fb70b SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x006fb70eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb70e MOVSD */
    s3_instruction(c, 0x006fb70fu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb70f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb710u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb710 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb711u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006fb711 MOVSD */
    s3_instruction(c, 0x006fb712u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006fb712 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fb718u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fb718u);
    s3_instruction(c, 0x006fb718u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb718 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb71au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb728; }  /* 006fb71a JGE 0x6fb728 */
    s3_instruction(c, 0x006fb71cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006fb71c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb721u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb721 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb722u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb723u, 5u, 0x3646cae8ull, 0x0ull);
    {   /* 006fb723 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb728u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006fb728u);
L_006fb728: ;
    s3_instruction(c, 0x006fb728u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006fb728 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fb72bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb72b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb72cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006fb72c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006fb730u, 5u, 0xffd071e8e8ull, 0x0ull);
    {   /* 006fb730 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb735u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb735u);
    s3_instruction(c, 0x006fb735u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb735 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb737u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb737 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb738u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb740; }  /* 006fb738 JGE 0x6fb740 */
    s3_instruction(c, 0x006fb73au, 1u, 0x50ull, 0x0ull);
    {   /* 006fb73a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb73bu, 5u, 0x3646a4e8ull, 0x0ull);
    {   /* 006fb73b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb740u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb740u);
L_006fb740: ;
    s3_instruction(c, 0x006fb740u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006fb740 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fb743u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb744u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fb744 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fb748u, 5u, 0xffd071d0e8ull, 0x0ull);
    {   /* 006fb748 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb74du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fb74du);
    s3_instruction(c, 0x006fb74du, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb74d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb74fu, 1u, 0x59ull, 0x0ull);
    {   /* 006fb74f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb750u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fb758; }  /* 006fb750 JGE 0x6fb758 */
    s3_instruction(c, 0x006fb752u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb753u, 5u, 0x36468ce8ull, 0x0ull);
    {   /* 006fb753 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb758u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fb758u);
L_006fb758: ;
    s3_instruction(c, 0x006fb758u, 2u, 0x286aull, 0x0ull);
    {   /* 006fb758 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb75au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006fb75a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006fb75fu, 5u, 0xffd07901e8ull, 0x0ull);
    {   /* 006fb75f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb764u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fb764u);
    TAIL_FN2(006fb764); return;
L_006fb834: ;
    s3_instruction(c, 0x006fb834u, 6u, 0x2508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x250u);  /* 006fb834 LEA ECX,dword ptr [EBX + 0x250] */
    s3_instruction(c, 0x006fb83au, 5u, 0x1eb5e4e8ull, 0x0ull);
    {   /* 006fb83a CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb83fu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x006fb83fu);
    s3_instruction(c, 0x006fb83fu, 2u, 0x12ebull, 0x0ull);
    goto L_006fb853;  /* 006fb83f JMP 0x6fb853 */
L_006fb841: ;
    s3_instruction(c, 0x006fb841u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 006fb841 CMP dword ptr [EBP + 0x8],0x203 */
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
    s3_instruction(c, 0x006fb848u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb853; }  /* 006fb848 JNE 0x6fb853 */
    s3_instruction(c, 0x006fb84au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006fb84a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fb84du, 1u, 0x57ull, 0x0ull);
    {   /* 006fb84d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb84eu, 5u, 0x1a0ee8ull, 0x0ull);
    {   /* 006fb84e CALL 0x6fd261 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb853u);
        CALL_FN(006fd261);
    }
    s3_verify_return(c, 0x006fb853u);
L_006fb853: ;
    s3_instruction(c, 0x006fb853u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fb853 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fb856u, 1u, 0x5full, 0x0ull);
    {   /* 006fb856 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fb857u, 1u, 0x5eull, 0x0ull);
    {   /* 006fb857 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fb858u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fb858 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fb85fu, 1u, 0x5bull, 0x0ull);
    {   /* 006fb85f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fb860u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fb860 LEAVE */
    s3_instruction(c, 0x006fb861u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 006fb861 RET 0x10 */
}
void fn_006fb368(X86 *RECOMP_CTX c) { body_006fb368(c, 0u); }
void fn_006fb834(X86 *RECOMP_CTX c) { body_006fb368(c, 0x6fb834u); }
void fn_006fb764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fb764u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006fb764 MOV ESI,EAX */
    s3_instruction(c, 0x006fb766u, 3u, 0x107589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 006fb766 MOV dword ptr [EBP + 0x10],ESI */
    s3_instruction(c, 0x006fb769u, 2u, 0xf685ull, 0x0ull);
    {   /* 006fb769 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb76bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006fb76b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006fb76fu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb7c3; }  /* 006fb76f JE 0x6fb7c3 */
    s3_instruction(c, 0x006fb771u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 006fb771 MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fb774u, 6u, 0x190878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x190u));  /* 006fb774 MOV EAX,dword ptr [EDI + 0x190] */
    s3_instruction(c, 0x006fb77au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 006fb77a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fb77du, 4u, 0x1001448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x10u));  /* 006fb77d MOV EAX,dword ptr [ECX + EAX*0x1 + 0x10] */
    s3_instruction(c, 0x006fb781u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006fb781 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fb784u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006fb784 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006fb787u, 5u, 0xffd2cfb1e8ull, 0x0ull);
    {   /* 006fb787 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb78cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fb78cu);
    s3_instruction(c, 0x006fb78cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fb78c CDQ */
    s3_instruction(c, 0x006fb78du, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 006fb78d MOV ECX,0xf4240 */
    s3_instruction(c, 0x006fb792u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6fb792u);  /* 006fb792 IDIV ECX */
    s3_instruction(c, 0x006fb794u, 1u, 0x53ull, 0x0ull);
    {   /* 006fb794 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb795u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fb795 MOV ECX,ESI */
    s3_instruction(c, 0x006fb797u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 006fb797 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x006fb79au, 5u, 0x4604e8ull, 0x0ull);
    {   /* 006fb79a CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb79fu);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x006fb79fu);
    s3_instruction(c, 0x006fb79fu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 006fb79f MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006fb7a2u, 4u, 0x1c6683ull, 0x0ull);
    {   /* 006fb7a2 AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb7a6u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 006fb7a6 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x006fb7a9u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 006fb7a9 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006fb7acu, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 006fb7ac MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x006fb7afu, 3u, 0xfc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffffcu);  /* 006fb7af LEA EAX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x006fb7b2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006fb7b2 NEG EAX */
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
    s3_instruction(c, 0x006fb7b4u, 2u, 0xc01bull, 0x0ull);
    {   /* 006fb7b4 SBB EAX,EAX */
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
    s3_instruction(c, 0x006fb7b6u, 2u, 0xc723ull, 0x0ull);
    {   /* 006fb7b6 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb7b8u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 006fb7b8 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x006fb7bbu, 6u, 0xaf34d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34d8u));  /* 006fb7bb MOV dword ptr [ESI],0xaf34d8 */
    s3_instruction(c, 0x006fb7c1u, 2u, 0x5ebull, 0x0ull);
    goto L_006fb7c8;  /* 006fb7c1 JMP 0x6fb7c8 */
L_006fb7c3: ;
    s3_instruction(c, 0x006fb7c3u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 006fb7c3 MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fb7c6u, 2u, 0xf633ull, 0x0ull);
    {   /* 006fb7c6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fb7c8: ;
    s3_instruction(c, 0x006fb7c8u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 006fb7c8 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x006fb7ceu, 3u, 0xfc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffffcu);  /* 006fb7ce LEA EAX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x006fb7d1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006fb7d1 NEG EAX */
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
    s3_instruction(c, 0x006fb7d3u, 2u, 0xc01bull, 0x0ull);
    {   /* 006fb7d3 SBB EAX,EAX */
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
    s3_instruction(c, 0x006fb7d5u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb7d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb7d6u, 2u, 0xc723ull, 0x0ull);
    {   /* 006fb7d6 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb7d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb7d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb7d9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fb7d9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fb7ddu, 5u, 0x2e7d5be8ull, 0x0ull);
    {   /* 006fb7dd CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb7e2u);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x006fb7e2u);
    s3_instruction(c, 0x006fb7e2u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 006fb7e2 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006fb7e5u, 5u, 0x73768ull, 0x0ull);
    {   /* 006fb7e5 PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb7eau, 1u, 0x50ull, 0x0ull);
    {   /* 006fb7ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb7ebu, 5u, 0xa3015e8ull, 0x0ull);
    {   /* 006fb7eb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb7f0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fb7f0u);
    s3_instruction(c, 0x006fb7f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fb7f0 MOV ECX,EAX */
    s3_instruction(c, 0x006fb7f2u, 5u, 0xffd0aa7fe8ull, 0x0ull);
    {   /* 006fb7f2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb7f7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fb7f7u);
    s3_instruction(c, 0x006fb7f7u, 2u, 0x30ffull, 0x0ull);
    {   /* 006fb7f7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb7f9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006fb7f9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006fb7fdu, 5u, 0x28dd86e8ull, 0x0ull);
    {   /* 006fb7fd CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb802u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x006fb802u);
    s3_instruction(c, 0x006fb802u, 1u, 0x59ull, 0x0ull);
    {   /* 006fb802 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fb803u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 006fb803 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006fb806u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fb806 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fb80au, 5u, 0xffd06e4fe8ull, 0x0ull);
    {   /* 006fb80a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb80fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fb80fu);
    s3_instruction(c, 0x006fb80fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006fb80f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fb812u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb812 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb814u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006fb814 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006fb818u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb820; }  /* 006fb818 JE 0x6fb820 */
    s3_instruction(c, 0x006fb81au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006fb81a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006fb81cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fb81c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb81du, 3u, 0x851ffull, 0x0ull);
    {   /* 006fb81d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fb820u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fb820u);
L_006fb820: ;
    s3_instruction(c, 0x006fb820u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006fb820 MOV EAX,dword ptr [EBP + 0x8] */
    TAIL_FN(006fb823); return;
}
void fn_006fb823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fb823u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fb823 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb827u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb827 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb829u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb831; }  /* 006fb829 JE 0x6fb831 */
    s3_instruction(c, 0x006fb82bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006fb82b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006fb82du, 1u, 0x50ull, 0x0ull);
    {   /* 006fb82d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb82eu, 3u, 0x851ffull, 0x0ull);
    {   /* 006fb82e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fb831u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fb831u);
L_006fb831: ;
    s3_instruction(c, 0x006fb831u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 006fb831 MOV EBX,dword ptr [EBP + -0x18] */
    TAIL_FN(006fb834); return;
}
void fn_006fb8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fb8fau, 1u, 0x55ull, 0x0ull);
    {   /* 006fb8fa PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8fbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006fb8fb MOV EBP,ESP */
    s3_instruction(c, 0x006fb8fdu, 7u, 0x3f6087d81ull, 0x0ull);
    {   /* 006fb8fd CMP dword ptr [EBP + 0x8],0x3f6 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3f6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb904u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb90f; }  /* 006fb904 JE 0x6fb90f */
    s3_instruction(c, 0x006fb906u, 7u, 0x3f4087d81ull, 0x0ull);
    {   /* 006fb906 CMP dword ptr [EBP + 0x8],0x3f4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb90du, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb92a; }  /* 006fb90d JNE 0x6fb92a */
L_006fb90f: ;
    s3_instruction(c, 0x006fb90fu, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 006fb90f CMP dword ptr [EBP + 0xc],0x12c */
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
    s3_instruction(c, 0x006fb916u, 2u, 0x1272ull, 0x0ull);
    if (c->eflags_cf) { goto L_006fb92a; }  /* 006fb916 JB 0x6fb92a */
    s3_instruction(c, 0x006fb918u, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 006fb918 CMP dword ptr [EBP + 0xc],0x130 */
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
    s3_instruction(c, 0x006fb91fu, 2u, 0x977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006fb92a; }  /* 006fb91f JA 0x6fb92a */
    s3_instruction(c, 0x006fb921u, 2u, 0x6aull, 0x0ull);
    {   /* 006fb921 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb923u, 5u, 0x2e4ba1e8ull, 0x0ull);
    {   /* 006fb923 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb928u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006fb928u);
    s3_instruction(c, 0x006fb928u, 2u, 0xeebull, 0x0ull);
    goto L_006fb938;  /* 006fb928 JMP 0x6fb938 */
L_006fb92a: ;
    s3_instruction(c, 0x006fb92au, 3u, 0x1075ffull, 0x0ull);
    {   /* 006fb92a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb92du, 3u, 0xc75ffull, 0x0ull);
    {   /* 006fb92d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb930u, 3u, 0x875ffull, 0x0ull);
    {   /* 006fb930 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb933u, 5u, 0xfff638afe8ull, 0x0ull);
    {   /* 006fb933 CALL 0x65f1e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb938u);
        recomp_call(c, 0x65f1e7u);
    }
    s3_verify_return(c, 0x006fb938u);
L_006fb938: ;
    s3_instruction(c, 0x006fb938u, 1u, 0x5dull, 0x0ull);
    {   /* 006fb938 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006fb939u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006fb939 RET 0xc */
}
void fn_006fb93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fb93cu, 5u, 0xaad05cb8ull, 0x0ull);
    c->r[0] = 0xaad05cu;  /* 006fb93c MOV EAX,0xaad05c */
    s3_instruction(c, 0x006fb941u, 5u, 0x365252e8ull, 0x0ull);
    {   /* 006fb941 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb946u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fb946u);
    s3_instruction(c, 0x006fb946u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006fb946 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006fb949u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 006fb949 CMP dword ptr [EBP + 0x8],0x2 */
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
    s3_instruction(c, 0x006fb94du, 1u, 0x56ull, 0x0ull);
    {   /* 006fb94d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb94eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fb94e MOV ESI,ECX */
    s3_instruction(c, 0x006fb950u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb985; }  /* 006fb950 JNE 0x6fb985 */
    s3_instruction(c, 0x006fb952u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006fb952 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb954u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fb954 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fb957u, 5u, 0xffff1072e8ull, 0x0ull);
    {   /* 006fb957 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb95cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006fb95cu);
    s3_instruction(c, 0x006fb95cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006fb95c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb960u, 2u, 0xa6aull, 0x0ull);
    {   /* 006fb960 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb962u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fb962 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fb965u, 5u, 0xffd0abdfe8ull, 0x0ull);
    {   /* 006fb965 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb96au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fb96au);
    s3_instruction(c, 0x006fb96au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006fb96a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006fb970u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006fb970 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fb973u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb974u, 5u, 0xffd9aa02e8ull, 0x0ull);
    {   /* 006fb974 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb979u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006fb979u);
    s3_instruction(c, 0x006fb979u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fb979 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb97du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fb97d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fb980u, 5u, 0xffd2d36ce8ull, 0x0ull);
    {   /* 006fb980 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb985u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006fb985u);
L_006fb985: ;
    s3_instruction(c, 0x006fb985u, 2u, 0x26aull, 0x0ull);
    {   /* 006fb985 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb987u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fb987 MOV ECX,ESI */
    s3_instruction(c, 0x006fb989u, 5u, 0xffd28b23e8ull, 0x0ull);
    {   /* 006fb989 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb98eu);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x006fb98eu);
    s3_instruction(c, 0x006fb98eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fb98e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fb991u, 1u, 0x5eull, 0x0ull);
    {   /* 006fb991 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fb992u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fb992 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fb999u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fb999 LEAVE */
    s3_instruction(c, 0x006fb99au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006fb99a RET 0x4 */
}
void fn_006fc3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc3a8u, 1u, 0x56ull, 0x0ull);
    {   /* 006fc3a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc3a9u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 006fc3a9 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006fc3adu, 1u, 0x57ull, 0x0ull);
    {   /* 006fc3ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc3aeu, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 006fc3ae MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006fc3b2u, 1u, 0x56ull, 0x0ull);
    {   /* 006fc3b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc3b3u, 1u, 0x57ull, 0x0ull);
    {   /* 006fc3b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc3b4u, 4u, 0x142474ffull, 0x0ull);
    {   /* 006fc3b4 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc3b8u, 5u, 0x2e3e2ae8ull, 0x0ull);
    {   /* 006fc3b8 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc3bdu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x006fc3bdu);
    s3_instruction(c, 0x006fc3bdu, 3u, 0x2f883ull, 0x0ull);
    {   /* 006fc3bd CMP EAX,0x2 */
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
    s3_instruction(c, 0x006fc3c0u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fc3d8; }  /* 006fc3c0 JNE 0x6fc3d8 */
    s3_instruction(c, 0x006fc3c2u, 8u, 0xe80c247c81ull, 0x0ull);
    {   /* 006fc3c2 CMP dword ptr [ESP + 0xc],0xe8 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc3cau, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fc3dc; }  /* 006fc3ca JL 0x6fc3dc */
    s3_instruction(c, 0x006fc3ccu, 6u, 0x170ff81ull, 0x0ull);
    {   /* 006fc3cc CMP EDI,0x170 */
        uint32_t a_ = c->r[7], b_ = 0x170u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc3d2u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fc3dc; }  /* 006fc3d2 JL 0x6fc3dc */
    s3_instruction(c, 0x006fc3d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fc3d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc3d6u, 2u, 0x20ebull, 0x0ull);
    goto L_006fc3f8;  /* 006fc3d6 JMP 0x6fc3f8 */
L_006fc3d8: ;
    s3_instruction(c, 0x006fc3d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fc3d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc3dau, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fc3f8; }  /* 006fc3da JE 0x6fc3f8 */
L_006fc3dc: ;
    s3_instruction(c, 0x006fc3dcu, 2u, 0xf685ull, 0x0ull);
    {   /* 006fc3dc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc3deu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fc3e5; }  /* 006fc3de JE 0x6fc3e5 */
    s3_instruction(c, 0x006fc3e0u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006fc3e0 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006fc3e3u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fc3f8; }  /* 006fc3e3 JNE 0x6fc3f8 */
L_006fc3e5: ;
    s3_instruction(c, 0x006fc3e5u, 2u, 0xff85ull, 0x0ull);
    {   /* 006fc3e5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc3e7u, 2u, 0xc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fc3f5; }  /* 006fc3e7 JL 0x6fc3f5 */
    s3_instruction(c, 0x006fc3e9u, 6u, 0x9dff81ull, 0x0ull);
    {   /* 006fc3e9 CMP EDI,0x9d */
        uint32_t a_ = c->r[7], b_ = 0x9du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc3efu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fc3f5; }  /* 006fc3ef JGE 0x6fc3f5 */
    s3_instruction(c, 0x006fc3f1u, 2u, 0x16aull, 0x0ull);
    {   /* 006fc3f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc3f3u, 2u, 0x2ebull, 0x0ull);
    goto L_006fc3f7;  /* 006fc3f3 JMP 0x6fc3f7 */
L_006fc3f5: ;
    s3_instruction(c, 0x006fc3f5u, 2u, 0x26aull, 0x0ull);
    {   /* 006fc3f5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006fc3f7: ;
    s3_instruction(c, 0x006fc3f7u, 1u, 0x58ull, 0x0ull);
    {   /* 006fc3f7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_006fc3f8: ;
    s3_instruction(c, 0x006fc3f8u, 1u, 0x5full, 0x0ull);
    {   /* 006fc3f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fc3f9u, 1u, 0x5eull, 0x0ull);
    {   /* 006fc3f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fc3fau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006fc3fa RET 0xc */
}
void fn_006fc6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc6acu, 5u, 0xaad1d0b8ull, 0x0ull);
    c->r[0] = 0xaad1d0u;  /* 006fc6ac MOV EAX,0xaad1d0 */
    s3_instruction(c, 0x006fc6b1u, 5u, 0x3644e2e8ull, 0x0ull);
    {   /* 006fc6b1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc6b6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fc6b6u);
    s3_instruction(c, 0x006fc6b6u, 1u, 0x51ull, 0x0ull);
    {   /* 006fc6b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc6b7u, 1u, 0x56ull, 0x0ull);
    {   /* 006fc6b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc6b8u, 1u, 0x57ull, 0x0ull);
    {   /* 006fc6b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc6b9u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006fc6b9 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc6bcu, 3u, 0x1ff83ull, 0x0ull);
    {   /* 006fc6bc CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc6bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fc6bf MOV ESI,ECX */
    s3_instruction(c, 0x006fc6c1u, 2u, 0x517cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fc714; }  /* 006fc6c1 JL 0x6fc714 */
    s3_instruction(c, 0x006fc6c3u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 006fc6c3 CMP EDI,0x3 */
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
    s3_instruction(c, 0x006fc6c6u, 2u, 0x4c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006fc714; }  /* 006fc6c6 JG 0x6fc714 */
    s3_instruction(c, 0x006fc6c8u, 7u, 0xc8be83ull, 0x0ull);
    {   /* 006fc6c8 CMP dword ptr [ESI + 0xc8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006fc6cfu, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fc6fb; }  /* 006fc6cf JNE 0x6fc6fb */
    s3_instruction(c, 0x006fc6d1u, 7u, 0x200fe848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[7] * 8u + 0x200u));  /* 006fc6d1 MOV EAX,dword ptr [ESI + EDI*0x8 + 0x200] */
    s3_instruction(c, 0x006fc6d8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006fc6d8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006fc6dbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fc6db MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fc6ddu, 2u, 0x16aull, 0x0ull);
    {   /* 006fc6dd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc6dfu, 3u, 0x2450ffull, 0x0ull);
    {   /* 006fc6df CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fc6e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fc6e2u);
    s3_instruction(c, 0x006fc6e2u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 006fc6e2 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6fc6e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fc6e8u);
    s3_instruction(c, 0x006fc6e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fc6e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc6eau, 7u, 0x1b4be8c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 4u + 0x1b4u);  /* 006fc6ea LEA ECX,dword ptr [ESI + EDI*0x4 + 0x1b4] */
    s3_instruction(c, 0x006fc6f1u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006fc6f1 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x006fc6f3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fc6fb; }  /* 006fc6f3 JNE 0x6fc6fb */
    s3_instruction(c, 0x006fc6f5u, 6u, 0x101c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1u));  /* 006fc6f5 MOV dword ptr [ECX],0x1 */
L_006fc6fb: ;
    s3_instruction(c, 0x006fc6fbu, 2u, 0x6aull, 0x0ull);
    {   /* 006fc6fb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc6fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fc6fd MOV ECX,ESI */
    s3_instruction(c, 0x006fc6ffu, 5u, 0x2e3dc5e8ull, 0x0ull);
    {   /* 006fc6ff CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc704u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006fc704u);
    s3_instruction(c, 0x006fc704u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fc704 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fc707u, 1u, 0x5full, 0x0ull);
    {   /* 006fc707 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fc708u, 1u, 0x5eull, 0x0ull);
    {   /* 006fc708 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fc709u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fc709 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fc710u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fc710 LEAVE */
    s3_instruction(c, 0x006fc711u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006fc711 RET 0x8 */
L_006fc714: ;
    s3_instruction(c, 0x006fc714u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 006fc714 MOV EAX,0x21000003 */
    s3_instruction(c, 0x006fc719u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006fc719 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006fc71cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006fc71c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc720u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006fc720 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006fc723u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 006fc723 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc728u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006fc728 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc72bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fc72b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc72cu, 5u, 0x364486e8ull, 0x0ull);
    {   /* 006fc72c CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc731u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x006fc731u);
    TAIL_FN(006fc731); return;
}
void fn_006fc731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc731u, 5u, 0xaad214b8ull, 0x0ull);
    c->r[0] = 0xaad214u;  /* 006fc731 MOV EAX,0xaad214 */
    s3_instruction(c, 0x006fc736u, 5u, 0x36445de8ull, 0x0ull);
    {   /* 006fc736 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc73bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fc73bu);
    s3_instruction(c, 0x006fc73bu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 006fc73b SUB ESP,0x18 */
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
    s3_instruction(c, 0x006fc73eu, 1u, 0x53ull, 0x0ull);
    {   /* 006fc73e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc73fu, 1u, 0x56ull, 0x0ull);
    {   /* 006fc73f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc740u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fc740 MOV ESI,ECX */
    s3_instruction(c, 0x006fc742u, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 006fc742 MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x006fc748u, 1u, 0x57ull, 0x0ull);
    {   /* 006fc748 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc749u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006fc749 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc74cu, 2u, 0xf83bull, 0x0ull);
    {   /* 006fc74c CMP EDI,EAX */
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
    s3_instruction(c, 0x006fc74eu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fc77a; }  /* 006fc74e JE 0x6fc77a */
    s3_instruction(c, 0x006fc750u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006fc750 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc752u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fc752 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fc754u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fc76d; }  /* 006fc754 JNE 0x6fc76d */
    s3_instruction(c, 0x006fc756u, 7u, 0x200fe848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[7] * 8u + 0x200u));  /* 006fc756 MOV EAX,dword ptr [ESI + EDI*0x8 + 0x200] */
    s3_instruction(c, 0x006fc75du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006fc75d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006fc760u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fc760 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fc762u, 1u, 0x53ull, 0x0ull);
    {   /* 006fc762 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc763u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006fc763 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fc766u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fc766u);
    s3_instruction(c, 0x006fc766u, 7u, 0x1b4be9c89ull, 0x0ull);
    wr32((c->r[6] + c->r[7] * 4u + 0x1b4u), (uint32_t)(c->r[3]));  /* 006fc766 MOV dword ptr [ESI + EDI*0x4 + 0x1b4],EBX */
L_006fc76d: ;
    s3_instruction(c, 0x006fc76du, 1u, 0x53ull, 0x0ull);
    {   /* 006fc76d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc76eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fc76e MOV ECX,ESI */
    s3_instruction(c, 0x006fc770u, 5u, 0x2e3d54e8ull, 0x0ull);
    {   /* 006fc770 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc775u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006fc775u);
    s3_instruction(c, 0x006fc775u, 5u, 0x170e9ull, 0x0ull);
    TAIL_FN(006fc8ea); return;  /* 006fc775 JMP 0x6fc8ea */
L_006fc77a: ;
    s3_instruction(c, 0x006fc77au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006fc77a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fc77du, 5u, 0xffd09e71e8ull, 0x0ull);
    {   /* 006fc77d CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc782u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006fc782u);
    s3_instruction(c, 0x006fc782u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 006fc782 MOVZX EDI,AL */
    s3_instruction(c, 0x006fc785u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fc785 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fc787u, 2u, 0x86aull, 0x0ull);
    {   /* 006fc787 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc789u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fc789 MOV ECX,ESI */
    s3_instruction(c, 0x006fc78bu, 3u, 0x3450ffull, 0x0ull);
    {   /* 006fc78b CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fc78eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fc78eu);
    s3_instruction(c, 0x006fc78eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006fc78e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc790u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 006fc790 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x006fc793u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006fc793 MOV EAX,EDI */
    s3_instruction(c, 0x006fc795u, 1u, 0x48ull, 0x0ull);
    {   /* 006fc795 DEC EAX */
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
    s3_instruction(c, 0x006fc796u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006fc796 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006fc799u, 6u, 0xf7840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fc896); return; }  /* 006fc799 JE 0x6fc896 */
    s3_instruction(c, 0x006fc79fu, 1u, 0x48ull, 0x0ull);
    {   /* 006fc79f DEC EAX */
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
    s3_instruction(c, 0x006fc7a0u, 1u, 0x48ull, 0x0ull);
    {   /* 006fc7a0 DEC EAX */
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
    s3_instruction(c, 0x006fc7a1u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fc86c); return; }  /* 006fc7a1 JE 0x6fc86c */
    s3_instruction(c, 0x006fc7a7u, 1u, 0x48ull, 0x0ull);
    {   /* 006fc7a7 DEC EAX */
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
    s3_instruction(c, 0x006fc7a8u, 1u, 0x48ull, 0x0ull);
    {   /* 006fc7a8 DEC EAX */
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
    s3_instruction(c, 0x006fc7a9u, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fc842); return; }  /* 006fc7a9 JE 0x6fc842 */
    s3_instruction(c, 0x006fc7afu, 1u, 0x48ull, 0x0ull);
    {   /* 006fc7af DEC EAX */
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
    s3_instruction(c, 0x006fc7b0u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fc818); return; }  /* 006fc7b0 JE 0x6fc818 */
    s3_instruction(c, 0x006fc7b2u, 3u, 0x8e883ull, 0x0ull);
    {   /* 006fc7b2 SUB EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x006fc7b5u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fc7eb; }  /* 006fc7b5 JE 0x6fc7eb */
    s3_instruction(c, 0x006fc7b7u, 1u, 0x48ull, 0x0ull);
    {   /* 006fc7b7 DEC EAX */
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
    s3_instruction(c, 0x006fc7b8u, 6u, 0x105850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(006fc8c3); return; }  /* 006fc7b8 JNE 0x6fc8c3 */
    s3_instruction(c, 0x006fc7beu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006fc7be LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fc7c1u, 5u, 0x1af68ull, 0x0ull);
    {   /* 006fc7c1 PUSH 0x1af */
        uint32_t v_ = 0x1afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc7c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc7c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc7c7u, 5u, 0xa2039e8ull, 0x0ull);
    {   /* 006fc7c7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc7ccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fc7ccu);
    s3_instruction(c, 0x006fc7ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fc7cc MOV ECX,EAX */
    s3_instruction(c, 0x006fc7ceu, 5u, 0xffd09c82e8ull, 0x0ull);
    {   /* 006fc7ce CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc7d3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fc7d3u);
    s3_instruction(c, 0x006fc7d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc7d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc7d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fc7d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc7d7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fc7d7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fc7dbu, 5u, 0xffd1b9e9e8ull, 0x0ull);
    {   /* 006fc7db CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc7e0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006fc7e0u);
    s3_instruction(c, 0x006fc7e0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006fc7e0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006fc7e3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006fc7e3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fc7e6u, 5u, 0xd3e9ull, 0x0ull);
    TAIL_FN(006fc8be); return;  /* 006fc7e6 JMP 0x6fc8be */
L_006fc7eb: ;
    s3_instruction(c, 0x006fc7ebu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fc7eb LEA EAX,dword ptr [EBP + -0x10] */
    TAIL_FN(006fc7ee); return;
}
void fn_006fc7ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc7eeu, 5u, 0x1a268ull, 0x0ull);
    {   /* 006fc7ee PUSH 0x1a2 */
        uint32_t v_ = 0x1a2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc7f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc7f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc7f4u, 5u, 0xa200ce8ull, 0x0ull);
    {   /* 006fc7f4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc7f9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fc7f9u);
    s3_instruction(c, 0x006fc7f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fc7f9 MOV ECX,EAX */
    s3_instruction(c, 0x006fc7fbu, 5u, 0xffd09c55e8ull, 0x0ull);
    {   /* 006fc7fb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc800u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fc800u);
    s3_instruction(c, 0x006fc800u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc800 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc801u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fc801 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc804u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fc804 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fc808u, 5u, 0xffd1b9bce8ull, 0x0ull);
    {   /* 006fc808 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc80du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006fc80du);
    s3_instruction(c, 0x006fc80du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006fc80d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006fc810u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fc810 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fc813u, 5u, 0xa6e9ull, 0x0ull);
    TAIL_FN(006fc8be); return;  /* 006fc813 JMP 0x6fc8be */
}
void fn_006fc818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc818u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006fc818 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fc81bu, 5u, 0x15c168ull, 0x0ull);
    {   /* 006fc81b PUSH 0x15c1 */
        uint32_t v_ = 0x15c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc820u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc821u, 5u, 0xa1fdfe8ull, 0x0ull);
    {   /* 006fc821 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc826u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fc826u);
    s3_instruction(c, 0x006fc826u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fc826 MOV ECX,EAX */
    s3_instruction(c, 0x006fc828u, 5u, 0xffd09c28e8ull, 0x0ull);
    {   /* 006fc828 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc82du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fc82du);
    s3_instruction(c, 0x006fc82du, 1u, 0x50ull, 0x0ull);
    {   /* 006fc82d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc82eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fc82e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc831u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006fc831 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fc835u, 5u, 0xffd1b98fe8ull, 0x0ull);
    {   /* 006fc835 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc83au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006fc83au);
    s3_instruction(c, 0x006fc83au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006fc83a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006fc83du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006fc83d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fc840u, 2u, 0x7cebull, 0x0ull);
    TAIL_FN(006fc8be); return;  /* 006fc840 JMP 0x6fc8be */
}
void fn_006fc842(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc842u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006fc842 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fc845u, 5u, 0x1ae68ull, 0x0ull);
    {   /* 006fc845 PUSH 0x1ae */
        uint32_t v_ = 0x1aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc84au, 1u, 0x50ull, 0x0ull);
    {   /* 006fc84a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc84bu, 5u, 0xa1fb5e8ull, 0x0ull);
    {   /* 006fc84b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc850u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fc850u);
    s3_instruction(c, 0x006fc850u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fc850 MOV ECX,EAX */
    s3_instruction(c, 0x006fc852u, 5u, 0xffd09bfee8ull, 0x0ull);
    {   /* 006fc852 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc857u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fc857u);
    s3_instruction(c, 0x006fc857u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc858u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fc858 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc85bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006fc85b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006fc85fu, 5u, 0xffd1b965e8ull, 0x0ull);
    {   /* 006fc85f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc864u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006fc864u);
    s3_instruction(c, 0x006fc864u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006fc864 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006fc867u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fc867 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fc86au, 2u, 0x52ebull, 0x0ull);
    TAIL_FN(006fc8be); return;  /* 006fc86a JMP 0x6fc8be */
}
void fn_006fc86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc86cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006fc86c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fc86fu, 5u, 0x1a168ull, 0x0ull);
    {   /* 006fc86f PUSH 0x1a1 */
        uint32_t v_ = 0x1a1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc874u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc875u, 5u, 0xa1f8be8ull, 0x0ull);
    {   /* 006fc875 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc87au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fc87au);
    s3_instruction(c, 0x006fc87au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fc87a MOV ECX,EAX */
    s3_instruction(c, 0x006fc87cu, 5u, 0xffd09bd4e8ull, 0x0ull);
    {   /* 006fc87c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc881u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fc881u);
    s3_instruction(c, 0x006fc881u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc882u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fc882 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc885u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006fc885 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006fc889u, 5u, 0xffd1b93be8ull, 0x0ull);
    {   /* 006fc889 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc88eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006fc88eu);
    s3_instruction(c, 0x006fc88eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006fc88e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006fc891u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fc891 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fc894u, 2u, 0x28ebull, 0x0ull);
    TAIL_FN(006fc8be); return;  /* 006fc894 JMP 0x6fc8be */
}
static void body_006fc896(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6fc8beu: goto L_006fc8be;
    case 0x6fc8c3u: goto L_006fc8c3;
    default: break;
    }
    s3_instruction(c, 0x006fc896u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006fc896 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fc899u, 5u, 0x19168ull, 0x0ull);
    {   /* 006fc899 PUSH 0x191 */
        uint32_t v_ = 0x191u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc89eu, 1u, 0x50ull, 0x0ull);
    {   /* 006fc89e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc89fu, 5u, 0xa1f61e8ull, 0x0ull);
    {   /* 006fc89f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc8a4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fc8a4u);
    s3_instruction(c, 0x006fc8a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fc8a4 MOV ECX,EAX */
    s3_instruction(c, 0x006fc8a6u, 5u, 0xffd09baae8ull, 0x0ull);
    {   /* 006fc8a6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc8abu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fc8abu);
    s3_instruction(c, 0x006fc8abu, 1u, 0x50ull, 0x0ull);
    {   /* 006fc8ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc8acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fc8ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc8afu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fc8af MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fc8b3u, 5u, 0xffd1b911e8ull, 0x0ull);
    {   /* 006fc8b3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc8b8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006fc8b8u);
    s3_instruction(c, 0x006fc8b8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006fc8b8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006fc8bbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006fc8bb LEA ECX,dword ptr [EBP + -0x20] */
L_006fc8be: ;
    s3_instruction(c, 0x006fc8beu, 5u, 0xffd09a1ce8ull, 0x0ull);
    {   /* 006fc8be CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc8c3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fc8c3u);
L_006fc8c3: ;
    s3_instruction(c, 0x006fc8c3u, 1u, 0x53ull, 0x0ull);
    {   /* 006fc8c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc8c4u, 1u, 0x53ull, 0x0ull);
    {   /* 006fc8c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc8c5u, 1u, 0x53ull, 0x0ull);
    {   /* 006fc8c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc8c6u, 1u, 0x53ull, 0x0ull);
    {   /* 006fc8c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc8c7u, 1u, 0x51ull, 0x0ull);
    {   /* 006fc8c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc8c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006fc8c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc8cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006fc8cb MOV ECX,ESP */
    s3_instruction(c, 0x006fc8cdu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006fc8cd MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006fc8d0u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc8d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc8d1u, 5u, 0xffd2b93be8ull, 0x0ull);
    {   /* 006fc8d1 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc8d6u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006fc8d6u);
    s3_instruction(c, 0x006fc8d6u, 5u, 0x296102e8ull, 0x0ull);
    {   /* 006fc8d6 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc8dbu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006fc8dbu);
    s3_instruction(c, 0x006fc8dbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fc8db OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc8dfu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fc8df ADD ESP,0x14 */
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
    s3_instruction(c, 0x006fc8e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fc8e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fc8e5u, 5u, 0xffd099f5e8ull, 0x0ull);
    {   /* 006fc8e5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc8eau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fc8eau);
    TAIL_FN2(006fc8ea); return;
}
void fn_006fc896(X86 *RECOMP_CTX c) { body_006fc896(c, 0u); }
void fn_006fc8be(X86 *RECOMP_CTX c) { body_006fc896(c, 0x6fc8beu); }
void fn_006fc8c3(X86 *RECOMP_CTX c) { body_006fc896(c, 0x6fc8c3u); }
void fn_006fc8ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc8eau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fc8ea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fc8edu, 1u, 0x5full, 0x0ull);
    {   /* 006fc8ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fc8eeu, 1u, 0x5eull, 0x0ull);
    {   /* 006fc8ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fc8efu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fc8ef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fc8f6u, 1u, 0x5bull, 0x0ull);
    {   /* 006fc8f6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fc8f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fc8f7 LEAVE */
    s3_instruction(c, 0x006fc8f8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006fc8f8 RET 0x8 */
}
void fn_006fc8fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fc8fbu, 5u, 0xaad258b8ull, 0x0ull);
    c->r[0] = 0xaad258u;  /* 006fc8fb MOV EAX,0xaad258 */
    s3_instruction(c, 0x006fc900u, 5u, 0x364293e8ull, 0x0ull);
    {   /* 006fc900 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc905u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fc905u);
    s3_instruction(c, 0x006fc905u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 006fc905 SUB ESP,0x30 */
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
    s3_instruction(c, 0x006fc908u, 1u, 0x53ull, 0x0ull);
    {   /* 006fc908 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc909u, 1u, 0x56ull, 0x0ull);
    {   /* 006fc909 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc90au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006fc90a MOV EBX,ECX */
    s3_instruction(c, 0x006fc90cu, 1u, 0x57ull, 0x0ull);
    {   /* 006fc90c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc90du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006fc90d MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006fc910u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006fc910 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc914u, 4u, 0x87d83ull, 0x0ull);
    {   /* 006fc914 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x006fc918u, 6u, 0x159840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fca77; }  /* 006fc918 JE 0x6fca77 */
    s3_instruction(c, 0x006fc91eu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006fc91e MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006fc924u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fc924 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fc927u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc927 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc928u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006fc928 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6fc92au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fc92au);
    s3_instruction(c, 0x006fc92au, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 006fc92a MOV EDI,0xbf6300 */
    s3_instruction(c, 0x006fc92fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fc92f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fc932u, 1u, 0x57ull, 0x0ull);
    {   /* 006fc932 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc933u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc934u, 5u, 0xffd06253e8ull, 0x0ull);
    {   /* 006fc934 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc939u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006fc939u);
    s3_instruction(c, 0x006fc939u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fc939 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc93bu, 1u, 0x59ull, 0x0ull);
    {   /* 006fc93b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fc93cu, 1u, 0x59ull, 0x0ull);
    {   /* 006fc93c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fc93du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fc945; }  /* 006fc93d JGE 0x6fc945 */
    s3_instruction(c, 0x006fc93fu, 1u, 0x50ull, 0x0ull);
    {   /* 006fc93f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc940u, 5u, 0x36349fe8ull, 0x0ull);
    {   /* 006fc940 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc945u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fc945u);
L_006fc945: ;
    s3_instruction(c, 0x006fc945u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fc945 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fc948u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc948 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc949u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006fc949 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fc94cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fc94c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fc950u, 5u, 0xffd2b8d1e8ull, 0x0ull);
    {   /* 006fc950 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc955u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006fc955u);
    s3_instruction(c, 0x006fc955u, 1u, 0x51ull, 0x0ull);
    {   /* 006fc955 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc956u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006fc956 MOV ECX,ESP */
    s3_instruction(c, 0x006fc958u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006fc958 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006fc95bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fc95b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc95cu, 5u, 0xffd2917ce8ull, 0x0ull);
    {   /* 006fc95c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc961u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006fc961u);
    s3_instruction(c, 0x006fc961u, 6u, 0x774c381ull, 0x0ull);
    {   /* 006fc961 ADD EBX,0x774 */
        uint32_t a_ = c->r[3], b_ = 0x774u;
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
    s3_instruction(c, 0x006fc967u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fc967 MOV ECX,EBX */
    s3_instruction(c, 0x006fc969u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fc969 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fc96du, 5u, 0xffd2bb36e8ull, 0x0ull);
    {   /* 006fc96d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc972u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006fc972u);
    s3_instruction(c, 0x006fc972u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fc972 MOV ECX,EAX */
    s3_instruction(c, 0x006fc974u, 5u, 0xffd2aeb5e8ull, 0x0ull);
    {   /* 006fc974 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc979u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006fc979u);
    s3_instruction(c, 0x006fc979u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006fc979 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc97du, 3u, 0x5c083ull, 0x0ull);
    {   /* 006fc97d ADD EAX,0x5 */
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
    s3_instruction(c, 0x006fc980u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fc980 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fc983u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fc983 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fc986u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc987u, 5u, 0xffd05f91e8ull, 0x0ull);
    {   /* 006fc987 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc98cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fc98cu);
    s3_instruction(c, 0x006fc98cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fc98c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc98eu, 1u, 0x59ull, 0x0ull);
    {   /* 006fc98e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fc98fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fc997; }  /* 006fc98f JGE 0x6fc997 */
    s3_instruction(c, 0x006fc991u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc991 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc992u, 5u, 0x36344de8ull, 0x0ull);
    {   /* 006fc992 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc997u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fc997u);
L_006fc997: ;
    s3_instruction(c, 0x006fc997u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006fc997 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006fc99au, 1u, 0x50ull, 0x0ull);
    {   /* 006fc99a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc99bu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006fc99b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6fc99du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fc99du);
    s3_instruction(c, 0x006fc99du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006fc99d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006fc9a0u, 1u, 0x57ull, 0x0ull);
    {   /* 006fc9a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9a1u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9a2u, 5u, 0xffd061e5e8ull, 0x0ull);
    {   /* 006fc9a2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc9a7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006fc9a7u);
    s3_instruction(c, 0x006fc9a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fc9a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc9a9u, 1u, 0x59ull, 0x0ull);
    {   /* 006fc9a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fc9aau, 1u, 0x59ull, 0x0ull);
    {   /* 006fc9aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fc9abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fc9b3; }  /* 006fc9ab JGE 0x6fc9b3 */
    s3_instruction(c, 0x006fc9adu, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9aeu, 5u, 0x363431e8ull, 0x0ull);
    {   /* 006fc9ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc9b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fc9b3u);
L_006fc9b3: ;
    s3_instruction(c, 0x006fc9b3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fc9b3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fc9b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9b7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006fc9b7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006fc9bbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006fc9bb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6fc9bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fc9bdu);
    s3_instruction(c, 0x006fc9bdu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fc9bd LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fc9c0u, 1u, 0x57ull, 0x0ull);
    {   /* 006fc9c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9c2u, 5u, 0xffd061c5e8ull, 0x0ull);
    {   /* 006fc9c2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc9c7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006fc9c7u);
    s3_instruction(c, 0x006fc9c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fc9c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fc9c9u, 1u, 0x59ull, 0x0ull);
    {   /* 006fc9c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fc9cau, 1u, 0x59ull, 0x0ull);
    {   /* 006fc9ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fc9cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fc9d3; }  /* 006fc9cb JGE 0x6fc9d3 */
    s3_instruction(c, 0x006fc9cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9ceu, 5u, 0x363411e8ull, 0x0ull);
    {   /* 006fc9ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc9d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fc9d3u);
L_006fc9d3: ;
    s3_instruction(c, 0x006fc9d3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006fc9d3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006fc9d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9d7u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fc9d7 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fc9dau, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9dbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fc9db MOV ECX,EBX */
    s3_instruction(c, 0x006fc9ddu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006fc9dd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fc9e1u, 5u, 0xffd2babfe8ull, 0x0ull);
    {   /* 006fc9e1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc9e6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006fc9e6u);
    s3_instruction(c, 0x006fc9e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9e7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006fc9e7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fc9eau, 5u, 0xffd2b837e8ull, 0x0ull);
    {   /* 006fc9ea CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc9efu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006fc9efu);
    s3_instruction(c, 0x006fc9efu, 1u, 0x51ull, 0x0ull);
    {   /* 006fc9ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9f0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006fc9f0 MOV ECX,ESP */
    s3_instruction(c, 0x006fc9f2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006fc9f2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006fc9f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006fc9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fc9f6u, 5u, 0xffd290e2e8ull, 0x0ull);
    {   /* 006fc9f6 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6fc9fbu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006fc9fbu);
    s3_instruction(c, 0x006fc9fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006fc9fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fc9feu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006fc9fe LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fca01u, 1u, 0x50ull, 0x0ull);
    {   /* 006fca01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fca02u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fca02 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fca06u, 5u, 0xffd29241e8ull, 0x0ull);
    {   /* 006fca06 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca0bu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x006fca0bu);
    s3_instruction(c, 0x006fca0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fca0b MOV ECX,EAX */
    s3_instruction(c, 0x006fca0du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006fca0d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fca10u, 3u, 0x2708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x2u);  /* 006fca10 LEA ESI,dword ptr [EAX + 0x2] */
    s3_instruction(c, 0x006fca13u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006fca13 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fca16u, 3u, 0x5ff66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x5fu);  /* 006fca16 IMUL ESI,ESI,0x5f */
    s3_instruction(c, 0x006fca19u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fca19 CDQ */
    s3_instruction(c, 0x006fca1au, 2u, 0xc22bull, 0x0ull);
    {   /* 006fca1a SUB EAX,EDX */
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
    s3_instruction(c, 0x006fca1cu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 006fca1c SAR EAX,0x1 */
    s3_instruction(c, 0x006fca1eu, 5u, 0x8768ull, 0x0ull);
    {   /* 006fca1e PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fca23u, 2u, 0xf02bull, 0x0ull);
    {   /* 006fca23 SUB ESI,EAX */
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
    s3_instruction(c, 0x006fca25u, 1u, 0x56ull, 0x0ull);
    {   /* 006fca25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fca26u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006fca26 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006fca2au, 5u, 0xffd17b47e8ull, 0x0ull);
    {   /* 006fca2a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca2fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006fca2fu);
    s3_instruction(c, 0x006fca2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fca2f MOV ECX,EAX */
    s3_instruction(c, 0x006fca31u, 5u, 0xffd2ad77e8ull, 0x0ull);
    {   /* 006fca31 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca36u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006fca36u);
    s3_instruction(c, 0x006fca36u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006fca36 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fca39u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fca39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fca3bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006fca3b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fca3fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fca47; }  /* 006fca3f JE 0x6fca47 */
    s3_instruction(c, 0x006fca41u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006fca41 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006fca43u, 1u, 0x50ull, 0x0ull);
    {   /* 006fca43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fca44u, 3u, 0x851ffull, 0x0ull);
    {   /* 006fca44 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fca47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fca47u);
L_006fca47: ;
    s3_instruction(c, 0x006fca47u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fca47 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fca4au, 1u, 0x50ull, 0x0ull);
    {   /* 006fca4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fca4bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006fca4b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006fca4fu, 5u, 0xffd05ec9e8ull, 0x0ull);
    {   /* 006fca4f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca54u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fca54u);
    s3_instruction(c, 0x006fca54u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fca54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fca56u, 1u, 0x59ull, 0x0ull);
    {   /* 006fca56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fca57u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fca5f; }  /* 006fca57 JGE 0x6fca5f */
    s3_instruction(c, 0x006fca59u, 1u, 0x50ull, 0x0ull);
    {   /* 006fca59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fca5au, 5u, 0x363385e8ull, 0x0ull);
    {   /* 006fca5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fca5fu);
L_006fca5f: ;
    s3_instruction(c, 0x006fca5fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006fca5f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fca63u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006fca63 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006fca66u, 1u, 0x50ull, 0x0ull);
    {   /* 006fca66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fca67u, 5u, 0xffd05eb1e8ull, 0x0ull);
    {   /* 006fca67 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca6cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006fca6cu);
    s3_instruction(c, 0x006fca6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fca6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fca6eu, 1u, 0x59ull, 0x0ull);
    {   /* 006fca6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fca6fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fca77; }  /* 006fca6f JGE 0x6fca77 */
    s3_instruction(c, 0x006fca71u, 1u, 0x50ull, 0x0ull);
    {   /* 006fca71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fca72u, 5u, 0x36336de8ull, 0x0ull);
    {   /* 006fca72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006fca77u);
L_006fca77: ;
    s3_instruction(c, 0x006fca77u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fca77 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fca7bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006fca7b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fca7eu, 5u, 0xffd0985ce8ull, 0x0ull);
    {   /* 006fca7e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca83u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fca83u);
    s3_instruction(c, 0x006fca83u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fca83 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fca86u, 1u, 0x5full, 0x0ull);
    {   /* 006fca86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fca87u, 1u, 0x5eull, 0x0ull);
    {   /* 006fca87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fca88u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fca88 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fca8fu, 1u, 0x5bull, 0x0ull);
    {   /* 006fca8f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fca90u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fca90 LEAVE */
    s3_instruction(c, 0x006fca91u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006fca91 RET 0x8 */
}
void fn_006fca94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fca94u, 5u, 0xaad26cb8ull, 0x0ull);
    c->r[0] = 0xaad26cu;  /* 006fca94 MOV EAX,0xaad26c */
    s3_instruction(c, 0x006fca99u, 5u, 0x3640fae8ull, 0x0ull);
    {   /* 006fca99 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fca9eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fca9eu);
    s3_instruction(c, 0x006fca9eu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006fca9e SUB ESP,0x14 */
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
    s3_instruction(c, 0x006fcaa1u, 1u, 0x53ull, 0x0ull);
    {   /* 006fcaa1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcaa2u, 1u, 0x56ull, 0x0ull);
    {   /* 006fcaa2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcaa3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fcaa3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcaa5u, 1u, 0x57ull, 0x0ull);
    {   /* 006fcaa5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcaa6u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006fcaa6 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fcaa9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fcaa9 MOV ESI,ECX */
    s3_instruction(c, 0x006fcaabu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 006fcaab MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x006fcaadu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006fcaad MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006fcab0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006fcab0 MOV dword ptr [EBP + -0x10],EAX */
L_006fcab3: ;
    s3_instruction(c, 0x006fcab3u, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 006fcab3 MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x006fcab9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fcab9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcabbu, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fcb03; }  /* 006fcabb JE 0x6fcb03 */
    s3_instruction(c, 0x006fcabdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006fcabd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fcac0u, 3u, 0xfc483bull, 0x0ull);
    {   /* 006fcac0 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x006fcac3u, 2u, 0x3e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006fcb03; }  /* 006fcac3 JAE 0x6fcb03 */
    s3_instruction(c, 0x006fcac5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006fcac5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fcac8u, 6u, 0x1948603ull, 0x0ull);
    {   /* 006fcac8 ADD EAX,dword ptr [ESI + 0x194] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x194u));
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
    s3_instruction(c, 0x006fcaceu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006fcace MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006fcad1u, 2u, 0xc985ull, 0x0ull);
    {   /* 006fcad1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcad3u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fcaf4; }  /* 006fcad3 JE 0x6fcaf4 */
    s3_instruction(c, 0x006fcad5u, 3u, 0x3883ull, 0x0ull);
    {   /* 006fcad5 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x006fcad8u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fcaf4; }  /* 006fcad8 JE 0x6fcaf4 */
    s3_instruction(c, 0x006fcadau, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 006fcada MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006fcae0u, 3u, 0xcc183ull, 0x0ull);
    {   /* 006fcae0 ADD ECX,0xc */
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
    s3_instruction(c, 0x006fcae3u, 5u, 0xffd2bc55e8ull, 0x0ull);
    {   /* 006fcae3 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcae8u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fcae8u);
    s3_instruction(c, 0x006fcae8u, 1u, 0x50ull, 0x0ull);
    {   /* 006fcae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcae9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fcae9 MOV ECX,EBX */
    s3_instruction(c, 0x006fcaebu, 5u, 0xffed7f3be8ull, 0x0ull);
    {   /* 006fcaeb CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcaf0u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x006fcaf0u);
    s3_instruction(c, 0x006fcaf0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fcaf0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcaf2u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fcafd; }  /* 006fcaf2 JNE 0x6fcafd */
L_006fcaf4: ;
    s3_instruction(c, 0x006fcaf4u, 3u, 0x845ffull, 0x0ull);
    {   /* 006fcaf4 INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x006fcaf7u, 4u, 0x14f04583ull, 0x0ull);
    {   /* 006fcaf7 ADD dword ptr [EBP + -0x10],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x006fcafbu, 2u, 0xb6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006fcab3;  /* 006fcafb JMP 0x6fcab3 */
L_006fcafd: ;
    s3_instruction(c, 0x006fcafdu, 6u, 0x107c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x1u));  /* 006fcafd MOV dword ptr [EDI],0x1 */
L_006fcb03: ;
    s3_instruction(c, 0x006fcb03u, 3u, 0x3f83ull, 0x0ull);
    {   /* 006fcb03 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x006fcb06u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fcb6e; }  /* 006fcb06 JE 0x6fcb6e */
    s3_instruction(c, 0x006fcb08u, 5u, 0x2b0488e8ull, 0x0ull);
    {   /* 006fcb08 CALL 0x9acf95 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb0du);
        recomp_call(c, 0x9acf95u);
    }
    s3_verify_return(c, 0x006fcb0du);
    s3_instruction(c, 0x006fcb0du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006fcb0d MOV EDI,EAX */
    s3_instruction(c, 0x006fcb0fu, 2u, 0xff85ull, 0x0ull);
    {   /* 006fcb0f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcb11u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fcb17; }  /* 006fcb11 JGE 0x6fcb17 */
    s3_instruction(c, 0x006fcb13u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fcb13 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcb15u, 2u, 0x5aebull, 0x0ull);
    goto L_006fcb71;  /* 006fcb15 JMP 0x6fcb71 */
L_006fcb17: ;
    s3_instruction(c, 0x006fcb17u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006fcb17 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcb19u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006fcb19 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fcb1cu, 5u, 0xfffefeade8ull, 0x0ull);
    {   /* 006fcb1c CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb21u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006fcb21u);
    s3_instruction(c, 0x006fcb21u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006fcb21 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcb25u, 2u, 0xe6aull, 0x0ull);
    {   /* 006fcb25 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcb27u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006fcb27 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fcb2au, 5u, 0xffd09a1ae8ull, 0x0ull);
    {   /* 006fcb2a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb2fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fcb2fu);
    s3_instruction(c, 0x006fcb2fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006fcb2f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcb32u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006fcb32 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fcb35u, 5u, 0xffd09a0fe8ull, 0x0ull);
    {   /* 006fcb35 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb3au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fcb3au);
    s3_instruction(c, 0x006fcb3au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fcb3a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fcb3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fcb3c MOV ECX,ESI */
    s3_instruction(c, 0x006fcb3eu, 3u, 0x7850ffull, 0x0ull);
    {   /* 006fcb3e CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fcb41u);
    s3_instruction(c, 0x006fcb41u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006fcb41 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fcb44u, 1u, 0x50ull, 0x0ull);
    {   /* 006fcb44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcb45u, 5u, 0xffd099ffe8ull, 0x0ull);
    {   /* 006fcb45 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb4au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fcb4au);
    s3_instruction(c, 0x006fcb4au, 1u, 0x57ull, 0x0ull);
    {   /* 006fcb4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcb4bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006fcb4b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fcb4eu, 5u, 0xffd09a53e8ull, 0x0ull);
    {   /* 006fcb4e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb53u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006fcb53u);
    s3_instruction(c, 0x006fcb53u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006fcb53 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006fcb59u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006fcb59 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006fcb5cu, 1u, 0x50ull, 0x0ull);
    {   /* 006fcb5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcb5du, 5u, 0xffd99819e8ull, 0x0ull);
    {   /* 006fcb5d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb62u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006fcb62u);
    s3_instruction(c, 0x006fcb62u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fcb62 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcb66u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fcb66 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fcb69u, 5u, 0xffd2c183e8ull, 0x0ull);
    {   /* 006fcb69 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcb6eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006fcb6eu);
L_006fcb6e: ;
    s3_instruction(c, 0x006fcb6eu, 2u, 0x16aull, 0x0ull);
    {   /* 006fcb6e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcb70u, 1u, 0x58ull, 0x0ull);
    {   /* 006fcb70 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_006fcb71: ;
    s3_instruction(c, 0x006fcb71u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fcb71 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fcb74u, 1u, 0x5full, 0x0ull);
    {   /* 006fcb74 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fcb75u, 1u, 0x5eull, 0x0ull);
    {   /* 006fcb75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fcb76u, 1u, 0x5bull, 0x0ull);
    {   /* 006fcb76 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fcb77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fcb77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fcb7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fcb7e LEAVE */
    s3_instruction(c, 0x006fcb7fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006fcb7f RET 0x8 */
}
void fn_006fcc4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fcc4eu, 5u, 0xaad294b8ull, 0x0ull);
    c->r[0] = 0xaad294u;  /* 006fcc4e MOV EAX,0xaad294 */
    s3_instruction(c, 0x006fcc53u, 5u, 0x363f40e8ull, 0x0ull);
    {   /* 006fcc53 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcc58u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fcc58u);
    s3_instruction(c, 0x006fcc58u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006fcc58 SUB ESP,0xc */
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
    s3_instruction(c, 0x006fcc5bu, 1u, 0x53ull, 0x0ull);
    {   /* 006fcc5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcc5cu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006fcc5c MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fcc5fu, 1u, 0x57ull, 0x0ull);
    {   /* 006fcc5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fcc60u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006fcc60 MOV EDI,ECX */
    s3_instruction(c, 0x006fcc62u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fcc62 MOV ECX,EBX */
    s3_instruction(c, 0x006fcc64u, 5u, 0xffd0998ae8ull, 0x0ull);
    {   /* 006fcc64 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcc69u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006fcc69u);
    s3_instruction(c, 0x006fcc69u, 4u, 0xf06583ull, 0x0ull);
    {   /* 006fcc69 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcc6du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006fcc6d MOVZX EAX,AL */
    s3_instruction(c, 0x006fcc70u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fcc70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcc72u, 6u, 0x1908789ull, 0x0ull);
    wr32((c->r[7] + 0x190u), (uint32_t)(c->r[0]));  /* 006fcc72 MOV dword ptr [EDI + 0x190],EAX */
    s3_instruction(c, 0x006fcc78u, 2u, 0x747eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006fccee; }  /* 006fcc78 JLE 0x6fccee */
    s3_instruction(c, 0x006fcc7au, 4u, 0x86583ull, 0x0ull);
    {   /* 006fcc7a AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcc7eu, 1u, 0x56ull, 0x0ull);
    {   /* 006fcc7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006fcc7f: ;
    s3_instruction(c, 0x006fcc7fu, 6u, 0x194b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x194u));  /* 006fcc7f MOV ESI,dword ptr [EDI + 0x194] */
    s3_instruction(c, 0x006fcc85u, 3u, 0x87503ull, 0x0ull);
    {   /* 006fcc85 ADD ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x006fcc88u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fcc88 MOV ECX,EBX */
    s3_instruction(c, 0x006fcc8au, 5u, 0xffd27a7de8ull, 0x0ull);
    {   /* 006fcc8a CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcc8fu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x006fcc8fu);
    s3_instruction(c, 0x006fcc8fu, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 006fcc8f MOVZX EAX,AX */
    s3_instruction(c, 0x006fcc92u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fcc92 MOV ECX,EBX */
    s3_instruction(c, 0x006fcc94u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 006fcc94 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x006fcc96u, 5u, 0xffd27a71e8ull, 0x0ull);
    {   /* 006fcc96 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcc9bu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x006fcc9bu);
    s3_instruction(c, 0x006fcc9bu, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 006fcc9b MOVZX EAX,AX */
    s3_instruction(c, 0x006fcc9eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fcc9e MOV ECX,EBX */
    s3_instruction(c, 0x006fcca0u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006fcca0 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006fcca3u, 5u, 0xffd09981e8ull, 0x0ull);
    {   /* 006fcca3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fcca8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x006fcca8u);
    s3_instruction(c, 0x006fcca8u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006fcca8 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006fccabu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006fccab LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fccaeu, 1u, 0x53ull, 0x0ull);
    {   /* 006fccae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fccafu, 1u, 0x50ull, 0x0ull);
    {   /* 006fccaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fccb0u, 5u, 0xffde6744e8ull, 0x0ull);
    {   /* 006fccb0 CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fccb5u);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x006fccb5u);
    s3_instruction(c, 0x006fccb5u, 1u, 0x59ull, 0x0ull);
    {   /* 006fccb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fccb6u, 1u, 0x59ull, 0x0ull);
    {   /* 006fccb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fccb7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006fccb7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fccbbu, 1u, 0x50ull, 0x0ull);
    {   /* 006fccbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fccbcu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006fccbc LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006fccbfu, 5u, 0xffd2b5c1e8ull, 0x0ull);
    {   /* 006fccbf CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fccc4u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x006fccc4u);
    s3_instruction(c, 0x006fccc4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fccc4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fccc8u, 2u, 0xf633ull, 0x0ull);
    {   /* 006fccc8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fcccau, 3u, 0xec7539ull, 0x0ull);
    {   /* 006fccca CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006fcccdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fccdb; }  /* 006fcccd JE 0x6fccdb */
    s3_instruction(c, 0x006fcccfu, 1u, 0x56ull, 0x0ull);
    {   /* 006fcccf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fccd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fccd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fccd3u, 5u, 0xffd2bd78e8ull, 0x0ull);
    {   /* 006fccd3 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fccd8u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x006fccd8u);
    s3_instruction(c, 0x006fccd8u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006fccd8 MOV dword ptr [EBP + -0x14],ESI */
L_006fccdb: ;
    s3_instruction(c, 0x006fccdbu, 3u, 0xf045ffull, 0x0ull);
    {   /* 006fccdb INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x006fccdeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006fccde MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fcce1u, 4u, 0x14084583ull, 0x0ull);
    {   /* 006fcce1 ADD dword ptr [EBP + 0x8],0x14 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006fcce5u, 6u, 0x190873bull, 0x0ull);
    {   /* 006fcce5 CMP EAX,dword ptr [EDI + 0x190] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x190u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fccebu, 2u, 0x927cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006fcc7f; }  /* 006fcceb JL 0x6fcc7f */
    s3_instruction(c, 0x006fccedu, 1u, 0x5eull, 0x0ull);
    {   /* 006fcced POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_006fccee: ;
    s3_instruction(c, 0x006fcceeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fccee MOV ECX,EDI */
    s3_instruction(c, 0x006fccf0u, 5u, 0x117fe8ull, 0x0ull);
    {   /* 006fccf0 CALL 0x6fde74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fccf5u);
        CALL_FN(006fde74);
    }
    s3_verify_return(c, 0x006fccf5u);
    s3_instruction(c, 0x006fccf5u, 2u, 0x6aull, 0x0ull);
    {   /* 006fccf5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fccf7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fccf7 MOV ECX,EDI */
    s3_instruction(c, 0x006fccf9u, 5u, 0x2e37cbe8ull, 0x0ull);
    {   /* 006fccf9 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fccfeu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006fccfeu);
    s3_instruction(c, 0x006fccfeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fccfe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fcd01u, 1u, 0x5full, 0x0ull);
    {   /* 006fcd01 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fcd02u, 1u, 0x5bull, 0x0ull);
    {   /* 006fcd02 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fcd03u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fcd03 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fcd0au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fcd0a LEAVE */
    s3_instruction(c, 0x006fcd0bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006fcd0b RET 0x4 */
}
static void body_006fd261(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6fd83fu: goto L_006fd83f;
    case 0x6fd95bu: goto L_006fd95b;
    default: break;
    }
    s3_instruction(c, 0x006fd261u, 5u, 0xaad3a2b8ull, 0x0ull);
    c->r[0] = 0xaad3a2u;  /* 006fd261 MOV EAX,0xaad3a2 */
    s3_instruction(c, 0x006fd266u, 5u, 0x36392de8ull, 0x0ull);
    {   /* 006fd266 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd26bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fd26bu);
    s3_instruction(c, 0x006fd26bu, 3u, 0x58ec83ull, 0x0ull);
    {   /* 006fd26b SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    s3_instruction(c, 0x006fd26eu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd26e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd26fu, 1u, 0x56ull, 0x0ull);
    {   /* 006fd26f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd270u, 1u, 0x57ull, 0x0ull);
    {   /* 006fd270 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd271u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006fd271 MOV EDI,ECX */
    s3_instruction(c, 0x006fd273u, 6u, 0xc8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xc8u));  /* 006fd273 MOV EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x006fd279u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006fd279 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd27bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006fd27b CMP EAX,EBX */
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
    s3_instruction(c, 0x006fd27du, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 006fd27d MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x006fd280u, 6u, 0x6d5840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd95b; }  /* 006fd280 JE 0x6fd95b */
    s3_instruction(c, 0x006fd286u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006fd286 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fd289u, 2u, 0xf33bull, 0x0ull);
    {   /* 006fd289 CMP ESI,EBX */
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
    s3_instruction(c, 0x006fd28bu, 6u, 0x6ca8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fd95b; }  /* 006fd28b JL 0x6fd95b */
    s3_instruction(c, 0x006fd291u, 6u, 0x194878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x194u));  /* 006fd291 MOV EAX,dword ptr [EDI + 0x194] */
    s3_instruction(c, 0x006fd297u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fd297 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fd299u, 6u, 0x6bc840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd95b; }  /* 006fd299 JE 0x6fd95b */
    s3_instruction(c, 0x006fd29fu, 3u, 0xfc703bull, 0x0ull);
    {   /* 006fd29f CMP ESI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x006fd2a2u, 6u, 0x6b3830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006fd95b; }  /* 006fd2a2 JAE 0x6fd95b */
    s3_instruction(c, 0x006fd2a8u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006fd2a8 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006fd2aeu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd2ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd2afu, 5u, 0x1f468ull, 0x0ull);
    {   /* 006fd2af PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd2b4u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 006fd2b4 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x006fd2b7u, 5u, 0xffd8893be8ull, 0x0ull);
    {   /* 006fd2b7 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd2bcu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x006fd2bcu);
    s3_instruction(c, 0x006fd2bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd2bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd2beu, 6u, 0x697840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd95b; }  /* 006fd2be JE 0x6fd95b */
    s3_instruction(c, 0x006fd2c4u, 6u, 0x1948f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x194u));  /* 006fd2c4 MOV ECX,dword ptr [EDI + 0x194] */
    s3_instruction(c, 0x006fd2cau, 3u, 0xb6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 4u);  /* 006fd2ca LEA EAX,dword ptr [ESI + ESI*0x4] */
    s3_instruction(c, 0x006fd2cdu, 3u, 0x811c39ull, 0x0ull);
    {   /* 006fd2cd CMP dword ptr [ECX + EAX*0x4],EBX */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u);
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
    s3_instruction(c, 0x006fd2d0u, 3u, 0x81348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 4u);  /* 006fd2d0 LEA ESI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x006fd2d3u, 2u, 0x177full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006fd2ec; }  /* 006fd2d3 JG 0x6fd2ec */
    s3_instruction(c, 0x006fd2d5u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd2d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd2d6u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd2d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd2d7u, 3u, 0x74c783ull, 0x0ull);
    {   /* 006fd2d7 ADD EDI,0x74 */
        uint32_t a_ = c->r[7], b_ = 0x74u;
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
    s3_instruction(c, 0x006fd2dau, 1u, 0x57ull, 0x0ull);
    {   /* 006fd2da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd2dbu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd2db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd2dcu, 1u, 0x51ull, 0x0ull);
    {   /* 006fd2dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd2ddu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fd2dd MOV EAX,ESP */
    s3_instruction(c, 0x006fd2dfu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006fd2df MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006fd2e2u, 5u, 0x1ab68ull, 0x0ull);
    {   /* 006fd2e2 PUSH 0x1ab */
        uint32_t v_ = 0x1abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd2e7u, 5u, 0x5a8e9ull, 0x0ull);
    goto L_006fd894;  /* 006fd2e7 JMP 0x6fd894 */
L_006fd2ec: ;
    s3_instruction(c, 0x006fd2ecu, 3u, 0x105e39ull, 0x0ull);
    {   /* 006fd2ec CMP dword ptr [ESI + 0x10],EBX */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x006fd2efu, 6u, 0x666840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd95b; }  /* 006fd2ef JE 0x6fd95b */
    s3_instruction(c, 0x006fd2f5u, 5u, 0xbbc3be8ull, 0x0ull);
    {   /* 006fd2f5 CALL 0x7b8f35 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd2fau);
        recomp_call(c, 0x7b8f35u);
    }
    s3_verify_return(c, 0x006fd2fau);
    s3_instruction(c, 0x006fd2fau, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006fd2fa MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006fd2fdu, 3u, 0xc05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[2]));  /* 006fd2fd MOV dword ptr [EBP + -0x40],EDX */
    s3_instruction(c, 0x006fd300u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 006fd300 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd303u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fd303 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fd305u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006fd305 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006fd308u, 3u, 0x1850ffull, 0x0ull);
    {   /* 006fd308 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fd30bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd30bu);
    s3_instruction(c, 0x006fd30bu, 3u, 0x3f883ull, 0x0ull);
    {   /* 006fd30b CMP EAX,0x3 */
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
    s3_instruction(c, 0x006fd30eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd316; }  /* 006fd30e JNE 0x6fd316 */
    s3_instruction(c, 0x006fd310u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006fd310 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd313u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006fd313 MOV dword ptr [EBP + -0x18],EAX */
L_006fd316: ;
    s3_instruction(c, 0x006fd316u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006fd316 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd319u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 006fd319 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x006fd31cu, 3u, 0x1c480bull, 0x0ull);
    {   /* 006fd31c OR ECX,dword ptr [EAX + 0x1c] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x1cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd31fu, 6u, 0x253840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd578; }  /* 006fd31f JE 0x6fd578 */
    s3_instruction(c, 0x006fd325u, 5u, 0xafd3a868ull, 0x0ull);
    {   /* 006fd325 PUSH 0xafd3a8 */
        uint32_t v_ = 0xafd3a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd32au, 3u, 0x20c083ull, 0x0ull);
    {   /* 006fd32a ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x006fd32du, 1u, 0x50ull, 0x0ull);
    {   /* 006fd32d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd32eu, 6u, 0xaf007015ffull, 0x0ull);
    {   /* 006fd32e CALL dword ptr [0xaf0070] */
        uint32_t t_ = rd32(0xaf0070u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fd334u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd334u);
    s3_instruction(c, 0x006fd334u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd334 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd336u, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fd341; }  /* 006fd336 JL 0x6fd341 */
    s3_instruction(c, 0x006fd338u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 006fd338 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x006fd33bu, 6u, 0x237840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd578; }  /* 006fd33b JE 0x6fd578 */
L_006fd341: ;
    s3_instruction(c, 0x006fd341u, 2u, 0xff6aull, 0x0ull);
    {   /* 006fd341 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd343u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 006fd343 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd348u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fd348 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fd34bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006fd34b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006fd34eu, 5u, 0xffd172c4e8ull, 0x0ull);
    {   /* 006fd34e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd353u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x006fd353u);
    s3_instruction(c, 0x006fd353u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006fd353 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006fd356u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006fd356 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x006fd359u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006fd359 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd35cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006fd35c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fd35fu, 1u, 0x51ull, 0x0ull);
    {   /* 006fd35f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd360u, 3u, 0x20c083ull, 0x0ull);
    {   /* 006fd360 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x006fd363u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd364u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fd364 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fd368u, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 006fd368 CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fd36eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd36eu);
    s3_instruction(c, 0x006fd36eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd36e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd370u, 6u, 0x878e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006fd3fd; }  /* 006fd370 JLE 0x6fd3fd */
    s3_instruction(c, 0x006fd376u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006fd376 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fd379u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fd379 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fd37bu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd3a3; }  /* 006fd37b JE 0x6fd3a3 */
    s3_instruction(c, 0x006fd37du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006fd37d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fd380u, 3u, 0x59c083ull, 0x0ull);
    {   /* 006fd380 ADD EAX,0x59 */
        uint32_t a_ = c->r[0], b_ = 0x59u;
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
    s3_instruction(c, 0x006fd383u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd384u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd385u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006fd385 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x006fd388u, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 006fd388 CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fd38eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd38eu);
    s3_instruction(c, 0x006fd38eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd38e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd390u, 2u, 0x6b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006fd3fd; }  /* 006fd390 JLE 0x6fd3fd */
    s3_instruction(c, 0x006fd392u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006fd392 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fd395u, 5u, 0xffde6c69e8ull, 0x0ull);
    {   /* 006fd395 CALL 0x4e4003 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd39au);
        recomp_call(c, 0x4e4003u);
    }
    s3_verify_return(c, 0x006fd39au);
    s3_instruction(c, 0x006fd39au, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd39a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd39cu, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd3fd; }  /* 006fd39c JNE 0x6fd3fd */
    s3_instruction(c, 0x006fd39eu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 006fd39e MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fd3a1u, 2u, 0x6ebull, 0x0ull);
    goto L_006fd3a9;  /* 006fd3a1 JMP 0x6fd3a9 */
L_006fd3a3: ;
    s3_instruction(c, 0x006fd3a3u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006fd3a3 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd3a6u, 3u, 0x20c083ull, 0x0ull);
    {   /* 006fd3a6 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
L_006fd3a9: ;
    s3_instruction(c, 0x006fd3a9u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd3a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3aau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006fd3aa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006fd3adu, 1u, 0x51ull, 0x0ull);
    {   /* 006fd3ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3aeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006fd3ae LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006fd3b1u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd3b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3b2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006fd3b2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fd3b5u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd3b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3b6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006fd3b6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006fd3b9u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd3b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3bau, 1u, 0x50ull, 0x0ull);
    {   /* 006fd3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3bbu, 5u, 0xbbbbee8ull, 0x0ull);
    {   /* 006fd3bb CALL 0x7b8f7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd3c0u);
        CALL_FN(007b8f7e);
    }
    s3_verify_return(c, 0x006fd3c0u);
    s3_instruction(c, 0x006fd3c0u, 3u, 0x18c483ull, 0x0ull);
    {   /* 006fd3c0 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x006fd3c3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006fd3c3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd3c6u, 5u, 0x146068ull, 0x0ull);
    {   /* 006fd3c6 PUSH 0x1460 */
        uint32_t v_ = 0x1460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd3cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3ccu, 5u, 0xa1434e8ull, 0x0ull);
    {   /* 006fd3cc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd3d1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd3d1u);
    s3_instruction(c, 0x006fd3d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd3d1 MOV ECX,EAX */
    s3_instruction(c, 0x006fd3d3u, 5u, 0xffd0907de8ull, 0x0ull);
    {   /* 006fd3d3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd3d8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd3d8u);
    s3_instruction(c, 0x006fd3d8u, 3u, 0xd875ffull, 0x0ull);
    {   /* 006fd3d8 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3dbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006fd3db MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006fd3ddu, 3u, 0xe875ffull, 0x0ull);
    {   /* 006fd3dd PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3e0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006fd3e0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006fd3e4u, 3u, 0xd075ffull, 0x0ull);
    {   /* 006fd3e4 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3e8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006fd3e8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd3ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd3eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd3ecu, 5u, 0xffd4875ae8ull, 0x0ull);
    {   /* 006fd3ec CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd3f1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006fd3f1u);
    s3_instruction(c, 0x006fd3f1u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fd3f1 ADD ESP,0x14 */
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
    s3_instruction(c, 0x006fd3f4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fd3f4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fd3f8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fd3f8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd3fbu, 2u, 0x29ebull, 0x0ull);
    goto L_006fd426;  /* 006fd3fb JMP 0x6fd426 */
L_006fd3fd: ;
    s3_instruction(c, 0x006fd3fdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006fd3fd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd400u, 5u, 0x145e68ull, 0x0ull);
    {   /* 006fd400 PUSH 0x145e */
        uint32_t v_ = 0x145eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd405u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd405 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd406u, 5u, 0xa13fae8ull, 0x0ull);
    {   /* 006fd406 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd40bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd40bu);
    s3_instruction(c, 0x006fd40bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd40b MOV ECX,EAX */
    s3_instruction(c, 0x006fd40du, 5u, 0xffd09043e8ull, 0x0ull);
    {   /* 006fd40d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd412u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd412u);
    s3_instruction(c, 0x006fd412u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd413u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006fd413 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd416u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006fd416 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006fd41au, 5u, 0xffd1adaae8ull, 0x0ull);
    {   /* 006fd41a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd41fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006fd41fu);
    s3_instruction(c, 0x006fd41fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fd41f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fd423u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fd423 LEA ECX,dword ptr [EBP + -0x38] */
L_006fd426: ;
    s3_instruction(c, 0x006fd426u, 5u, 0xffd08eb4e8ull, 0x0ull);
    {   /* 006fd426 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd42bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd42bu);
    s3_instruction(c, 0x006fd42bu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006fd42b MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006fd431u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006fd431 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd434u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 006fd434 MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x006fd437u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006fd437 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006fd43au, 5u, 0xffd2b2fee8ull, 0x0ull);
    {   /* 006fd43a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd43fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fd43fu);
    s3_instruction(c, 0x006fd43fu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006fd43f MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd442u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd443u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006fd443 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fd446u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd446 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd447u, 5u, 0xffed21f2e8ull, 0x0ull);
    {   /* 006fd447 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd44cu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x006fd44cu);
    s3_instruction(c, 0x006fd44cu, 2u, 0x646aull, 0x0ull);
    {   /* 006fd44c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd44eu, 1u, 0x51ull, 0x0ull);
    {   /* 006fd44e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd44fu, 6u, 0x774878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x774u);  /* 006fd44f LEA EAX,dword ptr [EDI + 0x774] */
    s3_instruction(c, 0x006fd455u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006fd455 MOV ECX,ESP */
    s3_instruction(c, 0x006fd457u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006fd457 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006fd45au, 1u, 0x50ull, 0x0ull);
    {   /* 006fd45a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd45bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006fd45b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fd45fu, 5u, 0xffd2b019e8ull, 0x0ull);
    {   /* 006fd45f CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd464u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x006fd464u);
    s3_instruction(c, 0x006fd464u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006fd464 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fd467u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd468u, 5u, 0x28b886e8ull, 0x0ull);
    {   /* 006fd468 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd46du);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x006fd46du);
    s3_instruction(c, 0x006fd46du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006fd46d ADD ESP,0xc */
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
    s3_instruction(c, 0x006fd470u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006fd470 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd473u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006fd473 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd476u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006fd476 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd479u, 5u, 0xaf245068ull, 0x0ull);
    {   /* 006fd479 PUSH 0xaf2450 */
        uint32_t v_ = 0xaf2450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd47eu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd47e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd47fu, 5u, 0xffd486c7e8ull, 0x0ull);
    {   /* 006fd47f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd484u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006fd484u);
    s3_instruction(c, 0x006fd484u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006fd484 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd487u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006fd487 ADD ESP,0x10 */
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
    s3_instruction(c, 0x006fd48au, 2u, 0xc33bull, 0x0ull);
    {   /* 006fd48a CMP EAX,EBX */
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
    s3_instruction(c, 0x006fd48cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd493; }  /* 006fd48c JE 0x6fd493 */
    s3_instruction(c, 0x006fd48eu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006fd48e MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006fd491u, 2u, 0x2ebull, 0x0ull);
    goto L_006fd495;  /* 006fd491 JMP 0x6fd495 */
L_006fd493: ;
    s3_instruction(c, 0x006fd493u, 2u, 0xc933ull, 0x0ull);
    {   /* 006fd493 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fd495: ;
    s3_instruction(c, 0x006fd495u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd495 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd496u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd497u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fd497 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fd49au, 5u, 0xffd2b891e8ull, 0x0ull);
    {   /* 006fd49a CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd49fu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006fd49fu);
    s3_instruction(c, 0x006fd49fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006fd49f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fd4a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 006fd4a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x006fd4a4u, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd555; }  /* 006fd4a4 JE 0x6fd555 */
    s3_instruction(c, 0x006fd4aau, 2u, 0x1838ull, 0x0ull);
    {   /* 006fd4aa CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x006fd4acu, 6u, 0xa3840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd555; }  /* 006fd4ac JE 0x6fd555 */
    s3_instruction(c, 0x006fd4b2u, 5u, 0xaf1e28bfull, 0x0ull);
    c->r[7] = 0xaf1e28u;  /* 006fd4b2 MOV EDI,0xaf1e28 */
    s3_instruction(c, 0x006fd4b7u, 1u, 0x57ull, 0x0ull);
    {   /* 006fd4b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd4b8u, 5u, 0x363fd3e8ull, 0x0ull);
    {   /* 006fd4b8 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd4bdu);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x006fd4bdu);
    s3_instruction(c, 0x006fd4bdu, 1u, 0x59ull, 0x0ull);
    {   /* 006fd4bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fd4beu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd4be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd4bfu, 1u, 0x57ull, 0x0ull);
    {   /* 006fd4bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd4c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fd4c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fd4c3u, 5u, 0xffd2b868e8ull, 0x0ull);
    {   /* 006fd4c3 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd4c8u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006fd4c8u);
    s3_instruction(c, 0x006fd4c8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006fd4c8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd4cbu, 5u, 0x145f68ull, 0x0ull);
    {   /* 006fd4cb PUSH 0x145f */
        uint32_t v_ = 0x145fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd4d0u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd4d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd4d1u, 5u, 0xa132fe8ull, 0x0ull);
    {   /* 006fd4d1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd4d6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd4d6u);
    s3_instruction(c, 0x006fd4d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd4d6 MOV ECX,EAX */
    s3_instruction(c, 0x006fd4d8u, 5u, 0xffd08f78e8ull, 0x0ull);
    {   /* 006fd4d8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd4ddu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd4ddu);
    s3_instruction(c, 0x006fd4ddu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006fd4dd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006fd4dfu, 2u, 0xc33bull, 0x0ull);
    {   /* 006fd4df CMP EAX,EBX */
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
    s3_instruction(c, 0x006fd4e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006fd4e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006fd4e5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd4ec; }  /* 006fd4e5 JE 0x6fd4ec */
    s3_instruction(c, 0x006fd4e7u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006fd4e7 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006fd4eau, 2u, 0x2ebull, 0x0ull);
    goto L_006fd4ee;  /* 006fd4ea JMP 0x6fd4ee */
L_006fd4ec: ;
    s3_instruction(c, 0x006fd4ecu, 2u, 0xc933ull, 0x0ull);
    {   /* 006fd4ec XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fd4ee: ;
    s3_instruction(c, 0x006fd4eeu, 1u, 0x51ull, 0x0ull);
    {   /* 006fd4ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd4efu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd4ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd4f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fd4f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fd4f3u, 5u, 0xffd2b838e8ull, 0x0ull);
    {   /* 006fd4f3 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd4f8u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006fd4f8u);
    s3_instruction(c, 0x006fd4f8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fd4f8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd4fbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006fd4fb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006fd4ffu, 5u, 0xffd08ddbe8ull, 0x0ull);
    {   /* 006fd4ff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd504u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd504u);
    s3_instruction(c, 0x006fd504u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd504 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd505u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd505 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd506u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd506 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd507u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fd507 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fd50au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006fd50a MOV ECX,ESP */
    s3_instruction(c, 0x006fd50cu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006fd50c MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006fd50fu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd50f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd510u, 5u, 0xffd2acfce8ull, 0x0ull);
    {   /* 006fd510 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd515u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006fd515u);
    s3_instruction(c, 0x006fd515u, 5u, 0x2958e3e8ull, 0x0ull);
    {   /* 006fd515 CALL 0x992dfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd51au);
        CALL_FN(00992dfd);
    }
    s3_verify_return(c, 0x006fd51au);
    s3_instruction(c, 0x006fd51au, 3u, 0xcc483ull, 0x0ull);
    {   /* 006fd51a ADD ESP,0xc */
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
    s3_instruction(c, 0x006fd51du, 3u, 0x6f883ull, 0x0ull);
    {   /* 006fd51d CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd520u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd52a; }  /* 006fd520 JNE 0x6fd52a */
    s3_instruction(c, 0x006fd522u, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 006fd522 CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x006fd528u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd552; }  /* 006fd528 JNE 0x6fd552 */
L_006fd52a: ;
    s3_instruction(c, 0x006fd52au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fd52a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fd52du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fd52d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fd531u, 5u, 0xffd08da9e8ull, 0x0ull);
    {   /* 006fd531 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd536u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd536u);
    s3_instruction(c, 0x006fd536u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006fd536 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd539u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006fd539 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006fd53cu, 5u, 0xffd08d9ee8ull, 0x0ull);
    {   /* 006fd53c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd541u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd541u);
    s3_instruction(c, 0x006fd541u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fd541 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd545u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fd545 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fd548u, 5u, 0xffd08d92e8ull, 0x0ull);
    {   /* 006fd548 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd54du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd54du);
    s3_instruction(c, 0x006fd54du, 5u, 0x409e9ull, 0x0ull);
    goto L_006fd95b;  /* 006fd54d JMP 0x6fd95b */
L_006fd552: ;
    s3_instruction(c, 0x006fd552u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 006fd552 MOV EDI,dword ptr [EBP + -0x20] */
L_006fd555: ;
    s3_instruction(c, 0x006fd555u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fd555 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fd558u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006fd558 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006fd55cu, 5u, 0xffd08d7ee8ull, 0x0ull);
    {   /* 006fd55c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd561u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd561u);
    s3_instruction(c, 0x006fd561u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006fd561 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd564u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006fd564 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006fd567u, 5u, 0xffd08d73e8ull, 0x0ull);
    {   /* 006fd567 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd56cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd56cu);
    s3_instruction(c, 0x006fd56cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fd56c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd570u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006fd570 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fd573u, 5u, 0xffd08d67e8ull, 0x0ull);
    {   /* 006fd573 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd578u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd578u);
L_006fd578: ;
    s3_instruction(c, 0x006fd578u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 006fd578 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd57bu, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 006fd57b MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x006fd57eu, 3u, 0x1c410bull, 0x0ull);
    {   /* 006fd57e OR EAX,dword ptr [ECX + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[1] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd581u, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd5c5; }  /* 006fd581 JNE 0x6fd5c5 */
    s3_instruction(c, 0x006fd583u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fd583 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fd585u, 3u, 0x1450ffull, 0x0ull);
    {   /* 006fd585 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fd588u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd588u);
    s3_instruction(c, 0x006fd588u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd588 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd58au, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd5c5; }  /* 006fd58a JE 0x6fd5c5 */
    s3_instruction(c, 0x006fd58cu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd58c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd58du, 1u, 0x53ull, 0x0ull);
    {   /* 006fd58d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd58eu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd58e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd58fu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd58f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd590u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd590 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd591u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fd591 MOV EAX,ESP */
    s3_instruction(c, 0x006fd593u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006fd593 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006fd596u, 5u, 0x123368ull, 0x0ull);
    {   /* 006fd596 PUSH 0x1233 */
        uint32_t v_ = 0x1233u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd59bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd59b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd59cu, 5u, 0xa1264e8ull, 0x0ull);
    {   /* 006fd59c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd5a1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd5a1u);
    s3_instruction(c, 0x006fd5a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd5a1 MOV ECX,EAX */
    s3_instruction(c, 0x006fd5a3u, 5u, 0xffd08eade8ull, 0x0ull);
    {   /* 006fd5a3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd5a8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd5a8u);
    s3_instruction(c, 0x006fd5a8u, 5u, 0x295650e8ull, 0x0ull);
    {   /* 006fd5a8 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd5adu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006fd5adu);
    s3_instruction(c, 0x006fd5adu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fd5ad ADD ESP,0x14 */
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
    s3_instruction(c, 0x006fd5b0u, 3u, 0x6f883ull, 0x0ull);
    {   /* 006fd5b0 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd5b3u, 6u, 0x3a2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd95b; }  /* 006fd5b3 JNE 0x6fd95b */
    s3_instruction(c, 0x006fd5b9u, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 006fd5b9 CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x006fd5bfu, 6u, 0x396840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd95b; }  /* 006fd5bf JE 0x6fd95b */
L_006fd5c5: ;
    s3_instruction(c, 0x006fd5c5u, 5u, 0xffd3a442e8ull, 0x0ull);
    {   /* 006fd5c5 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd5cau);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x006fd5cau);
    s3_instruction(c, 0x006fd5cau, 2u, 0xc33bull, 0x0ull);
    {   /* 006fd5ca CMP EAX,EBX */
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
    s3_instruction(c, 0x006fd5ccu, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd61d; }  /* 006fd5cc JE 0x6fd61d */
    s3_instruction(c, 0x006fd5ceu, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 006fd5ce MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd5d1u, 3u, 0x204a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x20u));  /* 006fd5d1 MOV ECX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x006fd5d4u, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 006fd5d4 MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x006fd5d7u, 3u, 0x244a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x24u));  /* 006fd5d7 MOV ECX,dword ptr [EDX + 0x24] */
    s3_instruction(c, 0x006fd5dau, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 006fd5da MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x006fd5ddu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006fd5dd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006fd5e0u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd5e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd5e1u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 006fd5e1 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006fd5e4u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd5e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd5e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd5e5 MOV ECX,EAX */
    s3_instruction(c, 0x006fd5e7u, 5u, 0xffe3a272e8ull, 0x0ull);
    {   /* 006fd5e7 CALL 0x53785e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd5ecu);
        recomp_call(c, 0x53785eu);
    }
    s3_verify_return(c, 0x006fd5ecu);
    s3_instruction(c, 0x006fd5ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd5ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd5edu, 6u, 0xaf006815ffull, 0x0ull);
    {   /* 006fd5ed CALL dword ptr [0xaf0068] */
        uint32_t t_ = rd32(0xaf0068u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fd5f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd5f3u);
    s3_instruction(c, 0x006fd5f3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006fd5f3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006fd5f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd5f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd5f7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006fd5f7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006fd5fau, 1u, 0x50ull, 0x0ull);
    {   /* 006fd5fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd5fbu, 6u, 0xaf007015ffull, 0x0ull);
    {   /* 006fd5fb CALL dword ptr [0xaf0070] */
        uint32_t t_ = rd32(0xaf0070u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fd601u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd601u);
    s3_instruction(c, 0x006fd601u, 3u, 0x1f883ull, 0x0ull);
    {   /* 006fd601 CMP EAX,0x1 */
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
    s3_instruction(c, 0x006fd604u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd61d; }  /* 006fd604 JNE 0x6fd61d */
    s3_instruction(c, 0x006fd606u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd606 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd607u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd607 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd608u, 3u, 0x74c783ull, 0x0ull);
    {   /* 006fd608 ADD EDI,0x74 */
        uint32_t a_ = c->r[7], b_ = 0x74u;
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
    s3_instruction(c, 0x006fd60bu, 1u, 0x57ull, 0x0ull);
    {   /* 006fd60b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd60cu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd60c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd60du, 1u, 0x51ull, 0x0ull);
    {   /* 006fd60d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd60eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fd60e MOV EAX,ESP */
    s3_instruction(c, 0x006fd610u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006fd610 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006fd613u, 5u, 0x15c268ull, 0x0ull);
    {   /* 006fd613 PUSH 0x15c2 */
        uint32_t v_ = 0x15c2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd618u, 5u, 0x277e9ull, 0x0ull);
    goto L_006fd894;  /* 006fd618 JMP 0x6fd894 */
L_006fd61d: ;
    s3_instruction(c, 0x006fd61du, 3u, 0x1076ffull, 0x0ull);
    {   /* 006fd61d PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd620u, 5u, 0xffdf5b1fe8ull, 0x0ull);
    {   /* 006fd620 CALL 0x4f3144 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd625u);
        recomp_call(c, 0x4f3144u);
    }
    s3_verify_return(c, 0x006fd625u);
    s3_instruction(c, 0x006fd625u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fd625 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd627u, 1u, 0x59ull, 0x0ull);
    {   /* 006fd627 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fd628u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd687; }  /* 006fd628 JE 0x6fd687 */
    s3_instruction(c, 0x006fd62au, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006fd62a MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd62du, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 006fd62d MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x006fd630u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd630 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd631u, 3u, 0x18c083ull, 0x0ull);
    {   /* 006fd631 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x006fd634u, 3u, 0x4480bull, 0x0ull);
    {   /* 006fd634 OR ECX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd637u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd637 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd638u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd638 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd639u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd639 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd63au, 1u, 0x51ull, 0x0ull);
    {   /* 006fd63a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd63bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fd63b MOV EAX,ESP */
    s3_instruction(c, 0x006fd63du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd649; }  /* 006fd63d JE 0x6fd649 */
    s3_instruction(c, 0x006fd63fu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006fd63f MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006fd642u, 5u, 0x149668ull, 0x0ull);
    {   /* 006fd642 PUSH 0x1496 */
        uint32_t v_ = 0x1496u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd647u, 2u, 0x8ebull, 0x0ull);
    goto L_006fd651;  /* 006fd647 JMP 0x6fd651 */
L_006fd649: ;
    s3_instruction(c, 0x006fd649u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006fd649 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006fd64cu, 5u, 0x35068ull, 0x0ull);
    {   /* 006fd64c PUSH 0x350 */
        uint32_t v_ = 0x350u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006fd651: ;
    s3_instruction(c, 0x006fd651u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd652u, 5u, 0xa11aee8ull, 0x0ull);
    {   /* 006fd652 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd657u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd657u);
    s3_instruction(c, 0x006fd657u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd657 MOV ECX,EAX */
    s3_instruction(c, 0x006fd659u, 5u, 0xffd08df7e8ull, 0x0ull);
    {   /* 006fd659 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd65eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd65eu);
    s3_instruction(c, 0x006fd65eu, 5u, 0x29559ae8ull, 0x0ull);
    {   /* 006fd65e CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd663u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006fd663u);
    s3_instruction(c, 0x006fd663u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fd663 ADD ESP,0x14 */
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
    s3_instruction(c, 0x006fd666u, 3u, 0x6f883ull, 0x0ull);
    {   /* 006fd666 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd669u, 6u, 0x2ec850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd95b; }  /* 006fd669 JNE 0x6fd95b */
    s3_instruction(c, 0x006fd66fu, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 006fd66f CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x006fd675u, 6u, 0x2e0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006fd95b; }  /* 006fd675 JE 0x6fd95b */
    s3_instruction(c, 0x006fd67bu, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 006fd67b MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x006fd682u, 5u, 0x1b8e9ull, 0x0ull);
    goto L_006fd83f;  /* 006fd682 JMP 0x6fd83f */
L_006fd687: ;
    s3_instruction(c, 0x006fd687u, 3u, 0x785f39ull, 0x0ull);
    {   /* 006fd687 CMP dword ptr [EDI + 0x78],EBX */
        uint32_t ad_ = (c->r[7] + 0x78u);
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
    s3_instruction(c, 0x006fd68au, 6u, 0x2cb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fd95b; }  /* 006fd68a JNE 0x6fd95b */
    s3_instruction(c, 0x006fd690u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 006fd690 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x006fd693u, 5u, 0x6e868ull, 0x0ull);
    {   /* 006fd693 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd698u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006fd698 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006fd69du, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 006fd69d MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fd6a4u, 5u, 0xffd059bce8ull, 0x0ull);
    {   /* 006fd6a4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd6a9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006fd6a9u);
    TAIL_FN2(006fd6a9); return;
L_006fd83f: ;
    s3_instruction(c, 0x006fd83fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 006fd83f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fd842u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006fd842 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fd845u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd846u, 5u, 0xffd284c0e8ull, 0x0ull);
    {   /* 006fd846 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd84bu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x006fd84bu);
    s3_instruction(c, 0x006fd84bu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 006fd84b CMP dword ptr [EBP + -0x28],EBX */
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
    s3_instruction(c, 0x006fd84eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006fd84e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006fd851u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006fd851 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006fd854u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd865; }  /* 006fd854 JE 0x6fd865 */
    s3_instruction(c, 0x006fd856u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd856 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd857u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006fd857 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006fd85au, 5u, 0xffd2b3e5e8ull, 0x0ull);
    {   /* 006fd85a CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd85fu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x006fd85fu);
    s3_instruction(c, 0x006fd85fu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 006fd85f MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd862u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 006fd862 MOV dword ptr [EBP + -0x28],EBX */
L_006fd865: ;
    s3_instruction(c, 0x006fd865u, 3u, 0x3570ffull, 0x0ull);
    {   /* 006fd865 PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd868u, 3u, 0x33c083ull, 0x0ull);
    {   /* 006fd868 ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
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
    s3_instruction(c, 0x006fd86bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd86b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd86cu, 5u, 0xffd76dece8ull, 0x0ull);
    {   /* 006fd86c CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd871u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x006fd871u);
    s3_instruction(c, 0x006fd871u, 2u, 0xf3cull, 0x0ull);
    {   /* 006fd871 CMP AL,0xf */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd873u, 1u, 0x59ull, 0x0ull);
    {   /* 006fd873 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fd874u, 1u, 0x59ull, 0x0ull);
    {   /* 006fd874 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fd875u, 2u, 0x3777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006fd8ae; }  /* 006fd875 JA 0x6fd8ae */
    s3_instruction(c, 0x006fd877u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006fd877 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006fd87au, 4u, 0xec45af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffecu)));  /* 006fd87a IMUL EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd87eu, 5u, 0xf42403dull, 0x0ull);
    {   /* 006fd87e CMP EAX,0xf4240 */
        uint32_t a_ = c->r[0], b_ = 0xf4240u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd883u, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006fd8ae; }  /* 006fd883 JLE 0x6fd8ae */
    s3_instruction(c, 0x006fd885u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd885 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd886u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd886 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd887u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd887 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd888u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd888 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd889u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd889 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd88au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fd88a MOV EAX,ESP */
    s3_instruction(c, 0x006fd88cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006fd88c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006fd88fu, 5u, 0xf8968ull, 0x0ull);
    {   /* 006fd88f PUSH 0xf89 */
        uint32_t v_ = 0xf89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006fd894: ;
    s3_instruction(c, 0x006fd894u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd895u, 5u, 0xa0f6be8ull, 0x0ull);
    {   /* 006fd895 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd89au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd89au);
    s3_instruction(c, 0x006fd89au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd89a MOV ECX,EAX */
    s3_instruction(c, 0x006fd89cu, 5u, 0xffd08bb4e8ull, 0x0ull);
    {   /* 006fd89c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd8a1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd8a1u);
    s3_instruction(c, 0x006fd8a1u, 5u, 0x295137e8ull, 0x0ull);
    {   /* 006fd8a1 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd8a6u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006fd8a6u);
    s3_instruction(c, 0x006fd8a6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fd8a6 ADD ESP,0x14 */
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
    s3_instruction(c, 0x006fd8a9u, 5u, 0xade9ull, 0x0ull);
    goto L_006fd95b;  /* 006fd8a9 JMP 0x6fd95b */
L_006fd8ae: ;
    s3_instruction(c, 0x006fd8aeu, 2u, 0x7b6aull, 0x0ull);
    {   /* 006fd8ae PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd8b0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006fd8b0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fd8b3u, 5u, 0xfffef116e8ull, 0x0ull);
    {   /* 006fd8b3 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd8b8u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006fd8b8u);
    s3_instruction(c, 0x006fd8b8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006fd8b8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006fd8bau, 2u, 0xb6aull, 0x0ull);
    {   /* 006fd8ba PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd8bcu, 1u, 0x5bull, 0x0ull);
    {   /* 006fd8bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fd8bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fd8bd MOV ECX,EDI */
    s3_instruction(c, 0x006fd8bfu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006fd8bf MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006fd8c2u, 3u, 0x5c50ffull, 0x0ull);
    {   /* 006fd8c2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fd8c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fd8c5u);
    s3_instruction(c, 0x006fd8c5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006fd8c5 NEG EAX */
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
    s3_instruction(c, 0x006fd8c7u, 2u, 0xc01aull, 0x0ull);
    {   /* 006fd8c7 SBB AL,AL */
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
    s3_instruction(c, 0x006fd8c9u, 2u, 0xc322ull, 0x0ull);
    {   /* 006fd8c9 AND AL,BL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[3]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd8cbu, 2u, 0x1704ull, 0x0ull);
    {   /* 006fd8cb ADD AL,0x17 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x17u;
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
    s3_instruction(c, 0x006fd8cdu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006fd8cd LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fd8d0u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd8d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd8d1u, 5u, 0xffd08c73e8ull, 0x0ull);
    {   /* 006fd8d1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd8d6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fd8d6u);
    s3_instruction(c, 0x006fd8d6u, 3u, 0x875ffull, 0x0ull);
    {   /* 006fd8d6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd8d9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006fd8d9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fd8dcu, 5u, 0xffd08c68e8ull, 0x0ull);
    {   /* 006fd8dc CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd8e1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006fd8e1u);
    s3_instruction(c, 0x006fd8e1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006fd8e1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd8e4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006fd8e4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fd8e7u, 5u, 0xffd2a688e8ull, 0x0ull);
    {   /* 006fd8e7 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd8ecu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006fd8ecu);
    s3_instruction(c, 0x006fd8ecu, 3u, 0x10768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 006fd8ec MOV ESI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006fd8efu, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 006fd8ef MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006fd8f5u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006fd8f5 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006fd8f8u, 5u, 0xffd2ae40e8ull, 0x0ull);
    {   /* 006fd8f8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd8fdu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006fd8fdu);
    s3_instruction(c, 0x006fd8fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd8fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd8feu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fd8fe MOV ECX,EBX */
    s3_instruction(c, 0x006fd900u, 5u, 0xffedd3cee8ull, 0x0ull);
    {   /* 006fd900 CALL 0x5dacd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd905u);
        recomp_call(c, 0x5dacd3u);
    }
    s3_verify_return(c, 0x006fd905u);
    s3_instruction(c, 0x006fd905u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd906u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006fd906 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fd909u, 5u, 0xffd08c98e8ull, 0x0ull);
    {   /* 006fd909 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd90eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006fd90eu);
    s3_instruction(c, 0x006fd90eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006fd90e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006fd914u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006fd914 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006fd917u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd918u, 5u, 0xffd98a5ee8ull, 0x0ull);
    {   /* 006fd918 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd91du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006fd91du);
    s3_instruction(c, 0x006fd91du, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 006fd91d MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006fd920u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 006fd920 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x006fd92au, 5u, 0x289928e8ull, 0x0ull);
    {   /* 006fd92a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd92fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x006fd92fu);
    s3_instruction(c, 0x006fd92fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fd92f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd933u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006fd933 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006fd936u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 006fd936 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x006fd93cu, 5u, 0xffd2b3b0e8ull, 0x0ull);
    {   /* 006fd93c CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd941u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006fd941u);
    s3_instruction(c, 0x006fd941u, 2u, 0x18ebull, 0x0ull);
    goto L_006fd95b;  /* 006fd941 JMP 0x6fd95b */
L_006fd95b: ;
    s3_instruction(c, 0x006fd95bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fd95b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fd95eu, 1u, 0x5full, 0x0ull);
    {   /* 006fd95e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fd95fu, 1u, 0x5eull, 0x0ull);
    {   /* 006fd95f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fd960u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fd960 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fd967u, 1u, 0x5bull, 0x0ull);
    {   /* 006fd967 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fd968u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fd968 LEAVE */
    s3_instruction(c, 0x006fd969u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006fd969 RET 0x4 */
}
void fn_006fd261(X86 *RECOMP_CTX c) { body_006fd261(c, 0u); }
void fn_006fd83f(X86 *RECOMP_CTX c) { body_006fd261(c, 0x6fd83fu); }
void fn_006fd95b(X86 *RECOMP_CTX c) { body_006fd261(c, 0x6fd95bu); }
void fn_006fd6a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd6a9u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006fd6a9 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006fd6acu, 2u, 0xc33bull, 0x0ull);
    {   /* 006fd6ac CMP EAX,EBX */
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
    s3_instruction(c, 0x006fd6aeu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006fd6ae MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006fd6b2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fd6bd; }  /* 006fd6b2 JE 0x6fd6bd */
    s3_instruction(c, 0x006fd6b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd6b4 MOV ECX,EAX */
    s3_instruction(c, 0x006fd6b6u, 5u, 0x2a5af2e8ull, 0x0ull);
    {   /* 006fd6b6 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd6bbu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x006fd6bbu);
    s3_instruction(c, 0x006fd6bbu, 2u, 0x2ebull, 0x0ull);
    goto L_006fd6bf;  /* 006fd6bb JMP 0x6fd6bf */
L_006fd6bd: ;
    s3_instruction(c, 0x006fd6bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006fd6bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fd6bf: ;
    s3_instruction(c, 0x006fd6bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd6bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006fd6c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006fd6c3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fd6c3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fd6c7u, 5u, 0xffe84938e8ull, 0x0ull);
    {   /* 006fd6c7 CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd6ccu);
        recomp_call(c, 0x582004u);
    }
    s3_verify_return(c, 0x006fd6ccu);
    s3_instruction(c, 0x006fd6ccu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006fd6cc MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006fd6cfu, 3u, 0x74c783ull, 0x0ull);
    {   /* 006fd6cf ADD EDI,0x74 */
        uint32_t a_ = c->r[7], b_ = 0x74u;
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
    s3_instruction(c, 0x006fd6d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd6d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fd6d3 MOV ECX,EDI */
    s3_instruction(c, 0x006fd6d5u, 5u, 0xfff00191e8ull, 0x0ull);
    {   /* 006fd6d5 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd6dau);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x006fd6dau);
    s3_instruction(c, 0x006fd6dau, 1u, 0x53ull, 0x0ull);
    {   /* 006fd6da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6dbu, 2u, 0x16aull, 0x0ull);
    {   /* 006fd6db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6ddu, 1u, 0x51ull, 0x0ull);
    {   /* 006fd6dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6deu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fd6de MOV EAX,ESP */
    s3_instruction(c, 0x006fd6e0u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006fd6e0 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006fd6e3u, 5u, 0x35168ull, 0x0ull);
    {   /* 006fd6e3 PUSH 0x351 */
        uint32_t v_ = 0x351u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd6e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6e9u, 5u, 0xa1117e8ull, 0x0ull);
    {   /* 006fd6e9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd6eeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd6eeu);
    s3_instruction(c, 0x006fd6eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd6ee MOV ECX,EAX */
    s3_instruction(c, 0x006fd6f0u, 5u, 0xffd08d60e8ull, 0x0ull);
    {   /* 006fd6f0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd6f5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd6f5u);
    s3_instruction(c, 0x006fd6f5u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd6f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6f6u, 2u, 0x26aull, 0x0ull);
    {   /* 006fd6f6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd6f8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006fd6f8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006fd6fbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fd6fb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fd6ffu, 5u, 0xffd2af84e8ull, 0x0ull);
    {   /* 006fd6ff CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd704u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x006fd704u);
    s3_instruction(c, 0x006fd704u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd704 MOV ECX,EAX */
    s3_instruction(c, 0x006fd706u, 5u, 0x2aee47e8ull, 0x0ull);
    {   /* 006fd706 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd70bu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x006fd70bu);
    s3_instruction(c, 0x006fd70bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fd70b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fd70du, 4u, 0x446af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[6] + 0x4u)));  /* 006fd70d IMUL EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006fd711u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 006fd711 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fd714u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd714 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd715u, 2u, 0xa6aull, 0x0ull);
    {   /* 006fd715 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd717u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd717 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd718u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd719u, 2u, 0x16aull, 0x0ull);
    {   /* 006fd719 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd71bu, 2u, 0x16aull, 0x0ull);
    {   /* 006fd71b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd71du, 5u, 0x2af010e8ull, 0x0ull);
    {   /* 006fd71d CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd722u);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x006fd722u);
    s3_instruction(c, 0x006fd722u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 006fd722 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fd725u, 5u, 0x2a670ee8ull, 0x0ull);
    {   /* 006fd725 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd72au);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x006fd72au);
    s3_instruction(c, 0x006fd72au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 006fd72a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fd72du, 5u, 0xffdf046fe8ull, 0x0ull);
    {   /* 006fd72d CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd732u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x006fd732u);
    s3_instruction(c, 0x006fd732u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006fd732 MOV ECX,EDI */
    s3_instruction(c, 0x006fd734u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006fd734 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006fd737u, 5u, 0xffd2b1d3e8ull, 0x0ull);
    {   /* 006fd737 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd73cu);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x006fd73cu);
    s3_instruction(c, 0x006fd73cu, 4u, 0x1c87d83ull, 0x0ull);
    {   /* 006fd73c CMP dword ptr [EBP + -0x38],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x006fd740u, 6u, 0x209850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(006fd94f); return; }  /* 006fd740 JNE 0x6fd94f */
    s3_instruction(c, 0x006fd746u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 006fd746 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006fd749u, 6u, 0xd8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd8u));  /* 006fd749 MOV EAX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x006fd74fu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006fd74f MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006fd752u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fd752 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fd755u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fd755 CDQ */
    s3_instruction(c, 0x006fd756u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6fd756u);  /* 006fd756 IDIV ECX */
    s3_instruction(c, 0x006fd758u, 2u, 0xd285ull, 0x0ull);
    {   /* 006fd758 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd75au, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fd76d); return; }  /* 006fd75a JE 0x6fd76d */
    s3_instruction(c, 0x006fd75cu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd75c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd75du, 1u, 0x53ull, 0x0ull);
    {   /* 006fd75d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd75eu, 1u, 0x57ull, 0x0ull);
    {   /* 006fd75e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd75fu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd75f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd760u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd760 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd761u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fd761 MOV EAX,ESP */
    s3_instruction(c, 0x006fd763u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006fd763 MOV dword ptr [EBP + 0x8],ESP */
    TAIL_FN(006fd766); return;
}
static void body_006fd766(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6fd798u: goto L_006fd798;
    default: break;
    }
    s3_instruction(c, 0x006fd766u, 5u, 0x1a368ull, 0x0ull);
    {   /* 006fd766 PUSH 0x1a3 */
        uint32_t v_ = 0x1a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd76bu, 2u, 0x2bebull, 0x0ull);
    goto L_006fd798;  /* 006fd76b JMP 0x6fd798 */
L_006fd798: ;
    s3_instruction(c, 0x006fd798u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd799u, 5u, 0xa1067e8ull, 0x0ull);
    {   /* 006fd799 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd79eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd79eu);
    s3_instruction(c, 0x006fd79eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd79e MOV ECX,EAX */
    s3_instruction(c, 0x006fd7a0u, 5u, 0xffd08cb0e8ull, 0x0ull);
    {   /* 006fd7a0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd7a5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd7a5u);
    s3_instruction(c, 0x006fd7a5u, 5u, 0x295233e8ull, 0x0ull);
    {   /* 006fd7a5 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd7aau);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006fd7aau);
    s3_instruction(c, 0x006fd7aau, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fd7aa ADD ESP,0x14 */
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
    s3_instruction(c, 0x006fd7adu, 5u, 0x19de9ull, 0x0ull);
    TAIL_FN2(006fd94f); return;  /* 006fd7ad JMP 0x6fd94f */
}
void fn_006fd766(X86 *RECOMP_CTX c) { body_006fd766(c, 0u); }
void fn_006fd798(X86 *RECOMP_CTX c) { body_006fd766(c, 0x6fd798u); }
void fn_006fd76d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd76du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006fd76d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd770u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006fd770 CDQ */
    s3_instruction(c, 0x006fd771u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6fd771u);  /* 006fd771 IDIV ECX */
    s3_instruction(c, 0x006fd773u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fd773 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006fd776u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006fd776 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006fd779u, 3u, 0xec6df7ull, 0x0ull);
    imul32(c, (uint32_t)(rd32((c->r[5] + 0xffffffecu))));  /* 006fd779 IMUL dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd77cu, 2u, 0xd33bull, 0x0ull);
    {   /* 006fd77c CMP EDX,EBX */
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
    s3_instruction(c, 0x006fd77eu, 2u, 0x327cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fd7b2; }  /* 006fd77e JL 0x6fd7b2 */
    s3_instruction(c, 0x006fd780u, 2u, 0x77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006fd789; }  /* 006fd780 JG 0x6fd789 */
    s3_instruction(c, 0x006fd782u, 5u, 0x7fffffff3dull, 0x0ull);
    {   /* 006fd782 CMP EAX,0x7fffffff */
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
    s3_instruction(c, 0x006fd787u, 2u, 0x2976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006fd7b2; }  /* 006fd787 JBE 0x6fd7b2 */
L_006fd789: ;
    s3_instruction(c, 0x006fd789u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd78au, 1u, 0x53ull, 0x0ull);
    {   /* 006fd78a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd78bu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd78b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd78cu, 1u, 0x53ull, 0x0ull);
    {   /* 006fd78c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd78du, 1u, 0x51ull, 0x0ull);
    {   /* 006fd78d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd78eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006fd78e MOV EAX,ESP */
    s3_instruction(c, 0x006fd790u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006fd790 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006fd793u, 5u, 0xf5b68ull, 0x0ull);
    {   /* 006fd793 PUSH 0xf5b */
        uint32_t v_ = 0xf5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(006fd798); return;
L_006fd7b2: ;
    s3_instruction(c, 0x006fd7b2u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 006fd7b2 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x006fd7b5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006fd7b5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd7b8u, 5u, 0x1a468ull, 0x0ull);
    {   /* 006fd7b8 PUSH 0x1a4 */
        uint32_t v_ = 0x1a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd7bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7beu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006fd7be MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006fd7c2u, 5u, 0xa103ee8ull, 0x0ull);
    {   /* 006fd7c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd7c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fd7c7u);
    s3_instruction(c, 0x006fd7c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fd7c7 MOV ECX,EAX */
    s3_instruction(c, 0x006fd7c9u, 5u, 0xffd08c87e8ull, 0x0ull);
    {   /* 006fd7c9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd7ceu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006fd7ceu);
    s3_instruction(c, 0x006fd7ceu, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 006fd7ce MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006fd7d1u, 4u, 0xec4daf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[5] + 0xffffffecu)));  /* 006fd7d1 IMUL ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fd7d5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006fd7d5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006fd7d7u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd7d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd7d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7d9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006fd7d9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fd7dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006fd7dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7ddu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006fd7dd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006fd7e1u, 5u, 0xffd48365e8ull, 0x0ull);
    {   /* 006fd7e1 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd7e6u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006fd7e6u);
    s3_instruction(c, 0x006fd7e6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006fd7e6 ADD ESP,0xc */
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
    s3_instruction(c, 0x006fd7e9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fd7e9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006fd7ecu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006fd7ec MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006fd7f0u, 5u, 0xffd08aeae8ull, 0x0ull);
    {   /* 006fd7f0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd7f5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd7f5u);
    s3_instruction(c, 0x006fd7f5u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd7f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7f6u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd7f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd7f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7f8u, 1u, 0x53ull, 0x0ull);
    {   /* 006fd7f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7f9u, 1u, 0x51ull, 0x0ull);
    {   /* 006fd7f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd7fau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006fd7fa LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fd7fdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006fd7fd MOV ECX,ESP */
    s3_instruction(c, 0x006fd7ffu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006fd7ff MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006fd802u, 1u, 0x50ull, 0x0ull);
    {   /* 006fd802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd803u, 5u, 0xffd2aa09e8ull, 0x0ull);
    {   /* 006fd803 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd808u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006fd808u);
    s3_instruction(c, 0x006fd808u, 5u, 0x2953f0e8ull, 0x0ull);
    {   /* 006fd808 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd80du);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006fd80du);
    s3_instruction(c, 0x006fd80du, 3u, 0x14c483ull, 0x0ull);
    {   /* 006fd80d ADD ESP,0x14 */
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
    s3_instruction(c, 0x006fd810u, 3u, 0x6f883ull, 0x0ull);
    {   /* 006fd810 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd813u, 6u, 0x12a850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(006fd943); return; }  /* 006fd813 JNE 0x6fd943 */
    s3_instruction(c, 0x006fd819u, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 006fd819 CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x006fd81fu, 6u, 0x11e840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fd943); return; }  /* 006fd81f JE 0x6fd943 */
    s3_instruction(c, 0x006fd825u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fd825 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fd828u, 3u, 0xfc4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[0]));  /* 006fd828 MOV byte ptr [EBP + -0x4],AL */
    TAIL_FN(006fd82b); return;
}
void fn_006fd82b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd82bu, 5u, 0xffd08aafe8ull, 0x0ull);
    {   /* 006fd82b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd830u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd830u);
    s3_instruction(c, 0x006fd830u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fd830 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd834u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006fd834 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006fd837u, 5u, 0xffd2b1aee8ull, 0x0ull);
    {   /* 006fd837 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd83cu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x006fd83cu);
    s3_instruction(c, 0x006fd83cu, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 006fd83c MOV EDI,dword ptr [EBP + -0x20] */
    TAIL_FN(006fd83f); return;
}
void fn_006fd943(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd943u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fd943 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006fd946u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006fd946 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006fd94au, 5u, 0xffd08990e8ull, 0x0ull);
    {   /* 006fd94a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd94fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fd94fu);
    TAIL_FN(006fd94f); return;
}
void fn_006fd94f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd94fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fd94f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd953u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006fd953 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006fd956u, 5u, 0xffd2b08fe8ull, 0x0ull);
    {   /* 006fd956 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd95bu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x006fd95bu);
    TAIL_FN(006fd95b); return;
}
void fn_006fddfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fddfeu, 1u, 0x55ull, 0x0ull);
    {   /* 006fddfe PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fddffu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006fddff MOV EBP,ESP */
    s3_instruction(c, 0x006fde01u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006fde01 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006fde04u, 1u, 0x53ull, 0x0ull);
    {   /* 006fde04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fde05u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006fde05 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fde08u, 1u, 0x56ull, 0x0ull);
    {   /* 006fde08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fde09u, 1u, 0x57ull, 0x0ull);
    {   /* 006fde09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fde0au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006fde0a MOV EDI,ECX */
    s3_instruction(c, 0x006fde0cu, 6u, 0x250878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x250u));  /* 006fde0c MOV EAX,dword ptr [EDI + 0x250] */
    s3_instruction(c, 0x006fde12u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 006fde12 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x006fde15u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006fde15 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006fde18u, 5u, 0xc4beull, 0x0ull);
    c->r[6] = 0xc4u;  /* 006fde18 MOV ESI,0xc4 */
L_006fde1d: ;
    s3_instruction(c, 0x006fde1du, 4u, 0x87d83ull, 0x0ull);
    {   /* 006fde1d CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x006fde21u, 2u, 0x347cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fde57; }  /* 006fde21 JL 0x6fde57 */
    s3_instruction(c, 0x006fde23u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006fde23 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fde26u, 6u, 0x1b4873bull, 0x0ull);
    {   /* 006fde26 CMP EAX,dword ptr [EDI + 0x1b4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x1b4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fde2cu, 2u, 0x297dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fde57; }  /* 006fde2c JGE 0x6fde57 */
    s3_instruction(c, 0x006fde2eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006fde2e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fde31u, 3u, 0xd9468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffffd9u);  /* 006fde31 LEA EAX,dword ptr [ESI + -0x27] */
    s3_instruction(c, 0x006fde34u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006fde34 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006fde37u, 1u, 0x53ull, 0x0ull);
    {   /* 006fde37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fde38u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006fde38 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006fde3bu, 1u, 0x50ull, 0x0ull);
    {   /* 006fde3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fde3cu, 7u, 0x7f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x7u));  /* 006fde3c MOV dword ptr [EBP + -0x10],0x7 */
    s3_instruction(c, 0x006fde43u, 7u, 0xcdf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0xcdu));  /* 006fde43 MOV dword ptr [EBP + -0x8],0xcd */
    s3_instruction(c, 0x006fde4au, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006fde4a MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006fde4du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 006fde4d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fde53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fde53u);
    s3_instruction(c, 0x006fde53u, 2u, 0xc085ull, 0x0ull);
    {   /* 006fde53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fde55u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fde6f; }  /* 006fde55 JNE 0x6fde6f */
L_006fde57: ;
    s3_instruction(c, 0x006fde57u, 3u, 0x845ffull, 0x0ull);
    {   /* 006fde57 INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x006fde5au, 3u, 0x28c683ull, 0x0ull);
    {   /* 006fde5a ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x006fde5du, 6u, 0x18cfe81ull, 0x0ull);
    {   /* 006fde5d CMP ESI,0x18c */
        uint32_t a_ = c->r[6], b_ = 0x18cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fde63u, 2u, 0xb87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006fde1d; }  /* 006fde63 JL 0x6fde1d */
    s3_instruction(c, 0x006fde65u, 3u, 0xffc883ull, 0x0ull);
    {   /* 006fde65 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fde68: ;
    s3_instruction(c, 0x006fde68u, 1u, 0x5full, 0x0ull);
    {   /* 006fde68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fde69u, 1u, 0x5eull, 0x0ull);
    {   /* 006fde69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fde6au, 1u, 0x5bull, 0x0ull);
    {   /* 006fde6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fde6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fde6b LEAVE */
    s3_instruction(c, 0x006fde6cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006fde6c RET 0x8 */
L_006fde6f: ;
    s3_instruction(c, 0x006fde6fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006fde6f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fde72u, 2u, 0xf4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006fde68;  /* 006fde72 JMP 0x6fde68 */
}
void fn_006fde74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fde74u, 1u, 0x56ull, 0x0ull);
    {   /* 006fde74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fde75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fde75 MOV ESI,ECX */
    s3_instruction(c, 0x006fde77u, 7u, 0x18cbe83ull, 0x0ull);
    {   /* 006fde77 CMP dword ptr [ESI + 0x18c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18cu);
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
    s3_instruction(c, 0x006fde7eu, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 006fde7e MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x006fde84u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fde8f; }  /* 006fde84 JE 0x6fde8f */
    s3_instruction(c, 0x006fde86u, 3u, 0x5f883ull, 0x0ull);
    {   /* 006fde86 CMP EAX,0x5 */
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
    s3_instruction(c, 0x006fde89u, 2u, 0x167full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006fdea1; }  /* 006fde89 JG 0x6fdea1 */
L_006fde8b: ;
    s3_instruction(c, 0x006fde8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006fde8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fde8du, 2u, 0x15ebull, 0x0ull);
    goto L_006fdea4;  /* 006fde8d JMP 0x6fdea4 */
L_006fde8f: ;
    s3_instruction(c, 0x006fde8fu, 6u, 0x1b4863bull, 0x0ull);
    {   /* 006fde8f CMP EAX,dword ptr [ESI + 0x1b4] */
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
    s3_instruction(c, 0x006fde95u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fdea1; }  /* 006fde95 JGE 0x6fdea1 */
    s3_instruction(c, 0x006fde97u, 3u, 0x4f883ull, 0x0ull);
    {   /* 006fde97 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fde9au, 2u, 0xef7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_006fde8b; }  /* 006fde9a JLE 0x6fde8b */
    s3_instruction(c, 0x006fde9cu, 3u, 0xfdc083ull, 0x0ull);
    {   /* 006fde9c ADD EAX,-0x3 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x006fde9fu, 2u, 0x3ebull, 0x0ull);
    goto L_006fdea4;  /* 006fde9f JMP 0x6fdea4 */
L_006fdea1: ;
    s3_instruction(c, 0x006fdea1u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 006fdea1 ADD EAX,-0x4 */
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
L_006fdea4: ;
    s3_instruction(c, 0x006fdea4u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 006fdea4 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x006fdeaau, 1u, 0x50ull, 0x0ull);
    {   /* 006fdeaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fdeabu, 5u, 0xffdd9efce8ull, 0x0ull);
    {   /* 006fdeab CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x6fdeb0u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x006fdeb0u);
    s3_instruction(c, 0x006fdeb0u, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 006fdeb0 MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x006fdeb6u, 3u, 0x5f883ull, 0x0ull);
    {   /* 006fdeb6 CMP EAX,0x5 */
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
    s3_instruction(c, 0x006fdeb9u, 2u, 0x1d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fded8; }  /* 006fdeb9 JL 0x6fded8 */
    s3_instruction(c, 0x006fdebbu, 6u, 0x1b4863bull, 0x0ull);
    {   /* 006fdebb CMP EAX,dword ptr [ESI + 0x1b4] */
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
    s3_instruction(c, 0x006fdec1u, 2u, 0x157dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006fded8; }  /* 006fdec1 JGE 0x6fded8 */
    s3_instruction(c, 0x006fdec3u, 7u, 0xc8be83ull, 0x0ull);
    {   /* 006fdec3 CMP dword ptr [ESI + 0xc8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006fdecau, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fded8; }  /* 006fdeca JNE 0x6fded8 */
    s3_instruction(c, 0x006fdeccu, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 006fdecc MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x006fded2u, 1u, 0x50ull, 0x0ull);
    {   /* 006fded2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fded3u, 5u, 0xffdd9ebae8ull, 0x0ull);
    {   /* 006fded3 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fded8u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x006fded8u);
L_006fded8: ;
    s3_instruction(c, 0x006fded8u, 1u, 0x5eull, 0x0ull);
    {   /* 006fded8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fded9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fded9 RET */
}
