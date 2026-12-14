#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006075dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006075ddu, 5u, 0xa993d8b8ull, 0x0ull);
    c->r[0] = 0xa993d8u;  /* 006075dd MOV EAX,0xa993d8 */
    s3_instruction(c, 0x006075e2u, 5u, 0x4595b1e8ull, 0x0ull);
    {   /* 006075e2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075e7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006075e7u);
    s3_instruction(c, 0x006075e7u, 6u, 0xc8ec81ull, 0x0ull);
    {   /* 006075e7 SUB ESP,0xc8 */
        uint32_t a_ = c->r[4], b_ = 0xc8u;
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
    s3_instruction(c, 0x006075edu, 1u, 0x53ull, 0x0ull);
    {   /* 006075ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006075eeu, 1u, 0x56ull, 0x0ull);
    {   /* 006075ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006075efu, 1u, 0x57ull, 0x0ull);
    {   /* 006075ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006075f0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006075f0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006075f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006075f3 MOV ESI,ECX */
    s3_instruction(c, 0x006075f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006075f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006075f6u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006075f6 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006075f9u, 5u, 0xffe1e64ee8ull, 0x0ull);
    {   /* 006075f9 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x6075feu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x006075feu);
    s3_instruction(c, 0x006075feu, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 006075fe MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00607604u, 6u, 0x190b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x190u));  /* 00607604 MOV ESI,dword ptr [EAX + 0x190] */
    s3_instruction(c, 0x0060760au, 6u, 0x2acf669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x2acu);  /* 0060760a IMUL ESI,ESI,0x2ac */
    s3_instruction(c, 0x00607610u, 6u, 0x138b003ull, 0x0ull);
    {   /* 00607610 ADD ESI,dword ptr [EAX + 0x138] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x138u));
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
    s3_instruction(c, 0x00607616u, 2u, 0xff33ull, 0x0ull);
    {   /* 00607616 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607618u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00607618 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0060761bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060761b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0060761eu, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 0060761e MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x00607621u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060762d; }  /* 00607621 JNE 0x60762d */
    s3_instruction(c, 0x00607623u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00607623 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607628u, 5u, 0x4587b7e8ull, 0x0ull);
    {   /* 00607628 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60762du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060762du);
L_0060762d: ;
    s3_instruction(c, 0x0060762du, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 0060762d MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607630u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00607630 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00607632u, 1u, 0x57ull, 0x0ull);
    {   /* 00607632 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607633u, 5u, 0xd268ull, 0x0ull);
    {   /* 00607633 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607638u, 5u, 0xaa68ull, 0x0ull);
    {   /* 00607638 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060763du, 1u, 0x57ull, 0x0ull);
    {   /* 0060763d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060763eu, 1u, 0x57ull, 0x0ull);
    {   /* 0060763e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060763fu, 1u, 0x53ull, 0x0ull);
    {   /* 0060763f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607640u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00607640 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x607646u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00607646u);
    s3_instruction(c, 0x00607646u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607646 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607648u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607656; }  /* 00607648 JGE 0x607656 */
    s3_instruction(c, 0x0060764au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0060764a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060764fu, 1u, 0x53ull, 0x0ull);
    {   /* 0060764f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607650u, 1u, 0x50ull, 0x0ull);
    {   /* 00607650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607651u, 5u, 0x45879ce8ull, 0x0ull);
    {   /* 00607651 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x607656u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00607656u);
L_00607656: ;
    s3_instruction(c, 0x00607656u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00607656 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607659u, 2u, 0x16aull, 0x0ull);
    {   /* 00607659 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060765bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060765b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060765cu, 5u, 0x3830a6e8ull, 0x0ull);
    {   /* 0060765c CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x607661u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00607661u);
    s3_instruction(c, 0x00607661u, 1u, 0x59ull, 0x0ull);
    {   /* 00607661 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607662u, 1u, 0x59ull, 0x0ull);
    {   /* 00607662 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607663u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00607663 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00607668u, 1u, 0x53ull, 0x0ull);
    {   /* 00607668 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607669u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607669 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060766cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060766c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00607670u, 5u, 0xffdfb910e8ull, 0x0ull);
    {   /* 00607670 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607675u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607675u);
    s3_instruction(c, 0x00607675u, 1u, 0x53ull, 0x0ull);
    {   /* 00607675 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607676u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607676 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607679u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00607679 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060767du, 5u, 0xffdfb903e8ull, 0x0ull);
    {   /* 0060767d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607682u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607682u);
    s3_instruction(c, 0x00607682u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607682 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607685u, 1u, 0x50ull, 0x0ull);
    {   /* 00607685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607686u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607686 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607689u, 1u, 0x50ull, 0x0ull);
    {   /* 00607689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060768au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0060768a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060768du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060768d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00607691u, 5u, 0xffe20e0fe8ull, 0x0ull);
    {   /* 00607691 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x607696u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00607696u);
    s3_instruction(c, 0x00607696u, 1u, 0x50ull, 0x0ull);
    {   /* 00607696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607697u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00607697 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060769au, 6u, 0xd8b0ffull, 0x0ull);
    {   /* 0060769a PUSH dword ptr [EAX + 0xd8] */
        uint32_t v_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006076a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006076a3u, 1u, 0x51ull, 0x0ull);
    {   /* 006076a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076a4u, 6u, 0xd4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xd4u));  /* 006076a4 MOV ECX,dword ptr [EAX + 0xd4] */
    s3_instruction(c, 0x006076aau, 5u, 0xffff5543e8ull, 0x0ull);
    {   /* 006076aa CALL 0x5fcbf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076afu);
        CALL_FN(005fcbf2);
    }
    s3_verify_return(c, 0x006076afu);
    s3_instruction(c, 0x006076afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006076af MOV ECX,EAX */
    s3_instruction(c, 0x006076b1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006076b1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006076b5u, 5u, 0xffe20b6ce8ull, 0x0ull);
    {   /* 006076b5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076bau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006076bau);
    s3_instruction(c, 0x006076bau, 1u, 0x51ull, 0x0ull);
    {   /* 006076ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076bbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006076bb MOV ECX,ESP */
    s3_instruction(c, 0x006076bdu, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 006076bd MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x006076c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006076c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076c1u, 5u, 0xffe1e417e8ull, 0x0ull);
    {   /* 006076c1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6076c6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006076c6u);
    s3_instruction(c, 0x006076c6u, 2u, 0x406aull, 0x0ull);
    {   /* 006076c6 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076c8u, 2u, 0x276aull, 0x0ull);
    {   /* 006076c8 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076cau, 1u, 0x5full, 0x0ull);
    {   /* 006076ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006076cbu, 1u, 0x57ull, 0x0ull);
    {   /* 006076cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006076cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006076cfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006076cf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006076d3u, 5u, 0xffe0ce9ee8ull, 0x0ull);
    {   /* 006076d3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076d8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006076d8u);
    s3_instruction(c, 0x006076d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006076d8 MOV ECX,EAX */
    s3_instruction(c, 0x006076dau, 5u, 0xffe200cee8ull, 0x0ull);
    {   /* 006076da CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6076dfu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006076dfu);
    s3_instruction(c, 0x006076dfu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006076df MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006076e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006076e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006076e4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006076e4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006076e8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006076f4; }  /* 006076e8 JE 0x6076f4 */
    s3_instruction(c, 0x006076eau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006076ea ADD EAX,-0xc */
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
    s3_instruction(c, 0x006076edu, 1u, 0x50ull, 0x0ull);
    {   /* 006076ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076eeu, 5u, 0xffe21620e8ull, 0x0ull);
    {   /* 006076ee CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076f3u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006076f3u);
    s3_instruction(c, 0x006076f3u, 1u, 0x59ull, 0x0ull);
    {   /* 006076f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006076f4: ;
    s3_instruction(c, 0x006076f4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006076f4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006076f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006076f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006076f8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006076f8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006076fcu, 5u, 0xffdfb21ce8ull, 0x0ull);
    {   /* 006076fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607701u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607701u);
    s3_instruction(c, 0x00607701u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607701 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607703u, 1u, 0x59ull, 0x0ull);
    {   /* 00607703 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607704u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060770c; }  /* 00607704 JGE 0x60770c */
    s3_instruction(c, 0x00607706u, 1u, 0x50ull, 0x0ull);
    {   /* 00607706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607707u, 5u, 0x4586d8e8ull, 0x0ull);
    {   /* 00607707 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60770cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060770cu);
L_0060770c: ;
    s3_instruction(c, 0x0060770cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0060770c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060770fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060770f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607710u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00607710 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00607714u, 5u, 0xffdfb204e8ull, 0x0ull);
    {   /* 00607714 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607719u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607719u);
    s3_instruction(c, 0x00607719u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607719 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060771bu, 1u, 0x59ull, 0x0ull);
    {   /* 0060771b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060771cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607724; }  /* 0060771c JGE 0x607724 */
    s3_instruction(c, 0x0060771eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060771e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060771fu, 5u, 0x4586c0e8ull, 0x0ull);
    {   /* 0060771f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607724u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607724u);
L_00607724: ;
    s3_instruction(c, 0x00607724u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00607724 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607727u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 00607727 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x0060772au, 1u, 0x50ull, 0x0ull);
    {   /* 0060772a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060772bu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0060772b MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x0060772eu, 5u, 0xffe6cfaae8ull, 0x0ull);
    {   /* 0060772e CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x607733u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00607733u);
    s3_instruction(c, 0x00607733u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00607733 MOVSX EAX,AX */
    s3_instruction(c, 0x00607736u, 1u, 0x50ull, 0x0ull);
    {   /* 00607736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607737u, 5u, 0xffea00b3e8ull, 0x0ull);
    {   /* 00607737 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x60773cu);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x0060773cu);
    s3_instruction(c, 0x0060773cu, 4u, 0x846583ull, 0x0ull);
    {   /* 0060773c AND dword ptr [EBP + -0x7c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff84u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607740u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00607740 ADD ESP,0xc */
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
    s3_instruction(c, 0x00607743u, 2u, 0xff6aull, 0x0ull);
    {   /* 00607743 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607745u, 1u, 0x50ull, 0x0ull);
    {   /* 00607745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607746u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00607746 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00607749u, 5u, 0xffe0cec9e8ull, 0x0ull);
    {   /* 00607749 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x60774eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0060774eu);
    s3_instruction(c, 0x0060774eu, 1u, 0x53ull, 0x0ull);
    {   /* 0060774e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060774fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0060774f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607752u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00607752 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00607756u, 5u, 0xffdfb82ae8ull, 0x0ull);
    {   /* 00607756 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60775bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060775bu);
    s3_instruction(c, 0x0060775bu, 1u, 0x53ull, 0x0ull);
    {   /* 0060775b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060775cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0060775c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060775fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0060775f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00607763u, 5u, 0xffdfb81de8ull, 0x0ull);
    {   /* 00607763 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607768u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607768u);
    s3_instruction(c, 0x00607768u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607768 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060776bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060776b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060776cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060776c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060776fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060776f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607770u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607770 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607773u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00607773 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00607777u, 5u, 0xffe20d29e8ull, 0x0ull);
    {   /* 00607777 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60777cu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0060777cu);
    s3_instruction(c, 0x0060777cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060777c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060777du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0060777d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00607780u, 5u, 0xffe20aa1e8ull, 0x0ull);
    {   /* 00607780 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x607785u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00607785u);
    s3_instruction(c, 0x00607785u, 1u, 0x51ull, 0x0ull);
    {   /* 00607785 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607786u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607786 MOV ECX,ESP */
    s3_instruction(c, 0x00607788u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00607788 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0060778bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060778b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060778cu, 5u, 0xffe1e34ce8ull, 0x0ull);
    {   /* 0060778c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x607791u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00607791u);
    s3_instruction(c, 0x00607791u, 2u, 0x526aull, 0x0ull);
    {   /* 00607791 PUSH 0x52 */
        uint32_t v_ = 0x52u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607793u, 1u, 0x57ull, 0x0ull);
    {   /* 00607793 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607794u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00607794 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607797u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00607797 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0060779bu, 5u, 0xffe0cdd6e8ull, 0x0ull);
    {   /* 0060779b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077a0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006077a0u);
    s3_instruction(c, 0x006077a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006077a0 MOV ECX,EAX */
    s3_instruction(c, 0x006077a2u, 5u, 0xffe20006e8ull, 0x0ull);
    {   /* 006077a2 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6077a7u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006077a7u);
    s3_instruction(c, 0x006077a7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006077a7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006077aau, 1u, 0x50ull, 0x0ull);
    {   /* 006077aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077abu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006077ab MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006077afu, 5u, 0xffdfb169e8ull, 0x0ull);
    {   /* 006077af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6077b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006077b4u);
    s3_instruction(c, 0x006077b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006077b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006077b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006077b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006077b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006077bf; }  /* 006077b7 JGE 0x6077bf */
    s3_instruction(c, 0x006077b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006077b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077bau, 5u, 0x458625e8ull, 0x0ull);
    {   /* 006077ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006077bfu);
L_006077bf: ;
    s3_instruction(c, 0x006077bfu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006077bf LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006077c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006077c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077c3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006077c3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006077c7u, 5u, 0xffdfb151e8ull, 0x0ull);
    {   /* 006077c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6077ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006077ccu);
    s3_instruction(c, 0x006077ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 006077cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006077ceu, 1u, 0x59ull, 0x0ull);
    {   /* 006077ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006077cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006077d7; }  /* 006077cf JGE 0x6077d7 */
    s3_instruction(c, 0x006077d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006077d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077d2u, 5u, 0x45860de8ull, 0x0ull);
    {   /* 006077d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006077d7u);
L_006077d7: ;
    s3_instruction(c, 0x006077d7u, 2u, 0x206aull, 0x0ull);
    {   /* 006077d7 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077d9u, 1u, 0x58ull, 0x0ull);
    {   /* 006077d9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006077dau, 5u, 0x4599b1e8ull, 0x0ull);
    {   /* 006077da CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077dfu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006077dfu);
    s3_instruction(c, 0x006077dfu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006077df MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006077e2u, 3u, 0x3576ffull, 0x0ull);
    {   /* 006077e2 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077e5u, 3u, 0x33468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x33u);  /* 006077e5 LEA EAX,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x006077e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006077e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077e9u, 5u, 0xffe6ce6fe8ull, 0x0ull);
    {   /* 006077e9 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x6077eeu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x006077eeu);
    s3_instruction(c, 0x006077eeu, 2u, 0xa6aull, 0x0ull);
    {   /* 006077ee PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077f0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006077f0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077f3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006077f3 MOVZX EAX,AL */
    s3_instruction(c, 0x006077f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006077f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006077f7u, 5u, 0x4599c3e8ull, 0x0ull);
    {   /* 006077f7 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x6077fcu);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x006077fcu);
    s3_instruction(c, 0x006077fcu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006077fc ADD ESP,0x14 */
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
    s3_instruction(c, 0x006077ffu, 1u, 0x53ull, 0x0ull);
    {   /* 006077ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607800u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607800 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607803u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00607803 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00607806u, 5u, 0xffdfb77ae8ull, 0x0ull);
    {   /* 00607806 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60780bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060780bu);
    s3_instruction(c, 0x0060780bu, 1u, 0x53ull, 0x0ull);
    {   /* 0060780b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060780cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0060780c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060780fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0060780f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00607813u, 5u, 0xffdfb76de8ull, 0x0ull);
    {   /* 00607813 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607818u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607818u);
    s3_instruction(c, 0x00607818u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607818 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060781bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060781b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060781cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060781c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060781fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060781f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607820u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607820 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607823u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00607823 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00607827u, 5u, 0xffe20c79e8ull, 0x0ull);
    {   /* 00607827 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60782cu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0060782cu);
    s3_instruction(c, 0x0060782cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060782c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060782du, 1u, 0x51ull, 0x0ull);
    {   /* 0060782d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060782eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060782e MOV ECX,ESP */
    s3_instruction(c, 0x00607830u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00607830 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00607833u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00607833 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607836u, 5u, 0xffdfbb47e8ull, 0x0ull);
    {   /* 00607836 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x60783bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0060783bu);
    s3_instruction(c, 0x0060783bu, 2u, 0x646aull, 0x0ull);
    {   /* 0060783b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060783du, 1u, 0x57ull, 0x0ull);
    {   /* 0060783d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060783eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060783e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607841u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00607841 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00607845u, 5u, 0xffe0cd2ce8ull, 0x0ull);
    {   /* 00607845 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x60784au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0060784au);
    s3_instruction(c, 0x0060784au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060784a MOV ECX,EAX */
    s3_instruction(c, 0x0060784cu, 5u, 0xffe1ff5ce8ull, 0x0ull);
    {   /* 0060784c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607851u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00607851u);
    s3_instruction(c, 0x00607851u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607851 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607854u, 1u, 0x50ull, 0x0ull);
    {   /* 00607854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607855u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00607855 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00607859u, 5u, 0xffdfb0bfe8ull, 0x0ull);
    {   /* 00607859 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60785eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060785eu);
    s3_instruction(c, 0x0060785eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060785e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607860u, 1u, 0x59ull, 0x0ull);
    {   /* 00607860 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607861u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607869; }  /* 00607861 JGE 0x607869 */
    s3_instruction(c, 0x00607863u, 1u, 0x50ull, 0x0ull);
    {   /* 00607863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607864u, 5u, 0x45857be8ull, 0x0ull);
    {   /* 00607864 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607869u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607869u);
L_00607869: ;
    s3_instruction(c, 0x00607869u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607869 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060786cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060786c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060786du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060786d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00607871u, 5u, 0xffdfb0a7e8ull, 0x0ull);
    {   /* 00607871 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607876u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607876u);
    s3_instruction(c, 0x00607876u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607876 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607878u, 1u, 0x59ull, 0x0ull);
    {   /* 00607878 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607879u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607881; }  /* 00607879 JGE 0x607881 */
    s3_instruction(c, 0x0060787bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060787b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060787cu, 5u, 0x458563e8ull, 0x0ull);
    {   /* 0060787c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607881u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607881u);
L_00607881: ;
    s3_instruction(c, 0x00607881u, 2u, 0x206aull, 0x0ull);
    {   /* 00607881 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607883u, 1u, 0x58ull, 0x0ull);
    {   /* 00607883 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00607884u, 5u, 0x459907e8ull, 0x0ull);
    {   /* 00607884 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x607889u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00607889u);
    s3_instruction(c, 0x00607889u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00607889 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0060788cu, 6u, 0xa1b6ffull, 0x0ull);
    {   /* 0060788c PUSH dword ptr [ESI + 0xa1] */
        uint32_t v_ = rd32((c->r[6] + 0xa1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607892u, 6u, 0x9d868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9du);  /* 00607892 LEA EAX,dword ptr [ESI + 0x9d] */
    s3_instruction(c, 0x00607898u, 1u, 0x50ull, 0x0ull);
    {   /* 00607898 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607899u, 5u, 0xffe6ce3fe8ull, 0x0ull);
    {   /* 00607899 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x60789eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0060789eu);
    s3_instruction(c, 0x0060789eu, 2u, 0xa6aull, 0x0ull);
    {   /* 0060789e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078a0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006078a0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078a3u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 006078a3 MOVSX EAX,AX */
    s3_instruction(c, 0x006078a6u, 1u, 0x50ull, 0x0ull);
    {   /* 006078a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078a7u, 5u, 0x459913e8ull, 0x0ull);
    {   /* 006078a7 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x6078acu);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x006078acu);
    s3_instruction(c, 0x006078acu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006078ac ADD ESP,0x14 */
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
    s3_instruction(c, 0x006078afu, 1u, 0x53ull, 0x0ull);
    {   /* 006078af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078b0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006078b0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006078b3u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006078b3 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x006078b6u, 5u, 0xffdfb6cae8ull, 0x0ull);
    {   /* 006078b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6078bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006078bbu);
    s3_instruction(c, 0x006078bbu, 1u, 0x53ull, 0x0ull);
    {   /* 006078bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078bcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006078bc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006078bfu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006078bf MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006078c3u, 5u, 0xffdfb6bde8ull, 0x0ull);
    {   /* 006078c3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6078c8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006078c8u);
    s3_instruction(c, 0x006078c8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006078c8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006078cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006078cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078ccu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006078cc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006078cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006078cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006078d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006078d3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006078d3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006078d7u, 5u, 0xffe20bc9e8ull, 0x0ull);
    {   /* 006078d7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6078dcu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006078dcu);
    s3_instruction(c, 0x006078dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006078dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078ddu, 1u, 0x51ull, 0x0ull);
    {   /* 006078dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078deu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006078de MOV ECX,ESP */
    s3_instruction(c, 0x006078e0u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006078e0 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006078e3u, 3u, 0xd875ffull, 0x0ull);
    {   /* 006078e3 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078e6u, 5u, 0xffdfba97e8ull, 0x0ull);
    {   /* 006078e6 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6078ebu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006078ebu);
    s3_instruction(c, 0x006078ebu, 2u, 0x766aull, 0x0ull);
    {   /* 006078eb PUSH 0x76 */
        uint32_t v_ = 0x76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078edu, 1u, 0x57ull, 0x0ull);
    {   /* 006078ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006078eeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006078ee LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006078f1u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006078f1 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006078f5u, 5u, 0xffe0cc7ce8ull, 0x0ull);
    {   /* 006078f5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6078fau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006078fau);
    s3_instruction(c, 0x006078fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006078fa MOV ECX,EAX */
    s3_instruction(c, 0x006078fcu, 5u, 0xffe1feace8ull, 0x0ull);
    {   /* 006078fc CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607901u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00607901u);
    s3_instruction(c, 0x00607901u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607901 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607904u, 1u, 0x50ull, 0x0ull);
    {   /* 00607904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607905u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00607905 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00607909u, 5u, 0xffdfb00fe8ull, 0x0ull);
    {   /* 00607909 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60790eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060790eu);
    s3_instruction(c, 0x0060790eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060790e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607910u, 1u, 0x59ull, 0x0ull);
    {   /* 00607910 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607911u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607919; }  /* 00607911 JGE 0x607919 */
    s3_instruction(c, 0x00607913u, 1u, 0x50ull, 0x0ull);
    {   /* 00607913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607914u, 5u, 0x4584cbe8ull, 0x0ull);
    {   /* 00607914 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607919u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607919u);
L_00607919: ;
    s3_instruction(c, 0x00607919u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607919 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060791cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060791c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060791du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060791d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00607921u, 5u, 0xffdfaff7e8ull, 0x0ull);
    {   /* 00607921 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607926u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607926u);
    s3_instruction(c, 0x00607926u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607926 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607928u, 1u, 0x59ull, 0x0ull);
    {   /* 00607928 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607929u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607931; }  /* 00607929 JGE 0x607931 */
    s3_instruction(c, 0x0060792bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060792b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060792cu, 5u, 0x4584b3e8ull, 0x0ull);
    {   /* 0060792c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607931u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607931u);
L_00607931: ;
    s3_instruction(c, 0x00607931u, 2u, 0x206aull, 0x0ull);
    {   /* 00607931 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607933u, 1u, 0x58ull, 0x0ull);
    {   /* 00607933 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00607934u, 5u, 0x459857e8ull, 0x0ull);
    {   /* 00607934 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x607939u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00607939u);
    s3_instruction(c, 0x00607939u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00607939 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0060793cu, 3u, 0x4576ffull, 0x0ull);
    {   /* 0060793c PUSH dword ptr [ESI + 0x45] */
        uint32_t v_ = rd32((c->r[6] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060793fu, 3u, 0x41468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x41u);  /* 0060793f LEA EAX,dword ptr [ESI + 0x41] */
    s3_instruction(c, 0x00607942u, 1u, 0x50ull, 0x0ull);
    {   /* 00607942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607943u, 5u, 0xffe6cd95e8ull, 0x0ull);
    {   /* 00607943 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x607948u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00607948u);
    s3_instruction(c, 0x00607948u, 2u, 0xa6aull, 0x0ull);
    {   /* 00607948 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060794au, 3u, 0xe875ffull, 0x0ull);
    {   /* 0060794a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060794du, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0060794d MOVSX EAX,AX */
    s3_instruction(c, 0x00607950u, 1u, 0x50ull, 0x0ull);
    {   /* 00607950 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607951u, 5u, 0x459869e8ull, 0x0ull);
    {   /* 00607951 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x607956u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00607956u);
    s3_instruction(c, 0x00607956u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00607956 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00607959u, 1u, 0x53ull, 0x0ull);
    {   /* 00607959 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060795au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0060795a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060795du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0060795d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00607960u, 5u, 0xffdfb620e8ull, 0x0ull);
    {   /* 00607960 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607965u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607965u);
    s3_instruction(c, 0x00607965u, 1u, 0x53ull, 0x0ull);
    {   /* 00607965 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607966u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607966 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607969u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00607969 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0060796du, 5u, 0xffdfb613e8ull, 0x0ull);
    {   /* 0060796d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607972u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607972u);
    s3_instruction(c, 0x00607972u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607972 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607975u, 1u, 0x50ull, 0x0ull);
    {   /* 00607975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607976u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607976 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607979u, 1u, 0x50ull, 0x0ull);
    {   /* 00607979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060797au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0060797a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060797du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0060797d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00607981u, 5u, 0xffe20b1fe8ull, 0x0ull);
    {   /* 00607981 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x607986u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00607986u);
    s3_instruction(c, 0x00607986u, 1u, 0x50ull, 0x0ull);
    {   /* 00607986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607987u, 1u, 0x51ull, 0x0ull);
    {   /* 00607987 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607988u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607988 MOV ECX,ESP */
    s3_instruction(c, 0x0060798au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0060798a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0060798du, 3u, 0xd875ffull, 0x0ull);
    {   /* 0060798d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607990u, 5u, 0xffdfb9ede8ull, 0x0ull);
    {   /* 00607990 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x607995u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00607995u);
    s3_instruction(c, 0x00607995u, 5u, 0x8868ull, 0x0ull);
    {   /* 00607995 PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060799au, 1u, 0x57ull, 0x0ull);
    {   /* 0060799a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060799bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060799b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060799eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0060799e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006079a2u, 5u, 0xffe0cbcfe8ull, 0x0ull);
    {   /* 006079a2 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6079a7u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006079a7u);
    s3_instruction(c, 0x006079a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006079a7 MOV ECX,EAX */
    s3_instruction(c, 0x006079a9u, 5u, 0xffe1fdffe8ull, 0x0ull);
    {   /* 006079a9 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6079aeu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006079aeu);
    s3_instruction(c, 0x006079aeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006079ae LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006079b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006079b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079b2u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006079b2 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006079b6u, 5u, 0xffdfaf62e8ull, 0x0ull);
    {   /* 006079b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6079bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006079bbu);
    s3_instruction(c, 0x006079bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 006079bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006079bdu, 1u, 0x59ull, 0x0ull);
    {   /* 006079bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006079beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006079c6; }  /* 006079be JGE 0x6079c6 */
    s3_instruction(c, 0x006079c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006079c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079c1u, 5u, 0x45841ee8ull, 0x0ull);
    {   /* 006079c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6079c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006079c6u);
L_006079c6: ;
    s3_instruction(c, 0x006079c6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006079c6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006079c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006079c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079cau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006079ca MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006079ceu, 5u, 0xffdfaf4ae8ull, 0x0ull);
    {   /* 006079ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6079d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006079d3u);
    s3_instruction(c, 0x006079d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006079d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006079d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006079d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006079d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006079de; }  /* 006079d6 JGE 0x6079de */
    s3_instruction(c, 0x006079d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006079d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079d9u, 5u, 0x458406e8ull, 0x0ull);
    {   /* 006079d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6079deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006079deu);
L_006079de: ;
    s3_instruction(c, 0x006079deu, 2u, 0x206aull, 0x0ull);
    {   /* 006079de PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079e0u, 1u, 0x58ull, 0x0ull);
    {   /* 006079e0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006079e1u, 5u, 0x4597aae8ull, 0x0ull);
    {   /* 006079e1 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6079e6u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006079e6u);
    s3_instruction(c, 0x006079e6u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006079e6 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006079e9u, 3u, 0x4d76ffull, 0x0ull);
    {   /* 006079e9 PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079ecu, 3u, 0x49468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x49u);  /* 006079ec LEA EAX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x006079efu, 1u, 0x50ull, 0x0ull);
    {   /* 006079ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079f0u, 5u, 0xffe6cce8e8ull, 0x0ull);
    {   /* 006079f0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6079f5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x006079f5u);
    s3_instruction(c, 0x006079f5u, 2u, 0xa6aull, 0x0ull);
    {   /* 006079f5 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079f7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006079f7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079fau, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 006079fa MOVSX EAX,AX */
    s3_instruction(c, 0x006079fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006079fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006079feu, 5u, 0x4597bce8ull, 0x0ull);
    {   /* 006079fe CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x607a03u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00607a03u);
    s3_instruction(c, 0x00607a03u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00607a03 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00607a06u, 1u, 0x53ull, 0x0ull);
    {   /* 00607a06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a07u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607a07 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607a0au, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00607a0a MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00607a0du, 5u, 0xffdfb573e8ull, 0x0ull);
    {   /* 00607a0d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607a12u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607a12u);
    s3_instruction(c, 0x00607a12u, 1u, 0x53ull, 0x0ull);
    {   /* 00607a12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a13u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607a13 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607a16u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00607a16 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00607a1au, 5u, 0xffdfb566e8ull, 0x0ull);
    {   /* 00607a1a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607a1fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607a1fu);
    s3_instruction(c, 0x00607a1fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607a1f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607a22u, 1u, 0x50ull, 0x0ull);
    {   /* 00607a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a23u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607a23 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607a26u, 1u, 0x50ull, 0x0ull);
    {   /* 00607a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a27u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607a27 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607a2au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00607a2a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00607a2eu, 5u, 0xffe20a72e8ull, 0x0ull);
    {   /* 00607a2e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x607a33u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00607a33u);
    s3_instruction(c, 0x00607a33u, 1u, 0x50ull, 0x0ull);
    {   /* 00607a33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a34u, 1u, 0x51ull, 0x0ull);
    {   /* 00607a34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a35u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607a35 MOV ECX,ESP */
    s3_instruction(c, 0x00607a37u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00607a37 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00607a3au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00607a3a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a3du, 5u, 0xffdfb940e8ull, 0x0ull);
    {   /* 00607a3d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x607a42u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00607a42u);
    s3_instruction(c, 0x00607a42u, 5u, 0x9a68ull, 0x0ull);
    {   /* 00607a42 PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a47u, 1u, 0x57ull, 0x0ull);
    {   /* 00607a47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00607a48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607a4bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00607a4b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00607a4fu, 5u, 0xffe0cb22e8ull, 0x0ull);
    {   /* 00607a4f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x607a54u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00607a54u);
    s3_instruction(c, 0x00607a54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607a54 MOV ECX,EAX */
    s3_instruction(c, 0x00607a56u, 5u, 0xffe1fd52e8ull, 0x0ull);
    {   /* 00607a56 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607a5bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00607a5bu);
    s3_instruction(c, 0x00607a5bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607a5b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607a5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00607a5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a5fu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00607a5f MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00607a63u, 5u, 0xffdfaeb5e8ull, 0x0ull);
    {   /* 00607a63 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607a68u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607a68u);
    s3_instruction(c, 0x00607a68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607a68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607a6au, 1u, 0x59ull, 0x0ull);
    {   /* 00607a6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607a6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607a73; }  /* 00607a6b JGE 0x607a73 */
    s3_instruction(c, 0x00607a6du, 1u, 0x50ull, 0x0ull);
    {   /* 00607a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a6eu, 5u, 0x458371e8ull, 0x0ull);
    {   /* 00607a6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607a73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607a73u);
L_00607a73: ;
    s3_instruction(c, 0x00607a73u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607a73 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00607a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a77u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00607a77 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00607a7bu, 5u, 0xffdfae9de8ull, 0x0ull);
    {   /* 00607a7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607a80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607a80u);
    s3_instruction(c, 0x00607a80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607a80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607a82u, 1u, 0x59ull, 0x0ull);
    {   /* 00607a82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607a83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607a8b; }  /* 00607a83 JGE 0x607a8b */
    s3_instruction(c, 0x00607a85u, 1u, 0x50ull, 0x0ull);
    {   /* 00607a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a86u, 5u, 0x458359e8ull, 0x0ull);
    {   /* 00607a86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607a8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607a8bu);
L_00607a8b: ;
    s3_instruction(c, 0x00607a8bu, 2u, 0x206aull, 0x0ull);
    {   /* 00607a8b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a8du, 1u, 0x58ull, 0x0ull);
    {   /* 00607a8d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00607a8eu, 5u, 0x4596fde8ull, 0x0ull);
    {   /* 00607a8e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x607a93u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00607a93u);
    s3_instruction(c, 0x00607a93u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00607a93 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00607a96u, 3u, 0x5576ffull, 0x0ull);
    {   /* 00607a96 PUSH dword ptr [ESI + 0x55] */
        uint32_t v_ = rd32((c->r[6] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a99u, 3u, 0x51468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x51u);  /* 00607a99 LEA EAX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x00607a9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00607a9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607a9du, 5u, 0xffe6cc3be8ull, 0x0ull);
    {   /* 00607a9d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x607aa2u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00607aa2u);
    s3_instruction(c, 0x00607aa2u, 2u, 0xa6aull, 0x0ull);
    {   /* 00607aa2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607aa4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00607aa4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607aa7u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00607aa7 MOVSX EAX,AX */
    s3_instruction(c, 0x00607aaau, 1u, 0x50ull, 0x0ull);
    {   /* 00607aaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607aabu, 5u, 0x45970fe8ull, 0x0ull);
    {   /* 00607aab CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x607ab0u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00607ab0u);
    s3_instruction(c, 0x00607ab0u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00607ab0 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00607ab3u, 1u, 0x53ull, 0x0ull);
    {   /* 00607ab3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ab4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607ab4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607ab7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00607ab7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00607abau, 5u, 0xffdfb4c6e8ull, 0x0ull);
    {   /* 00607aba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607abfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607abfu);
    s3_instruction(c, 0x00607abfu, 1u, 0x53ull, 0x0ull);
    {   /* 00607abf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ac0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607ac0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607ac3u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00607ac3 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00607ac7u, 5u, 0xffdfb4b9e8ull, 0x0ull);
    {   /* 00607ac7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607accu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607accu);
    s3_instruction(c, 0x00607accu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607acc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607acfu, 1u, 0x50ull, 0x0ull);
    {   /* 00607acf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ad0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607ad0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607ad3u, 1u, 0x50ull, 0x0ull);
    {   /* 00607ad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ad4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607ad4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607ad7u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00607ad7 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00607adbu, 5u, 0xffe209c5e8ull, 0x0ull);
    {   /* 00607adb CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ae0u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00607ae0u);
    s3_instruction(c, 0x00607ae0u, 1u, 0x50ull, 0x0ull);
    {   /* 00607ae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ae1u, 1u, 0x51ull, 0x0ull);
    {   /* 00607ae1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ae2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607ae2 MOV ECX,ESP */
    s3_instruction(c, 0x00607ae4u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00607ae4 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00607ae7u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00607ae7 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607aeau, 5u, 0xffdfb893e8ull, 0x0ull);
    {   /* 00607aea CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x607aefu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00607aefu);
    s3_instruction(c, 0x00607aefu, 5u, 0xac68ull, 0x0ull);
    {   /* 00607aef PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607af4u, 1u, 0x57ull, 0x0ull);
    {   /* 00607af4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607af5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00607af5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607af8u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00607af8 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00607afcu, 5u, 0xffe0ca75e8ull, 0x0ull);
    {   /* 00607afc CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x607b01u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00607b01u);
    s3_instruction(c, 0x00607b01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607b01 MOV ECX,EAX */
    s3_instruction(c, 0x00607b03u, 5u, 0xffe1fca5e8ull, 0x0ull);
    {   /* 00607b03 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607b08u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00607b08u);
    s3_instruction(c, 0x00607b08u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607b08 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607b0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00607b0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b0cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00607b0c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00607b10u, 5u, 0xffdfae08e8ull, 0x0ull);
    {   /* 00607b10 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607b15u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607b15u);
    s3_instruction(c, 0x00607b15u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607b15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607b17u, 1u, 0x59ull, 0x0ull);
    {   /* 00607b17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607b18u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607b20; }  /* 00607b18 JGE 0x607b20 */
    s3_instruction(c, 0x00607b1au, 1u, 0x50ull, 0x0ull);
    {   /* 00607b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b1bu, 5u, 0x4582c4e8ull, 0x0ull);
    {   /* 00607b1b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607b20u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607b20u);
L_00607b20: ;
    s3_instruction(c, 0x00607b20u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607b20 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607b23u, 1u, 0x50ull, 0x0ull);
    {   /* 00607b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b24u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00607b24 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00607b28u, 5u, 0xffdfadf0e8ull, 0x0ull);
    {   /* 00607b28 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607b2du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607b2du);
    s3_instruction(c, 0x00607b2du, 2u, 0xc085ull, 0x0ull);
    {   /* 00607b2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607b2fu, 1u, 0x59ull, 0x0ull);
    {   /* 00607b2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607b30u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607b38; }  /* 00607b30 JGE 0x607b38 */
    s3_instruction(c, 0x00607b32u, 1u, 0x50ull, 0x0ull);
    {   /* 00607b32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b33u, 5u, 0x4582ace8ull, 0x0ull);
    {   /* 00607b33 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607b38u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607b38u);
L_00607b38: ;
    s3_instruction(c, 0x00607b38u, 2u, 0x206aull, 0x0ull);
    {   /* 00607b38 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b3au, 1u, 0x58ull, 0x0ull);
    {   /* 00607b3a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00607b3bu, 5u, 0x459650e8ull, 0x0ull);
    {   /* 00607b3b CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x607b40u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00607b40u);
    s3_instruction(c, 0x00607b40u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00607b40 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00607b43u, 3u, 0x5d76ffull, 0x0ull);
    {   /* 00607b43 PUSH dword ptr [ESI + 0x5d] */
        uint32_t v_ = rd32((c->r[6] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b46u, 3u, 0x59c683ull, 0x0ull);
    {   /* 00607b46 ADD ESI,0x59 */
        uint32_t a_ = c->r[6], b_ = 0x59u;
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
    s3_instruction(c, 0x00607b49u, 1u, 0x56ull, 0x0ull);
    {   /* 00607b49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b4au, 5u, 0xffe6cb8ee8ull, 0x0ull);
    {   /* 00607b4a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x607b4fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00607b4fu);
    s3_instruction(c, 0x00607b4fu, 2u, 0xa6aull, 0x0ull);
    {   /* 00607b4f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b51u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00607b51 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b54u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00607b54 MOVSX EAX,AX */
    s3_instruction(c, 0x00607b57u, 1u, 0x50ull, 0x0ull);
    {   /* 00607b57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b58u, 5u, 0x459662e8ull, 0x0ull);
    {   /* 00607b58 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x607b5du);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00607b5du);
    s3_instruction(c, 0x00607b5du, 3u, 0x14c483ull, 0x0ull);
    {   /* 00607b5d ADD ESP,0x14 */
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
    s3_instruction(c, 0x00607b60u, 1u, 0x53ull, 0x0ull);
    {   /* 00607b60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b61u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607b61 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607b64u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00607b64 MOV ESI,EAX */
    s3_instruction(c, 0x00607b66u, 5u, 0xffdfb41ae8ull, 0x0ull);
    {   /* 00607b66 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607b6bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607b6bu);
    s3_instruction(c, 0x00607b6bu, 1u, 0x53ull, 0x0ull);
    {   /* 00607b6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b6cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607b6c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607b6fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00607b6f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00607b73u, 5u, 0xffdfb40de8ull, 0x0ull);
    {   /* 00607b73 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607b78u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607b78u);
    s3_instruction(c, 0x00607b78u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607b78 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00607b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b7cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607b7c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607b7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00607b7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b80u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607b80 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607b83u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00607b83 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00607b87u, 5u, 0xffe20919e8ull, 0x0ull);
    {   /* 00607b87 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x607b8cu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00607b8cu);
    s3_instruction(c, 0x00607b8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00607b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b8du, 1u, 0x51ull, 0x0ull);
    {   /* 00607b8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b8eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607b8e MOV ECX,ESP */
    s3_instruction(c, 0x00607b90u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00607b90 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00607b93u, 1u, 0x56ull, 0x0ull);
    {   /* 00607b93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b94u, 5u, 0xffdfb7e9e8ull, 0x0ull);
    {   /* 00607b94 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x607b99u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00607b99u);
    s3_instruction(c, 0x00607b99u, 5u, 0xbe68ull, 0x0ull);
    {   /* 00607b99 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b9eu, 1u, 0x57ull, 0x0ull);
    {   /* 00607b9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607b9fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00607b9f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607ba2u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00607ba2 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00607ba6u, 5u, 0xffe0c9cbe8ull, 0x0ull);
    {   /* 00607ba6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x607babu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00607babu);
    s3_instruction(c, 0x00607babu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607bab MOV ECX,EAX */
    s3_instruction(c, 0x00607badu, 5u, 0xffe1fbfbe8ull, 0x0ull);
    {   /* 00607bad CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607bb2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00607bb2u);
    s3_instruction(c, 0x00607bb2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607bb2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607bb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00607bb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607bb6u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00607bb6 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00607bbau, 5u, 0xffdfad5ee8ull, 0x0ull);
    {   /* 00607bba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607bbfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607bbfu);
    s3_instruction(c, 0x00607bbfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00607bbf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607bc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00607bc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607bc2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607bca; }  /* 00607bc2 JGE 0x607bca */
    s3_instruction(c, 0x00607bc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00607bc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607bc5u, 5u, 0x45821ae8ull, 0x0ull);
    {   /* 00607bc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607bcau);
L_00607bca: ;
    s3_instruction(c, 0x00607bcau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607bca LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00607bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607bceu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00607bce MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00607bd2u, 5u, 0xffdfad46e8ull, 0x0ull);
    {   /* 00607bd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607bd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607bd7u);
    s3_instruction(c, 0x00607bd7u, 2u, 0xff33ull, 0x0ull);
    {   /* 00607bd7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607bd9u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607bd9 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607bdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00607bdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607bdcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607be4; }  /* 00607bdc JGE 0x607be4 */
    s3_instruction(c, 0x00607bdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00607bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607bdfu, 5u, 0x458200e8ull, 0x0ull);
    {   /* 00607bdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607be4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607be4u);
L_00607be4: ;
    s3_instruction(c, 0x00607be4u, 3u, 0x807d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[7]));  /* 00607be4 MOV dword ptr [EBP + -0x80],EDI */
    s3_instruction(c, 0x00607be7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00607be7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00607beau, 6u, 0xe0b839ull, 0x0ull);
    {   /* 00607bea CMP dword ptr [EAX + 0xe0],EDI */
        uint32_t ad_ = (c->r[0] + 0xe0u);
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
    s3_instruction(c, 0x00607bf0u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00607bf0 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00607bf4u, 6u, 0x270850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00607e6a; }  /* 00607bf4 JNE 0x607e6a */
    s3_instruction(c, 0x00607bfau, 1u, 0x53ull, 0x0ull);
    {   /* 00607bfa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607bfbu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607bfb LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607bfeu, 5u, 0xffdfb382e8ull, 0x0ull);
    {   /* 00607bfe CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c03u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607c03u);
    s3_instruction(c, 0x00607c03u, 1u, 0x53ull, 0x0ull);
    {   /* 00607c03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c04u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607c04 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607c07u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00607c07 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00607c0bu, 5u, 0xffdfb375e8ull, 0x0ull);
    {   /* 00607c0b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c10u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607c10u);
    s3_instruction(c, 0x00607c10u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607c10 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607c13u, 1u, 0x50ull, 0x0ull);
    {   /* 00607c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c14u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607c14 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607c17u, 1u, 0x50ull, 0x0ull);
    {   /* 00607c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607c18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607c1bu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00607c1b MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00607c1fu, 5u, 0xffe20881e8ull, 0x0ull);
    {   /* 00607c1f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c24u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00607c24u);
    s3_instruction(c, 0x00607c24u, 1u, 0x50ull, 0x0ull);
    {   /* 00607c24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c25u, 1u, 0x51ull, 0x0ull);
    {   /* 00607c25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c26u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00607c26 MOV EAX,ESP */
    s3_instruction(c, 0x00607c28u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00607c28 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00607c2bu, 5u, 0xba0beull, 0x0ull);
    c->r[6] = 0xba0u;  /* 00607c2b MOV ESI,0xba0 */
    s3_instruction(c, 0x00607c30u, 1u, 0x56ull, 0x0ull);
    {   /* 00607c30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c31u, 1u, 0x50ull, 0x0ull);
    {   /* 00607c31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c32u, 5u, 0x196bcee8ull, 0x0ull);
    {   /* 00607c32 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c37u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00607c37u);
    s3_instruction(c, 0x00607c37u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607c37 MOV ECX,EAX */
    s3_instruction(c, 0x00607c39u, 5u, 0xffdfe654e8ull, 0x0ull);
    {   /* 00607c39 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c3eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00607c3eu);
    s3_instruction(c, 0x00607c3eu, 1u, 0x57ull, 0x0ull);
    {   /* 00607c3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c3fu, 2u, 0x1a6aull, 0x0ull);
    {   /* 00607c3f PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c41u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00607c41 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607c44u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00607c44 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00607c48u, 5u, 0xffe0c929e8ull, 0x0ull);
    {   /* 00607c48 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c4du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00607c4du);
    s3_instruction(c, 0x00607c4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607c4d MOV ECX,EAX */
    s3_instruction(c, 0x00607c4fu, 5u, 0xffe1fb59e8ull, 0x0ull);
    {   /* 00607c4f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607c54u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00607c54u);
    s3_instruction(c, 0x00607c54u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607c54 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607c57u, 1u, 0x50ull, 0x0ull);
    {   /* 00607c57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c58u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00607c58 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00607c5cu, 5u, 0xffdfacbce8ull, 0x0ull);
    {   /* 00607c5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607c61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607c61u);
    s3_instruction(c, 0x00607c61u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607c61 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607c63u, 1u, 0x59ull, 0x0ull);
    {   /* 00607c63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607c64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607c6c; }  /* 00607c64 JGE 0x607c6c */
    s3_instruction(c, 0x00607c66u, 1u, 0x50ull, 0x0ull);
    {   /* 00607c66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c67u, 5u, 0x458178e8ull, 0x0ull);
    {   /* 00607c67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607c6cu);
L_00607c6c: ;
    s3_instruction(c, 0x00607c6cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607c6c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00607c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c70u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00607c70 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00607c74u, 5u, 0xffdfaca4e8ull, 0x0ull);
    {   /* 00607c74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607c79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607c79u);
    s3_instruction(c, 0x00607c79u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607c79 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607c7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00607c7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607c7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607c84; }  /* 00607c7c JGE 0x607c84 */
    s3_instruction(c, 0x00607c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00607c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c7fu, 5u, 0x458160e8ull, 0x0ull);
    {   /* 00607c7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607c84u);
L_00607c84: ;
    s3_instruction(c, 0x00607c84u, 1u, 0x53ull, 0x0ull);
    {   /* 00607c84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c85u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607c85 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607c88u, 5u, 0xffdfb2f8e8ull, 0x0ull);
    {   /* 00607c88 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c8du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607c8du);
    s3_instruction(c, 0x00607c8du, 1u, 0x53ull, 0x0ull);
    {   /* 00607c8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c8eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607c8e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607c91u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00607c91 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00607c95u, 5u, 0xffdfb2ebe8ull, 0x0ull);
    {   /* 00607c95 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c9au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607c9au);
    s3_instruction(c, 0x00607c9au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607c9a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607c9du, 1u, 0x50ull, 0x0ull);
    {   /* 00607c9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607c9eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607c9e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607ca1u, 1u, 0x50ull, 0x0ull);
    {   /* 00607ca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ca2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607ca2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607ca5u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00607ca5 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00607ca9u, 5u, 0xffe207f7e8ull, 0x0ull);
    {   /* 00607ca9 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x607caeu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00607caeu);
    s3_instruction(c, 0x00607caeu, 1u, 0x50ull, 0x0ull);
    {   /* 00607cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cafu, 1u, 0x51ull, 0x0ull);
    {   /* 00607caf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cb0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00607cb0 MOV EAX,ESP */
    s3_instruction(c, 0x00607cb2u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00607cb2 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00607cb5u, 1u, 0x56ull, 0x0ull);
    {   /* 00607cb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00607cb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cb7u, 5u, 0x196b49e8ull, 0x0ull);
    {   /* 00607cb7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x607cbcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00607cbcu);
    s3_instruction(c, 0x00607cbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607cbc MOV ECX,EAX */
    s3_instruction(c, 0x00607cbeu, 5u, 0xffdfe5cfe8ull, 0x0ull);
    {   /* 00607cbe CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x607cc3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00607cc3u);
    s3_instruction(c, 0x00607cc3u, 2u, 0x246aull, 0x0ull);
    {   /* 00607cc3 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cc5u, 2u, 0x1a6aull, 0x0ull);
    {   /* 00607cc5 PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cc7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00607cc7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607ccau, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00607cca MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00607cceu, 5u, 0xffe0c8a3e8ull, 0x0ull);
    {   /* 00607cce CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x607cd3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00607cd3u);
    s3_instruction(c, 0x00607cd3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607cd3 MOV ECX,EAX */
    s3_instruction(c, 0x00607cd5u, 5u, 0xffe1fad3e8ull, 0x0ull);
    {   /* 00607cd5 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607cdau);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00607cdau);
    s3_instruction(c, 0x00607cdau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607cda LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607cddu, 1u, 0x50ull, 0x0ull);
    {   /* 00607cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cdeu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00607cde MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00607ce2u, 5u, 0xffdfac36e8ull, 0x0ull);
    {   /* 00607ce2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607ce7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607ce7u);
    s3_instruction(c, 0x00607ce7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607ce7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607ce9u, 1u, 0x59ull, 0x0ull);
    {   /* 00607ce9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607ceau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607cf2; }  /* 00607cea JGE 0x607cf2 */
    s3_instruction(c, 0x00607cecu, 1u, 0x50ull, 0x0ull);
    {   /* 00607cec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cedu, 5u, 0x4580f2e8ull, 0x0ull);
    {   /* 00607ced CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607cf2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607cf2u);
L_00607cf2: ;
    s3_instruction(c, 0x00607cf2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607cf2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00607cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607cf6u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00607cf6 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00607cfau, 5u, 0xffdfac1ee8ull, 0x0ull);
    {   /* 00607cfa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607cffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607cffu);
    s3_instruction(c, 0x00607cffu, 2u, 0xc73bull, 0x0ull);
    {   /* 00607cff CMP EAX,EDI */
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
    s3_instruction(c, 0x00607d01u, 1u, 0x59ull, 0x0ull);
    {   /* 00607d01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607d02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607d0a; }  /* 00607d02 JGE 0x607d0a */
    s3_instruction(c, 0x00607d04u, 1u, 0x50ull, 0x0ull);
    {   /* 00607d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d05u, 5u, 0x4580dae8ull, 0x0ull);
    {   /* 00607d05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607d0au);
L_00607d0a: ;
    s3_instruction(c, 0x00607d0au, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00607d0a LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00607d0du, 5u, 0xaf6fd068ull, 0x0ull);
    {   /* 00607d0d PUSH 0xaf6fd0 */
        uint32_t v_ = 0xaf6fd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d12u, 1u, 0x50ull, 0x0ull);
    {   /* 00607d12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d13u, 5u, 0xffe3de33e8ull, 0x0ull);
    {   /* 00607d13 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x607d18u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00607d18u);
    s3_instruction(c, 0x00607d18u, 1u, 0x59ull, 0x0ull);
    {   /* 00607d18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607d19u, 1u, 0x59ull, 0x0ull);
    {   /* 00607d19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607d1au, 1u, 0x53ull, 0x0ull);
    {   /* 00607d1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d1bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607d1b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607d1eu, 5u, 0xffdfb262e8ull, 0x0ull);
    {   /* 00607d1e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d23u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607d23u);
    s3_instruction(c, 0x00607d23u, 1u, 0x53ull, 0x0ull);
    {   /* 00607d23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d24u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607d24 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607d27u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00607d27 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00607d2bu, 5u, 0xffdfb255e8ull, 0x0ull);
    {   /* 00607d2b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d30u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607d30u);
    s3_instruction(c, 0x00607d30u, 1u, 0x57ull, 0x0ull);
    {   /* 00607d30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d31u, 1u, 0x57ull, 0x0ull);
    {   /* 00607d31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d32u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607d32 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607d35u, 1u, 0x50ull, 0x0ull);
    {   /* 00607d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d36u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607d36 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607d39u, 1u, 0x50ull, 0x0ull);
    {   /* 00607d39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d3au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00607d3a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00607d3du, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00607d3d MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00607d41u, 5u, 0xffe204e0e8ull, 0x0ull);
    {   /* 00607d41 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d46u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00607d46u);
    s3_instruction(c, 0x00607d46u, 1u, 0x51ull, 0x0ull);
    {   /* 00607d46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d47u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607d47 MOV ECX,ESP */
    s3_instruction(c, 0x00607d49u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00607d49 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00607d4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00607d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d4du, 5u, 0xffe1dd8be8ull, 0x0ull);
    {   /* 00607d4d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x607d52u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00607d52u);
    s3_instruction(c, 0x00607d52u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00607d52 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00607d55u, 1u, 0x50ull, 0x0ull);
    {   /* 00607d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d56u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00607d56 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00607d5au, 5u, 0xffdfe713e8ull, 0x0ull);
    {   /* 00607d5a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d5fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00607d5fu);
    s3_instruction(c, 0x00607d5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607d5f MOV ECX,EAX */
    s3_instruction(c, 0x00607d61u, 5u, 0xffdfa91ae8ull, 0x0ull);
    {   /* 00607d61 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d66u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00607d66u);
    s3_instruction(c, 0x00607d66u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607d66 MOV ECX,EAX */
    s3_instruction(c, 0x00607d68u, 5u, 0xffdfbd26e8ull, 0x0ull);
    {   /* 00607d68 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d6du);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00607d6du);
    s3_instruction(c, 0x00607d6du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607d6d MOV ECX,EAX */
    s3_instruction(c, 0x00607d6fu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00607d6f MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00607d73u, 5u, 0xffdfb53ae8ull, 0x0ull);
    {   /* 00607d73 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d78u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00607d78u);
    s3_instruction(c, 0x00607d78u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607d78 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607d7au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00607d7a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00607d7du, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00607d7d MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00607d80u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00607d9f; }  /* 00607d80 JE 0x607d9f */
    s3_instruction(c, 0x00607d82u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00607d82 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00607d85u, 1u, 0x50ull, 0x0ull);
    {   /* 00607d85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d86u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00607d86 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00607d89u, 5u, 0xffe16799e8ull, 0x0ull);
    {   /* 00607d89 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d8eu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00607d8eu);
    s3_instruction(c, 0x00607d8eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00607d8e CMP EAX,EDI */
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
    s3_instruction(c, 0x00607d90u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607d9f; }  /* 00607d90 JGE 0x607d9f */
    s3_instruction(c, 0x00607d92u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00607d92 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00607d97u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00607d9f; }  /* 00607d97 JE 0x607d9f */
    s3_instruction(c, 0x00607d99u, 1u, 0x50ull, 0x0ull);
    {   /* 00607d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607d9au, 5u, 0x458045e8ull, 0x0ull);
    {   /* 00607d9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607d9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607d9fu);
L_00607d9f: ;
    s3_instruction(c, 0x00607d9fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00607d9f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00607da2u, 1u, 0x50ull, 0x0ull);
    {   /* 00607da2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607da3u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00607da3 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00607da7u, 5u, 0xffdfab71e8ull, 0x0ull);
    {   /* 00607da7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607dacu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607dacu);
    s3_instruction(c, 0x00607dacu, 2u, 0xc73bull, 0x0ull);
    {   /* 00607dac CMP EAX,EDI */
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
    s3_instruction(c, 0x00607daeu, 1u, 0x59ull, 0x0ull);
    {   /* 00607dae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607dafu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607db7; }  /* 00607daf JGE 0x607db7 */
    s3_instruction(c, 0x00607db1u, 1u, 0x50ull, 0x0ull);
    {   /* 00607db1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607db2u, 5u, 0x45802de8ull, 0x0ull);
    {   /* 00607db2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607db7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607db7u);
L_00607db7: ;
    s3_instruction(c, 0x00607db7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607db7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607dbau, 1u, 0x50ull, 0x0ull);
    {   /* 00607dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607dbbu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00607dbb MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00607dbfu, 5u, 0xffdfab59e8ull, 0x0ull);
    {   /* 00607dbf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607dc4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607dc4u);
    s3_instruction(c, 0x00607dc4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607dc4 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607dc6u, 1u, 0x59ull, 0x0ull);
    {   /* 00607dc6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607dc7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607dcf; }  /* 00607dc7 JGE 0x607dcf */
    s3_instruction(c, 0x00607dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00607dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607dcau, 5u, 0x458015e8ull, 0x0ull);
    {   /* 00607dca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607dcfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607dcfu);
L_00607dcf: ;
    s3_instruction(c, 0x00607dcfu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607dcf LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607dd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00607dd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607dd3u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00607dd3 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00607dd7u, 5u, 0xffdfab41e8ull, 0x0ull);
    {   /* 00607dd7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607ddcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607ddcu);
    s3_instruction(c, 0x00607ddcu, 2u, 0xc73bull, 0x0ull);
    {   /* 00607ddc CMP EAX,EDI */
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
    s3_instruction(c, 0x00607ddeu, 1u, 0x59ull, 0x0ull);
    {   /* 00607dde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607ddfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607de7; }  /* 00607ddf JGE 0x607de7 */
    s3_instruction(c, 0x00607de1u, 1u, 0x50ull, 0x0ull);
    {   /* 00607de1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607de2u, 5u, 0x457ffde8ull, 0x0ull);
    {   /* 00607de2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607de7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607de7u);
L_00607de7: ;
    s3_instruction(c, 0x00607de7u, 2u, 0x36aull, 0x0ull);
    {   /* 00607de7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607de9u, 5u, 0xff68ull, 0x0ull);
    {   /* 00607de9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607deeu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00607dee LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00607df1u, 5u, 0xffdfb1b5e8ull, 0x0ull);
    {   /* 00607df1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x607df6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00607df6u);
    s3_instruction(c, 0x00607df6u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00607df6 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00607df9u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00607df9 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00607dfdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00607e09; }  /* 00607dfd JNE 0x607e09 */
    s3_instruction(c, 0x00607dffu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00607dff PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e04u, 5u, 0x457fdbe8ull, 0x0ull);
    {   /* 00607e04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607e09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607e09u);
L_00607e09: ;
    s3_instruction(c, 0x00607e09u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 00607e09 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607e0cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00607e0c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00607e0eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00607e0e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00607e11u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00607e11 MOV EDI,ESP */
    s3_instruction(c, 0x00607e13u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00607e13 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e16u, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 00607e16 LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00607e19u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00607e19 MOVSD */
    s3_instruction(c, 0x00607e1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00607e1a MOVSD */
    s3_instruction(c, 0x00607e1bu, 2u, 0x156aull, 0x0ull);
    {   /* 00607e1b PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e1du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00607e1d MOVSD */
    s3_instruction(c, 0x00607e1eu, 2u, 0x346aull, 0x0ull);
    {   /* 00607e1e PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e20u, 1u, 0x53ull, 0x0ull);
    {   /* 00607e20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00607e21 MOVSD */
    s3_instruction(c, 0x00607e22u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00607e22 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x607e28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00607e28u);
    s3_instruction(c, 0x00607e28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607e28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607e2au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607e38; }  /* 00607e2a JGE 0x607e38 */
    s3_instruction(c, 0x00607e2cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00607e2c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e31u, 1u, 0x53ull, 0x0ull);
    {   /* 00607e31 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e32u, 1u, 0x50ull, 0x0ull);
    {   /* 00607e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e33u, 5u, 0x457fbae8ull, 0x0ull);
    {   /* 00607e33 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x607e38u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00607e38u);
L_00607e38: ;
    s3_instruction(c, 0x00607e38u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00607e38 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00607e3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00607e3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e3cu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00607e3c MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00607e40u, 5u, 0xffdfaad8e8ull, 0x0ull);
    {   /* 00607e40 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607e45u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607e45u);
    s3_instruction(c, 0x00607e45u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607e45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607e47u, 1u, 0x59ull, 0x0ull);
    {   /* 00607e47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607e48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607e50; }  /* 00607e48 JGE 0x607e50 */
    s3_instruction(c, 0x00607e4au, 1u, 0x50ull, 0x0ull);
    {   /* 00607e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e4bu, 5u, 0x457f94e8ull, 0x0ull);
    {   /* 00607e4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607e50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607e50u);
L_00607e50: ;
    s3_instruction(c, 0x00607e50u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00607e50 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00607e53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607e53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607e55u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00607e55 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00607e59u, 6u, 0xb03840full, 0x0ull);
    if (c->eflags_zf) { goto L_00608962; }  /* 00607e59 JE 0x608962 */
    s3_instruction(c, 0x00607e5fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00607e5f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00607e61u, 1u, 0x50ull, 0x0ull);
    {   /* 00607e61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e62u, 3u, 0x851ffull, 0x0ull);
    {   /* 00607e62 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x607e65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00607e65u);
    s3_instruction(c, 0x00607e65u, 5u, 0xaf8e9ull, 0x0ull);
    goto L_00608962;  /* 00607e65 JMP 0x608962 */
L_00607e6a: ;
    s3_instruction(c, 0x00607e6au, 6u, 0xd8b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xd8u));  /* 00607e6a MOV ESI,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x00607e70u, 6u, 0xd4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd4u));  /* 00607e70 MOV EAX,dword ptr [EAX + 0xd4] */
    s3_instruction(c, 0x00607e76u, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 00607e76 SHL ESI,0x4 */
    s3_instruction(c, 0x00607e79u, 6u, 0x13cb003ull, 0x0ull);
    {   /* 00607e79 ADD ESI,dword ptr [EAX + 0x13c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x13cu));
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
    s3_instruction(c, 0x00607e7fu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00607e7f MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00607e82u, 3u, 0xa87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[6]));  /* 00607e82 MOV dword ptr [EBP + -0x58],ESI */
    s3_instruction(c, 0x00607e85u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00607e85 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00607e88u, 5u, 0xba168ull, 0x0ull);
    {   /* 00607e88 PUSH 0xba1 */
        uint32_t v_ = 0xba1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e8du, 1u, 0x50ull, 0x0ull);
    {   /* 00607e8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607e8eu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00607e8e MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00607e92u, 5u, 0x19696ee8ull, 0x0ull);
    {   /* 00607e92 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x607e97u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00607e97u);
    s3_instruction(c, 0x00607e97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607e97 MOV ECX,EAX */
    s3_instruction(c, 0x00607e99u, 5u, 0xffdfe3d8e8ull, 0x0ull);
    {   /* 00607e99 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x607e9eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00607e9eu);
    s3_instruction(c, 0x00607e9eu, 2u, 0x36ffull, 0x0ull);
    {   /* 00607e9e PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ea0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00607ea0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00607ea2u, 1u, 0x50ull, 0x0ull);
    {   /* 00607ea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ea3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00607ea3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00607ea6u, 1u, 0x50ull, 0x0ull);
    {   /* 00607ea6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ea7u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00607ea7 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00607eabu, 5u, 0xffe0e971e8ull, 0x0ull);
    {   /* 00607eab CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x607eb0u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00607eb0u);
    s3_instruction(c, 0x00607eb0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00607eb0 ADD ESP,0xc */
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
    s3_instruction(c, 0x00607eb3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00607eb3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00607eb6u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00607eb6 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00607ebau, 5u, 0xffdfa79fe8ull, 0x0ull);
    {   /* 00607eba CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x607ebfu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00607ebfu);
    s3_instruction(c, 0x00607ebfu, 1u, 0x53ull, 0x0ull);
    {   /* 00607ebf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ec0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607ec0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607ec3u, 5u, 0xffdfb0bde8ull, 0x0ull);
    {   /* 00607ec3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ec8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607ec8u);
    s3_instruction(c, 0x00607ec8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607ec8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 00607ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607eccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00607ecc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00607ecfu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00607ecf MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00607ed3u, 5u, 0xffe0c7b4e8ull, 0x0ull);
    {   /* 00607ed3 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x607ed8u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00607ed8u);
    s3_instruction(c, 0x00607ed8u, 1u, 0x51ull, 0x0ull);
    {   /* 00607ed8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ed9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607ed9 MOV ECX,ESP */
    s3_instruction(c, 0x00607edbu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00607edb MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00607edeu, 1u, 0x50ull, 0x0ull);
    {   /* 00607ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607edfu, 5u, 0xffdfb49ee8ull, 0x0ull);
    {   /* 00607edf CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ee4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00607ee4u);
    s3_instruction(c, 0x00607ee4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607ee4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607ee7u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00607ee7 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00607eebu, 5u, 0xffe205b8e8ull, 0x0ull);
    {   /* 00607eeb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ef0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00607ef0u);
    s3_instruction(c, 0x00607ef0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607ef0 MOV ECX,EAX */
    s3_instruction(c, 0x00607ef2u, 5u, 0xffe1f937e8ull, 0x0ull);
    {   /* 00607ef2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x607ef7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00607ef7u);
    s3_instruction(c, 0x00607ef7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607ef7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607efau, 1u, 0x50ull, 0x0ull);
    {   /* 00607efa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607efbu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00607efb MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00607effu, 5u, 0xffdfaa19e8ull, 0x0ull);
    {   /* 00607eff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607f04u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607f04u);
    s3_instruction(c, 0x00607f04u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607f04 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607f06u, 1u, 0x59ull, 0x0ull);
    {   /* 00607f06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607f07u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607f0f; }  /* 00607f07 JGE 0x607f0f */
    s3_instruction(c, 0x00607f09u, 1u, 0x50ull, 0x0ull);
    {   /* 00607f09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f0au, 5u, 0x457ed5e8ull, 0x0ull);
    {   /* 00607f0a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f0fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607f0fu);
L_00607f0f: ;
    s3_instruction(c, 0x00607f0fu, 1u, 0x53ull, 0x0ull);
    {   /* 00607f0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f10u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00607f10 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607f13u, 5u, 0xffdfb06de8ull, 0x0ull);
    {   /* 00607f13 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f18u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607f18u);
    s3_instruction(c, 0x00607f18u, 1u, 0x53ull, 0x0ull);
    {   /* 00607f18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f19u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607f19 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607f1cu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00607f1c MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00607f20u, 5u, 0xffdfb060e8ull, 0x0ull);
    {   /* 00607f20 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f25u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607f25u);
    s3_instruction(c, 0x00607f25u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607f25 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607f28u, 1u, 0x50ull, 0x0ull);
    {   /* 00607f28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f29u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607f29 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607f2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00607f2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f2du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607f2d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607f30u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00607f30 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00607f34u, 5u, 0xffe2056ce8ull, 0x0ull);
    {   /* 00607f34 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f39u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00607f39u);
    s3_instruction(c, 0x00607f39u, 1u, 0x50ull, 0x0ull);
    {   /* 00607f39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f3au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00607f3a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00607f3du, 5u, 0xffe0c74ae8ull, 0x0ull);
    {   /* 00607f3d CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x607f42u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00607f42u);
    s3_instruction(c, 0x00607f42u, 1u, 0x51ull, 0x0ull);
    {   /* 00607f42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f43u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607f43 MOV ECX,ESP */
    s3_instruction(c, 0x00607f45u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00607f45 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00607f48u, 1u, 0x50ull, 0x0ull);
    {   /* 00607f48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f49u, 5u, 0xffdfb434e8ull, 0x0ull);
    {   /* 00607f49 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f4eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00607f4eu);
    s3_instruction(c, 0x00607f4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00607f4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f4fu, 2u, 0x56aull, 0x0ull);
    {   /* 00607f4f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f51u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00607f51 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00607f54u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00607f54 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00607f58u, 5u, 0xffe0c619e8ull, 0x0ull);
    {   /* 00607f58 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f5du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00607f5du);
    s3_instruction(c, 0x00607f5du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607f5d MOV ECX,EAX */
    s3_instruction(c, 0x00607f5fu, 5u, 0xffe1f849e8ull, 0x0ull);
    {   /* 00607f5f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607f64u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00607f64u);
    s3_instruction(c, 0x00607f64u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607f64 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607f67u, 1u, 0x50ull, 0x0ull);
    {   /* 00607f67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f68u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00607f68 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00607f6cu, 5u, 0xffdfa9ace8ull, 0x0ull);
    {   /* 00607f6c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607f71u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607f71u);
    s3_instruction(c, 0x00607f71u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607f71 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607f73u, 1u, 0x59ull, 0x0ull);
    {   /* 00607f73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607f74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607f7c; }  /* 00607f74 JGE 0x607f7c */
    s3_instruction(c, 0x00607f76u, 1u, 0x50ull, 0x0ull);
    {   /* 00607f76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f77u, 5u, 0x457e68e8ull, 0x0ull);
    {   /* 00607f77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607f7cu);
L_00607f7c: ;
    s3_instruction(c, 0x00607f7cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00607f7c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00607f7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00607f7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f80u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00607f80 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00607f84u, 5u, 0xffdfa994e8ull, 0x0ull);
    {   /* 00607f84 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607f89u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607f89u);
    s3_instruction(c, 0x00607f89u, 2u, 0xc73bull, 0x0ull);
    {   /* 00607f89 CMP EAX,EDI */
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
    s3_instruction(c, 0x00607f8bu, 1u, 0x59ull, 0x0ull);
    {   /* 00607f8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607f8cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00607f94; }  /* 00607f8c JGE 0x607f94 */
    s3_instruction(c, 0x00607f8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00607f8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f8fu, 5u, 0x457e50e8ull, 0x0ull);
    {   /* 00607f8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00607f94u);
L_00607f94: ;
    s3_instruction(c, 0x00607f94u, 2u, 0x206aull, 0x0ull);
    {   /* 00607f94 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607f96u, 1u, 0x58ull, 0x0ull);
    {   /* 00607f96 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00607f97u, 5u, 0x4591f4e8ull, 0x0ull);
    {   /* 00607f97 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x607f9cu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00607f9cu);
    s3_instruction(c, 0x00607f9cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00607f9c MOV EDI,ESP */
    s3_instruction(c, 0x00607f9eu, 3u, 0x476ffull, 0x0ull);
    {   /* 00607f9e PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607fa1u, 5u, 0x459a8de8ull, 0x0ull);
    {   /* 00607fa1 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x607fa6u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00607fa6u);
    s3_instruction(c, 0x00607fa6u, 2u, 0xa6aull, 0x0ull);
    {   /* 00607fa6 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607fa8u, 1u, 0x57ull, 0x0ull);
    {   /* 00607fa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607fa9u, 1u, 0x50ull, 0x0ull);
    {   /* 00607fa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607faau, 5u, 0x459210e8ull, 0x0ull);
    {   /* 00607faa CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x607fafu);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00607fafu);
    s3_instruction(c, 0x00607fafu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00607faf ADD ESP,0x10 */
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
    s3_instruction(c, 0x00607fb2u, 1u, 0x53ull, 0x0ull);
    {   /* 00607fb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607fb3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00607fb3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607fb6u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00607fb6 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00607fb9u, 5u, 0xffdfafc7e8ull, 0x0ull);
    {   /* 00607fb9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x607fbeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00607fbeu);
    s3_instruction(c, 0x00607fbeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607fbe LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607fc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00607fc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607fc2u, 1u, 0x51ull, 0x0ull);
    {   /* 00607fc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607fc3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00607fc3 MOV ECX,ESP */
    s3_instruction(c, 0x00607fc5u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00607fc5 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00607fc8u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00607fc8 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607fcbu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00607fcb MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00607fcfu, 5u, 0xffdfb3aee8ull, 0x0ull);
    {   /* 00607fcf CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x607fd4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00607fd4u);
    s3_instruction(c, 0x00607fd4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00607fd4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00607fd7u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00607fd7 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00607fdbu, 5u, 0xffe204c8e8ull, 0x0ull);
    {   /* 00607fdb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x607fe0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00607fe0u);
    s3_instruction(c, 0x00607fe0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00607fe0 MOV ECX,EAX */
    s3_instruction(c, 0x00607fe2u, 5u, 0xffe1f847e8ull, 0x0ull);
    {   /* 00607fe2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x607fe7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00607fe7u);
    s3_instruction(c, 0x00607fe7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00607fe7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00607feau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00607fea LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00607fedu, 1u, 0x50ull, 0x0ull);
    {   /* 00607fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607feeu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00607fee MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00607ff2u, 5u, 0xffdfa926e8ull, 0x0ull);
    {   /* 00607ff2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x607ff7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00607ff7u);
    s3_instruction(c, 0x00607ff7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00607ff7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607ff9u, 1u, 0x59ull, 0x0ull);
    {   /* 00607ff9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00607ffau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608002; }  /* 00607ffa JGE 0x608002 */
    s3_instruction(c, 0x00607ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 00607ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607ffdu, 5u, 0x457de2e8ull, 0x0ull);
    {   /* 00607ffd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608002u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608002u);
L_00608002: ;
    s3_instruction(c, 0x00608002u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00608002 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00608008u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00608008 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0060800eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060800e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060800fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0060800f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x608011u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608011u);
    s3_instruction(c, 0x00608011u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00608011 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00608017u, 1u, 0x53ull, 0x0ull);
    {   /* 00608017 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608018u, 1u, 0x50ull, 0x0ull);
    {   /* 00608018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608019u, 5u, 0xffdfab6ee8ull, 0x0ull);
    {   /* 00608019 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60801eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060801eu);
    s3_instruction(c, 0x0060801eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060801e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608020u, 1u, 0x59ull, 0x0ull);
    {   /* 00608020 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608021u, 1u, 0x59ull, 0x0ull);
    {   /* 00608021 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608022u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060802a; }  /* 00608022 JGE 0x60802a */
    s3_instruction(c, 0x00608024u, 1u, 0x50ull, 0x0ull);
    {   /* 00608024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608025u, 5u, 0x457dbae8ull, 0x0ull);
    {   /* 00608025 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60802au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060802au);
L_0060802a: ;
    s3_instruction(c, 0x0060802au, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0060802a LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00608030u, 1u, 0x50ull, 0x0ull);
    {   /* 00608030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608031u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00608031 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00608035u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00608035 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x608037u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608037u);
    s3_instruction(c, 0x00608037u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00608037 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0060803du, 1u, 0x53ull, 0x0ull);
    {   /* 0060803d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060803eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060803e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060803fu, 5u, 0xffdfab48e8ull, 0x0ull);
    {   /* 0060803f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x608044u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00608044u);
    s3_instruction(c, 0x00608044u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608044 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608046u, 1u, 0x59ull, 0x0ull);
    {   /* 00608046 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608047u, 1u, 0x59ull, 0x0ull);
    {   /* 00608047 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608048u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608050; }  /* 00608048 JGE 0x608050 */
    s3_instruction(c, 0x0060804au, 1u, 0x50ull, 0x0ull);
    {   /* 0060804a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060804bu, 5u, 0x457d94e8ull, 0x0ull);
    {   /* 0060804b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608050u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608050u);
L_00608050: ;
    s3_instruction(c, 0x00608050u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00608050 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00608056u, 1u, 0x50ull, 0x0ull);
    {   /* 00608056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608057u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00608057 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0060805du, 1u, 0x50ull, 0x0ull);
    {   /* 0060805d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060805eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0060805e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00608061u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00608061 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00608065u, 5u, 0xffe2043be8ull, 0x0ull);
    {   /* 00608065 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60806au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0060806au);
    s3_instruction(c, 0x0060806au, 1u, 0x50ull, 0x0ull);
    {   /* 0060806a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060806bu, 1u, 0x51ull, 0x0ull);
    {   /* 0060806b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060806cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060806c MOV ECX,ESP */
    s3_instruction(c, 0x0060806eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0060806e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00608071u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00608071 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608074u, 5u, 0xffdfb309e8ull, 0x0ull);
    {   /* 00608074 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x608079u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00608079u);
    s3_instruction(c, 0x00608079u, 5u, 0x9fb8ull, 0x0ull);
    c->r[0] = 0x9fu;  /* 00608079 MOV EAX,0x9f */
    s3_instruction(c, 0x0060807eu, 3u, 0xec452bull, 0x0ull);
    {   /* 0060807e SUB EAX,dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x00608081u, 2u, 0x6aull, 0x0ull);
    {   /* 00608081 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608083u, 1u, 0x50ull, 0x0ull);
    {   /* 00608083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608084u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00608084 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00608087u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00608087 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x0060808bu, 5u, 0xffe0c4e6e8ull, 0x0ull);
    {   /* 0060808b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x608090u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00608090u);
    s3_instruction(c, 0x00608090u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00608090 MOV ECX,EAX */
    s3_instruction(c, 0x00608092u, 5u, 0xffe1f716e8ull, 0x0ull);
    {   /* 00608092 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x608097u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00608097u);
    s3_instruction(c, 0x00608097u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00608097 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0060809du, 1u, 0x50ull, 0x0ull);
    {   /* 0060809d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060809eu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 0060809e MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x006080a2u, 5u, 0xffdfa876e8ull, 0x0ull);
    {   /* 006080a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6080a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006080a7u);
    s3_instruction(c, 0x006080a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006080a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006080a9u, 1u, 0x59ull, 0x0ull);
    {   /* 006080a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006080aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006080b2; }  /* 006080aa JGE 0x6080b2 */
    s3_instruction(c, 0x006080acu, 1u, 0x50ull, 0x0ull);
    {   /* 006080ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006080adu, 5u, 0x457d32e8ull, 0x0ull);
    {   /* 006080ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6080b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006080b2u);
L_006080b2: ;
    s3_instruction(c, 0x006080b2u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 006080b2 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006080b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006080b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006080b9u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 006080b9 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x006080bdu, 5u, 0xffdfa85be8ull, 0x0ull);
    {   /* 006080bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6080c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006080c2u);
    s3_instruction(c, 0x006080c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006080c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006080c4u, 1u, 0x59ull, 0x0ull);
    {   /* 006080c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006080c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006080cd; }  /* 006080c5 JGE 0x6080cd */
    s3_instruction(c, 0x006080c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006080c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006080c8u, 5u, 0x457d17e8ull, 0x0ull);
    {   /* 006080c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6080cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006080cdu);
L_006080cd: ;
    s3_instruction(c, 0x006080cdu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006080cd MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006080d0u, 2u, 0xf685ull, 0x0ull);
    {   /* 006080d0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006080d2u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006080db; }  /* 006080d2 JLE 0x6080db */
    s3_instruction(c, 0x006080d4u, 5u, 0xaf6eacbeull, 0x0ull);
    c->r[6] = 0xaf6eacu;  /* 006080d4 MOV ESI,0xaf6eac */
    s3_instruction(c, 0x006080d9u, 2u, 0xcebull, 0x0ull);
    goto L_006080e7;  /* 006080d9 JMP 0x6080e7 */
L_006080db: ;
    s3_instruction(c, 0x006080dbu, 5u, 0xaf6ea0beull, 0x0ull);
    c->r[6] = 0xaf6ea0u;  /* 006080db MOV ESI,0xaf6ea0 */
    s3_instruction(c, 0x006080e0u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006080e7; }  /* 006080e0 JL 0x6080e7 */
    s3_instruction(c, 0x006080e2u, 5u, 0xaf6e94beull, 0x0ull);
    c->r[6] = 0xaf6e94u;  /* 006080e2 MOV ESI,0xaf6e94 */
L_006080e7: ;
    s3_instruction(c, 0x006080e7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006080e7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006080eau, 5u, 0xba368ull, 0x0ull);
    {   /* 006080ea PUSH 0xba3 */
        uint32_t v_ = 0xba3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006080efu, 1u, 0x50ull, 0x0ull);
    {   /* 006080ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006080f0u, 5u, 0x196710e8ull, 0x0ull);
    {   /* 006080f0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6080f5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006080f5u);
    s3_instruction(c, 0x006080f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006080f5 MOV ECX,EAX */
    s3_instruction(c, 0x006080f7u, 5u, 0xffdfe17ae8ull, 0x0ull);
    {   /* 006080f7 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6080fcu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006080fcu);
    s3_instruction(c, 0x006080fcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006080fc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006080feu, 1u, 0x56ull, 0x0ull);
    {   /* 006080fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006080ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006080ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608100u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00608100 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00608103u, 1u, 0x50ull, 0x0ull);
    {   /* 00608103 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608104u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00608104 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00608108u, 5u, 0xffe0e714e8ull, 0x0ull);
    {   /* 00608108 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x60810du);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0060810du);
    s3_instruction(c, 0x0060810du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0060810d ADD ESP,0xc */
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
    s3_instruction(c, 0x00608110u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00608110 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00608113u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00608113 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00608117u, 5u, 0xffdfa542e8ull, 0x0ull);
    {   /* 00608117 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60811cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060811cu);
    s3_instruction(c, 0x0060811cu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0060811c LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00608122u, 1u, 0x50ull, 0x0ull);
    {   /* 00608122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608123u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00608123 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x608125u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608125u);
    s3_instruction(c, 0x00608125u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00608125 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0060812bu, 1u, 0x53ull, 0x0ull);
    {   /* 0060812b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060812cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060812c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060812du, 5u, 0xffdfaa5ae8ull, 0x0ull);
    {   /* 0060812d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x608132u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00608132u);
    s3_instruction(c, 0x00608132u, 2u, 0xf633ull, 0x0ull);
    {   /* 00608132 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608134u, 2u, 0xc63bull, 0x0ull);
    {   /* 00608134 CMP EAX,ESI */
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
    s3_instruction(c, 0x00608136u, 1u, 0x59ull, 0x0ull);
    {   /* 00608136 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608137u, 1u, 0x59ull, 0x0ull);
    {   /* 00608137 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608138u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608140; }  /* 00608138 JGE 0x608140 */
    s3_instruction(c, 0x0060813au, 1u, 0x50ull, 0x0ull);
    {   /* 0060813a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060813bu, 5u, 0x457ca4e8ull, 0x0ull);
    {   /* 0060813b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608140u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608140u);
L_00608140: ;
    s3_instruction(c, 0x00608140u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00608140 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00608146u, 1u, 0x50ull, 0x0ull);
    {   /* 00608146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608147u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00608147 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0060814bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0060814b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x60814du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060814du);
    s3_instruction(c, 0x0060814du, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0060814d LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00608153u, 1u, 0x53ull, 0x0ull);
    {   /* 00608153 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608154u, 1u, 0x50ull, 0x0ull);
    {   /* 00608154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608155u, 5u, 0xffdfaa32e8ull, 0x0ull);
    {   /* 00608155 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60815au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060815au);
    s3_instruction(c, 0x0060815au, 2u, 0xc63bull, 0x0ull);
    {   /* 0060815a CMP EAX,ESI */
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
    s3_instruction(c, 0x0060815cu, 1u, 0x59ull, 0x0ull);
    {   /* 0060815c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060815du, 1u, 0x59ull, 0x0ull);
    {   /* 0060815d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060815eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608166; }  /* 0060815e JGE 0x608166 */
    s3_instruction(c, 0x00608160u, 1u, 0x50ull, 0x0ull);
    {   /* 00608160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608161u, 5u, 0x457c7ee8ull, 0x0ull);
    {   /* 00608161 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608166u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608166u);
L_00608166: ;
    s3_instruction(c, 0x00608166u, 1u, 0x56ull, 0x0ull);
    {   /* 00608166 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608167u, 1u, 0x56ull, 0x0ull);
    {   /* 00608167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608168u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00608168 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0060816eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060816e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060816fu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0060816f LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00608175u, 1u, 0x50ull, 0x0ull);
    {   /* 00608175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608176u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00608176 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00608179u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00608179 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x0060817du, 5u, 0xffe0c50ae8ull, 0x0ull);
    {   /* 0060817d CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x608182u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00608182u);
    s3_instruction(c, 0x00608182u, 1u, 0x51ull, 0x0ull);
    {   /* 00608182 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608183u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00608183 MOV ECX,ESP */
    s3_instruction(c, 0x00608185u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00608185 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00608188u, 1u, 0x50ull, 0x0ull);
    {   /* 00608188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608189u, 5u, 0xffdfb1f4e8ull, 0x0ull);
    {   /* 00608189 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x60818eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0060818eu);
    s3_instruction(c, 0x0060818eu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0060818e LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00608194u, 1u, 0x50ull, 0x0ull);
    {   /* 00608194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608195u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00608195 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00608199u, 5u, 0xffdfe2d4e8ull, 0x0ull);
    {   /* 00608199 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x60819eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0060819eu);
    s3_instruction(c, 0x0060819eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060819e MOV ECX,EAX */
    s3_instruction(c, 0x006081a0u, 5u, 0xffdfa4dbe8ull, 0x0ull);
    {   /* 006081a0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6081a5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006081a5u);
    s3_instruction(c, 0x006081a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006081a5 MOV ECX,EAX */
    s3_instruction(c, 0x006081a7u, 5u, 0xffdfb8e7e8ull, 0x0ull);
    {   /* 006081a7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6081acu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006081acu);
    s3_instruction(c, 0x006081acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006081ac MOV ECX,EAX */
    s3_instruction(c, 0x006081aeu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006081ae MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006081b2u, 5u, 0xffdfb0fbe8ull, 0x0ull);
    {   /* 006081b2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6081b7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006081b7u);
    s3_instruction(c, 0x006081b7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006081b7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006081b9u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006081b9 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x006081bcu, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 006081bc MOV dword ptr [EBP + -0x54],ESI */
    s3_instruction(c, 0x006081bfu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006081de; }  /* 006081bf JE 0x6081de */
    s3_instruction(c, 0x006081c1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006081c1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006081c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006081c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006081c5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006081c5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006081c8u, 5u, 0xffe1635ae8ull, 0x0ull);
    {   /* 006081c8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6081cdu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006081cdu);
    s3_instruction(c, 0x006081cdu, 2u, 0xc63bull, 0x0ull);
    {   /* 006081cd CMP EAX,ESI */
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
    s3_instruction(c, 0x006081cfu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006081de; }  /* 006081cf JGE 0x6081de */
    s3_instruction(c, 0x006081d1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006081d1 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006081d6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006081de; }  /* 006081d6 JE 0x6081de */
    s3_instruction(c, 0x006081d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006081d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006081d9u, 5u, 0x457c06e8ull, 0x0ull);
    {   /* 006081d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6081deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006081deu);
L_006081de: ;
    s3_instruction(c, 0x006081deu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 006081de LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006081e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006081e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006081e5u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 006081e5 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x006081e9u, 5u, 0xffdfa72fe8ull, 0x0ull);
    {   /* 006081e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6081eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006081eeu);
    s3_instruction(c, 0x006081eeu, 2u, 0xc63bull, 0x0ull);
    {   /* 006081ee CMP EAX,ESI */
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
    s3_instruction(c, 0x006081f0u, 1u, 0x59ull, 0x0ull);
    {   /* 006081f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006081f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006081f9; }  /* 006081f1 JGE 0x6081f9 */
    s3_instruction(c, 0x006081f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006081f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006081f4u, 5u, 0x457bebe8ull, 0x0ull);
    {   /* 006081f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6081f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006081f9u);
L_006081f9: ;
    s3_instruction(c, 0x006081f9u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 006081f9 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006081ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006081ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608200u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00608200 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00608204u, 5u, 0xffdfa714e8ull, 0x0ull);
    {   /* 00608204 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608209u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608209u);
    s3_instruction(c, 0x00608209u, 2u, 0xc63bull, 0x0ull);
    {   /* 00608209 CMP EAX,ESI */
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
    s3_instruction(c, 0x0060820bu, 1u, 0x59ull, 0x0ull);
    {   /* 0060820b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060820cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608214; }  /* 0060820c JGE 0x608214 */
    s3_instruction(c, 0x0060820eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060820e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060820fu, 5u, 0x457bd0e8ull, 0x0ull);
    {   /* 0060820f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608214u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608214u);
L_00608214: ;
    s3_instruction(c, 0x00608214u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00608214 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0060821au, 1u, 0x50ull, 0x0ull);
    {   /* 0060821a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060821bu, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0060821b MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0060821fu, 5u, 0xffdfa6f9e8ull, 0x0ull);
    {   /* 0060821f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608224u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608224u);
    s3_instruction(c, 0x00608224u, 2u, 0xc63bull, 0x0ull);
    {   /* 00608224 CMP EAX,ESI */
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
    s3_instruction(c, 0x00608226u, 1u, 0x59ull, 0x0ull);
    {   /* 00608226 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608227u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060822f; }  /* 00608227 JGE 0x60822f */
    s3_instruction(c, 0x00608229u, 1u, 0x50ull, 0x0ull);
    {   /* 00608229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060822au, 5u, 0x457bb5e8ull, 0x0ull);
    {   /* 0060822a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60822fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060822fu);
L_0060822f: ;
    s3_instruction(c, 0x0060822fu, 2u, 0x36aull, 0x0ull);
    {   /* 0060822f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608231u, 5u, 0xff68ull, 0x0ull);
    {   /* 00608231 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608236u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00608236 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00608239u, 5u, 0xffdfad6de8ull, 0x0ull);
    {   /* 00608239 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x60823eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0060823eu);
    s3_instruction(c, 0x0060823eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0060823e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00608241u, 2u, 0xce3bull, 0x0ull);
    {   /* 00608241 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608243u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00608243 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00608247u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00608256; }  /* 00608247 JNE 0x608256 */
    s3_instruction(c, 0x00608249u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00608249 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060824eu, 5u, 0x457b91e8ull, 0x0ull);
    {   /* 0060824e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608253u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608253u);
    s3_instruction(c, 0x00608253u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00608253 MOV ECX,dword ptr [EBP + -0x10] */
L_00608256: ;
    s3_instruction(c, 0x00608256u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 00608256 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00608259u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00608259 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0060825cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0060825c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0060825eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0060825e NEG EAX */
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
    s3_instruction(c, 0x00608260u, 2u, 0xc01bull, 0x0ull);
    {   /* 00608260 SBB EAX,EAX */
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
    s3_instruction(c, 0x00608262u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00608262 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00608265u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00608265 MOV EDI,ESP */
    s3_instruction(c, 0x00608267u, 3u, 0xac75ffull, 0x0ull);
    {   /* 00608267 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060826au, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0060826a LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060826du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060826d MOVSD */
    s3_instruction(c, 0x0060826eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060826e MOVSD */
    s3_instruction(c, 0x0060826fu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0060826f AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608272u, 3u, 0x6c083ull, 0x0ull);
    {   /* 00608272 ADD EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x00608275u, 1u, 0x50ull, 0x0ull);
    {   /* 00608275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608276u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00608276 MOVSD */
    s3_instruction(c, 0x00608277u, 5u, 0xa068ull, 0x0ull);
    {   /* 00608277 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060827cu, 1u, 0x51ull, 0x0ull);
    {   /* 0060827c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060827du, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0060827d MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00608280u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00608280 MOVSD */
    s3_instruction(c, 0x00608281u, 6u, 0x8092ffull, 0x0ull);
    {   /* 00608281 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x608287u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608287u);
    s3_instruction(c, 0x00608287u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608287 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608289u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608299; }  /* 00608289 JGE 0x608299 */
    s3_instruction(c, 0x0060828bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0060828b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608290u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00608290 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608293u, 1u, 0x50ull, 0x0ull);
    {   /* 00608293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608294u, 5u, 0x457b59e8ull, 0x0ull);
    {   /* 00608294 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x608299u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00608299u);
L_00608299: ;
    s3_instruction(c, 0x00608299u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00608299 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060829cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060829c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060829du, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0060829d MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006082a1u, 5u, 0xffdfa677e8ull, 0x0ull);
    {   /* 006082a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6082a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006082a6u);
    s3_instruction(c, 0x006082a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006082a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006082a8u, 1u, 0x59ull, 0x0ull);
    {   /* 006082a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006082a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006082b1; }  /* 006082a9 JGE 0x6082b1 */
    s3_instruction(c, 0x006082abu, 1u, 0x50ull, 0x0ull);
    {   /* 006082ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082acu, 5u, 0x457b33e8ull, 0x0ull);
    {   /* 006082ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6082b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006082b1u);
L_006082b1: ;
    s3_instruction(c, 0x006082b1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006082b1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006082b4u, 5u, 0xba168ull, 0x0ull);
    {   /* 006082b4 PUSH 0xba1 */
        uint32_t v_ = 0xba1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006082b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082bau, 5u, 0x196546e8ull, 0x0ull);
    {   /* 006082ba CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6082bfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006082bfu);
    s3_instruction(c, 0x006082bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006082bf MOV ECX,EAX */
    s3_instruction(c, 0x006082c1u, 5u, 0xffdfdfb0e8ull, 0x0ull);
    {   /* 006082c1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6082c6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006082c6u);
    s3_instruction(c, 0x006082c6u, 3u, 0xa87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffa8u));  /* 006082c6 MOV EDI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006082c9u, 3u, 0x877ffull, 0x0ull);
    {   /* 006082c9 PUSH dword ptr [EDI + 0x8] */
        uint32_t v_ = rd32((c->r[7] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082ccu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006082cc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006082ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006082ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082cfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006082cf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006082d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006082d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082d3u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 006082d3 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x006082d7u, 5u, 0xffe0e545e8ull, 0x0ull);
    {   /* 006082d7 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x6082dcu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x006082dcu);
    s3_instruction(c, 0x006082dcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006082dc ADD ESP,0xc */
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
    s3_instruction(c, 0x006082dfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006082df LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006082e2u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006082e2 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006082e6u, 5u, 0xffdfa373e8ull, 0x0ull);
    {   /* 006082e6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6082ebu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006082ebu);
    s3_instruction(c, 0x006082ebu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006082eb MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006082f1u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006082f1 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006082f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006082f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082f5u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006082f5 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6082f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006082f7u);
    s3_instruction(c, 0x006082f7u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006082f7 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006082fau, 1u, 0x53ull, 0x0ull);
    {   /* 006082fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006082fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006082fcu, 5u, 0xffdfa88be8ull, 0x0ull);
    {   /* 006082fc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x608301u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00608301u);
    s3_instruction(c, 0x00608301u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608301 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608303u, 1u, 0x59ull, 0x0ull);
    {   /* 00608303 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608304u, 1u, 0x59ull, 0x0ull);
    {   /* 00608304 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608305u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060830d; }  /* 00608305 JGE 0x60830d */
    s3_instruction(c, 0x00608307u, 1u, 0x50ull, 0x0ull);
    {   /* 00608307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608308u, 5u, 0x457ad7e8ull, 0x0ull);
    {   /* 00608308 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60830du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060830du);
L_0060830d: ;
    s3_instruction(c, 0x0060830du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0060830d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00608310u, 1u, 0x50ull, 0x0ull);
    {   /* 00608310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608311u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00608311 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00608314u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00608314 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00608318u, 5u, 0xffe0c36fe8ull, 0x0ull);
    {   /* 00608318 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x60831du);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0060831du);
    s3_instruction(c, 0x0060831du, 1u, 0x51ull, 0x0ull);
    {   /* 0060831d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060831eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060831e MOV ECX,ESP */
    s3_instruction(c, 0x00608320u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00608320 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00608323u, 1u, 0x50ull, 0x0ull);
    {   /* 00608323 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608324u, 5u, 0xffdfb059e8ull, 0x0ull);
    {   /* 00608324 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x608329u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00608329u);
    s3_instruction(c, 0x00608329u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00608329 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060832cu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0060832c MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00608330u, 5u, 0xffe20173e8ull, 0x0ull);
    {   /* 00608330 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x608335u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00608335u);
    s3_instruction(c, 0x00608335u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00608335 MOV ECX,EAX */
    s3_instruction(c, 0x00608337u, 5u, 0xffe1f4f2e8ull, 0x0ull);
    {   /* 00608337 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x60833cu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0060833cu);
    s3_instruction(c, 0x0060833cu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0060833c LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0060833fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060833f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608340u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00608340 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00608344u, 5u, 0xffdfa5d4e8ull, 0x0ull);
    {   /* 00608344 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608349u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608349u);
    s3_instruction(c, 0x00608349u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608349 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060834bu, 1u, 0x59ull, 0x0ull);
    {   /* 0060834b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060834cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608354; }  /* 0060834c JGE 0x608354 */
    s3_instruction(c, 0x0060834eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060834e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060834fu, 5u, 0x457a90e8ull, 0x0ull);
    {   /* 0060834f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608354u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608354u);
L_00608354: ;
    s3_instruction(c, 0x00608354u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00608354 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00608357u, 1u, 0x50ull, 0x0ull);
    {   /* 00608357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608358u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00608358 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x60835au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060835au);
    s3_instruction(c, 0x0060835au, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0060835a LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0060835du, 1u, 0x53ull, 0x0ull);
    {   /* 0060835d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060835eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060835e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060835fu, 5u, 0xffdfa828e8ull, 0x0ull);
    {   /* 0060835f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x608364u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00608364u);
    s3_instruction(c, 0x00608364u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608364 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608366u, 1u, 0x59ull, 0x0ull);
    {   /* 00608366 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608367u, 1u, 0x59ull, 0x0ull);
    {   /* 00608367 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608368u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608370; }  /* 00608368 JGE 0x608370 */
    s3_instruction(c, 0x0060836au, 1u, 0x50ull, 0x0ull);
    {   /* 0060836a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060836bu, 5u, 0x457a74e8ull, 0x0ull);
    {   /* 0060836b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608370u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608370u);
L_00608370: ;
    s3_instruction(c, 0x00608370u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00608370 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00608373u, 1u, 0x50ull, 0x0ull);
    {   /* 00608373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608374u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00608374 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00608378u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00608378 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x60837au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060837au);
    s3_instruction(c, 0x0060837au, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0060837a LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0060837du, 1u, 0x53ull, 0x0ull);
    {   /* 0060837d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060837eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060837e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060837fu, 5u, 0xffdfa808e8ull, 0x0ull);
    {   /* 0060837f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x608384u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00608384u);
    s3_instruction(c, 0x00608384u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608384 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608386u, 1u, 0x59ull, 0x0ull);
    {   /* 00608386 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608387u, 1u, 0x59ull, 0x0ull);
    {   /* 00608387 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608388u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608390; }  /* 00608388 JGE 0x608390 */
    s3_instruction(c, 0x0060838au, 1u, 0x50ull, 0x0ull);
    {   /* 0060838a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060838bu, 5u, 0x457a54e8ull, 0x0ull);
    {   /* 0060838b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608390u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608390u);
L_00608390: ;
    s3_instruction(c, 0x00608390u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00608390 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00608393u, 1u, 0x50ull, 0x0ull);
    {   /* 00608393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608394u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00608394 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00608397u, 1u, 0x50ull, 0x0ull);
    {   /* 00608397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608398u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00608398 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060839bu, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 0060839b MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x0060839fu, 5u, 0xffe20101e8ull, 0x0ull);
    {   /* 0060839f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6083a4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006083a4u);
    s3_instruction(c, 0x006083a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006083a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083a5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006083a5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006083a8u, 5u, 0xffe0c2dfe8ull, 0x0ull);
    {   /* 006083a8 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x6083adu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x006083adu);
    s3_instruction(c, 0x006083adu, 1u, 0x51ull, 0x0ull);
    {   /* 006083ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083aeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006083ae MOV ECX,ESP */
    s3_instruction(c, 0x006083b0u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006083b0 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006083b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006083b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083b4u, 5u, 0xffdfafc9e8ull, 0x0ull);
    {   /* 006083b4 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6083b9u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006083b9u);
    s3_instruction(c, 0x006083b9u, 2u, 0x246aull, 0x0ull);
    {   /* 006083b9 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083bbu, 2u, 0x56aull, 0x0ull);
    {   /* 006083bb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083bdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006083bd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006083c0u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 006083c0 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x006083c4u, 5u, 0xffe0c1ade8ull, 0x0ull);
    {   /* 006083c4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6083c9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006083c9u);
    s3_instruction(c, 0x006083c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006083c9 MOV ECX,EAX */
    s3_instruction(c, 0x006083cbu, 5u, 0xffe1f3dde8ull, 0x0ull);
    {   /* 006083cb CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6083d0u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006083d0u);
    s3_instruction(c, 0x006083d0u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006083d0 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006083d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006083d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083d4u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 006083d4 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x006083d8u, 5u, 0xffdfa540e8ull, 0x0ull);
    {   /* 006083d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6083ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006083ddu);
    s3_instruction(c, 0x006083ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 006083dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006083dfu, 1u, 0x59ull, 0x0ull);
    {   /* 006083df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006083e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006083e8; }  /* 006083e0 JGE 0x6083e8 */
    s3_instruction(c, 0x006083e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006083e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083e3u, 5u, 0x4579fce8ull, 0x0ull);
    {   /* 006083e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6083e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006083e8u);
L_006083e8: ;
    s3_instruction(c, 0x006083e8u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006083e8 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006083ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006083eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083ecu, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006083ec MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006083f0u, 5u, 0xffdfa528e8ull, 0x0ull);
    {   /* 006083f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6083f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006083f5u);
    s3_instruction(c, 0x006083f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006083f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006083f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006083f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006083f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608400; }  /* 006083f8 JGE 0x608400 */
    s3_instruction(c, 0x006083fau, 1u, 0x50ull, 0x0ull);
    {   /* 006083fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006083fbu, 5u, 0x4579e4e8ull, 0x0ull);
    {   /* 006083fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608400u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608400u);
L_00608400: ;
    s3_instruction(c, 0x00608400u, 2u, 0x206aull, 0x0ull);
    {   /* 00608400 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608402u, 1u, 0x58ull, 0x0ull);
    {   /* 00608402 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00608403u, 5u, 0x458d88e8ull, 0x0ull);
    {   /* 00608403 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x608408u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00608408u);
    s3_instruction(c, 0x00608408u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00608408 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0060840bu, 3u, 0xc77ffull, 0x0ull);
    {   /* 0060840b PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060840eu, 5u, 0x459620e8ull, 0x0ull);
    {   /* 0060840e CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x608413u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00608413u);
    s3_instruction(c, 0x00608413u, 2u, 0xa6aull, 0x0ull);
    {   /* 00608413 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608415u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00608415 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608418u, 1u, 0x50ull, 0x0ull);
    {   /* 00608418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608419u, 5u, 0x458da1e8ull, 0x0ull);
    {   /* 00608419 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x60841eu);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x0060841eu);
    s3_instruction(c, 0x0060841eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0060841e MOV EDI,EAX */
    s3_instruction(c, 0x00608420u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00608420 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00608423u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00608423 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00608426u, 1u, 0x50ull, 0x0ull);
    {   /* 00608426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608427u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00608427 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x608429u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608429u);
    s3_instruction(c, 0x00608429u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00608429 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0060842cu, 1u, 0x53ull, 0x0ull);
    {   /* 0060842c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060842du, 1u, 0x50ull, 0x0ull);
    {   /* 0060842d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060842eu, 5u, 0xffdfa759e8ull, 0x0ull);
    {   /* 0060842e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x608433u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00608433u);
    s3_instruction(c, 0x00608433u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608433 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608435u, 1u, 0x59ull, 0x0ull);
    {   /* 00608435 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608436u, 1u, 0x59ull, 0x0ull);
    {   /* 00608436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608437u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060843f; }  /* 00608437 JGE 0x60843f */
    s3_instruction(c, 0x00608439u, 1u, 0x50ull, 0x0ull);
    {   /* 00608439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060843au, 5u, 0x4579a5e8ull, 0x0ull);
    {   /* 0060843a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60843fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060843fu);
L_0060843f: ;
    s3_instruction(c, 0x0060843fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0060843f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00608442u, 1u, 0x50ull, 0x0ull);
    {   /* 00608442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608443u, 1u, 0x51ull, 0x0ull);
    {   /* 00608443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608444u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00608444 MOV ECX,ESP */
    s3_instruction(c, 0x00608446u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00608446 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00608449u, 1u, 0x57ull, 0x0ull);
    {   /* 00608449 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060844au, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0060844a MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x0060844eu, 5u, 0xffdfaf2fe8ull, 0x0ull);
    {   /* 0060844e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x608453u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00608453u);
    s3_instruction(c, 0x00608453u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00608453 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00608456u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 00608456 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x0060845au, 5u, 0xffe20049e8ull, 0x0ull);
    {   /* 0060845a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x60845fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0060845fu);
    s3_instruction(c, 0x0060845fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060845f MOV ECX,EAX */
    s3_instruction(c, 0x00608461u, 5u, 0xffe1f3c8e8ull, 0x0ull);
    {   /* 00608461 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x608466u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00608466u);
    s3_instruction(c, 0x00608466u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00608466 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00608469u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00608469 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0060846cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060846c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060846du, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0060846d MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00608471u, 5u, 0xffdfa4a7e8ull, 0x0ull);
    {   /* 00608471 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608476u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608476u);
    s3_instruction(c, 0x00608476u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608476 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608478u, 1u, 0x59ull, 0x0ull);
    {   /* 00608478 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608479u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608481; }  /* 00608479 JGE 0x608481 */
    s3_instruction(c, 0x0060847bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060847b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060847cu, 5u, 0x457963e8ull, 0x0ull);
    {   /* 0060847c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608481u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608481u);
L_00608481: ;
    s3_instruction(c, 0x00608481u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00608481 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00608484u, 1u, 0x50ull, 0x0ull);
    {   /* 00608484 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608485u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00608485 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x608487u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608487u);
    s3_instruction(c, 0x00608487u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00608487 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0060848au, 1u, 0x53ull, 0x0ull);
    {   /* 0060848a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060848bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060848b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060848cu, 5u, 0xffdfa6fbe8ull, 0x0ull);
    {   /* 0060848c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x608491u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00608491u);
    s3_instruction(c, 0x00608491u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608491 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608493u, 1u, 0x59ull, 0x0ull);
    {   /* 00608493 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608494u, 1u, 0x59ull, 0x0ull);
    {   /* 00608494 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608495u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060849d; }  /* 00608495 JGE 0x60849d */
    s3_instruction(c, 0x00608497u, 1u, 0x50ull, 0x0ull);
    {   /* 00608497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608498u, 5u, 0x457947e8ull, 0x0ull);
    {   /* 00608498 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60849du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060849du);
L_0060849d: ;
    s3_instruction(c, 0x0060849du, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0060849d LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006084a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006084a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084a1u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 006084a1 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x006084a5u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006084a5 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6084a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006084a7u);
    s3_instruction(c, 0x006084a7u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006084a7 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006084aau, 1u, 0x53ull, 0x0ull);
    {   /* 006084aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084abu, 1u, 0x50ull, 0x0ull);
    {   /* 006084ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084acu, 5u, 0xffdfa6dbe8ull, 0x0ull);
    {   /* 006084ac CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6084b1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006084b1u);
    s3_instruction(c, 0x006084b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006084b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006084b3u, 1u, 0x59ull, 0x0ull);
    {   /* 006084b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006084b4u, 1u, 0x59ull, 0x0ull);
    {   /* 006084b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006084b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006084bd; }  /* 006084b5 JGE 0x6084bd */
    s3_instruction(c, 0x006084b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006084b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084b8u, 5u, 0x457927e8ull, 0x0ull);
    {   /* 006084b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6084bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006084bdu);
L_006084bd: ;
    s3_instruction(c, 0x006084bdu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006084bd LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006084c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006084c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084c1u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006084c1 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006084c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006084c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084c5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006084c5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006084c8u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006084c8 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006084ccu, 5u, 0xffe1ffd4e8ull, 0x0ull);
    {   /* 006084cc CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6084d1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006084d1u);
    s3_instruction(c, 0x006084d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006084d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084d2u, 1u, 0x51ull, 0x0ull);
    {   /* 006084d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006084d3 MOV ECX,ESP */
    s3_instruction(c, 0x006084d5u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006084d5 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006084d8u, 1u, 0x57ull, 0x0ull);
    {   /* 006084d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084d9u, 5u, 0xffdfaea4e8ull, 0x0ull);
    {   /* 006084d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6084deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006084deu);
    s3_instruction(c, 0x006084deu, 5u, 0x9fb8ull, 0x0ull);
    c->r[0] = 0x9fu;  /* 006084de MOV EAX,0x9f */
    s3_instruction(c, 0x006084e3u, 3u, 0xec452bull, 0x0ull);
    {   /* 006084e3 SUB EAX,dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x006084e6u, 2u, 0x246aull, 0x0ull);
    {   /* 006084e6 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006084e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006084e9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006084e9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006084ecu, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006084ec MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006084f0u, 5u, 0xffe0c081e8ull, 0x0ull);
    {   /* 006084f0 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6084f5u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006084f5u);
    s3_instruction(c, 0x006084f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006084f5 MOV ECX,EAX */
    s3_instruction(c, 0x006084f7u, 5u, 0xffe1f2b1e8ull, 0x0ull);
    {   /* 006084f7 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6084fcu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006084fcu);
    s3_instruction(c, 0x006084fcu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006084fc LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006084ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006084ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608500u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00608500 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00608504u, 5u, 0xffdfa414e8ull, 0x0ull);
    {   /* 00608504 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608509u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608509u);
    s3_instruction(c, 0x00608509u, 2u, 0xff33ull, 0x0ull);
    {   /* 00608509 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060850bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0060850b CMP EAX,EDI */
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
    s3_instruction(c, 0x0060850du, 1u, 0x59ull, 0x0ull);
    {   /* 0060850d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060850eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608516; }  /* 0060850e JGE 0x608516 */
    s3_instruction(c, 0x00608510u, 1u, 0x50ull, 0x0ull);
    {   /* 00608510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608511u, 5u, 0x4578cee8ull, 0x0ull);
    {   /* 00608511 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608516u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608516u);
L_00608516: ;
    s3_instruction(c, 0x00608516u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00608516 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00608519u, 1u, 0x50ull, 0x0ull);
    {   /* 00608519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060851au, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0060851a MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0060851eu, 5u, 0xffdfa3fae8ull, 0x0ull);
    {   /* 0060851e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608523u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608523u);
    s3_instruction(c, 0x00608523u, 2u, 0xc73bull, 0x0ull);
    {   /* 00608523 CMP EAX,EDI */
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
    s3_instruction(c, 0x00608525u, 1u, 0x59ull, 0x0ull);
    {   /* 00608525 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608526u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060852e; }  /* 00608526 JGE 0x60852e */
    s3_instruction(c, 0x00608528u, 1u, 0x50ull, 0x0ull);
    {   /* 00608528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608529u, 5u, 0x4578b6e8ull, 0x0ull);
    {   /* 00608529 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60852eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060852eu);
L_0060852e: ;
    s3_instruction(c, 0x0060852eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0060852e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608530u, 5u, 0xaf6e8c68ull, 0x0ull);
    {   /* 00608530 PUSH 0xaf6e8c */
        uint32_t v_ = 0xaf6e8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608535u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00608535 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00608538u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00608538 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060853bu, 5u, 0xffe13b2ce8ull, 0x0ull);
    {   /* 0060853b CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x608540u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00608540u);
    s3_instruction(c, 0x00608540u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00608540 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00608543u, 5u, 0xba368ull, 0x0ull);
    {   /* 00608543 PUSH 0xba3 */
        uint32_t v_ = 0xba3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608548u, 1u, 0x50ull, 0x0ull);
    {   /* 00608548 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608549u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00608549 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x0060854du, 5u, 0x1962b3e8ull, 0x0ull);
    {   /* 0060854d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x608552u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00608552u);
    s3_instruction(c, 0x00608552u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00608552 MOV ECX,EAX */
    s3_instruction(c, 0x00608554u, 5u, 0xffdfdd1de8ull, 0x0ull);
    {   /* 00608554 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x608559u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00608559u);
    s3_instruction(c, 0x00608559u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00608559 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060855cu, 1u, 0x51ull, 0x0ull);
    {   /* 0060855c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060855du, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0060855d LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00608563u, 1u, 0x51ull, 0x0ull);
    {   /* 00608563 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608564u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00608564 MOV ECX,EAX */
    s3_instruction(c, 0x00608566u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00608566 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x0060856au, 5u, 0xffe86687e8ull, 0x0ull);
    {   /* 0060856a CALL 0x48ebf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60856fu);
        recomp_call(c, 0x48ebf6u);
    }
    s3_verify_return(c, 0x0060856fu);
    s3_instruction(c, 0x0060856fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060856f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608570u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00608570 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00608573u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00608573 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00608577u, 5u, 0xffe14a17e8ull, 0x0ull);
    {   /* 00608577 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60857cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060857cu);
    s3_instruction(c, 0x0060857cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0060857c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00608582u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00608582 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00608586u, 5u, 0xffdfa0d3e8ull, 0x0ull);
    {   /* 00608586 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60858bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060858bu);
    s3_instruction(c, 0x0060858bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0060858b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060858eu, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 0060858e MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00608592u, 5u, 0xffdfa0c7e8ull, 0x0ull);
    {   /* 00608592 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x608597u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00608597u);
    s3_instruction(c, 0x00608597u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00608597 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060859au, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0060859a MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0060859eu, 5u, 0xffdfa0bbe8ull, 0x0ull);
    {   /* 0060859e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6085a3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006085a3u);
    s3_instruction(c, 0x006085a3u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 006085a3 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006085a6u, 3u, 0x3d70ffull, 0x0ull);
    {   /* 006085a6 PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085a9u, 3u, 0xb075ffull, 0x0ull);
    {   /* 006085a9 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085acu, 5u, 0xffe6c12ce8ull, 0x0ull);
    {   /* 006085ac CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6085b1u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x006085b1u);
    s3_instruction(c, 0x006085b1u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 006085b1 MOVSX EAX,AX */
    s3_instruction(c, 0x006085b4u, 1u, 0x59ull, 0x0ull);
    {   /* 006085b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006085b5u, 1u, 0x59ull, 0x0ull);
    {   /* 006085b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006085b6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006085b6 CDQ */
    s3_instruction(c, 0x006085b7u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 006085b7 MOV ECX,0x3e8 */
    s3_instruction(c, 0x006085bcu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6085bcu);  /* 006085bc IDIV ECX */
    s3_instruction(c, 0x006085beu, 2u, 0x646aull, 0x0ull);
    {   /* 006085be PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085c0u, 1u, 0x59ull, 0x0ull);
    {   /* 006085c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006085c1u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006085c1 MOV EAX,EDX */
    s3_instruction(c, 0x006085c3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006085c3 CDQ */
    s3_instruction(c, 0x006085c4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6085c4u);  /* 006085c4 IDIV ECX */
    s3_instruction(c, 0x006085c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006085c6 MOV ECX,EAX */
    s3_instruction(c, 0x006085c8u, 3u, 0x5e983ull, 0x0ull);
    {   /* 006085c8 SUB ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x006085cbu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006085cb NEG ECX */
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
    s3_instruction(c, 0x006085cdu, 2u, 0xc91bull, 0x0ull);
    {   /* 006085cd SBB ECX,ECX */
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
    s3_instruction(c, 0x006085cfu, 2u, 0xc823ull, 0x0ull);
    {   /* 006085cf AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006085d1u, 1u, 0x51ull, 0x0ull);
    {   /* 006085d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085d2u, 5u, 0xaf6e8468ull, 0x0ull);
    {   /* 006085d2 PUSH 0xaf6e84 */
        uint32_t v_ = 0xaf6e84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085d7u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 006085d7 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085dau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006085da LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006085ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006085dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085deu, 5u, 0xffe0e23ee8ull, 0x0ull);
    {   /* 006085de CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x6085e3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x006085e3u);
    s3_instruction(c, 0x006085e3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006085e3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x006085e6u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006085e6 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006085e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006085e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085eau, 2u, 0xd6ffull, 0x0ull);
    {   /* 006085ea CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6085ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006085ecu);
    s3_instruction(c, 0x006085ecu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006085ec LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006085efu, 1u, 0x53ull, 0x0ull);
    {   /* 006085ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006085f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085f1u, 5u, 0xffdfa596e8ull, 0x0ull);
    {   /* 006085f1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6085f6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006085f6u);
    s3_instruction(c, 0x006085f6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006085f6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006085f8u, 1u, 0x59ull, 0x0ull);
    {   /* 006085f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006085f9u, 1u, 0x59ull, 0x0ull);
    {   /* 006085f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006085fau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608602; }  /* 006085fa JGE 0x608602 */
    s3_instruction(c, 0x006085fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006085fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006085fdu, 5u, 0x4577e2e8ull, 0x0ull);
    {   /* 006085fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608602u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608602u);
L_00608602: ;
    s3_instruction(c, 0x00608602u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00608602 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00608605u, 1u, 0x50ull, 0x0ull);
    {   /* 00608605 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608606u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 00608606 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x0060860au, 2u, 0xd6ffull, 0x0ull);
    {   /* 0060860a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x60860cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060860cu);
    s3_instruction(c, 0x0060860cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0060860c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0060860fu, 1u, 0x53ull, 0x0ull);
    {   /* 0060860f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608610u, 1u, 0x50ull, 0x0ull);
    {   /* 00608610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608611u, 5u, 0xffdfa576e8ull, 0x0ull);
    {   /* 00608611 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x608616u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00608616u);
    s3_instruction(c, 0x00608616u, 2u, 0xc73bull, 0x0ull);
    {   /* 00608616 CMP EAX,EDI */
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
    s3_instruction(c, 0x00608618u, 1u, 0x59ull, 0x0ull);
    {   /* 00608618 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608619u, 1u, 0x59ull, 0x0ull);
    {   /* 00608619 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060861au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608622; }  /* 0060861a JGE 0x608622 */
    s3_instruction(c, 0x0060861cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060861c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060861du, 5u, 0x4577c2e8ull, 0x0ull);
    {   /* 0060861d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608622u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608622u);
L_00608622: ;
    s3_instruction(c, 0x00608622u, 1u, 0x57ull, 0x0ull);
    {   /* 00608622 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608623u, 1u, 0x57ull, 0x0ull);
    {   /* 00608623 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608624u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00608624 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00608627u, 1u, 0x50ull, 0x0ull);
    {   /* 00608627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608628u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00608628 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0060862bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060862b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060862cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0060862c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060862fu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 0060862f MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00608633u, 5u, 0xffe0c054e8ull, 0x0ull);
    {   /* 00608633 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x608638u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00608638u);
    s3_instruction(c, 0x00608638u, 1u, 0x51ull, 0x0ull);
    {   /* 00608638 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608639u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00608639 MOV ECX,ESP */
    s3_instruction(c, 0x0060863bu, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 0060863b MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x0060863eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060863e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060863fu, 5u, 0xffdfad3ee8ull, 0x0ull);
    {   /* 0060863f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x608644u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00608644u);
    s3_instruction(c, 0x00608644u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00608644 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0060864au, 1u, 0x50ull, 0x0ull);
    {   /* 0060864a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060864bu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 0060864b MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x0060864fu, 5u, 0xffdfde1ee8ull, 0x0ull);
    {   /* 0060864f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x608654u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00608654u);
    s3_instruction(c, 0x00608654u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00608654 MOV ECX,EAX */
    s3_instruction(c, 0x00608656u, 5u, 0xffdfa025e8ull, 0x0ull);
    {   /* 00608656 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60865bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0060865bu);
    s3_instruction(c, 0x0060865bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060865b MOV ECX,EAX */
    s3_instruction(c, 0x0060865du, 5u, 0xffdfb431e8ull, 0x0ull);
    {   /* 0060865d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x608662u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00608662u);
    s3_instruction(c, 0x00608662u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00608662 MOV ECX,EAX */
    s3_instruction(c, 0x00608664u, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00608664 MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00608668u, 5u, 0xffdfac45e8ull, 0x0ull);
    {   /* 00608668 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60866du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0060866du);
    s3_instruction(c, 0x0060866du, 2u, 0xc73bull, 0x0ull);
    {   /* 0060866d CMP EAX,EDI */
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
    s3_instruction(c, 0x0060866fu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0060866f MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00608672u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00608672 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00608675u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00608694; }  /* 00608675 JE 0x608694 */
    s3_instruction(c, 0x00608677u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00608677 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0060867au, 1u, 0x50ull, 0x0ull);
    {   /* 0060867a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060867bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060867b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060867eu, 5u, 0xffe15ea4e8ull, 0x0ull);
    {   /* 0060867e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x608683u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00608683u);
    s3_instruction(c, 0x00608683u, 2u, 0xc73bull, 0x0ull);
    {   /* 00608683 CMP EAX,EDI */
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
    s3_instruction(c, 0x00608685u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608694; }  /* 00608685 JGE 0x608694 */
    s3_instruction(c, 0x00608687u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00608687 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0060868cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00608694; }  /* 0060868c JE 0x608694 */
    s3_instruction(c, 0x0060868eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060868e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060868fu, 5u, 0x457750e8ull, 0x0ull);
    {   /* 0060868f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608694u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608694u);
L_00608694: ;
    s3_instruction(c, 0x00608694u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00608694 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0060869au, 1u, 0x50ull, 0x0ull);
    {   /* 0060869a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060869bu, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 0060869b MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x0060869fu, 5u, 0xffdfa279e8ull, 0x0ull);
    {   /* 0060869f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6086a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006086a4u);
    s3_instruction(c, 0x006086a4u, 2u, 0xc73bull, 0x0ull);
    {   /* 006086a4 CMP EAX,EDI */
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
    s3_instruction(c, 0x006086a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006086a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006086a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006086af; }  /* 006086a7 JGE 0x6086af */
    s3_instruction(c, 0x006086a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006086a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006086aau, 5u, 0x457735e8ull, 0x0ull);
    {   /* 006086aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6086afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006086afu);
L_006086af: ;
    s3_instruction(c, 0x006086afu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006086af LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006086b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006086b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006086b3u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 006086b3 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x006086b7u, 5u, 0xffdfa261e8ull, 0x0ull);
    {   /* 006086b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6086bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006086bcu);
    s3_instruction(c, 0x006086bcu, 2u, 0xc73bull, 0x0ull);
    {   /* 006086bc CMP EAX,EDI */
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
    s3_instruction(c, 0x006086beu, 1u, 0x59ull, 0x0ull);
    {   /* 006086be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006086bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006086c7; }  /* 006086bf JGE 0x6086c7 */
    s3_instruction(c, 0x006086c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006086c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006086c2u, 5u, 0x45771de8ull, 0x0ull);
    {   /* 006086c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6086c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006086c7u);
L_006086c7: ;
    s3_instruction(c, 0x006086c7u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006086c7 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006086cau, 1u, 0x50ull, 0x0ull);
    {   /* 006086ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006086cbu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 006086cb MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x006086cfu, 5u, 0xffdfa249e8ull, 0x0ull);
    {   /* 006086cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6086d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006086d4u);
    s3_instruction(c, 0x006086d4u, 2u, 0xc73bull, 0x0ull);
    {   /* 006086d4 CMP EAX,EDI */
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
    s3_instruction(c, 0x006086d6u, 1u, 0x59ull, 0x0ull);
    {   /* 006086d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006086d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006086df; }  /* 006086d7 JGE 0x6086df */
    s3_instruction(c, 0x006086d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006086d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006086dau, 5u, 0x457705e8ull, 0x0ull);
    {   /* 006086da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6086dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006086dfu);
L_006086df: ;
    s3_instruction(c, 0x006086dfu, 2u, 0x36aull, 0x0ull);
    {   /* 006086df PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006086e1u, 5u, 0xff68ull, 0x0ull);
    {   /* 006086e1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006086e6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006086e6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006086e9u, 5u, 0xffdfa8bde8ull, 0x0ull);
    {   /* 006086e9 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6086eeu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006086eeu);
    s3_instruction(c, 0x006086eeu, 3u, 0xe87d39ull, 0x0ull);
    {   /* 006086ee CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006086f1u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 006086f1 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x006086f5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00608701; }  /* 006086f5 JNE 0x608701 */
    s3_instruction(c, 0x006086f7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006086f7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006086fcu, 5u, 0x4576e3e8ull, 0x0ull);
    {   /* 006086fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608701u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608701u);
L_00608701: ;
    s3_instruction(c, 0x00608701u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00608701 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00608704u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00608710; }  /* 00608704 JNE 0x608710 */
    s3_instruction(c, 0x00608706u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00608706 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060870bu, 5u, 0x4576d4e8ull, 0x0ull);
    {   /* 0060870b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608710u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608710u);
L_00608710: ;
    s3_instruction(c, 0x00608710u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00608710 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00608713u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00608713 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00608716u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00608716 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00608719u, 3u, 0xb44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[1]));  /* 00608719 MOV dword ptr [EBP + -0x4c],ECX */
    s3_instruction(c, 0x0060871cu, 5u, 0xffe031ffe8ull, 0x0ull);
    {   /* 0060871c CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x608721u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00608721u);
    s3_instruction(c, 0x00608721u, 2u, 0x526aull, 0x0ull);
    {   /* 00608721 PUSH 0x52 */
        uint32_t v_ = 0x52u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608723u, 1u, 0x59ull, 0x0ull);
    {   /* 00608723 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608724u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00608724 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00608727u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00608727 MOV EDI,ESP */
    s3_instruction(c, 0x00608729u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00608729 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060872cu, 2u, 0xc82bull, 0x0ull);
    {   /* 0060872c SUB ECX,EAX */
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
    s3_instruction(c, 0x0060872eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0060872e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00608730u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00608730 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00608733u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00608733 MOVSD */
    s3_instruction(c, 0x00608734u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00608734 MOVSD */
    s3_instruction(c, 0x00608735u, 2u, 0x156aull, 0x0ull);
    {   /* 00608735 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608737u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00608737 MOVSD */
    s3_instruction(c, 0x00608738u, 1u, 0x51ull, 0x0ull);
    {   /* 00608738 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608739u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00608739 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060873cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060873c MOVSD */
    s3_instruction(c, 0x0060873du, 6u, 0x8090ffull, 0x0ull);
    {   /* 0060873d CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x608743u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608743u);
    s3_instruction(c, 0x00608743u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608743 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608745u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608755; }  /* 00608745 JGE 0x608755 */
    s3_instruction(c, 0x00608747u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00608747 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060874cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0060874c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060874fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060874f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608750u, 5u, 0x45769de8ull, 0x0ull);
    {   /* 00608750 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x608755u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00608755u);
L_00608755: ;
    s3_instruction(c, 0x00608755u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00608755 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00608758u, 1u, 0x50ull, 0x0ull);
    {   /* 00608758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608759u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00608759 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0060875du, 5u, 0xffdfa1bbe8ull, 0x0ull);
    {   /* 0060875d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608762u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608762u);
    s3_instruction(c, 0x00608762u, 2u, 0xff33ull, 0x0ull);
    {   /* 00608762 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608764u, 2u, 0xc73bull, 0x0ull);
    {   /* 00608764 CMP EAX,EDI */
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
    s3_instruction(c, 0x00608766u, 1u, 0x59ull, 0x0ull);
    {   /* 00608766 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608767u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060876f; }  /* 00608767 JGE 0x60876f */
    s3_instruction(c, 0x00608769u, 1u, 0x50ull, 0x0ull);
    {   /* 00608769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060876au, 5u, 0x457675e8ull, 0x0ull);
    {   /* 0060876a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60876fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060876fu);
L_0060876f: ;
    s3_instruction(c, 0x0060876fu, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 0060876f MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00608772u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00608772 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00608775u, 2u, 0xc73bull, 0x0ull);
    {   /* 00608775 CMP EAX,EDI */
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
    s3_instruction(c, 0x00608777u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00608780; }  /* 00608777 JLE 0x608780 */
    s3_instruction(c, 0x00608779u, 5u, 0xaf6eacbeull, 0x0ull);
    c->r[6] = 0xaf6eacu;  /* 00608779 MOV ESI,0xaf6eac */
    s3_instruction(c, 0x0060877eu, 2u, 0xcebull, 0x0ull);
    goto L_0060878c;  /* 0060877e JMP 0x60878c */
L_00608780: ;
    s3_instruction(c, 0x00608780u, 5u, 0xaf6ea0beull, 0x0ull);
    c->r[6] = 0xaf6ea0u;  /* 00608780 MOV ESI,0xaf6ea0 */
    s3_instruction(c, 0x00608785u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0060878c; }  /* 00608785 JL 0x60878c */
    s3_instruction(c, 0x00608787u, 5u, 0xaf6e94beull, 0x0ull);
    c->r[6] = 0xaf6e94u;  /* 00608787 MOV ESI,0xaf6e94 */
L_0060878c: ;
    s3_instruction(c, 0x0060878cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0060878c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0060878fu, 5u, 0xba368ull, 0x0ull);
    {   /* 0060878f PUSH 0xba3 */
        uint32_t v_ = 0xba3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608794u, 1u, 0x50ull, 0x0ull);
    {   /* 00608794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608795u, 5u, 0x19606be8ull, 0x0ull);
    {   /* 00608795 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60879au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060879au);
    s3_instruction(c, 0x0060879au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060879a MOV ECX,EAX */
    s3_instruction(c, 0x0060879cu, 5u, 0xffdfdad5e8ull, 0x0ull);
    {   /* 0060879c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6087a1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006087a1u);
    s3_instruction(c, 0x006087a1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006087a1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006087a3u, 1u, 0x56ull, 0x0ull);
    {   /* 006087a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006087a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087a5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006087a5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006087a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006087a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087a9u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 006087a9 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x006087adu, 5u, 0xffe0e06fe8ull, 0x0ull);
    {   /* 006087ad CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x6087b2u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x006087b2u);
    s3_instruction(c, 0x006087b2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006087b2 ADD ESP,0xc */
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
    s3_instruction(c, 0x006087b5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006087b5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006087b8u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 006087b8 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x006087bcu, 5u, 0xffdf9e9de8ull, 0x0ull);
    {   /* 006087bc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6087c1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006087c1u);
    s3_instruction(c, 0x006087c1u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006087c1 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006087c7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006087c7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006087cau, 1u, 0x50ull, 0x0ull);
    {   /* 006087ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087cbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006087cb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6087cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006087cdu);
    s3_instruction(c, 0x006087cdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006087cd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006087d0u, 1u, 0x53ull, 0x0ull);
    {   /* 006087d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006087d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087d2u, 5u, 0xffdfa3b5e8ull, 0x0ull);
    {   /* 006087d2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6087d7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006087d7u);
    s3_instruction(c, 0x006087d7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006087d7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006087d9u, 1u, 0x59ull, 0x0ull);
    {   /* 006087d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006087dau, 1u, 0x59ull, 0x0ull);
    {   /* 006087da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006087dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006087e3; }  /* 006087db JGE 0x6087e3 */
    s3_instruction(c, 0x006087ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006087dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087deu, 5u, 0x457601e8ull, 0x0ull);
    {   /* 006087de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6087e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006087e3u);
L_006087e3: ;
    s3_instruction(c, 0x006087e3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006087e3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006087e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006087e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087e7u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 006087e7 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x006087ebu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006087eb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6087edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006087edu);
    s3_instruction(c, 0x006087edu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006087ed LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006087f0u, 1u, 0x53ull, 0x0ull);
    {   /* 006087f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006087f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087f2u, 5u, 0xffdfa395e8ull, 0x0ull);
    {   /* 006087f2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6087f7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006087f7u);
    s3_instruction(c, 0x006087f7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006087f7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006087f9u, 1u, 0x59ull, 0x0ull);
    {   /* 006087f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006087fau, 1u, 0x59ull, 0x0ull);
    {   /* 006087fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006087fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608803; }  /* 006087fb JGE 0x608803 */
    s3_instruction(c, 0x006087fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006087fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006087feu, 5u, 0x4575e1e8ull, 0x0ull);
    {   /* 006087fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608803u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608803u);
L_00608803: ;
    s3_instruction(c, 0x00608803u, 1u, 0x57ull, 0x0ull);
    {   /* 00608803 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608804u, 1u, 0x57ull, 0x0ull);
    {   /* 00608804 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608805u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00608805 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00608808u, 1u, 0x50ull, 0x0ull);
    {   /* 00608808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608809u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00608809 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060880cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060880c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060880du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0060880d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00608810u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00608810 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00608814u, 5u, 0xffe0be73e8ull, 0x0ull);
    {   /* 00608814 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x608819u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00608819u);
    s3_instruction(c, 0x00608819u, 1u, 0x51ull, 0x0ull);
    {   /* 00608819 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060881au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060881a MOV ECX,ESP */
    s3_instruction(c, 0x0060881cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0060881c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0060881fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060881f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608820u, 5u, 0xffdfab5de8ull, 0x0ull);
    {   /* 00608820 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x608825u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00608825u);
    s3_instruction(c, 0x00608825u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00608825 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0060882bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060882b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060882cu, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 0060882c MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00608830u, 5u, 0xffdfdc3de8ull, 0x0ull);
    {   /* 00608830 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x608835u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00608835u);
    s3_instruction(c, 0x00608835u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00608835 MOV ECX,EAX */
    s3_instruction(c, 0x00608837u, 5u, 0xffdf9e44e8ull, 0x0ull);
    {   /* 00608837 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60883cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0060883cu);
    s3_instruction(c, 0x0060883cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060883c MOV ECX,EAX */
    s3_instruction(c, 0x0060883eu, 5u, 0xffdfb250e8ull, 0x0ull);
    {   /* 0060883e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x608843u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00608843u);
    s3_instruction(c, 0x00608843u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00608843 MOV ECX,EAX */
    s3_instruction(c, 0x00608845u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 00608845 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00608849u, 5u, 0xffdfaa64e8ull, 0x0ull);
    {   /* 00608849 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60884eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0060884eu);
    s3_instruction(c, 0x0060884eu, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0060884e MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x00608851u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00608851 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00608854u, 1u, 0x50ull, 0x0ull);
    {   /* 00608854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608855u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00608855 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00608858u, 5u, 0xffe15ccae8ull, 0x0ull);
    {   /* 00608858 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x60885du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0060885du);
    s3_instruction(c, 0x0060885du, 2u, 0xc73bull, 0x0ull);
    {   /* 0060885d CMP EAX,EDI */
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
    s3_instruction(c, 0x0060885fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060886e; }  /* 0060885f JGE 0x60886e */
    s3_instruction(c, 0x00608861u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00608861 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00608866u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060886e; }  /* 00608866 JE 0x60886e */
    s3_instruction(c, 0x00608868u, 1u, 0x50ull, 0x0ull);
    {   /* 00608868 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608869u, 5u, 0x457576e8ull, 0x0ull);
    {   /* 00608869 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60886eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060886eu);
L_0060886e: ;
    s3_instruction(c, 0x0060886eu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0060886e LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00608874u, 1u, 0x50ull, 0x0ull);
    {   /* 00608874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608875u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00608875 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00608879u, 5u, 0xffdfa09fe8ull, 0x0ull);
    {   /* 00608879 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60887eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060887eu);
    s3_instruction(c, 0x0060887eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0060887e CMP EAX,EDI */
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
    s3_instruction(c, 0x00608880u, 1u, 0x59ull, 0x0ull);
    {   /* 00608880 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608881u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608889; }  /* 00608881 JGE 0x608889 */
    s3_instruction(c, 0x00608883u, 1u, 0x50ull, 0x0ull);
    {   /* 00608883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608884u, 5u, 0x45755be8ull, 0x0ull);
    {   /* 00608884 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608889u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608889u);
L_00608889: ;
    s3_instruction(c, 0x00608889u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00608889 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060888cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060888c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060888du, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 0060888d MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x00608891u, 5u, 0xffdfa087e8ull, 0x0ull);
    {   /* 00608891 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608896u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608896u);
    s3_instruction(c, 0x00608896u, 2u, 0xc73bull, 0x0ull);
    {   /* 00608896 CMP EAX,EDI */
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
    s3_instruction(c, 0x00608898u, 1u, 0x59ull, 0x0ull);
    {   /* 00608898 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00608899u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006088a1; }  /* 00608899 JGE 0x6088a1 */
    s3_instruction(c, 0x0060889bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060889b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060889cu, 5u, 0x457543e8ull, 0x0ull);
    {   /* 0060889c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6088a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006088a1u);
L_006088a1: ;
    s3_instruction(c, 0x006088a1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006088a1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006088a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006088a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006088a5u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 006088a5 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x006088a9u, 5u, 0xffdfa06fe8ull, 0x0ull);
    {   /* 006088a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6088aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006088aeu);
    s3_instruction(c, 0x006088aeu, 2u, 0xc73bull, 0x0ull);
    {   /* 006088ae CMP EAX,EDI */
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
    s3_instruction(c, 0x006088b0u, 1u, 0x59ull, 0x0ull);
    {   /* 006088b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006088b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006088b9; }  /* 006088b1 JGE 0x6088b9 */
    s3_instruction(c, 0x006088b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006088b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006088b4u, 5u, 0x45752be8ull, 0x0ull);
    {   /* 006088b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6088b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006088b9u);
L_006088b9: ;
    s3_instruction(c, 0x006088b9u, 2u, 0x36aull, 0x0ull);
    {   /* 006088b9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006088bbu, 5u, 0xff68ull, 0x0ull);
    {   /* 006088bb PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006088c0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006088c0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006088c3u, 5u, 0xffdfa6e3e8ull, 0x0ull);
    {   /* 006088c3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6088c8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006088c8u);
    s3_instruction(c, 0x006088c8u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 006088c8 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x006088cbu, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006088cb MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006088cfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006088db; }  /* 006088cf JNE 0x6088db */
    s3_instruction(c, 0x006088d1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006088d1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006088d6u, 5u, 0x457509e8ull, 0x0ull);
    {   /* 006088d6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6088dbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006088dbu);
L_006088db: ;
    s3_instruction(c, 0x006088dbu, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 006088db MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006088deu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 006088de MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006088e1u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 006088e1 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006088e4u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006088e4 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006088e6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006088e6 NEG EAX */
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
    s3_instruction(c, 0x006088e8u, 2u, 0xc01bull, 0x0ull);
    {   /* 006088e8 SBB EAX,EAX */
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
    s3_instruction(c, 0x006088eau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006088ea SUB ESP,0x10 */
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
    s3_instruction(c, 0x006088edu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006088ed MOV EDI,ESP */
    s3_instruction(c, 0x006088efu, 3u, 0xac75ffull, 0x0ull);
    {   /* 006088ef PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006088f2u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 006088f2 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006088f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006088f5 MOVSD */
    s3_instruction(c, 0x006088f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006088f6 MOVSD */
    s3_instruction(c, 0x006088f7u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006088f7 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006088fau, 3u, 0x2ac083ull, 0x0ull);
    {   /* 006088fa ADD EAX,0x2a */
        uint32_t a_ = c->r[0], b_ = 0x2au;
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
    s3_instruction(c, 0x006088fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006088fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006088feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006088fe MOVSD */
    s3_instruction(c, 0x006088ffu, 5u, 0xa068ull, 0x0ull);
    {   /* 006088ff PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608904u, 1u, 0x53ull, 0x0ull);
    {   /* 00608904 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608905u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00608905 MOVSD */
    s3_instruction(c, 0x00608906u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00608906 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x60890cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060890cu);
    s3_instruction(c, 0x0060890cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060890c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060890eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060891c; }  /* 0060890e JGE 0x60891c */
    s3_instruction(c, 0x00608910u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00608910 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608915u, 1u, 0x53ull, 0x0ull);
    {   /* 00608915 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608916u, 1u, 0x50ull, 0x0ull);
    {   /* 00608916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608917u, 5u, 0x4574d6e8ull, 0x0ull);
    {   /* 00608917 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60891cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0060891cu);
L_0060891c: ;
    s3_instruction(c, 0x0060891cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060891c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060891fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060891f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608920u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00608920 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00608924u, 5u, 0xffdf9ff4e8ull, 0x0ull);
    {   /* 00608924 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x608929u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00608929u);
    s3_instruction(c, 0x00608929u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608929 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060892bu, 1u, 0x59ull, 0x0ull);
    {   /* 0060892b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060892cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00608934; }  /* 0060892c JGE 0x608934 */
    s3_instruction(c, 0x0060892eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060892e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060892fu, 5u, 0x4574b0e8ull, 0x0ull);
    {   /* 0060892f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x608934u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00608934u);
L_00608934: ;
    s3_instruction(c, 0x00608934u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00608934 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00608937u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608937 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608939u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00608939 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0060893du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00608945; }  /* 0060893d JE 0x608945 */
    s3_instruction(c, 0x0060893fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060893f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00608941u, 1u, 0x50ull, 0x0ull);
    {   /* 00608941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608942u, 3u, 0x851ffull, 0x0ull);
    {   /* 00608942 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x608945u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608945u);
L_00608945: ;
    s3_instruction(c, 0x00608945u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00608945 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00608948u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608948 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060894au, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0060894a MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0060894eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00608956; }  /* 0060894e JE 0x608956 */
    s3_instruction(c, 0x00608950u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00608950 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00608952u, 1u, 0x50ull, 0x0ull);
    {   /* 00608952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608953u, 3u, 0x851ffull, 0x0ull);
    {   /* 00608953 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x608956u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00608956u);
L_00608956: ;
    s3_instruction(c, 0x00608956u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00608956 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00608959u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00608959 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0060895du, 5u, 0xffdf9cfce8ull, 0x0ull);
    {   /* 0060895d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x608962u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00608962u);
L_00608962: ;
    s3_instruction(c, 0x00608962u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00608962 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00608965u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00608965 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00608969u, 5u, 0xffdfd971e8ull, 0x0ull);
    {   /* 00608969 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x60896eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0060896eu);
    s3_instruction(c, 0x0060896eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0060896e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00608971u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00608971 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00608975u, 5u, 0xffdfd965e8ull, 0x0ull);
    {   /* 00608975 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x60897au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0060897au);
    s3_instruction(c, 0x0060897au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0060897a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060897du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0060897d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608981u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608981 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608983u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060898b; }  /* 00608983 JE 0x60898b */
    s3_instruction(c, 0x00608985u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00608985 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00608987u, 1u, 0x50ull, 0x0ull);
    {   /* 00608987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608988u, 3u, 0x851ffull, 0x0ull);
    {   /* 00608988 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60898bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060898bu);
L_0060898b: ;
    s3_instruction(c, 0x0060898bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0060898b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060898eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060898e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608992u, 2u, 0xc085ull, 0x0ull);
    {   /* 00608992 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608994u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060899c; }  /* 00608994 JE 0x60899c */
    s3_instruction(c, 0x00608996u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00608996 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00608998u, 1u, 0x50ull, 0x0ull);
    {   /* 00608998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608999u, 3u, 0x851ffull, 0x0ull);
    {   /* 00608999 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60899cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060899cu);
L_0060899c: ;
    s3_instruction(c, 0x0060899cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060899c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060899fu, 6u, 0xffffff20a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff20u);  /* 0060899f LEA ESP,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x006089a5u, 1u, 0x5full, 0x0ull);
    {   /* 006089a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006089a6u, 1u, 0x5eull, 0x0ull);
    {   /* 006089a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006089a7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006089a7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006089aeu, 1u, 0x5bull, 0x0ull);
    {   /* 006089ae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006089afu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006089af LEAVE */
    s3_instruction(c, 0x006089b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006089b0 RET 0x4 */
}
void fn_006089b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006089b3u, 6u, 0xbeda3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda3cu);  /* 006089b3 MOV ECX,dword ptr [0xbeda3c] */
    s3_instruction(c, 0x006089b9u, 2u, 0xc985ull, 0x0ull);
    {   /* 006089b9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006089bbu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006089d4; }  /* 006089bb JE 0x6089d4 */
    s3_instruction(c, 0x006089bdu, 5u, 0x3d76ede8ull, 0x0ull);
    {   /* 006089bd CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x6089c2u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x006089c2u);
    s3_instruction(c, 0x006089c2u, 5u, 0xbeda3ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda3cu);  /* 006089c2 MOV EAX,dword ptr [0xbeda3c] */
    s3_instruction(c, 0x006089c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006089c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006089c9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006089d4; }  /* 006089c9 JE 0x6089d4 */
    s3_instruction(c, 0x006089cbu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 006089cb LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006089ceu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006089ce MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006089d0u, 2u, 0x16aull, 0x0ull);
    {   /* 006089d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006089d2u, 2u, 0x10ffull, 0x0ull);
    {   /* 006089d2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6089d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006089d4u);
L_006089d4: ;
    s3_instruction(c, 0x006089d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006089d4 RET */
}
void fn_006089d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006089d5u, 5u, 0xfff17608e9ull, 0x0ull);
    TAIL_FN(0051ffe2); return;  /* 006089d5 JMP 0x51ffe2 */
}
void fn_0060d950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d950u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d950 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d952u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0060d952 RET 0xc */
}
void fn_0060d9f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d9f5u, 5u, 0xa99a1cb8ull, 0x0ull);
    c->r[0] = 0xa99a1cu;  /* 0060d9f5 MOV EAX,0xa99a1c */
    s3_instruction(c, 0x0060d9fau, 5u, 0x453199e8ull, 0x0ull);
    {   /* 0060d9fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d9ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060d9ffu);
    s3_instruction(c, 0x0060d9ffu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0060d9ff SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0060da02u, 1u, 0x53ull, 0x0ull);
    {   /* 0060da02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da03u, 1u, 0x56ull, 0x0ull);
    {   /* 0060da03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da04u, 1u, 0x57ull, 0x0ull);
    {   /* 0060da04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da05u, 5u, 0x582beull, 0x0ull);
    c->r[6] = 0x582u;  /* 0060da05 MOV ESI,0x582 */
    s3_instruction(c, 0x0060da0au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060da0a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060da0du, 1u, 0x56ull, 0x0ull);
    {   /* 0060da0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060da0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da0fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0060da0f MOV EDI,ECX */
    s3_instruction(c, 0x0060da11u, 5u, 0x190defe8ull, 0x0ull);
    {   /* 0060da11 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60da16u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060da16u);
    s3_instruction(c, 0x0060da16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060da16 MOV ECX,EAX */
    s3_instruction(c, 0x0060da18u, 5u, 0xffdf8859e8ull, 0x0ull);
    {   /* 0060da18 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60da1du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060da1du);
    s3_instruction(c, 0x0060da1du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060da1d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060da1fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0060da1f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060da23u, 2u, 0x6aull, 0x0ull);
    {   /* 0060da23 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da25u, 6u, 0xe09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xe0u);  /* 0060da25 LEA EBX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x0060da2bu, 1u, 0x53ull, 0x0ull);
    {   /* 0060da2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da2cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060da2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da2du, 5u, 0xffe55c3ee8ull, 0x0ull);
    {   /* 0060da2d CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x60da32u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0060da32u);
    s3_instruction(c, 0x0060da32u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060da32 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060da36u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0060da36 ADD ESP,0xc */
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
    s3_instruction(c, 0x0060da39u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060da39 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060da3cu, 5u, 0xffdf4c1de8ull, 0x0ull);
    {   /* 0060da3c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60da41u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060da41u);
    s3_instruction(c, 0x0060da41u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060da41 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060da44u, 1u, 0x56ull, 0x0ull);
    {   /* 0060da44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da45u, 1u, 0x50ull, 0x0ull);
    {   /* 0060da45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da46u, 5u, 0x190dbae8ull, 0x0ull);
    {   /* 0060da46 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60da4bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060da4bu);
    s3_instruction(c, 0x0060da4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060da4b MOV ECX,EAX */
    s3_instruction(c, 0x0060da4du, 5u, 0xffdf8824e8ull, 0x0ull);
    {   /* 0060da4d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60da52u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060da52u);
    s3_instruction(c, 0x0060da52u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060da52 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060da54u, 6u, 0xe4c781ull, 0x0ull);
    {   /* 0060da54 ADD EDI,0xe4 */
        uint32_t a_ = c->r[7], b_ = 0xe4u;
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
    s3_instruction(c, 0x0060da5au, 2u, 0x6aull, 0x0ull);
    {   /* 0060da5a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da5cu, 1u, 0x57ull, 0x0ull);
    {   /* 0060da5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da5du, 1u, 0x50ull, 0x0ull);
    {   /* 0060da5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da5eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0060da5e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060da65u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060da65 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060da68u, 5u, 0xffe55c03e8ull, 0x0ull);
    {   /* 0060da68 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x60da6du);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0060da6du);
    s3_instruction(c, 0x0060da6du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060da6d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060da71u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0060da71 ADD ESP,0xc */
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
    s3_instruction(c, 0x0060da74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060da74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060da77u, 5u, 0xffdf4be2e8ull, 0x0ull);
    {   /* 0060da77 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60da7cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060da7cu);
    s3_instruction(c, 0x0060da7cu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0060da7c MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0060da82u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060da82 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060da85u, 1u, 0x50ull, 0x0ull);
    {   /* 0060da85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da86u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0060da86 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x60da88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060da88u);
    s3_instruction(c, 0x0060da88u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0060da88 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0060da8du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060da8d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060da90u, 1u, 0x57ull, 0x0ull);
    {   /* 0060da90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da91u, 1u, 0x50ull, 0x0ull);
    {   /* 0060da91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da92u, 5u, 0xffdf50f5e8ull, 0x0ull);
    {   /* 0060da92 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60da97u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060da97u);
    s3_instruction(c, 0x0060da97u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060da97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060da99u, 1u, 0x59ull, 0x0ull);
    {   /* 0060da99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060da9au, 1u, 0x59ull, 0x0ull);
    {   /* 0060da9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060da9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060daa3; }  /* 0060da9b JGE 0x60daa3 */
    s3_instruction(c, 0x0060da9du, 1u, 0x50ull, 0x0ull);
    {   /* 0060da9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060da9eu, 5u, 0x452341e8ull, 0x0ull);
    {   /* 0060da9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60daa3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060daa3u);
L_0060daa3: ;
    s3_instruction(c, 0x0060daa3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060daa3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060daa6u, 1u, 0x50ull, 0x0ull);
    {   /* 0060daa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060daa7u, 5u, 0xffd3ccbd68ull, 0x0ull);
    {   /* 0060daa7 PUSH 0xffd3ccbd */
        uint32_t v_ = 0xffd3ccbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060daacu, 2u, 0xc6aull, 0x0ull);
    {   /* 0060daac PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060daaeu, 1u, 0x51ull, 0x0ull);
    {   /* 0060daae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060daafu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0060daaf MOV EAX,ESP */
    s3_instruction(c, 0x0060dab1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0060dab1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0060dab4u, 5u, 0x159768ull, 0x0ull);
    {   /* 0060dab4 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dab9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dabau, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0060daba MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060dac1u, 5u, 0x190d3fe8ull, 0x0ull);
    {   /* 0060dac1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dac6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060dac6u);
    s3_instruction(c, 0x0060dac6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060dac6 MOV ECX,EAX */
    s3_instruction(c, 0x0060dac8u, 5u, 0xffdf87c5e8ull, 0x0ull);
    {   /* 0060dac8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dacdu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0060dacdu);
    s3_instruction(c, 0x0060dacdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060dacd MOV ECX,EBX */
    s3_instruction(c, 0x0060dacfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060dacf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060dad3u, 5u, 0xffe1a9d0e8ull, 0x0ull);
    {   /* 0060dad3 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dad8u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0060dad8u);
    s3_instruction(c, 0x0060dad8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060dad8 MOV ECX,EAX */
    s3_instruction(c, 0x0060dadau, 5u, 0xffe5593be8ull, 0x0ull);
    {   /* 0060dada CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x60dadfu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0060dadfu);
    s3_instruction(c, 0x0060dadfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060dadf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dae3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060dae3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060dae6u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dae6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dae7u, 5u, 0xffdf4e31e8ull, 0x0ull);
    {   /* 0060dae7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60daecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060daecu);
    s3_instruction(c, 0x0060daecu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060daec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060daeeu, 1u, 0x59ull, 0x0ull);
    {   /* 0060daee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060daefu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060daf7; }  /* 0060daef JGE 0x60daf7 */
    s3_instruction(c, 0x0060daf1u, 1u, 0x50ull, 0x0ull);
    {   /* 0060daf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060daf2u, 5u, 0x4522ede8ull, 0x0ull);
    {   /* 0060daf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60daf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060daf7u);
L_0060daf7: ;
    s3_instruction(c, 0x0060daf7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060daf7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dafau, 1u, 0x50ull, 0x0ull);
    {   /* 0060dafa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dafbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0060dafb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x60dafdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060dafdu);
    s3_instruction(c, 0x0060dafdu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dafd LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060db00u, 1u, 0x57ull, 0x0ull);
    {   /* 0060db00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db01u, 1u, 0x50ull, 0x0ull);
    {   /* 0060db01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db02u, 5u, 0xffdf5085e8ull, 0x0ull);
    {   /* 0060db02 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60db07u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060db07u);
    s3_instruction(c, 0x0060db07u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060db07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060db09u, 1u, 0x59ull, 0x0ull);
    {   /* 0060db09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060db0au, 1u, 0x59ull, 0x0ull);
    {   /* 0060db0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060db0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060db13; }  /* 0060db0b JGE 0x60db13 */
    s3_instruction(c, 0x0060db0du, 1u, 0x50ull, 0x0ull);
    {   /* 0060db0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db0eu, 5u, 0x4522d1e8ull, 0x0ull);
    {   /* 0060db0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60db13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060db13u);
L_0060db13: ;
    s3_instruction(c, 0x0060db13u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060db13 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060db16u, 1u, 0x50ull, 0x0ull);
    {   /* 0060db16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db17u, 5u, 0xffd3ccbd68ull, 0x0ull);
    {   /* 0060db17 PUSH 0xffd3ccbd */
        uint32_t v_ = 0xffd3ccbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db1cu, 2u, 0x96aull, 0x0ull);
    {   /* 0060db1c PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db1eu, 1u, 0x51ull, 0x0ull);
    {   /* 0060db1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db1fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0060db1f MOV EAX,ESP */
    s3_instruction(c, 0x0060db21u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0060db21 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0060db24u, 2u, 0x86aull, 0x0ull);
    {   /* 0060db24 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db26u, 1u, 0x50ull, 0x0ull);
    {   /* 0060db26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db27u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0060db27 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060db2eu, 5u, 0x190cd2e8ull, 0x0ull);
    {   /* 0060db2e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60db33u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060db33u);
    s3_instruction(c, 0x0060db33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060db33 MOV ECX,EAX */
    s3_instruction(c, 0x0060db35u, 5u, 0xffdf8758e8ull, 0x0ull);
    {   /* 0060db35 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x60db3au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0060db3au);
    s3_instruction(c, 0x0060db3au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060db3a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060db3du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0060db3d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060db41u, 5u, 0xffe1a962e8ull, 0x0ull);
    {   /* 0060db41 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x60db46u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0060db46u);
    s3_instruction(c, 0x0060db46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060db46 MOV ECX,EAX */
    s3_instruction(c, 0x0060db48u, 5u, 0xffe558cde8ull, 0x0ull);
    {   /* 0060db48 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x60db4du);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0060db4du);
    s3_instruction(c, 0x0060db4du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060db4d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060db51u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060db51 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060db54u, 1u, 0x50ull, 0x0ull);
    {   /* 0060db54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db55u, 5u, 0xffdf4dc3e8ull, 0x0ull);
    {   /* 0060db55 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60db5au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060db5au);
    s3_instruction(c, 0x0060db5au, 2u, 0xc085ull, 0x0ull);
    {   /* 0060db5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060db5cu, 1u, 0x59ull, 0x0ull);
    {   /* 0060db5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060db5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060db65; }  /* 0060db5d JGE 0x60db65 */
    s3_instruction(c, 0x0060db5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060db5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db60u, 5u, 0x45227fe8ull, 0x0ull);
    {   /* 0060db60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60db65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060db65u);
L_0060db65: ;
    s3_instruction(c, 0x0060db65u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060db65 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060db68u, 1u, 0x5full, 0x0ull);
    {   /* 0060db68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060db69u, 1u, 0x5eull, 0x0ull);
    {   /* 0060db69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060db6au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060db6a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060db71u, 1u, 0x5bull, 0x0ull);
    {   /* 0060db71 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0060db72u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060db72 LEAVE */
    s3_instruction(c, 0x0060db73u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060db73 RET 0x4 */
}
void fn_0060db76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060db76u, 5u, 0xa99aa0b8ull, 0x0ull);
    c->r[0] = 0xa99aa0u;  /* 0060db76 MOV EAX,0xa99aa0 */
    s3_instruction(c, 0x0060db7bu, 5u, 0x453018e8ull, 0x0ull);
    {   /* 0060db7b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60db80u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060db80u);
    s3_instruction(c, 0x0060db80u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 0060db80 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x0060db83u, 1u, 0x53ull, 0x0ull);
    {   /* 0060db83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db84u, 1u, 0x56ull, 0x0ull);
    {   /* 0060db84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db85u, 1u, 0x57ull, 0x0ull);
    {   /* 0060db85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db86u, 3u, 0x875ffull, 0x0ull);
    {   /* 0060db86 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060db89u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0060db89 MOV EBX,ECX */
    s3_instruction(c, 0x0060db8bu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0060db8b MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0060db8eu, 5u, 0x3d296fe8ull, 0x0ull);
    {   /* 0060db8e CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x60db93u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0060db93u);
    s3_instruction(c, 0x0060db93u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060db93 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060db95u, 6u, 0xd88339ull, 0x0ull);
    {   /* 0060db95 CMP dword ptr [EBX + 0xd8],EAX */
        uint32_t ad_ = (c->r[3] + 0xd8u);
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
    s3_instruction(c, 0x0060db9bu, 6u, 0x2c38d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060de64; }  /* 0060db9b JGE 0x60de64 */
    s3_instruction(c, 0x0060dba1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0060dba1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0060dba4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0060dba4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0060dba7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060dba7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060dbaau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0060dbaa MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0060dbadu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0060dbad MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0060dbb2u, 6u, 0x2058888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2058u));  /* 0060dbb2 MOV ECX,dword ptr [EAX + 0x2058] */
    s3_instruction(c, 0x0060dbb8u, 6u, 0x36d4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x36d4u));  /* 0060dbb8 MOV EAX,dword ptr [EAX + 0x36d4] */
    s3_instruction(c, 0x0060dbbeu, 3u, 0x88048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u));  /* 0060dbbe MOV EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0060dbc1u, 2u, 0xff6aull, 0x0ull);
    {   /* 0060dbc1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dbc3u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dbc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dbc4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060dbc4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060dbc7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060dbc7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060dbcbu, 5u, 0xffe06a47e8ull, 0x0ull);
    {   /* 0060dbcb CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dbd0u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0060dbd0u);
    s3_instruction(c, 0x0060dbd0u, 2u, 0x16aull, 0x0ull);
    {   /* 0060dbd0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dbd2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0060dbd2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060dbd5u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dbd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dbd6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060dbd6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060dbd9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dbd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dbdau, 1u, 0x51ull, 0x0ull);
    {   /* 0060dbda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dbdbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0060dbdb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060dbdeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060dbde MOV ECX,ESP */
    s3_instruction(c, 0x0060dbe0u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0060dbe0 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0060dbe3u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dbe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dbe4u, 5u, 0xffe1a628e8ull, 0x0ull);
    {   /* 0060dbe4 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dbe9u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0060dbe9u);
    s3_instruction(c, 0x0060dbe9u, 5u, 0x37a969e8ull, 0x0ull);
    {   /* 0060dbe9 CALL 0x988557 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dbeeu);
        recomp_call(c, 0x988557u);
    }
    s3_verify_return(c, 0x0060dbeeu);
    s3_instruction(c, 0x0060dbeeu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0060dbee ADD ESP,0x10 */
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
    s3_instruction(c, 0x0060dbf1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0060dbf1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0060dbf6u, 1u, 0x56ull, 0x0ull);
    {   /* 0060dbf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dbf7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0060dbf7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dbfau, 5u, 0xffdf5386e8ull, 0x0ull);
    {   /* 0060dbfa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dbffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060dbffu);
    s3_instruction(c, 0x0060dbffu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060dbff LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dc02u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc03u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060dc03 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060dc06u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060dc06 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060dc0au, 5u, 0xffe1a617e8ull, 0x0ull);
    {   /* 0060dc0a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc0fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0060dc0fu);
    s3_instruction(c, 0x0060dc0fu, 1u, 0x51ull, 0x0ull);
    {   /* 0060dc0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc10u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060dc10 MOV ECX,ESP */
    s3_instruction(c, 0x0060dc12u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0060dc12 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0060dc15u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc16u, 5u, 0xffe17ec2e8ull, 0x0ull);
    {   /* 0060dc16 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc1bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0060dc1bu);
    s3_instruction(c, 0x0060dc1bu, 6u, 0xe4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xe4u);  /* 0060dc1b LEA EDI,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x0060dc21u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0060dc21 MOV ECX,EDI */
    s3_instruction(c, 0x0060dc23u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060dc23 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060dc27u, 5u, 0xffe1a87ce8ull, 0x0ull);
    {   /* 0060dc27 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc2cu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0060dc2cu);
    s3_instruction(c, 0x0060dc2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060dc2c MOV ECX,EAX */
    s3_instruction(c, 0x0060dc2eu, 5u, 0xffe19bfbe8ull, 0x0ull);
    {   /* 0060dc2e CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc33u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0060dc33u);
    s3_instruction(c, 0x0060dc33u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0060dc33 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0060dc36u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060dc36 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dc39u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc3au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060dc3a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060dc3eu, 5u, 0xffdf4cdae8ull, 0x0ull);
    {   /* 0060dc3e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc43u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060dc43u);
    s3_instruction(c, 0x0060dc43u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060dc43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dc45u, 1u, 0x59ull, 0x0ull);
    {   /* 0060dc45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dc46u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dc4e; }  /* 0060dc46 JGE 0x60dc4e */
    s3_instruction(c, 0x0060dc48u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc49u, 5u, 0x452196e8ull, 0x0ull);
    {   /* 0060dc49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dc4eu);
L_0060dc4e: ;
    s3_instruction(c, 0x0060dc4eu, 1u, 0x56ull, 0x0ull);
    {   /* 0060dc4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc4fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0060dc4f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dc52u, 5u, 0xffdf532ee8ull, 0x0ull);
    {   /* 0060dc52 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc57u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060dc57u);
    s3_instruction(c, 0x0060dc57u, 1u, 0x56ull, 0x0ull);
    {   /* 0060dc57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc58u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0060dc58 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dc5bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0060dc5b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060dc5fu, 5u, 0xffdf5321e8ull, 0x0ull);
    {   /* 0060dc5f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc64u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060dc64u);
    s3_instruction(c, 0x0060dc64u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dc64 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dc67u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc68u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060dc68 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dc6bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc6cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0060dc6c MOV ECX,EDI */
    s3_instruction(c, 0x0060dc6eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060dc6e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060dc72u, 5u, 0xffe1a82ee8ull, 0x0ull);
    {   /* 0060dc72 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc77u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0060dc77u);
    s3_instruction(c, 0x0060dc77u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060dc78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060dc7bu, 5u, 0xffe1a5a6e8ull, 0x0ull);
    {   /* 0060dc7b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc80u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0060dc80u);
    s3_instruction(c, 0x0060dc80u, 1u, 0x51ull, 0x0ull);
    {   /* 0060dc80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc81u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060dc81 MOV ECX,ESP */
    s3_instruction(c, 0x0060dc83u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0060dc83 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0060dc86u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc87u, 5u, 0xffe17e51e8ull, 0x0ull);
    {   /* 0060dc87 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc8cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0060dc8cu);
    s3_instruction(c, 0x0060dc8cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0060dc8c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060dc8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060dc8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dc90u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060dc90 MOV ECX,EBX */
    s3_instruction(c, 0x0060dc92u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0060dc92 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0060dc96u, 5u, 0xffe17fb1e8ull, 0x0ull);
    {   /* 0060dc96 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x60dc9bu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0060dc9bu);
    s3_instruction(c, 0x0060dc9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060dc9b MOV ECX,EAX */
    s3_instruction(c, 0x0060dc9du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0060dc9d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060dca0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0060dca0 CDQ */
    s3_instruction(c, 0x0060dca1u, 2u, 0xe6aull, 0x0ull);
    {   /* 0060dca1 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dca3u, 2u, 0xc22bull, 0x0ull);
    {   /* 0060dca3 SUB EAX,EDX */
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
    s3_instruction(c, 0x0060dca5u, 2u, 0x646aull, 0x0ull);
    {   /* 0060dca5 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dca7u, 1u, 0x5aull, 0x0ull);
    {   /* 0060dca7 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0060dca8u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0060dca8 SAR EAX,0x1 */
    s3_instruction(c, 0x0060dcaau, 2u, 0xd02bull, 0x0ull);
    {   /* 0060dcaa SUB EDX,EAX */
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
    s3_instruction(c, 0x0060dcacu, 1u, 0x52ull, 0x0ull);
    {   /* 0060dcac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dcadu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0060dcad MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0060dcb1u, 5u, 0xffe068c0e8ull, 0x0ull);
    {   /* 0060dcb1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dcb6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0060dcb6u);
    s3_instruction(c, 0x0060dcb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060dcb6 MOV ECX,EAX */
    s3_instruction(c, 0x0060dcb8u, 5u, 0xffe19af0e8ull, 0x0ull);
    {   /* 0060dcb8 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x60dcbdu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0060dcbdu);
    s3_instruction(c, 0x0060dcbdu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0060dcbd MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060dcc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060dcc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dcc2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060dcc2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060dcc6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060dcce; }  /* 0060dcc6 JE 0x60dcce */
    s3_instruction(c, 0x0060dcc8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060dcc8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060dccau, 1u, 0x50ull, 0x0ull);
    {   /* 0060dcca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dccbu, 3u, 0x851ffull, 0x0ull);
    {   /* 0060dccb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60dcceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060dcceu);
L_0060dcce: ;
    s3_instruction(c, 0x0060dcceu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060dcce LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dcd1u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dcd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dcd2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0060dcd2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060dcd6u, 5u, 0xffdf4c42e8ull, 0x0ull);
    {   /* 0060dcd6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60dcdbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060dcdbu);
    s3_instruction(c, 0x0060dcdbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060dcdb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dcddu, 1u, 0x59ull, 0x0ull);
    {   /* 0060dcdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dcdeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dce6; }  /* 0060dcde JGE 0x60dce6 */
    s3_instruction(c, 0x0060dce0u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dce1u, 5u, 0x4520fee8ull, 0x0ull);
    {   /* 0060dce1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dce6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dce6u);
L_0060dce6: ;
    s3_instruction(c, 0x0060dce6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dce6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dce9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dce9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dceau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060dcea MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060dceeu, 5u, 0xffdf4c2ae8ull, 0x0ull);
    {   /* 0060dcee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60dcf3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060dcf3u);
    s3_instruction(c, 0x0060dcf3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060dcf3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dcf5u, 1u, 0x59ull, 0x0ull);
    {   /* 0060dcf5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dcf6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dcfe; }  /* 0060dcf6 JGE 0x60dcfe */
    s3_instruction(c, 0x0060dcf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dcf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dcf9u, 5u, 0x4520e6e8ull, 0x0ull);
    {   /* 0060dcf9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dcfeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dcfeu);
L_0060dcfe: ;
    s3_instruction(c, 0x0060dcfeu, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 0060dcfe MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0060dd04u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dd04 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dd07u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd08u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0060dd08 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x60dd0au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060dd0au);
    s3_instruction(c, 0x0060dd0au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dd0a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dd0du, 1u, 0x56ull, 0x0ull);
    {   /* 0060dd0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd0fu, 5u, 0xffdf4e78e8ull, 0x0ull);
    {   /* 0060dd0f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd14u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060dd14u);
    s3_instruction(c, 0x0060dd14u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060dd14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dd16u, 1u, 0x59ull, 0x0ull);
    {   /* 0060dd16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dd17u, 1u, 0x59ull, 0x0ull);
    {   /* 0060dd17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dd18u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dd20; }  /* 0060dd18 JGE 0x60dd20 */
    s3_instruction(c, 0x0060dd1au, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd1bu, 5u, 0x4520c4e8ull, 0x0ull);
    {   /* 0060dd1b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd20u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dd20u);
L_0060dd20: ;
    s3_instruction(c, 0x0060dd20u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dd20 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dd23u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd24u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0060dd24 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060dd27u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0060dd27 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0060dd2bu, 5u, 0xffe1a4f6e8ull, 0x0ull);
    {   /* 0060dd2b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd30u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0060dd30u);
    s3_instruction(c, 0x0060dd30u, 1u, 0x51ull, 0x0ull);
    {   /* 0060dd30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd31u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060dd31 MOV ECX,ESP */
    s3_instruction(c, 0x0060dd33u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0060dd33 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0060dd36u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd37u, 5u, 0xffe17da1e8ull, 0x0ull);
    {   /* 0060dd37 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd3cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0060dd3cu);
    s3_instruction(c, 0x0060dd3cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0060dd3c MOV ECX,EDI */
    s3_instruction(c, 0x0060dd3eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0060dd3e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0060dd42u, 5u, 0xffe1a761e8ull, 0x0ull);
    {   /* 0060dd42 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd47u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0060dd47u);
    s3_instruction(c, 0x0060dd47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060dd47 MOV ECX,EAX */
    s3_instruction(c, 0x0060dd49u, 5u, 0xffe19ae0e8ull, 0x0ull);
    {   /* 0060dd49 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd4eu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0060dd4eu);
    s3_instruction(c, 0x0060dd4eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0060dd4e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0060dd51u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dd51 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dd54u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd55u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060dd55 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060dd59u, 5u, 0xffdf4bbfe8ull, 0x0ull);
    {   /* 0060dd59 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd5eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060dd5eu);
    s3_instruction(c, 0x0060dd5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060dd5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dd60u, 1u, 0x59ull, 0x0ull);
    {   /* 0060dd60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dd61u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dd69; }  /* 0060dd61 JGE 0x60dd69 */
    s3_instruction(c, 0x0060dd63u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd64u, 5u, 0x45207be8ull, 0x0ull);
    {   /* 0060dd64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dd69u);
L_0060dd69: ;
    s3_instruction(c, 0x0060dd69u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060dd69 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dd6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd6du, 2u, 0xd3ffull, 0x0ull);
    {   /* 0060dd6d CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x60dd6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060dd6fu);
    s3_instruction(c, 0x0060dd6fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060dd6f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dd72u, 1u, 0x56ull, 0x0ull);
    {   /* 0060dd72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd73u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd74u, 5u, 0xffdf4e13e8ull, 0x0ull);
    {   /* 0060dd74 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd79u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060dd79u);
    s3_instruction(c, 0x0060dd79u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060dd79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dd7bu, 1u, 0x59ull, 0x0ull);
    {   /* 0060dd7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dd7cu, 1u, 0x59ull, 0x0ull);
    {   /* 0060dd7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dd7du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dd85; }  /* 0060dd7d JGE 0x60dd85 */
    s3_instruction(c, 0x0060dd7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd80u, 5u, 0x45205fe8ull, 0x0ull);
    {   /* 0060dd80 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd85u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dd85u);
L_0060dd85: ;
    s3_instruction(c, 0x0060dd85u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dd85 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dd88u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd89u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0060dd89 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0060dd8du, 2u, 0xd3ffull, 0x0ull);
    {   /* 0060dd8d CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x60dd8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060dd8fu);
    s3_instruction(c, 0x0060dd8fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dd8f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060dd92u, 1u, 0x56ull, 0x0ull);
    {   /* 0060dd92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd93u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dd94u, 5u, 0xffdf4df3e8ull, 0x0ull);
    {   /* 0060dd94 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60dd99u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060dd99u);
    s3_instruction(c, 0x0060dd99u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060dd99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060dd9bu, 1u, 0x59ull, 0x0ull);
    {   /* 0060dd9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dd9cu, 1u, 0x59ull, 0x0ull);
    {   /* 0060dd9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dd9du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dda5; }  /* 0060dd9d JGE 0x60dda5 */
    s3_instruction(c, 0x0060dd9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060dd9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dda0u, 5u, 0x45203fe8ull, 0x0ull);
    {   /* 0060dda0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dda5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dda5u);
L_0060dda5: ;
    s3_instruction(c, 0x0060dda5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060dda5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060dda8u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dda8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dda9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060dda9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060ddacu, 1u, 0x50ull, 0x0ull);
    {   /* 0060ddac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ddadu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0060ddad MOV ECX,EDI */
    s3_instruction(c, 0x0060ddafu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0060ddaf MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0060ddb3u, 5u, 0xffe1a6ede8ull, 0x0ull);
    {   /* 0060ddb3 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ddb8u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0060ddb8u);
    s3_instruction(c, 0x0060ddb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0060ddb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ddb9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0060ddb9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060ddbcu, 5u, 0xffe1a465e8ull, 0x0ull);
    {   /* 0060ddbc CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ddc1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0060ddc1u);
    s3_instruction(c, 0x0060ddc1u, 1u, 0x51ull, 0x0ull);
    {   /* 0060ddc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ddc2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060ddc2 MOV ECX,ESP */
    s3_instruction(c, 0x0060ddc4u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0060ddc4 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0060ddc7u, 1u, 0x50ull, 0x0ull);
    {   /* 0060ddc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ddc8u, 5u, 0xffe17d10e8ull, 0x0ull);
    {   /* 0060ddc8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x60ddcdu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0060ddcdu);
    s3_instruction(c, 0x0060ddcdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0060ddcd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060ddd0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0060ddd0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060ddd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0060ddd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ddd4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0060ddd4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0060ddd8u, 5u, 0xffe17e6fe8ull, 0x0ull);
    {   /* 0060ddd8 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x60ddddu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0060ddddu);
    s3_instruction(c, 0x0060ddddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060dddd MOV ECX,EAX */
    s3_instruction(c, 0x0060dddfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0060dddf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060dde2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0060dde2 CDQ */
    s3_instruction(c, 0x0060dde3u, 2u, 0x1d6aull, 0x0ull);
    {   /* 0060dde3 PUSH 0x1d */
        uint32_t v_ = 0x1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dde5u, 2u, 0xc22bull, 0x0ull);
    {   /* 0060dde5 SUB EAX,EDX */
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
    s3_instruction(c, 0x0060dde7u, 2u, 0x646aull, 0x0ull);
    {   /* 0060dde7 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dde9u, 1u, 0x5aull, 0x0ull);
    {   /* 0060dde9 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0060ddeau, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0060ddea SAR EAX,0x1 */
    s3_instruction(c, 0x0060ddecu, 2u, 0xd02bull, 0x0ull);
    {   /* 0060ddec SUB EDX,EAX */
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
    s3_instruction(c, 0x0060ddeeu, 1u, 0x52ull, 0x0ull);
    {   /* 0060ddee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ddefu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0060ddef MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0060ddf3u, 5u, 0xffe0677ee8ull, 0x0ull);
    {   /* 0060ddf3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ddf8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0060ddf8u);
    s3_instruction(c, 0x0060ddf8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060ddf8 MOV ECX,EAX */
    s3_instruction(c, 0x0060ddfau, 5u, 0xffe199aee8ull, 0x0ull);
    {   /* 0060ddfa CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x60ddffu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0060ddffu);
    s3_instruction(c, 0x0060ddffu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0060ddff MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060de02u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060de02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060de04u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0060de04 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0060de08u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060de10; }  /* 0060de08 JE 0x60de10 */
    s3_instruction(c, 0x0060de0au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060de0a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060de0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060de0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060de0du, 3u, 0x851ffull, 0x0ull);
    {   /* 0060de0d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60de10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060de10u);
L_0060de10: ;
    s3_instruction(c, 0x0060de10u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060de10 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060de13u, 1u, 0x50ull, 0x0ull);
    {   /* 0060de13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060de14u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0060de14 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0060de18u, 5u, 0xffdf4b00e8ull, 0x0ull);
    {   /* 0060de18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60de1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060de1du);
    s3_instruction(c, 0x0060de1du, 2u, 0xc085ull, 0x0ull);
    {   /* 0060de1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060de1fu, 1u, 0x59ull, 0x0ull);
    {   /* 0060de1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060de20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060de28; }  /* 0060de20 JGE 0x60de28 */
    s3_instruction(c, 0x0060de22u, 1u, 0x50ull, 0x0ull);
    {   /* 0060de22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060de23u, 5u, 0x451fbce8ull, 0x0ull);
    {   /* 0060de23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60de28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060de28u);
L_0060de28: ;
    s3_instruction(c, 0x0060de28u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060de28 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060de2bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060de2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060de2cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060de2c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060de30u, 5u, 0xffdf4ae8e8ull, 0x0ull);
    {   /* 0060de30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60de35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060de35u);
    s3_instruction(c, 0x0060de35u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060de35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060de37u, 1u, 0x59ull, 0x0ull);
    {   /* 0060de37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060de38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060de40; }  /* 0060de38 JGE 0x60de40 */
    s3_instruction(c, 0x0060de3au, 1u, 0x50ull, 0x0ull);
    {   /* 0060de3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060de3bu, 5u, 0x451fa4e8ull, 0x0ull);
    {   /* 0060de3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60de40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060de40u);
L_0060de40: ;
    s3_instruction(c, 0x0060de40u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0060de40 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060de43u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060de43 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060de47u, 5u, 0xffdf8493e8ull, 0x0ull);
    {   /* 0060de47 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x60de4cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0060de4cu);
    s3_instruction(c, 0x0060de4cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0060de4c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060de50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060de50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060de53u, 5u, 0xffdf8487e8ull, 0x0ull);
    {   /* 0060de53 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x60de58u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0060de58u);
    s3_instruction(c, 0x0060de58u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060de58 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060de5cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060de5c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060de5fu, 5u, 0xffdf847be8ull, 0x0ull);
    {   /* 0060de5f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x60de64u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0060de64u);
L_0060de64: ;
    s3_instruction(c, 0x0060de64u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060de64 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060de67u, 1u, 0x5full, 0x0ull);
    {   /* 0060de67 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060de68u, 1u, 0x5eull, 0x0ull);
    {   /* 0060de68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060de69u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060de69 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060de70u, 1u, 0x5bull, 0x0ull);
    {   /* 0060de70 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0060de71u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060de71 LEAVE */
    s3_instruction(c, 0x0060de72u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060de72 RET 0x4 */
}
void fn_0060de75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060de75u, 5u, 0xa99b0cb8ull, 0x0ull);
    c->r[0] = 0xa99b0cu;  /* 0060de75 MOV EAX,0xa99b0c */
    s3_instruction(c, 0x0060de7au, 5u, 0x452d19e8ull, 0x0ull);
    {   /* 0060de7a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60de7fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060de7fu);
    s3_instruction(c, 0x0060de7fu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0060de7f SUB ESP,0x3c */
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
    s3_instruction(c, 0x0060de82u, 1u, 0x53ull, 0x0ull);
    {   /* 0060de82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060de83u, 1u, 0x56ull, 0x0ull);
    {   /* 0060de83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060de84u, 1u, 0x57ull, 0x0ull);
    {   /* 0060de84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060de85u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0060de85 MOV EDI,ECX */
    s3_instruction(c, 0x0060de87u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060de87 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060de8au, 5u, 0xfff11cd6e8ull, 0x0ull);
    {   /* 0060de8a CALL 0x51fb65 */
        c->r[4] -= 4; wr32(c->r[4], 0x60de8fu);
        CALL_FN(0051fb65);
    }
    s3_verify_return(c, 0x0060de8fu);
    s3_instruction(c, 0x0060de8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060de8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060de91u, 6u, 0x29c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e133; }  /* 0060de91 JNE 0x60e133 */
    s3_instruction(c, 0x0060de97u, 6u, 0xdcb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xdcu);  /* 0060de97 LEA ESI,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x0060de9du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0060de9d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060de9fu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0060de9f CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0060dea1u, 6u, 0x28c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e133; }  /* 0060dea1 JNE 0x60e133 */
    s3_instruction(c, 0x0060dea7u, 1u, 0x53ull, 0x0ull);
    {   /* 0060dea7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dea8u, 5u, 0xff68ull, 0x0ull);
    {   /* 0060dea8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060deadu, 2u, 0xff6aull, 0x0ull);
    {   /* 0060dead PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060deafu, 1u, 0x51ull, 0x0ull);
    {   /* 0060deaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060deb0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0060deb0 MOV EAX,ESP */
    s3_instruction(c, 0x0060deb2u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0060deb2 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0060deb5u, 1u, 0x50ull, 0x0ull);
    {   /* 0060deb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060deb6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0060deb6 MOV ECX,EDI */
    s3_instruction(c, 0x0060deb8u, 5u, 0xffe18747e8ull, 0x0ull);
    {   /* 0060deb8 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x60debdu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0060debdu);
    s3_instruction(c, 0x0060debdu, 1u, 0x53ull, 0x0ull);
    {   /* 0060debd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060debeu, 1u, 0x53ull, 0x0ull);
    {   /* 0060debe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060debfu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0060debf LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060dec2u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dec3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0060dec3 MOV ECX,EDI */
    s3_instruction(c, 0x0060dec5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0060dec5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0060dec8u, 5u, 0xffe18737e8ull, 0x0ull);
    {   /* 0060dec8 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x60decdu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0060decdu);
    s3_instruction(c, 0x0060decdu, 1u, 0x51ull, 0x0ull);
    {   /* 0060decd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060deceu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060dece MOV ECX,ESP */
    s3_instruction(c, 0x0060ded0u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0060ded0 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0060ded3u, 1u, 0x51ull, 0x0ull);
    {   /* 0060ded3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ded4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060ded4 MOV ECX,EAX */
    s3_instruction(c, 0x0060ded6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060ded6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060dedau, 5u, 0xffe1a31ce8ull, 0x0ull);
    {   /* 0060deda CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x60dedfu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0060dedfu);
    s3_instruction(c, 0x0060dedfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060dedf MOV ECX,EAX */
    s3_instruction(c, 0x0060dee1u, 5u, 0xffe32d6ee8ull, 0x0ull);
    {   /* 0060dee1 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dee6u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0060dee6u);
    s3_instruction(c, 0x0060dee6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0060dee6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060dee9u, 5u, 0x15ca68ull, 0x0ull);
    {   /* 0060dee9 PUSH 0x15ca */
        uint32_t v_ = 0x15cau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060deeeu, 1u, 0x50ull, 0x0ull);
    {   /* 0060deee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060deefu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060deef MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060def3u, 5u, 0x19090de8ull, 0x0ull);
    {   /* 0060def3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60def8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060def8u);
    s3_instruction(c, 0x0060def8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060def8 MOV ECX,EAX */
    s3_instruction(c, 0x0060defau, 5u, 0xffdf8377e8ull, 0x0ull);
    {   /* 0060defa CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60deffu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060deffu);
    s3_instruction(c, 0x0060deffu, 1u, 0x53ull, 0x0ull);
    {   /* 0060deff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060df00 MOV ECX,EAX */
    s3_instruction(c, 0x0060df02u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0060df02 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060df06u, 5u, 0xffe06781e8ull, 0x0ull);
    {   /* 0060df06 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x60df0bu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0060df0bu);
    s3_instruction(c, 0x0060df0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060df0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df0cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0060df0c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060df0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060df0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df10u, 5u, 0xffe3095ae8ull, 0x0ull);
    {   /* 0060df10 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x60df15u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0060df15u);
    s3_instruction(c, 0x0060df15u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0060df15 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0060df18u, 2u, 0x30ffull, 0x0ull);
    {   /* 0060df18 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df1au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060df1a MOV ECX,ESI */
    s3_instruction(c, 0x0060df1cu, 5u, 0xffe1a7f1e8ull, 0x0ull);
    {   /* 0060df1c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df21u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0060df21u);
    s3_instruction(c, 0x0060df21u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060df21 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060df24u, 5u, 0xffe0779ce8ull, 0x0ull);
    {   /* 0060df24 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df29u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0060df29u);
    s3_instruction(c, 0x0060df29u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0060df29 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060df2cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0060df2c CMP EAX,EBX */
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
    s3_instruction(c, 0x0060df2eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0060df2e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060df32u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060df3e; }  /* 0060df32 JE 0x60df3e */
    s3_instruction(c, 0x0060df34u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0060df34 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0060df37u, 1u, 0x50ull, 0x0ull);
    {   /* 0060df37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df38u, 5u, 0xffdf546ae8ull, 0x0ull);
    {   /* 0060df38 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df3du);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0060df3du);
    s3_instruction(c, 0x0060df3du, 1u, 0x59ull, 0x0ull);
    {   /* 0060df3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0060df3e: ;
    s3_instruction(c, 0x0060df3eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060df3e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060df42u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0060df42 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060df45u, 5u, 0xffe0777be8ull, 0x0ull);
    {   /* 0060df45 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df4au);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0060df4au);
    s3_instruction(c, 0x0060df4au, 2u, 0x1e39ull, 0x0ull);
    {   /* 0060df4a CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0060df4cu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0060df4c MOV EDI,0x80004003 */
    s3_instruction(c, 0x0060df51u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060df59; }  /* 0060df51 JNE 0x60df59 */
    s3_instruction(c, 0x0060df53u, 1u, 0x57ull, 0x0ull);
    {   /* 0060df53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df54u, 5u, 0x451e8be8ull, 0x0ull);
    {   /* 0060df54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060df59u);
L_0060df59: ;
    s3_instruction(c, 0x0060df59u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0060df59 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0060df5bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060df5b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060df5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060df5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060df5f MOV ECX,ESI */
    s3_instruction(c, 0x0060df61u, 5u, 0xffe06460e8ull, 0x0ull);
    {   /* 0060df61 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df66u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0060df66u);
    s3_instruction(c, 0x0060df66u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060df66 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060df69u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0060df69 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060df6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060df6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df6du, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0060df6d MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060df74u, 5u, 0xffe1868be8ull, 0x0ull);
    {   /* 0060df74 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df79u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0060df79u);
    s3_instruction(c, 0x0060df79u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0060df79 MOV ESI,EAX */
    s3_instruction(c, 0x0060df7bu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0060df7b CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0060df7du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0060df7d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0060df81u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060df89; }  /* 0060df81 JNE 0x60df89 */
    s3_instruction(c, 0x0060df83u, 1u, 0x57ull, 0x0ull);
    {   /* 0060df83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df84u, 5u, 0x451e5be8ull, 0x0ull);
    {   /* 0060df84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060df89u);
L_0060df89: ;
    s3_instruction(c, 0x0060df89u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0060df89 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0060df8bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0060df8b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060df8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060df8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df8fu, 5u, 0xffe06432e8ull, 0x0ull);
    {   /* 0060df8f CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60df94u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0060df94u);
    s3_instruction(c, 0x0060df94u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060df94 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060df96u, 2u, 0x16aull, 0x0ull);
    {   /* 0060df96 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df98u, 1u, 0x50ull, 0x0ull);
    {   /* 0060df98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060df99u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0060df99 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060df9cu, 5u, 0xffe0303ee8ull, 0x0ull);
    {   /* 0060df9c CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x60dfa1u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0060dfa1u);
    s3_instruction(c, 0x0060dfa1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0060dfa1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060dfa4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0060dfa4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0060dfa6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0060dfa6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0060dfaau, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060dfb5; }  /* 0060dfaa JNE 0x60dfb5 */
    s3_instruction(c, 0x0060dfacu, 1u, 0x57ull, 0x0ull);
    {   /* 0060dfac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dfadu, 5u, 0x451e32e8ull, 0x0ull);
    {   /* 0060dfad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dfb2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dfb2u);
    s3_instruction(c, 0x0060dfb2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0060dfb2 MOV EAX,dword ptr [EBP + -0x10] */
L_0060dfb5: ;
    s3_instruction(c, 0x0060dfb5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060dfb5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060dfb7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0060dfb7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0060dfbau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0060dfba MOV EDI,ESP */
    s3_instruction(c, 0x0060dfbcu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0060dfbc LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060dfbfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060dfbf MOVSD */
    s3_instruction(c, 0x0060dfc0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060dfc0 MOVSD */
    s3_instruction(c, 0x0060dfc1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060dfc1 MOVSD */
    s3_instruction(c, 0x0060dfc2u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dfc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dfc3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0060dfc3 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0060dfc6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060dfc6 MOVSD */
    s3_instruction(c, 0x0060dfc7u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0060dfc7 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x60dfcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060dfcau);
    s3_instruction(c, 0x0060dfcau, 2u, 0xc33bull, 0x0ull);
    {   /* 0060dfca CMP EAX,EBX */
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
    s3_instruction(c, 0x0060dfccu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dfdc; }  /* 0060dfcc JGE 0x60dfdc */
    s3_instruction(c, 0x0060dfceu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0060dfce PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dfd3u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0060dfd3 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dfd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0060dfd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dfd7u, 5u, 0x451e16e8ull, 0x0ull);
    {   /* 0060dfd7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dfdcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0060dfdcu);
L_0060dfdc: ;
    s3_instruction(c, 0x0060dfdcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060dfdc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060dfdfu, 1u, 0x50ull, 0x0ull);
    {   /* 0060dfdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dfe0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0060dfe0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0060dfe4u, 5u, 0xffdf4934e8ull, 0x0ull);
    {   /* 0060dfe4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60dfe9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060dfe9u);
    s3_instruction(c, 0x0060dfe9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0060dfe9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0060dfebu, 1u, 0x59ull, 0x0ull);
    {   /* 0060dfeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060dfecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060dff4; }  /* 0060dfec JGE 0x60dff4 */
    s3_instruction(c, 0x0060dfeeu, 1u, 0x50ull, 0x0ull);
    {   /* 0060dfee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060dfefu, 5u, 0x451df0e8ull, 0x0ull);
    {   /* 0060dfef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60dff4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060dff4u);
L_0060dff4: ;
    s3_instruction(c, 0x0060dff4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0060dff4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060dff7u, 5u, 0xffe076a2e8ull, 0x0ull);
    {   /* 0060dff7 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x60dffcu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0060dffcu);
    s3_instruction(c, 0x0060dffcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060dffc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060dfffu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060dfff MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060e003u, 5u, 0xffe076bde8ull, 0x0ull);
    {   /* 0060e003 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e008u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0060e008u);
    s3_instruction(c, 0x0060e008u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0060e008 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0060e00du, 1u, 0x56ull, 0x0ull);
    {   /* 0060e00d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e00eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0060e00e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060e011u, 5u, 0xffdf4f6fe8ull, 0x0ull);
    {   /* 0060e011 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e016u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060e016u);
    s3_instruction(c, 0x0060e016u, 1u, 0x56ull, 0x0ull);
    {   /* 0060e016 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e017u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0060e017 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e01au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0060e01a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0060e01eu, 5u, 0xffdf4f62e8ull, 0x0ull);
    {   /* 0060e01e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e023u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060e023u);
    s3_instruction(c, 0x0060e023u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0060e023 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e026u, 2u, 0xc33bull, 0x0ull);
    {   /* 0060e026 CMP EAX,EBX */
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
    s3_instruction(c, 0x0060e028u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0060e028 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0060e02cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e03b; }  /* 0060e02c JNE 0x60e03b */
    s3_instruction(c, 0x0060e02eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0060e02e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e033u, 5u, 0x451dace8ull, 0x0ull);
    {   /* 0060e033 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e038u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e038u);
    s3_instruction(c, 0x0060e038u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0060e038 MOV EAX,dword ptr [EBP + -0x10] */
L_0060e03b: ;
    s3_instruction(c, 0x0060e03bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0060e03b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0060e03eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0060e03e MOV EDI,ESP */
    s3_instruction(c, 0x0060e040u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0060e040 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060e043u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e043 MOVSD */
    s3_instruction(c, 0x0060e044u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e044 MOVSD */
    s3_instruction(c, 0x0060e045u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060e045 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060e047u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e047 MOVSD */
    s3_instruction(c, 0x0060e048u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e048 MOVSD */
    s3_instruction(c, 0x0060e049u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0060e049 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0060e04cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0060e04c MOV EDI,ESP */
    s3_instruction(c, 0x0060e04eu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0060e04e LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e051u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e051 MOVSD */
    s3_instruction(c, 0x0060e052u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e052 MOVSD */
    s3_instruction(c, 0x0060e053u, 1u, 0x53ull, 0x0ull);
    {   /* 0060e053 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e054u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e054 MOVSD */
    s3_instruction(c, 0x0060e055u, 5u, 0xffffff0168ull, 0x0ull);
    {   /* 0060e055 PUSH 0xffffff01 */
        uint32_t v_ = 0xffffff01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e05au, 1u, 0x50ull, 0x0ull);
    {   /* 0060e05a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e05bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0060e05b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0060e05eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e05e MOVSD */
    s3_instruction(c, 0x0060e05fu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0060e05f CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x60e065u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060e065u);
    s3_instruction(c, 0x0060e065u, 2u, 0xc33bull, 0x0ull);
    {   /* 0060e065 CMP EAX,EBX */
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
    s3_instruction(c, 0x0060e067u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e077; }  /* 0060e067 JGE 0x60e077 */
    s3_instruction(c, 0x0060e069u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0060e069 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e06eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0060e06e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e071u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e072u, 5u, 0x451d7be8ull, 0x0ull);
    {   /* 0060e072 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e077u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0060e077u);
L_0060e077: ;
    s3_instruction(c, 0x0060e077u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060e077 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e07au, 1u, 0x50ull, 0x0ull);
    {   /* 0060e07a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e07bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0060e07b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0060e07fu, 5u, 0xffdf4899e8ull, 0x0ull);
    {   /* 0060e07f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60e084u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060e084u);
    s3_instruction(c, 0x0060e084u, 2u, 0xc33bull, 0x0ull);
    {   /* 0060e084 CMP EAX,EBX */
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
    s3_instruction(c, 0x0060e086u, 1u, 0x59ull, 0x0ull);
    {   /* 0060e086 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060e087u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e08f; }  /* 0060e087 JGE 0x60e08f */
    s3_instruction(c, 0x0060e089u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e08au, 5u, 0x451d55e8ull, 0x0ull);
    {   /* 0060e08a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e08fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e08fu);
L_0060e08f: ;
    s3_instruction(c, 0x0060e08fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0060e08f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060e092u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e093u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060e093 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060e097u, 5u, 0xffdf4881e8ull, 0x0ull);
    {   /* 0060e097 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60e09cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060e09cu);
    s3_instruction(c, 0x0060e09cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0060e09c CMP EAX,EBX */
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
    s3_instruction(c, 0x0060e09eu, 1u, 0x59ull, 0x0ull);
    {   /* 0060e09e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060e09fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e0a7; }  /* 0060e09f JGE 0x60e0a7 */
    s3_instruction(c, 0x0060e0a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e0a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0a2u, 5u, 0x451d3de8ull, 0x0ull);
    {   /* 0060e0a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e0a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e0a7u);
L_0060e0a7: ;
    s3_instruction(c, 0x0060e0a7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0060e0a7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0acu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0060e0ac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e0afu, 5u, 0xffdf4ed1e8ull, 0x0ull);
    {   /* 0060e0af CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e0b4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060e0b4u);
    s3_instruction(c, 0x0060e0b4u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0060e0b4 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0060e0b8u, 5u, 0x37919ae8ull, 0x0ull);
    {   /* 0060e0b8 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e0bdu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0060e0bdu);
    s3_instruction(c, 0x0060e0bdu, 5u, 0x3e805ull, 0x0ull);
    {   /* 0060e0bd ADD EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0060e0c2u, 2u, 0x36aull, 0x0ull);
    {   /* 0060e0c2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e0c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0c5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0060e0c5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060e0c8u, 5u, 0xffdf4edee8ull, 0x0ull);
    {   /* 0060e0c8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x60e0cdu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0060e0cdu);
    s3_instruction(c, 0x0060e0cdu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0060e0cd CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0060e0d0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0060e0d0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0060e0d4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e0e0; }  /* 0060e0d4 JNE 0x60e0e0 */
    s3_instruction(c, 0x0060e0d6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0060e0d6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0dbu, 5u, 0x451d04e8ull, 0x0ull);
    {   /* 0060e0db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e0e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e0e0u);
L_0060e0e0: ;
    s3_instruction(c, 0x0060e0e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0060e0e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e0e3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060e0e3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e0e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e0e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0e7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0060e0e7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060e0eau, 1u, 0x50ull, 0x0ull);
    {   /* 0060e0ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0ebu, 1u, 0x53ull, 0x0ull);
    {   /* 0060e0eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0ecu, 1u, 0x53ull, 0x0ull);
    {   /* 0060e0ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0edu, 5u, 0xffe24b3be8ull, 0x0ull);
    {   /* 0060e0ed CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x60e0f2u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0060e0f2u);
    s3_instruction(c, 0x0060e0f2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0060e0f2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060e0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e0f6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0060e0f6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0060e0fau, 5u, 0xffdf481ee8ull, 0x0ull);
    {   /* 0060e0fa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60e0ffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060e0ffu);
    s3_instruction(c, 0x0060e0ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 0060e0ff CMP EAX,EBX */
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
    s3_instruction(c, 0x0060e101u, 1u, 0x59ull, 0x0ull);
    {   /* 0060e101 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060e102u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e10a; }  /* 0060e102 JGE 0x60e10a */
    s3_instruction(c, 0x0060e104u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e105u, 5u, 0x451cdae8ull, 0x0ull);
    {   /* 0060e105 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e10au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e10au);
L_0060e10a: ;
    s3_instruction(c, 0x0060e10au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060e10a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e10du, 1u, 0x50ull, 0x0ull);
    {   /* 0060e10d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e10eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060e10e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060e112u, 5u, 0xffdf4806e8ull, 0x0ull);
    {   /* 0060e112 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60e117u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060e117u);
    s3_instruction(c, 0x0060e117u, 2u, 0xc33bull, 0x0ull);
    {   /* 0060e117 CMP EAX,EBX */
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
    s3_instruction(c, 0x0060e119u, 1u, 0x59ull, 0x0ull);
    {   /* 0060e119 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060e11au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e122; }  /* 0060e11a JGE 0x60e122 */
    s3_instruction(c, 0x0060e11cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e11c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e11du, 5u, 0x451cc2e8ull, 0x0ull);
    {   /* 0060e11d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e122u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e122u);
L_0060e122: ;
    s3_instruction(c, 0x0060e122u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0060e122 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e125u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060e125 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e129u, 2u, 0xc33bull, 0x0ull);
    {   /* 0060e129 CMP EAX,EBX */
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
    s3_instruction(c, 0x0060e12bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e133; }  /* 0060e12b JE 0x60e133 */
    s3_instruction(c, 0x0060e12du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060e12d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060e12fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e12f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e130u, 3u, 0x851ffull, 0x0ull);
    {   /* 0060e130 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60e133u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060e133u);
L_0060e133: ;
    s3_instruction(c, 0x0060e133u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060e133 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060e136u, 5u, 0xfff11a37e8ull, 0x0ull);
    {   /* 0060e136 CALL 0x51fb72 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e13bu);
        CALL_FN(0051fb72);
    }
    s3_verify_return(c, 0x0060e13bu);
    s3_instruction(c, 0x0060e13bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060e13b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060e13eu, 1u, 0x5full, 0x0ull);
    {   /* 0060e13e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060e13fu, 1u, 0x5eull, 0x0ull);
    {   /* 0060e13f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060e140u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060e140 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060e147u, 1u, 0x5bull, 0x0ull);
    {   /* 0060e147 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0060e148u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060e148 LEAVE */
    s3_instruction(c, 0x0060e149u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060e149 RET */
}
void fn_0060e14a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e14au, 1u, 0x51ull, 0x0ull);
    {   /* 0060e14a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e14bu, 6u, 0xd4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xd4u));  /* 0060e14b MOV ECX,dword ptr [ECX + 0xd4] */
    s3_instruction(c, 0x0060e151u, 5u, 0xfffee1bde8ull, 0x0ull);
    {   /* 0060e151 CALL 0x5fc313 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e156u);
        recomp_call(c, 0x5fc313u);
    }
    s3_verify_return(c, 0x0060e156u);
    s3_instruction(c, 0x0060e156u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060e156 RET */
}
void fn_0060e204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e204u, 1u, 0x56ull, 0x0ull);
    {   /* 0060e204 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e205u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060e205 MOV ESI,ECX */
    s3_instruction(c, 0x0060e207u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0060e207 CALL 0x60e228 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e20cu);
        CALL_FN(0060e228);
    }
    s3_verify_return(c, 0x0060e20cu);
    s3_instruction(c, 0x0060e20cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0060e20c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e211u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e221; }  /* 0060e211 JE 0x60e221 */
    s3_instruction(c, 0x0060e213u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0060e213 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0060e216u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e217u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060e217 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060e21cu, 5u, 0xffdf4fcce8ull, 0x0ull);
    {   /* 0060e21c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x60e221u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0060e221u);
L_0060e221: ;
    s3_instruction(c, 0x0060e221u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0060e221 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0060e224u, 1u, 0x5eull, 0x0ull);
    {   /* 0060e224 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060e225u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060e225 RET 0x4 */
}
void fn_0060e228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e228u, 5u, 0xa99b7eb8ull, 0x0ull);
    c->r[0] = 0xa99b7eu;  /* 0060e228 MOV EAX,0xa99b7e */
    s3_instruction(c, 0x0060e22du, 5u, 0x452966e8ull, 0x0ull);
    {   /* 0060e22d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e232u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060e232u);
    s3_instruction(c, 0x0060e232u, 1u, 0x51ull, 0x0ull);
    {   /* 0060e232 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e233u, 1u, 0x56ull, 0x0ull);
    {   /* 0060e233 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e234u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060e234 MOV ESI,ECX */
    s3_instruction(c, 0x0060e236u, 7u, 0xaf7168f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf7168u));  /* 0060e236 MOV dword ptr [ESI + -0x8],0xaf7168 */
    s3_instruction(c, 0x0060e23du, 7u, 0xaf711cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf711cu));  /* 0060e23d MOV dword ptr [ESI + -0x4],0xaf711c */
    s3_instruction(c, 0x0060e244u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0060e244 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0060e247u, 6u, 0xaf711806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7118u));  /* 0060e247 MOV dword ptr [ESI],0xaf7118 */
    s3_instruction(c, 0x0060e24du, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0060e24d PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e252u, 2u, 0x56aull, 0x0ull);
    {   /* 0060e252 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e254u, 2u, 0x86aull, 0x0ull);
    {   /* 0060e254 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e256u, 6u, 0xc8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc8u);  /* 0060e256 LEA EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0060e25cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e25c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e25du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0060e25d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060e264u, 5u, 0x452e2fe8ull, 0x0ull);
    {   /* 0060e264 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e269u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0060e269u);
    s3_instruction(c, 0x0060e269u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0060e269 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e26du, 5u, 0x425b3d68ull, 0x0ull);
    {   /* 0060e26d PUSH 0x425b3d */
        uint32_t v_ = 0x425b3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e272u, 2u, 0x56aull, 0x0ull);
    {   /* 0060e272 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e274u, 2u, 0x106aull, 0x0ull);
    {   /* 0060e274 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e276u, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 0060e276 LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0060e279u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e27au, 5u, 0x452e19e8ull, 0x0ull);
    {   /* 0060e27a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e27fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0060e27fu);
    s3_instruction(c, 0x0060e27fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060e27f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e283u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060e283 MOV ECX,ESI */
    s3_instruction(c, 0x0060e285u, 5u, 0xffedf7c1e8ull, 0x0ull);
    {   /* 0060e285 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x60e28au);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0060e28au);
    s3_instruction(c, 0x0060e28au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060e28a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060e28du, 1u, 0x5eull, 0x0ull);
    {   /* 0060e28d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060e28eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060e28e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060e295u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060e295 LEAVE */
    s3_instruction(c, 0x0060e296u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060e296 RET */
}
void fn_0060e5a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e5a6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0060e5a6 RET 0x8 */
}
void fn_0060f430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060f430u, 5u, 0xa99e40b8ull, 0x0ull);
    c->r[0] = 0xa99e40u;  /* 0060f430 MOV EAX,0xa99e40 */
    s3_instruction(c, 0x0060f435u, 5u, 0x45175ee8ull, 0x0ull);
    {   /* 0060f435 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f43au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060f43au);
    s3_instruction(c, 0x0060f43au, 3u, 0x78ec83ull, 0x0ull);
    {   /* 0060f43a SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x0060f43du, 1u, 0x53ull, 0x0ull);
    {   /* 0060f43d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f43eu, 1u, 0x56ull, 0x0ull);
    {   /* 0060f43e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f43fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0060f43f MOV EBX,ECX */
    s3_instruction(c, 0x0060f441u, 6u, 0xd8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xd8u);  /* 0060f441 LEA EAX,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x0060f447u, 2u, 0xf633ull, 0x0ull);
    {   /* 0060f447 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f449u, 2u, 0x3039ull, 0x0ull);
    {   /* 0060f449 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0060f44bu, 1u, 0x57ull, 0x0ull);
    {   /* 0060f44b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f44cu, 6u, 0x2a8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0060f6fa; }  /* 0060f44c JNE 0x60f6fa */
    s3_instruction(c, 0x0060f452u, 3u, 0x147339ull, 0x0ull);
    {   /* 0060f452 CMP dword ptr [EBX + 0x14],ESI */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x0060f455u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0060f455 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060f458u, 6u, 0xd48b89ull, 0x0ull);
    wr32((c->r[3] + 0xd4u), (uint32_t)(c->r[1]));  /* 0060f458 MOV dword ptr [EBX + 0xd4],ECX */
    s3_instruction(c, 0x0060f45eu, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 0060f45e MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x0060f464u, 6u, 0x290840full, 0x0ull);
    if (c->eflags_zf) { goto L_0060f6fa; }  /* 0060f464 JE 0x60f6fa */
    s3_instruction(c, 0x0060f46au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0060f46a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060f46du, 1u, 0x50ull, 0x0ull);
    {   /* 0060f46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f46eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060f46e MOV ECX,EBX */
    s3_instruction(c, 0x0060f470u, 5u, 0xffe1718fe8ull, 0x0ull);
    {   /* 0060f470 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f475u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0060f475u);
    s3_instruction(c, 0x0060f475u, 2u, 0x36aull, 0x0ull);
    {   /* 0060f475 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f477u, 1u, 0x5full, 0x0ull);
    {   /* 0060f477 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060f478u, 1u, 0x57ull, 0x0ull);
    {   /* 0060f478 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f479u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f479 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f47au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0060f47a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060f47du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0060f47d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0060f480u, 5u, 0xffdf3b26e8ull, 0x0ull);
    {   /* 0060f480 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f485u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0060f485u);
    s3_instruction(c, 0x0060f485u, 3u, 0x87539ull, 0x0ull);
    {   /* 0060f485 CMP dword ptr [EBP + 0x8],ESI */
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
    s3_instruction(c, 0x0060f488u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060f488 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060f48cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060f498; }  /* 0060f48c JNE 0x60f498 */
    s3_instruction(c, 0x0060f48eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0060f48e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f493u, 5u, 0x45094ce8ull, 0x0ull);
    {   /* 0060f493 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f498u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f498u);
L_0060f498: ;
    s3_instruction(c, 0x0060f498u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0060f498 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060f49bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060f49b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060f49eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f49e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f49fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060f49f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060f4a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f4a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4a3u, 5u, 0xffe16886e8ull, 0x0ull);
    {   /* 0060f4a3 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x60f4a8u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0060f4a8u);
    s3_instruction(c, 0x0060f4a8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060f4a8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060f4abu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f4ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4acu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060f4ac MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060f4b0u, 5u, 0xffdf3468e8ull, 0x0ull);
    {   /* 0060f4b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f4b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f4b5u);
    s3_instruction(c, 0x0060f4b5u, 2u, 0xc63bull, 0x0ull);
    {   /* 0060f4b5 CMP EAX,ESI */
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
    s3_instruction(c, 0x0060f4b7u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f4b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f4b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f4c0; }  /* 0060f4b8 JGE 0x60f4c0 */
    s3_instruction(c, 0x0060f4bau, 1u, 0x50ull, 0x0ull);
    {   /* 0060f4ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4bbu, 5u, 0x450924e8ull, 0x0ull);
    {   /* 0060f4bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f4c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f4c0u);
L_0060f4c0: ;
    s3_instruction(c, 0x0060f4c0u, 1u, 0x57ull, 0x0ull);
    {   /* 0060f4c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4c1u, 2u, 0xfe6aull, 0x0ull);
    {   /* 0060f4c1 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4c3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0060f4c3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060f4c6u, 5u, 0xffdf3ae0e8ull, 0x0ull);
    {   /* 0060f4c6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f4cbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0060f4cbu);
    s3_instruction(c, 0x0060f4cbu, 3u, 0x87539ull, 0x0ull);
    {   /* 0060f4cb CMP dword ptr [EBP + 0x8],ESI */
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
    s3_instruction(c, 0x0060f4ceu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0060f4ce MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060f4d2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060f4de; }  /* 0060f4d2 JNE 0x60f4de */
    s3_instruction(c, 0x0060f4d4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0060f4d4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4d9u, 5u, 0x450906e8ull, 0x0ull);
    {   /* 0060f4d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f4deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f4deu);
L_0060f4de: ;
    s3_instruction(c, 0x0060f4deu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0060f4de MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060f4e1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060f4e1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060f4e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f4e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4e5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0060f4e5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060f4e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f4e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4e9u, 5u, 0xffe04f0de8ull, 0x0ull);
    {   /* 0060f4e9 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x60f4eeu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0060f4eeu);
    s3_instruction(c, 0x0060f4eeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060f4ee LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060f4f1u, 5u, 0xffe061b5e8ull, 0x0ull);
    {   /* 0060f4f1 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f4f6u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0060f4f6u);
    s3_instruction(c, 0x0060f4f6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060f4f6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060f4f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f4f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f4fau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060f4fa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060f4feu, 5u, 0xffdf341ae8ull, 0x0ull);
    {   /* 0060f4fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f503u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f503u);
    s3_instruction(c, 0x0060f503u, 2u, 0xc63bull, 0x0ull);
    {   /* 0060f503 CMP EAX,ESI */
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
    s3_instruction(c, 0x0060f505u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f505 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f506u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f50e; }  /* 0060f506 JGE 0x60f50e */
    s3_instruction(c, 0x0060f508u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f508 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f509u, 5u, 0x4508d6e8ull, 0x0ull);
    {   /* 0060f509 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f50eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f50eu);
L_0060f50e: ;
    s3_instruction(c, 0x0060f50eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0060f50e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0060f513u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f513 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f514u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0060f514 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0060f517u, 5u, 0xffdf3a69e8ull, 0x0ull);
    {   /* 0060f517 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f51cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060f51cu);
    s3_instruction(c, 0x0060f51cu, 1u, 0x56ull, 0x0ull);
    {   /* 0060f51c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f51du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0060f51d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0060f520u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0060f520 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060f524u, 5u, 0xffdf3a5ce8ull, 0x0ull);
    {   /* 0060f524 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f529u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060f529u);
    s3_instruction(c, 0x0060f529u, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 0060f529 MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x0060f52fu, 1u, 0x57ull, 0x0ull);
    {   /* 0060f52f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f530u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f531u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0060f531 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0060f534u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060f534 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060f538u, 5u, 0xffdf3a6ee8ull, 0x0ull);
    {   /* 0060f538 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f53du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0060f53du);
    s3_instruction(c, 0x0060f53du, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 0060f53d MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0060f543u, 1u, 0x57ull, 0x0ull);
    {   /* 0060f543 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f544u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f545u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0060f545 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060f548u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0060f548 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0060f54cu, 5u, 0xffdf3a5ae8ull, 0x0ull);
    {   /* 0060f54c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f551u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0060f551u);
    s3_instruction(c, 0x0060f551u, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 0060f551 MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0060f557u, 1u, 0x57ull, 0x0ull);
    {   /* 0060f557 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f558u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f559u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0060f559 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060f55cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0060f55c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0060f560u, 5u, 0xffdf3a46e8ull, 0x0ull);
    {   /* 0060f560 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f565u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0060f565u);
    s3_instruction(c, 0x0060f565u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0060f565 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0060f569u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0060f569 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0060f56du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060f579; }  /* 0060f56d JNE 0x60f579 */
    s3_instruction(c, 0x0060f56fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0060f56f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f574u, 5u, 0x45086be8ull, 0x0ull);
    {   /* 0060f574 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f579u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f579u);
L_0060f579: ;
    s3_instruction(c, 0x0060f579u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0060f579 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060f57cu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0060f57c LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0060f57fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f57f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f580u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0060f580 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0060f583u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f584u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0060f584 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0060f587u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f588u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060f588 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060f58bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f58b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f58cu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060f58c LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060f58fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f58f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f590u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0060f590 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f593u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0060f593 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0060f599u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f59au, 5u, 0xffe1760ce8ull, 0x0ull);
    {   /* 0060f59a CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f59fu);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0060f59fu);
    s3_instruction(c, 0x0060f59fu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0060f59f LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0060f5a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f5a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f5a6u, 5u, 0xffdf3372e8ull, 0x0ull);
    {   /* 0060f5a6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f5abu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f5abu);
    s3_instruction(c, 0x0060f5abu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f5ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f5adu, 1u, 0x59ull, 0x0ull);
    {   /* 0060f5ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f5aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f5b6; }  /* 0060f5ae JGE 0x60f5b6 */
    s3_instruction(c, 0x0060f5b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f5b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f5b1u, 5u, 0x45082ee8ull, 0x0ull);
    {   /* 0060f5b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f5b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f5b6u);
L_0060f5b6: ;
    s3_instruction(c, 0x0060f5b6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060f5b6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060f5b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f5b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f5bau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0060f5ba MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0060f5beu, 5u, 0xffdf335ae8ull, 0x0ull);
    {   /* 0060f5be CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f5c3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f5c3u);
    s3_instruction(c, 0x0060f5c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f5c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f5c5u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f5c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f5c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f5ce; }  /* 0060f5c6 JGE 0x60f5ce */
    s3_instruction(c, 0x0060f5c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f5c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f5c9u, 5u, 0x450816e8ull, 0x0ull);
    {   /* 0060f5c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f5ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f5ceu);
L_0060f5ce: ;
    s3_instruction(c, 0x0060f5ceu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0060f5ce LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0060f5d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f5d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f5d2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0060f5d2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0060f5d6u, 5u, 0xffdf3342e8ull, 0x0ull);
    {   /* 0060f5d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f5dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f5dbu);
    s3_instruction(c, 0x0060f5dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f5db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f5ddu, 1u, 0x59ull, 0x0ull);
    {   /* 0060f5dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f5deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f5e6; }  /* 0060f5de JGE 0x60f5e6 */
    s3_instruction(c, 0x0060f5e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f5e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f5e1u, 5u, 0x4507fee8ull, 0x0ull);
    {   /* 0060f5e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f5e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f5e6u);
L_0060f5e6: ;
    s3_instruction(c, 0x0060f5e6u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0060f5e6 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0060f5e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f5e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f5eau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060f5ea MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060f5eeu, 5u, 0xffdf332ae8ull, 0x0ull);
    {   /* 0060f5ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f5f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f5f3u);
    s3_instruction(c, 0x0060f5f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f5f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f5f5u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f5f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f5f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f5fe; }  /* 0060f5f6 JGE 0x60f5fe */
    s3_instruction(c, 0x0060f5f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f5f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f5f9u, 5u, 0x4507e6e8ull, 0x0ull);
    {   /* 0060f5f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f5feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f5feu);
L_0060f5fe: ;
    s3_instruction(c, 0x0060f5feu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0060f5fe LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0060f601u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f602u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0060f602 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060f606u, 5u, 0xffdf3312e8ull, 0x0ull);
    {   /* 0060f606 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f60bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f60bu);
    s3_instruction(c, 0x0060f60bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f60b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f60du, 1u, 0x59ull, 0x0ull);
    {   /* 0060f60d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f60eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f616; }  /* 0060f60e JGE 0x60f616 */
    s3_instruction(c, 0x0060f610u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f611u, 5u, 0x4507cee8ull, 0x0ull);
    {   /* 0060f611 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f616u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f616u);
L_0060f616: ;
    s3_instruction(c, 0x0060f616u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0060f616 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0060f619u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f61au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060f61a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060f61eu, 5u, 0xffdf32fae8ull, 0x0ull);
    {   /* 0060f61e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f623u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f623u);
    s3_instruction(c, 0x0060f623u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f623 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f625u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f625 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f626u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f62e; }  /* 0060f626 JGE 0x60f62e */
    s3_instruction(c, 0x0060f628u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f629u, 5u, 0x4507b6e8ull, 0x0ull);
    {   /* 0060f629 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f62eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f62eu);
L_0060f62e: ;
    s3_instruction(c, 0x0060f62eu, 1u, 0x56ull, 0x0ull);
    {   /* 0060f62e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f62fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0060f62f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0060f632u, 5u, 0xffdf394ee8ull, 0x0ull);
    {   /* 0060f632 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f637u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060f637u);
    s3_instruction(c, 0x0060f637u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f637 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f638u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0060f638 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0060f63bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0060f63b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0060f63fu, 5u, 0xffdf3941e8ull, 0x0ull);
    {   /* 0060f63f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f644u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060f644u);
    s3_instruction(c, 0x0060f644u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0060f644 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060f647u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f647 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f649u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0060f649 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0060f64du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060f65c; }  /* 0060f64d JNE 0x60f65c */
    s3_instruction(c, 0x0060f64fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0060f64f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f654u, 5u, 0x45078be8ull, 0x0ull);
    {   /* 0060f654 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f659u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f659u);
    s3_instruction(c, 0x0060f659u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0060f659 MOV EAX,dword ptr [EBP + 0x8] */
L_0060f65c: ;
    s3_instruction(c, 0x0060f65cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0060f65c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0060f65fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0060f65f MOV EDI,ESP */
    s3_instruction(c, 0x0060f661u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0060f661 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0060f664u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060f664 MOVSD */
    s3_instruction(c, 0x0060f665u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060f665 MOVSD */
    s3_instruction(c, 0x0060f666u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060f666 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060f668u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060f668 MOVSD */
    s3_instruction(c, 0x0060f669u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060f669 MOVSD */
    s3_instruction(c, 0x0060f66au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0060f66a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0060f66du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0060f66d MOV EDI,ESP */
    s3_instruction(c, 0x0060f66fu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 0060f66f LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0060f672u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060f672 MOVSD */
    s3_instruction(c, 0x0060f673u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060f673 MOVSD */
    s3_instruction(c, 0x0060f674u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060f674 MOVSD */
    s3_instruction(c, 0x0060f675u, 2u, 0x6aull, 0x0ull);
    {   /* 0060f675 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f677u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f678u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0060f678 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0060f67bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060f67b MOVSD */
    s3_instruction(c, 0x0060f67cu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0060f67c CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x60f682u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060f682u);
    s3_instruction(c, 0x0060f682u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f682 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f684u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f694; }  /* 0060f684 JGE 0x60f694 */
    s3_instruction(c, 0x0060f686u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0060f686 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f68bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0060f68b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f68eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f68e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f68fu, 5u, 0x45075ee8ull, 0x0ull);
    {   /* 0060f68f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f694u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0060f694u);
L_0060f694: ;
    s3_instruction(c, 0x0060f694u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0060f694 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0060f697u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f698u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0060f698 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0060f69cu, 5u, 0xffdf327ce8ull, 0x0ull);
    {   /* 0060f69c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f6a1u);
    s3_instruction(c, 0x0060f6a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f6a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f6a3u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f6a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f6a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f6ac; }  /* 0060f6a4 JGE 0x60f6ac */
    s3_instruction(c, 0x0060f6a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f6a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f6a7u, 5u, 0x450738e8ull, 0x0ull);
    {   /* 0060f6a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f6acu);
L_0060f6ac: ;
    s3_instruction(c, 0x0060f6acu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0060f6ac LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0060f6afu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f6af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f6b0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060f6b0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060f6b4u, 5u, 0xffdf3264e8ull, 0x0ull);
    {   /* 0060f6b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f6b9u);
    s3_instruction(c, 0x0060f6b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060f6b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f6bbu, 1u, 0x59ull, 0x0ull);
    {   /* 0060f6bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f6bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f6c4; }  /* 0060f6bc JGE 0x60f6c4 */
    s3_instruction(c, 0x0060f6beu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f6be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f6bfu, 5u, 0x450720e8ull, 0x0ull);
    {   /* 0060f6bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f6c4u);
L_0060f6c4: ;
    s3_instruction(c, 0x0060f6c4u, 1u, 0x51ull, 0x0ull);
    {   /* 0060f6c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f6c5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0060f6c5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060f6c8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060f6c8 MOV ECX,ESP */
    s3_instruction(c, 0x0060f6cau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0060f6ca MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0060f6cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f6cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f6ceu, 5u, 0xffe04ed8e8ull, 0x0ull);
    {   /* 0060f6ce CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6d3u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0060f6d3u);
    s3_instruction(c, 0x0060f6d3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060f6d3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060f6d7u, 5u, 0xffe235e0e8ull, 0x0ull);
    {   /* 0060f6d7 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6dcu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0060f6dcu);
    s3_instruction(c, 0x0060f6dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f6dc MOV ECX,EAX */
    s3_instruction(c, 0x0060f6deu, 5u, 0xffe2668ce8ull, 0x0ull);
    {   /* 0060f6de CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6e3u);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0060f6e3u);
    s3_instruction(c, 0x0060f6e3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060f6e3 MOV ECX,EBX */
    s3_instruction(c, 0x0060f6e5u, 5u, 0x3d09c5e8ull, 0x0ull);
    {   /* 0060f6e5 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6eau);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0060f6eau);
    s3_instruction(c, 0x0060f6eau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060f6ea LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060f6edu, 5u, 0xffe05fb9e8ull, 0x0ull);
    {   /* 0060f6ed CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6f2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0060f6f2u);
    s3_instruction(c, 0x0060f6f2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0060f6f2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060f6f5u, 5u, 0xffe05fcbe8ull, 0x0ull);
    {   /* 0060f6f5 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f6fau);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0060f6fau);
L_0060f6fa: ;
    s3_instruction(c, 0x0060f6fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060f6fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060f6fdu, 1u, 0x5full, 0x0ull);
    {   /* 0060f6fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060f6feu, 1u, 0x5eull, 0x0ull);
    {   /* 0060f6fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060f6ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060f6ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060f706u, 1u, 0x5bull, 0x0ull);
    {   /* 0060f706 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0060f707u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060f707 LEAVE */
    s3_instruction(c, 0x0060f708u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060f708 RET 0x4 */
}
static void body_0060f857(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61020bu: goto L_0061020b;
    default: break;
    }
    s3_instruction(c, 0x0060f857u, 5u, 0xa99fe3b8ull, 0x0ull);
    c->r[0] = 0xa99fe3u;  /* 0060f857 MOV EAX,0xa99fe3 */
    s3_instruction(c, 0x0060f85cu, 5u, 0x451337e8ull, 0x0ull);
    {   /* 0060f85c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f861u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060f861u);
    s3_instruction(c, 0x0060f861u, 6u, 0xa0ec81ull, 0x0ull);
    {   /* 0060f861 SUB ESP,0xa0 */
        uint32_t a_ = c->r[4], b_ = 0xa0u;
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
    s3_instruction(c, 0x0060f867u, 1u, 0x53ull, 0x0ull);
    {   /* 0060f867 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f868u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f868 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f869u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060f869 MOV ESI,ECX */
    s3_instruction(c, 0x0060f86bu, 7u, 0x7000000dcbe83ull, 0x0ull);
    {   /* 0060f86b CMP dword ptr [ESI + 0xdc],0x7 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f872u, 1u, 0x57ull, 0x0ull);
    {   /* 0060f872 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f873u, 6u, 0x11e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0060f997; }  /* 0060f873 JE 0x60f997 */
    s3_instruction(c, 0x0060f879u, 2u, 0xff33ull, 0x0ull);
    {   /* 0060f879 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f87bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0060f87b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0060f87eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060f87e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060f881u, 5u, 0x53568ull, 0x0ull);
    {   /* 0060f881 PUSH 0x535 */
        uint32_t v_ = 0x535u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f886u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f887u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060f887 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0060f88au, 5u, 0x18ef76e8ull, 0x0ull);
    {   /* 0060f88a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f88fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060f88fu);
    s3_instruction(c, 0x0060f88fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f88f MOV ECX,EAX */
    s3_instruction(c, 0x0060f891u, 5u, 0xffdf6bbfe8ull, 0x0ull);
    {   /* 0060f891 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f896u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0060f896u);
    s3_instruction(c, 0x0060f896u, 6u, 0xe0b6ffull, 0x0ull);
    {   /* 0060f896 PUSH dword ptr [ESI + 0xe0] */
        uint32_t v_ = rd32((c->r[6] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f89cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060f89c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060f89eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f89e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f89fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060f89f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060f8a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f8a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8a3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060f8a3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060f8a7u, 5u, 0xffe3629fe8ull, 0x0ull);
    {   /* 0060f8a7 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x60f8acu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0060f8acu);
    s3_instruction(c, 0x0060f8acu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0060f8ac AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f8b0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0060f8b0 ADD ESP,0xc */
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
    s3_instruction(c, 0x0060f8b3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0060f8b3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060f8b6u, 5u, 0xffdf6a24e8ull, 0x0ull);
    {   /* 0060f8b6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x60f8bbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0060f8bbu);
    s3_instruction(c, 0x0060f8bbu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0060f8bb MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0060f8c0u, 1u, 0x53ull, 0x0ull);
    {   /* 0060f8c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8c1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0060f8c1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060f8c4u, 5u, 0xffdf36bce8ull, 0x0ull);
    {   /* 0060f8c4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f8c9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060f8c9u);
    s3_instruction(c, 0x0060f8c9u, 1u, 0x53ull, 0x0ull);
    {   /* 0060f8c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8cau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0060f8ca LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060f8cdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060f8cd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060f8d1u, 5u, 0xffdf36afe8ull, 0x0ull);
    {   /* 0060f8d1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f8d6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060f8d6u);
    s3_instruction(c, 0x0060f8d6u, 1u, 0x57ull, 0x0ull);
    {   /* 0060f8d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8d7u, 1u, 0x57ull, 0x0ull);
    {   /* 0060f8d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8d8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0060f8d8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060f8dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f8db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8dcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060f8dc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060f8dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f8df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060f8e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060f8e3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060f8e3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060f8e7u, 5u, 0xffe1893ae8ull, 0x0ull);
    {   /* 0060f8e7 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f8ecu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0060f8ecu);
    s3_instruction(c, 0x0060f8ecu, 1u, 0x51ull, 0x0ull);
    {   /* 0060f8ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8edu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060f8ed MOV ECX,ESP */
    s3_instruction(c, 0x0060f8efu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0060f8ef MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0060f8f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f8f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8f3u, 5u, 0xffe161e5e8ull, 0x0ull);
    {   /* 0060f8f3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x60f8f8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0060f8f8u);
    s3_instruction(c, 0x0060f8f8u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0060f8f8 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0060f8fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f8fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f8fcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060f8fc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060f900u, 5u, 0xffdf6b6de8ull, 0x0ull);
    {   /* 0060f900 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f905u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0060f905u);
    s3_instruction(c, 0x0060f905u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f905 MOV ECX,EAX */
    s3_instruction(c, 0x0060f907u, 5u, 0xffdf2d74e8ull, 0x0ull);
    {   /* 0060f907 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f90cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0060f90cu);
    s3_instruction(c, 0x0060f90cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f90c MOV ECX,EAX */
    s3_instruction(c, 0x0060f90eu, 5u, 0xffdf4180e8ull, 0x0ull);
    {   /* 0060f90e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f913u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0060f913u);
    s3_instruction(c, 0x0060f913u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f913 MOV ECX,EAX */
    s3_instruction(c, 0x0060f915u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0060f915 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060f919u, 5u, 0xffdf3994e8ull, 0x0ull);
    {   /* 0060f919 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f91eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0060f91eu);
    s3_instruction(c, 0x0060f91eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0060f91e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0060f921u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060f921 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060f924u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 0060f924 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0060f92au, 1u, 0x50ull, 0x0ull);
    {   /* 0060f92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f92bu, 5u, 0xffe0ebf7e8ull, 0x0ull);
    {   /* 0060f92b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f930u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0060f930u);
    s3_instruction(c, 0x0060f930u, 2u, 0xc73bull, 0x0ull);
    {   /* 0060f930 CMP EAX,EDI */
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
    s3_instruction(c, 0x0060f932u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f941; }  /* 0060f932 JGE 0x60f941 */
    s3_instruction(c, 0x0060f934u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0060f934 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0060f939u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060f941; }  /* 0060f939 JE 0x60f941 */
    s3_instruction(c, 0x0060f93bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f93b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f93cu, 5u, 0x4504a3e8ull, 0x0ull);
    {   /* 0060f93c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f941u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f941u);
L_0060f941: ;
    s3_instruction(c, 0x0060f941u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0060f941 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0060f944u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f945u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060f945 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060f949u, 5u, 0xffdf2fcfe8ull, 0x0ull);
    {   /* 0060f949 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f94eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f94eu);
    s3_instruction(c, 0x0060f94eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0060f94e CMP EAX,EDI */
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
    s3_instruction(c, 0x0060f950u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f951u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f959; }  /* 0060f951 JGE 0x60f959 */
    s3_instruction(c, 0x0060f953u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f954u, 5u, 0x45048be8ull, 0x0ull);
    {   /* 0060f954 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f959u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f959u);
L_0060f959: ;
    s3_instruction(c, 0x0060f959u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060f959 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060f95cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f95c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f95du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060f95d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060f961u, 5u, 0xffdf2fb7e8ull, 0x0ull);
    {   /* 0060f961 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f966u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f966u);
    s3_instruction(c, 0x0060f966u, 2u, 0xc73bull, 0x0ull);
    {   /* 0060f966 CMP EAX,EDI */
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
    s3_instruction(c, 0x0060f968u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f968 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f969u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f971; }  /* 0060f969 JGE 0x60f971 */
    s3_instruction(c, 0x0060f96bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f96b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f96cu, 5u, 0x450473e8ull, 0x0ull);
    {   /* 0060f96c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f971u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f971u);
L_0060f971: ;
    s3_instruction(c, 0x0060f971u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0060f971 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f975u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0060f975 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060f978u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f978 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f979u, 5u, 0xffdf2f9fe8ull, 0x0ull);
    {   /* 0060f979 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f97eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060f97eu);
    s3_instruction(c, 0x0060f97eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0060f97e CMP EAX,EDI */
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
    s3_instruction(c, 0x0060f980u, 1u, 0x59ull, 0x0ull);
    {   /* 0060f980 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060f981u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060f989; }  /* 0060f981 JGE 0x60f989 */
    s3_instruction(c, 0x0060f983u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f984u, 5u, 0x45045be8ull, 0x0ull);
    {   /* 0060f984 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f989u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060f989u);
L_0060f989: ;
    s3_instruction(c, 0x0060f989u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060f989 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f98du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060f98d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060f990u, 5u, 0xffdf694ae8ull, 0x0ull);
    {   /* 0060f990 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x60f995u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0060f995u);
    s3_instruction(c, 0x0060f995u, 2u, 0x2ebull, 0x0ull);
    goto L_0060f999;  /* 0060f995 JMP 0x60f999 */
L_0060f997: ;
    s3_instruction(c, 0x0060f997u, 2u, 0xff33ull, 0x0ull);
    {   /* 0060f997 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060f999: ;
    s3_instruction(c, 0x0060f999u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 0060f999 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0060f99fu, 3u, 0x7f883ull, 0x0ull);
    {   /* 0060f99f CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f9a2u, 6u, 0x863870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0061020b; }  /* 0060f9a2 JA 0x61020b */
    s3_instruction(c, 0x0060f9a8u, 7u, 0x61021c8524ffull, 0x0ull);
    {   /* 0060f9a8 JMP dword ptr [EAX*0x4 + 0x61021c] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x61021cu));
        switch (t_) {
        case 0x60f9afu: goto L_0060f9af;
        case 0x60fad4u: goto L_0060fad4;
        case 0x60fbf7u: goto L_0060fbf7;
        case 0x60fd1au: goto L_0060fd1a;
        case 0x60fe3du: goto L_0060fe3d;
        case 0x60fee3u: goto L_0060fee3;
        case 0x60ff9bu: goto L_0060ff9b;
        case 0x61015fu: goto L_0061015f;
        default: c->eip = 0x60f9a8u; recomp_jump(c, t_); return;
        }
    }
L_0060f9af: ;
    s3_instruction(c, 0x0060f9afu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060f9af MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060f9b2u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0060f9b2 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0060f9b9u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0060f9b9 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0060f9bcu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0060f9bc MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0060f9bfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0060f9bf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060f9c2u, 5u, 0x53168ull, 0x0ull);
    {   /* 0060f9c2 PUSH 0x531 */
        uint32_t v_ = 0x531u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f9c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f9c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f9c8u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0060f9c8 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060f9cfu, 5u, 0x18ee31e8ull, 0x0ull);
    {   /* 0060f9cf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f9d4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060f9d4u);
    s3_instruction(c, 0x0060f9d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f9d4 MOV ECX,EAX */
    s3_instruction(c, 0x0060f9d6u, 5u, 0xffdf689be8ull, 0x0ull);
    {   /* 0060f9d6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f9dbu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060f9dbu);
    s3_instruction(c, 0x0060f9dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0060f9db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f9dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060f9dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060f9dfu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0060f9df MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0060f9e3u, 5u, 0xffe0d5abe8ull, 0x0ull);
    {   /* 0060f9e3 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f9e8u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060f9e8u);
    s3_instruction(c, 0x0060f9e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0060f9e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0060f9ebu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060f9eb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060f9efu, 5u, 0xffdf2c6ae8ull, 0x0ull);
    {   /* 0060f9ef CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60f9f4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060f9f4u);
    s3_instruction(c, 0x0060f9f4u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0060f9f4 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0060f9f9u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060f9f9 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f9feu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060f9fe MOV ECX,EBX */
    s3_instruction(c, 0x0060fa00u, 5u, 0xffdf3660e8ull, 0x0ull);
    {   /* 0060fa00 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa05u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fa05u);
    TAIL_FN2(0060fa05); return;
L_0060fad4: ;
    s3_instruction(c, 0x0060fad4u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060fad4 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060fad7u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0060fad7 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0060fadeu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0060fade MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0060fae1u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0060fae1 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0060fae4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0060fae4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0060fae7u, 5u, 0xb3468ull, 0x0ull);
    {   /* 0060fae7 PUSH 0xb34 */
        uint32_t v_ = 0xb34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060faecu, 1u, 0x50ull, 0x0ull);
    {   /* 0060faec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060faedu, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 0060faed MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0060faf4u, 5u, 0x18ed0ce8ull, 0x0ull);
    {   /* 0060faf4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60faf9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060faf9u);
    s3_instruction(c, 0x0060faf9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060faf9 MOV ECX,EAX */
    s3_instruction(c, 0x0060fafbu, 5u, 0xffdf6776e8ull, 0x0ull);
    {   /* 0060fafb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb00u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060fb00u);
    s3_instruction(c, 0x0060fb00u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fb00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb01u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060fb01 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fb04u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0060fb04 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0060fb08u, 5u, 0xffe0d486e8ull, 0x0ull);
    {   /* 0060fb08 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb0du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060fb0du);
    s3_instruction(c, 0x0060fb0du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0060fb0d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0060fb10u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0060fb10 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0060fb14u, 5u, 0xffdf2b45e8ull, 0x0ull);
    {   /* 0060fb14 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb19u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060fb19u);
    s3_instruction(c, 0x0060fb19u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0060fb19 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0060fb1eu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060fb1e PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb23u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060fb23 MOV ECX,EBX */
    s3_instruction(c, 0x0060fb25u, 5u, 0xffdf353be8ull, 0x0ull);
    {   /* 0060fb25 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb2au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fb2au);
    TAIL_FN2(0060fb2a); return;
L_0060fbf7: ;
    s3_instruction(c, 0x0060fbf7u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060fbf7 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060fbfau, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0060fbfa MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0060fc01u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0060fc01 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0060fc04u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0060fc04 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0060fc07u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0060fc07 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0060fc0au, 5u, 0xdfe68ull, 0x0ull);
    {   /* 0060fc0a PUSH 0xdfe */
        uint32_t v_ = 0xdfeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060fc0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc10u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 0060fc10 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0060fc17u, 5u, 0x18ebe9e8ull, 0x0ull);
    {   /* 0060fc17 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fc1cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060fc1cu);
    s3_instruction(c, 0x0060fc1cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fc1c MOV ECX,EAX */
    s3_instruction(c, 0x0060fc1eu, 5u, 0xffdf6653e8ull, 0x0ull);
    {   /* 0060fc1e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fc23u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060fc23u);
    s3_instruction(c, 0x0060fc23u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fc23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060fc24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fc27u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0060fc27 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0060fc2bu, 5u, 0xffe0d363e8ull, 0x0ull);
    {   /* 0060fc2b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fc30u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060fc30u);
    s3_instruction(c, 0x0060fc30u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0060fc30 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0060fc33u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0060fc33 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0060fc37u, 5u, 0xffdf2a22e8ull, 0x0ull);
    {   /* 0060fc37 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60fc3cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060fc3cu);
    s3_instruction(c, 0x0060fc3cu, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0060fc3c MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0060fc41u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060fc41 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc46u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060fc46 MOV ECX,EBX */
    s3_instruction(c, 0x0060fc48u, 5u, 0xffdf3418e8ull, 0x0ull);
    {   /* 0060fc48 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fc4du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fc4du);
    TAIL_FN2(0060fc4d); return;
L_0060fd1a: ;
    s3_instruction(c, 0x0060fd1au, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060fd1a MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060fd1du, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0060fd1d MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0060fd24u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0060fd24 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0060fd27u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0060fd27 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0060fd2au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0060fd2a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060fd2du, 5u, 0xe0068ull, 0x0ull);
    {   /* 0060fd2d PUSH 0xe00 */
        uint32_t v_ = 0xe00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fd32u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fd32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fd33u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 0060fd33 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0060fd3au, 5u, 0x18eac6e8ull, 0x0ull);
    {   /* 0060fd3a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fd3fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060fd3fu);
    s3_instruction(c, 0x0060fd3fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fd3f MOV ECX,EAX */
    s3_instruction(c, 0x0060fd41u, 5u, 0xffdf6530e8ull, 0x0ull);
    {   /* 0060fd41 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fd46u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060fd46u);
    s3_instruction(c, 0x0060fd46u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fd46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fd47u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060fd47 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fd4au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0060fd4a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0060fd4eu, 5u, 0xffe0d240e8ull, 0x0ull);
    {   /* 0060fd4e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fd53u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060fd53u);
    s3_instruction(c, 0x0060fd53u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0060fd53 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060fd56u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0060fd56 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0060fd5au, 5u, 0xffdf28ffe8ull, 0x0ull);
    {   /* 0060fd5a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60fd5fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060fd5fu);
    s3_instruction(c, 0x0060fd5fu, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0060fd5f MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0060fd64u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060fd64 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fd69u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060fd69 MOV ECX,EBX */
    s3_instruction(c, 0x0060fd6bu, 5u, 0xffdf32f5e8ull, 0x0ull);
    {   /* 0060fd6b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fd70u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fd70u);
    TAIL_FN2(0060fd70); return;
L_0060fe3d: ;
    s3_instruction(c, 0x0060fe3du, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060fe3d MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060fe40u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0060fe40 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0060fe47u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0060fe47 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0060fe4au, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0060fe4a MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0060fe4du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0060fe4d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0060fe50u, 5u, 0x53168ull, 0x0ull);
    {   /* 0060fe50 PUSH 0x531 */
        uint32_t v_ = 0x531u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe55u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fe55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe56u, 7u, 0x1afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1au));  /* 0060fe56 MOV dword ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0060fe5du, 5u, 0x18e9a3e8ull, 0x0ull);
    {   /* 0060fe5d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fe62u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060fe62u);
    s3_instruction(c, 0x0060fe62u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fe62 MOV ECX,EAX */
    s3_instruction(c, 0x0060fe64u, 5u, 0xffdf640de8ull, 0x0ull);
    {   /* 0060fe64 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fe69u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060fe69u);
    s3_instruction(c, 0x0060fe69u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fe69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe6au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060fe6a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fe6du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0060fe6d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0060fe71u, 5u, 0xffe0d11de8ull, 0x0ull);
    {   /* 0060fe71 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fe76u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060fe76u);
    s3_instruction(c, 0x0060fe76u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0060fe76 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0060fe79u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0060fe79 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0060fe7du, 5u, 0xffdf27dce8ull, 0x0ull);
    {   /* 0060fe7d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60fe82u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060fe82u);
    s3_instruction(c, 0x0060fe82u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060fe82 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe87u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060fe87 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060fe8cu, 5u, 0xffdf31d4e8ull, 0x0ull);
    {   /* 0060fe8c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fe91u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fe91u);
    TAIL_FN2(0060fe91); return;
L_0060fee3: ;
    s3_instruction(c, 0x0060fee3u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060fee3 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060fee6u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0060fee6 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0060feedu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0060feed MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0060fef0u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0060fef0 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0060fef3u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0060fef3 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0060fef6u, 5u, 0x53168ull, 0x0ull);
    {   /* 0060fef6 PUSH 0x531 */
        uint32_t v_ = 0x531u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fefbu, 1u, 0x50ull, 0x0ull);
    {   /* 0060fefb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fefcu, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 0060fefc MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0060ff03u, 5u, 0x18e8fde8ull, 0x0ull);
    {   /* 0060ff03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ff08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060ff08u);
    s3_instruction(c, 0x0060ff08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060ff08 MOV ECX,EAX */
    s3_instruction(c, 0x0060ff0au, 5u, 0xffdf6367e8ull, 0x0ull);
    {   /* 0060ff0a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ff0fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060ff0fu);
    s3_instruction(c, 0x0060ff0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060ff0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060ff10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060ff13u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0060ff13 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0060ff17u, 5u, 0xffe0d077e8ull, 0x0ull);
    {   /* 0060ff17 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ff1cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060ff1cu);
    s3_instruction(c, 0x0060ff1cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0060ff1c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0060ff1fu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0060ff1f MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0060ff23u, 5u, 0xffdf2736e8ull, 0x0ull);
    {   /* 0060ff23 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60ff28u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060ff28u);
    s3_instruction(c, 0x0060ff28u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060ff28 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff2du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ff2d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ff32u, 5u, 0xffdf312ee8ull, 0x0ull);
    {   /* 0060ff32 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ff37u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060ff37u);
    TAIL_FN2(0060ff37); return;
L_0060ff9b: ;
    s3_instruction(c, 0x0060ff9bu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0060ff9b MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0060ff9eu, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0060ff9e MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0060ffa5u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0060ffa5 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0060ffa8u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0060ffa8 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0060ffabu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0060ffab LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0060ffaeu, 5u, 0x53168ull, 0x0ull);
    {   /* 0060ffae PUSH 0x531 */
        uint32_t v_ = 0x531u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ffb3u, 1u, 0x50ull, 0x0ull);
    {   /* 0060ffb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ffb4u, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 0060ffb4 MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0060ffbbu, 5u, 0x18e845e8ull, 0x0ull);
    {   /* 0060ffbb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ffc0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060ffc0u);
    s3_instruction(c, 0x0060ffc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060ffc0 MOV ECX,EAX */
    s3_instruction(c, 0x0060ffc2u, 5u, 0xffdf62afe8ull, 0x0ull);
    {   /* 0060ffc2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ffc7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060ffc7u);
    s3_instruction(c, 0x0060ffc7u, 1u, 0x50ull, 0x0ull);
    {   /* 0060ffc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ffc8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060ffc8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060ffcbu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0060ffcb MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0060ffcfu, 5u, 0xffe0cfbfe8ull, 0x0ull);
    {   /* 0060ffcf CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ffd4u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060ffd4u);
    s3_instruction(c, 0x0060ffd4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0060ffd4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0060ffd7u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0060ffd7 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0060ffdbu, 5u, 0xffdf267ee8ull, 0x0ull);
    {   /* 0060ffdb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60ffe0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060ffe0u);
    s3_instruction(c, 0x0060ffe0u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0060ffe0 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0060ffe5u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060ffe5 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ffeau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060ffea MOV ECX,EBX */
    s3_instruction(c, 0x0060ffecu, 5u, 0xffdf3074e8ull, 0x0ull);
    {   /* 0060ffec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fff1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fff1u);
    TAIL_FN2(0060fff1); return;
L_0061015f: ;
    s3_instruction(c, 0x0061015fu, 6u, 0x100be89ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[7]));  /* 0061015f MOV dword ptr [ESI + 0x100],EDI */
    s3_instruction(c, 0x00610165u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00610165 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00610168u, 7u, 0x1c845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x1u));  /* 00610168 MOV dword ptr [EBP + -0x38],0x1 */
    s3_instruction(c, 0x0061016fu, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 0061016f MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x00610172u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 00610172 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x00610175u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00610175 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00610178u, 5u, 0xbb068ull, 0x0ull);
    {   /* 00610178 PUSH 0xbb0 */
        uint32_t v_ = 0xbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061017du, 1u, 0x50ull, 0x0ull);
    {   /* 0061017d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061017eu, 7u, 0x27fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x27u));  /* 0061017e MOV dword ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00610185u, 5u, 0x18e67be8ull, 0x0ull);
    {   /* 00610185 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61018au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061018au);
    s3_instruction(c, 0x0061018au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061018a MOV ECX,EAX */
    s3_instruction(c, 0x0061018cu, 5u, 0xffdf60e5e8ull, 0x0ull);
    {   /* 0061018c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x610191u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00610191u);
    s3_instruction(c, 0x00610191u, 1u, 0x50ull, 0x0ull);
    {   /* 00610191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610192u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00610192 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00610195u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00610195 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00610199u, 5u, 0xffe0cdf5e8ull, 0x0ull);
    {   /* 00610199 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61019eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061019eu);
    s3_instruction(c, 0x0061019eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0061019e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006101a1u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006101a1 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006101a5u, 5u, 0xffdf24b4e8ull, 0x0ull);
    {   /* 006101a5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6101aau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006101aau);
    s3_instruction(c, 0x006101aau, 5u, 0x5a468ull, 0x0ull);
    {   /* 006101aa PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006101afu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006101af MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006101b4u, 5u, 0xffdf2eace8ull, 0x0ull);
    {   /* 006101b4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6101b9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006101b9u);
    TAIL_FN2(006101b9); return;
L_0061020b: ;
    s3_instruction(c, 0x0061020bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061020b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061020eu, 1u, 0x5full, 0x0ull);
    {   /* 0061020e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061020fu, 1u, 0x5eull, 0x0ull);
    {   /* 0061020f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00610210u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00610210 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00610217u, 1u, 0x5bull, 0x0ull);
    {   /* 00610217 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00610218u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00610218 LEAVE */
    s3_instruction(c, 0x00610219u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00610219 RET 0x4 */
}
void fn_0060f857(X86 *RECOMP_CTX c) { body_0060f857(c, 0u); }
void fn_0061020b(X86 *RECOMP_CTX c) { body_0060f857(c, 0x61020bu); }
void fn_0060fa05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fa05u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fa05 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fa08u, 2u, 0xc73bull, 0x0ull);
    {   /* 0060fa08 CMP EAX,EDI */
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
    s3_instruction(c, 0x0060fa0au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0060fa0a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0060fa0eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fa19; }  /* 0060fa0e JE 0x60fa19 */
    s3_instruction(c, 0x0060fa10u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fa10 MOV ECX,EAX */
    s3_instruction(c, 0x0060fa12u, 5u, 0xffe15ecde8ull, 0x0ull);
    {   /* 0060fa12 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa17u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fa17u);
    s3_instruction(c, 0x0060fa17u, 2u, 0x2ebull, 0x0ull);
    goto L_0060fa1b;  /* 0060fa17 JMP 0x60fa1b */
L_0060fa19: ;
    s3_instruction(c, 0x0060fa19u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fa19 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fa1b: ;
    s3_instruction(c, 0x0060fa1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060fa1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa1cu, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0060fa1c LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0060fa22u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060fa22 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060fa26u, 5u, 0xffe18ad4e8ull, 0x0ull);
    {   /* 0060fa26 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa2bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060fa2bu);
    s3_instruction(c, 0x0060fa2bu, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0060fa2b MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0060fa31u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060fa31 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060fa33u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060fa33 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fa36u, 1u, 0x52ull, 0x0ull);
    {   /* 0060fa36 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa37u, 1u, 0x57ull, 0x0ull);
    {   /* 0060fa37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa38u, 5u, 0x96bfull, 0x0ull);
    c->r[7] = 0x96u;  /* 0060fa38 MOV EDI,0x96 */
    s3_instruction(c, 0x0060fa3du, 1u, 0x57ull, 0x0ull);
    {   /* 0060fa3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa3eu, 2u, 0x6b6aull, 0x0ull);
    {   /* 0060fa3e PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa40u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0060fa40 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa45u, 1u, 0x56ull, 0x0ull);
    {   /* 0060fa45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa46u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fa46 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fa49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fa49u);
    s3_instruction(c, 0x0060fa49u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0060fa49 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0060fa4cu, 5u, 0x53268ull, 0x0ull);
    {   /* 0060fa4c PUSH 0x532 */
        uint32_t v_ = 0x532u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa51u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fa51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa52u, 5u, 0x18edaee8ull, 0x0ull);
    {   /* 0060fa52 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa57u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060fa57u);
    s3_instruction(c, 0x0060fa57u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fa57 MOV ECX,EAX */
    s3_instruction(c, 0x0060fa59u, 5u, 0xffdf6818e8ull, 0x0ull);
    {   /* 0060fa59 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa5eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060fa5eu);
    s3_instruction(c, 0x0060fa5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060fa5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa5fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060fa5f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fa62u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0060fa62 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0060fa66u, 5u, 0xffe0d528e8ull, 0x0ull);
    {   /* 0060fa66 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa6bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060fa6bu);
    s3_instruction(c, 0x0060fa6bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0060fa6b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0060fa6eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060fa6e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060fa72u, 5u, 0xffdf2be7e8ull, 0x0ull);
    {   /* 0060fa72 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa77u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060fa77u);
    s3_instruction(c, 0x0060fa77u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060fa77 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa7cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060fa7c MOV ECX,EBX */
    s3_instruction(c, 0x0060fa7eu, 5u, 0xffdf35e2e8ull, 0x0ull);
    {   /* 0060fa7e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa83u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fa83u);
    s3_instruction(c, 0x0060fa83u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fa83 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fa86u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060fa86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060fa88u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0060fa88 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0060fa8cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fa97; }  /* 0060fa8c JE 0x60fa97 */
    s3_instruction(c, 0x0060fa8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fa8e MOV ECX,EAX */
    s3_instruction(c, 0x0060fa90u, 5u, 0xffe15e4fe8ull, 0x0ull);
    {   /* 0060fa90 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fa95u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fa95u);
    s3_instruction(c, 0x0060fa95u, 2u, 0x2ebull, 0x0ull);
    goto L_0060fa99;  /* 0060fa95 JMP 0x60fa99 */
L_0060fa97: ;
    s3_instruction(c, 0x0060fa97u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fa97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fa99: ;
    s3_instruction(c, 0x0060fa99u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fa99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fa9au, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0060fa9a LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0060faa0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060faa0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060faa4u, 5u, 0xffe18a56e8ull, 0x0ull);
    {   /* 0060faa4 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60faa9u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060faa9u);
    s3_instruction(c, 0x0060faa9u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0060faa9 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0060faafu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060faaf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060fab1u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060fab1 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fab4u, 1u, 0x52ull, 0x0ull);
    {   /* 0060fab4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fab5u, 2u, 0x6aull, 0x0ull);
    {   /* 0060fab5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fab7u, 1u, 0x57ull, 0x0ull);
    {   /* 0060fab7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fab8u, 5u, 0xc468ull, 0x0ull);
    {   /* 0060fab8 PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fabdu, 5u, 0x3e968ull, 0x0ull);
    {   /* 0060fabd PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fac2u, 1u, 0x56ull, 0x0ull);
    {   /* 0060fac2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0060fac3); return;
}
static void body_0060fac3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x60facdu: goto L_0060facd;
    default: break;
    }
    s3_instruction(c, 0x0060fac3u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fac3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fac6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fac6u);
    s3_instruction(c, 0x0060fac6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060fac6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060facau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0060faca MOV EAX,dword ptr [EBP + -0x14] */
L_0060facd: ;
    s3_instruction(c, 0x0060facdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060facd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060facfu, 5u, 0x4b2e9ull, 0x0ull);
    TAIL_FN2(0060ff86); return;  /* 0060facf JMP 0x60ff86 */
}
void fn_0060fac3(X86 *RECOMP_CTX c) { body_0060fac3(c, 0u); }
void fn_0060facd(X86 *RECOMP_CTX c) { body_0060fac3(c, 0x60facdu); }
void fn_0060fb2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fb2au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fb2a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fb2du, 2u, 0xc73bull, 0x0ull);
    {   /* 0060fb2d CMP EAX,EDI */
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
    s3_instruction(c, 0x0060fb2fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0060fb2f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0060fb33u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fb3e; }  /* 0060fb33 JE 0x60fb3e */
    s3_instruction(c, 0x0060fb35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fb35 MOV ECX,EAX */
    s3_instruction(c, 0x0060fb37u, 5u, 0xffe15da8e8ull, 0x0ull);
    {   /* 0060fb37 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb3cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fb3cu);
    s3_instruction(c, 0x0060fb3cu, 2u, 0x2ebull, 0x0ull);
    goto L_0060fb40;  /* 0060fb3c JMP 0x60fb40 */
L_0060fb3e: ;
    s3_instruction(c, 0x0060fb3eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fb3e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fb40: ;
    s3_instruction(c, 0x0060fb40u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fb40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb41u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0060fb41 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0060fb47u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0060fb47 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0060fb4bu, 5u, 0xffe189afe8ull, 0x0ull);
    {   /* 0060fb4b CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb50u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060fb50u);
    s3_instruction(c, 0x0060fb50u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0060fb50 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0060fb56u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060fb56 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060fb58u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060fb58 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fb5bu, 1u, 0x52ull, 0x0ull);
    {   /* 0060fb5b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb5cu, 1u, 0x57ull, 0x0ull);
    {   /* 0060fb5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb5du, 5u, 0x96bfull, 0x0ull);
    c->r[7] = 0x96u;  /* 0060fb5d MOV EDI,0x96 */
    s3_instruction(c, 0x0060fb62u, 1u, 0x57ull, 0x0ull);
    {   /* 0060fb62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb63u, 2u, 0x5a6aull, 0x0ull);
    {   /* 0060fb63 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb65u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0060fb65 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb6au, 1u, 0x56ull, 0x0ull);
    {   /* 0060fb6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb6bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fb6b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fb6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fb6eu);
    s3_instruction(c, 0x0060fb6eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0060fb6e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0060fb71u, 5u, 0x53268ull, 0x0ull);
    {   /* 0060fb71 PUSH 0x532 */
        uint32_t v_ = 0x532u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb76u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fb76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb77u, 5u, 0x18ec89e8ull, 0x0ull);
    {   /* 0060fb77 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb7cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060fb7cu);
    s3_instruction(c, 0x0060fb7cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fb7c MOV ECX,EAX */
    s3_instruction(c, 0x0060fb7eu, 5u, 0xffdf66f3e8ull, 0x0ull);
    {   /* 0060fb7e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb83u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060fb83u);
    s3_instruction(c, 0x0060fb83u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fb83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fb84u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060fb84 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fb87u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0060fb87 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0060fb8bu, 5u, 0xffe0d403e8ull, 0x0ull);
    {   /* 0060fb8b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb90u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060fb90u);
    s3_instruction(c, 0x0060fb90u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0060fb90 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0060fb93u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0060fb93 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0060fb97u, 5u, 0xffdf2ac2e8ull, 0x0ull);
    {   /* 0060fb97 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60fb9cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060fb9cu);
    s3_instruction(c, 0x0060fb9cu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060fb9c PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fba1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060fba1 MOV ECX,EBX */
    s3_instruction(c, 0x0060fba3u, 5u, 0xffdf34bde8ull, 0x0ull);
    {   /* 0060fba3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fba8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fba8u);
    s3_instruction(c, 0x0060fba8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fba8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fbabu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060fbab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060fbadu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0060fbad MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0060fbb1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fbbc; }  /* 0060fbb1 JE 0x60fbbc */
    s3_instruction(c, 0x0060fbb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fbb3 MOV ECX,EAX */
    s3_instruction(c, 0x0060fbb5u, 5u, 0xffe15d2ae8ull, 0x0ull);
    {   /* 0060fbb5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fbbau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fbbau);
    s3_instruction(c, 0x0060fbbau, 2u, 0x2ebull, 0x0ull);
    goto L_0060fbbe;  /* 0060fbba JMP 0x60fbbe */
L_0060fbbc: ;
    s3_instruction(c, 0x0060fbbcu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fbbc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fbbe: ;
    s3_instruction(c, 0x0060fbbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0060fbbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fbbfu, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0060fbbf LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0060fbc5u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0060fbc5 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0060fbc9u, 5u, 0xffe18931e8ull, 0x0ull);
    {   /* 0060fbc9 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60fbceu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060fbceu);
    s3_instruction(c, 0x0060fbceu, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0060fbce MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0060fbd4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060fbd4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060fbd6u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060fbd6 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fbd9u, 1u, 0x52ull, 0x0ull);
    {   /* 0060fbd9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fbdau, 2u, 0x6aull, 0x0ull);
    {   /* 0060fbda PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fbdcu, 1u, 0x57ull, 0x0ull);
    {   /* 0060fbdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fbddu, 5u, 0xc468ull, 0x0ull);
    {   /* 0060fbdd PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fbe2u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0060fbe2 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fbe7u, 1u, 0x56ull, 0x0ull);
    {   /* 0060fbe7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0060fbe8); return;
}
void fn_0060fbe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fbe8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fbe8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fbebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fbebu);
    s3_instruction(c, 0x0060fbebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060fbeb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060fbefu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0060fbef MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fbf2u, 5u, 0xfffffed6e9ull, 0x0ull);
    TAIL_FN(0060facd); return;  /* 0060fbf2 JMP 0x60facd */
}
void fn_0060fc4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fc4du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fc4d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fc50u, 2u, 0xc73bull, 0x0ull);
    {   /* 0060fc50 CMP EAX,EDI */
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
    s3_instruction(c, 0x0060fc52u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0060fc52 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0060fc56u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fc61; }  /* 0060fc56 JE 0x60fc61 */
    s3_instruction(c, 0x0060fc58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fc58 MOV ECX,EAX */
    s3_instruction(c, 0x0060fc5au, 5u, 0xffe15c85e8ull, 0x0ull);
    {   /* 0060fc5a CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fc5fu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fc5fu);
    s3_instruction(c, 0x0060fc5fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060fc63;  /* 0060fc5f JMP 0x60fc63 */
L_0060fc61: ;
    s3_instruction(c, 0x0060fc61u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fc61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fc63: ;
    s3_instruction(c, 0x0060fc63u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fc63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc64u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0060fc64 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0060fc6au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0060fc6a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0060fc6eu, 5u, 0xffe1888ce8ull, 0x0ull);
    {   /* 0060fc6e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60fc73u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060fc73u);
    s3_instruction(c, 0x0060fc73u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0060fc73 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0060fc79u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060fc79 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060fc7bu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060fc7b LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fc7eu, 1u, 0x52ull, 0x0ull);
    {   /* 0060fc7e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc7fu, 1u, 0x57ull, 0x0ull);
    {   /* 0060fc7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc80u, 5u, 0x96bfull, 0x0ull);
    c->r[7] = 0x96u;  /* 0060fc80 MOV EDI,0x96 */
    s3_instruction(c, 0x0060fc85u, 1u, 0x57ull, 0x0ull);
    {   /* 0060fc85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc86u, 2u, 0x5a6aull, 0x0ull);
    {   /* 0060fc86 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc88u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0060fc88 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc8du, 1u, 0x56ull, 0x0ull);
    {   /* 0060fc8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc8eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fc8e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fc91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fc91u);
    s3_instruction(c, 0x0060fc91u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0060fc91 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0060fc94u, 5u, 0xdff68ull, 0x0ull);
    {   /* 0060fc94 PUSH 0xdff */
        uint32_t v_ = 0xdffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc99u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fc99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fc9au, 5u, 0x18eb66e8ull, 0x0ull);
    {   /* 0060fc9a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fc9fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060fc9fu);
    s3_instruction(c, 0x0060fc9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fc9f MOV ECX,EAX */
    s3_instruction(c, 0x0060fca1u, 5u, 0xffdf65d0e8ull, 0x0ull);
    {   /* 0060fca1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fca6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060fca6u);
    s3_instruction(c, 0x0060fca6u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fca6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fca7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060fca7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fcaau, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0060fcaa MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0060fcaeu, 5u, 0xffe0d2e0e8ull, 0x0ull);
    {   /* 0060fcae CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fcb3u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060fcb3u);
    s3_instruction(c, 0x0060fcb3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0060fcb3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0060fcb6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0060fcb6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0060fcbau, 5u, 0xffdf299fe8ull, 0x0ull);
    {   /* 0060fcba CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60fcbfu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060fcbfu);
    s3_instruction(c, 0x0060fcbfu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060fcbf PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fcc4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060fcc4 MOV ECX,EBX */
    s3_instruction(c, 0x0060fcc6u, 5u, 0xffdf339ae8ull, 0x0ull);
    {   /* 0060fcc6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fccbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fccbu);
    s3_instruction(c, 0x0060fccbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fccb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fcceu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060fcce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060fcd0u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0060fcd0 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0060fcd4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fcdf; }  /* 0060fcd4 JE 0x60fcdf */
    s3_instruction(c, 0x0060fcd6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fcd6 MOV ECX,EAX */
    s3_instruction(c, 0x0060fcd8u, 5u, 0xffe15c07e8ull, 0x0ull);
    {   /* 0060fcd8 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fcddu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fcddu);
    s3_instruction(c, 0x0060fcddu, 2u, 0x2ebull, 0x0ull);
    goto L_0060fce1;  /* 0060fcdd JMP 0x60fce1 */
L_0060fcdf: ;
    s3_instruction(c, 0x0060fcdfu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fcdf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fce1: ;
    s3_instruction(c, 0x0060fce1u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fce2u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0060fce2 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0060fce8u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0060fce8 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0060fcecu, 5u, 0xffe1880ee8ull, 0x0ull);
    {   /* 0060fcec CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60fcf1u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060fcf1u);
    s3_instruction(c, 0x0060fcf1u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0060fcf1 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0060fcf7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060fcf7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060fcf9u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060fcf9 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fcfcu, 1u, 0x52ull, 0x0ull);
    {   /* 0060fcfc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fcfdu, 2u, 0x6aull, 0x0ull);
    {   /* 0060fcfd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fcffu, 1u, 0x57ull, 0x0ull);
    {   /* 0060fcff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fd00u, 5u, 0xc468ull, 0x0ull);
    {   /* 0060fd00 PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fd05u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0060fd05 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fd0au, 1u, 0x56ull, 0x0ull);
    {   /* 0060fd0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0060fd0b); return;
}
void fn_0060fd0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fd0bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fd0b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fd0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fd0eu);
    s3_instruction(c, 0x0060fd0eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060fd0e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060fd12u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0060fd12 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fd15u, 5u, 0xfffffdb3e9ull, 0x0ull);
    TAIL_FN(0060facd); return;  /* 0060fd15 JMP 0x60facd */
}
void fn_0060fd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fd70u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fd70 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fd73u, 2u, 0xc73bull, 0x0ull);
    {   /* 0060fd73 CMP EAX,EDI */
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
    s3_instruction(c, 0x0060fd75u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0060fd75 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0060fd79u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fd84; }  /* 0060fd79 JE 0x60fd84 */
    s3_instruction(c, 0x0060fd7bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fd7b MOV ECX,EAX */
    s3_instruction(c, 0x0060fd7du, 5u, 0xffe15b62e8ull, 0x0ull);
    {   /* 0060fd7d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fd82u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fd82u);
    s3_instruction(c, 0x0060fd82u, 2u, 0x2ebull, 0x0ull);
    goto L_0060fd86;  /* 0060fd82 JMP 0x60fd86 */
L_0060fd84: ;
    s3_instruction(c, 0x0060fd84u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fd84 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fd86: ;
    s3_instruction(c, 0x0060fd86u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fd86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fd87u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0060fd87 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0060fd8du, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0060fd8d MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0060fd91u, 5u, 0xffe18769e8ull, 0x0ull);
    {   /* 0060fd91 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60fd96u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060fd96u);
    s3_instruction(c, 0x0060fd96u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0060fd96 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0060fd9cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060fd9c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060fd9eu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060fd9e LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fda1u, 1u, 0x52ull, 0x0ull);
    {   /* 0060fda1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fda2u, 1u, 0x57ull, 0x0ull);
    {   /* 0060fda2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fda3u, 5u, 0x96bfull, 0x0ull);
    c->r[7] = 0x96u;  /* 0060fda3 MOV EDI,0x96 */
    s3_instruction(c, 0x0060fda8u, 1u, 0x57ull, 0x0ull);
    {   /* 0060fda8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fda9u, 2u, 0x6b6aull, 0x0ull);
    {   /* 0060fda9 PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fdabu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0060fdab PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fdb0u, 1u, 0x56ull, 0x0ull);
    {   /* 0060fdb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fdb1u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fdb1 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fdb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fdb4u);
    s3_instruction(c, 0x0060fdb4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0060fdb4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0060fdb7u, 5u, 0xe0168ull, 0x0ull);
    {   /* 0060fdb7 PUSH 0xe01 */
        uint32_t v_ = 0xe01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fdbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0060fdbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fdbdu, 5u, 0x18ea43e8ull, 0x0ull);
    {   /* 0060fdbd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fdc2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060fdc2u);
    s3_instruction(c, 0x0060fdc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fdc2 MOV ECX,EAX */
    s3_instruction(c, 0x0060fdc4u, 5u, 0xffdf64ade8ull, 0x0ull);
    {   /* 0060fdc4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fdc9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060fdc9u);
    s3_instruction(c, 0x0060fdc9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fdc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fdcau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060fdca LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fdcdu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0060fdcd MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0060fdd1u, 5u, 0xffe0d1bde8ull, 0x0ull);
    {   /* 0060fdd1 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fdd6u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060fdd6u);
    s3_instruction(c, 0x0060fdd6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0060fdd6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0060fdd9u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0060fdd9 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0060fdddu, 5u, 0xffdf287ce8ull, 0x0ull);
    {   /* 0060fddd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60fde2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060fde2u);
    s3_instruction(c, 0x0060fde2u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0060fde2 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fde7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0060fde7 MOV ECX,EBX */
    s3_instruction(c, 0x0060fde9u, 5u, 0xffdf3277e8ull, 0x0ull);
    {   /* 0060fde9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fdeeu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060fdeeu);
    s3_instruction(c, 0x0060fdeeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fdee MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fdf1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060fdf1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060fdf3u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0060fdf3 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0060fdf7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fe02; }  /* 0060fdf7 JE 0x60fe02 */
    s3_instruction(c, 0x0060fdf9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fdf9 MOV ECX,EAX */
    s3_instruction(c, 0x0060fdfbu, 5u, 0xffe15ae4e8ull, 0x0ull);
    {   /* 0060fdfb CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fe00u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fe00u);
    s3_instruction(c, 0x0060fe00u, 2u, 0x2ebull, 0x0ull);
    goto L_0060fe04;  /* 0060fe00 JMP 0x60fe04 */
L_0060fe02: ;
    s3_instruction(c, 0x0060fe02u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fe02 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fe04: ;
    s3_instruction(c, 0x0060fe04u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fe04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe05u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0060fe05 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0060fe0bu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0060fe0b MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0060fe0fu, 5u, 0xffe186ebe8ull, 0x0ull);
    {   /* 0060fe0f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60fe14u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060fe14u);
    s3_instruction(c, 0x0060fe14u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0060fe14 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0060fe1au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060fe1a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060fe1cu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060fe1c LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fe1fu, 1u, 0x52ull, 0x0ull);
    {   /* 0060fe1f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe20u, 2u, 0x6aull, 0x0ull);
    {   /* 0060fe20 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe22u, 1u, 0x57ull, 0x0ull);
    {   /* 0060fe22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe23u, 5u, 0xc468ull, 0x0ull);
    {   /* 0060fe23 PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe28u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0060fe28 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fe2du, 1u, 0x56ull, 0x0ull);
    {   /* 0060fe2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0060fe2e); return;
}
void fn_0060fe2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fe2eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fe2e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fe31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fe31u);
    s3_instruction(c, 0x0060fe31u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060fe31 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060fe35u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0060fe35 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fe38u, 5u, 0xfffffc90e9ull, 0x0ull);
    TAIL_FN(0060facd); return;  /* 0060fe38 JMP 0x60facd */
}
void fn_0060fe91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fe91u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fe91 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fe94u, 2u, 0xc73bull, 0x0ull);
    {   /* 0060fe94 CMP EAX,EDI */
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
    s3_instruction(c, 0x0060fe96u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0060fe96 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0060fe9au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060fea5; }  /* 0060fe9a JE 0x60fea5 */
    s3_instruction(c, 0x0060fe9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fe9c MOV ECX,EAX */
    s3_instruction(c, 0x0060fe9eu, 5u, 0xffe15a41e8ull, 0x0ull);
    {   /* 0060fe9e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60fea3u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060fea3u);
    s3_instruction(c, 0x0060fea3u, 2u, 0x2ebull, 0x0ull);
    goto L_0060fea7;  /* 0060fea3 JMP 0x60fea7 */
L_0060fea5: ;
    s3_instruction(c, 0x0060fea5u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060fea5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060fea7: ;
    s3_instruction(c, 0x0060fea7u, 1u, 0x50ull, 0x0ull);
    {   /* 0060fea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fea8u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0060fea8 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0060feaeu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0060feae MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0060feb2u, 5u, 0xffe18648e8ull, 0x0ull);
    {   /* 0060feb2 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60feb7u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060feb7u);
    s3_instruction(c, 0x0060feb7u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0060feb7 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0060febdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060febd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060febfu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060febf LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060fec2u, 1u, 0x52ull, 0x0ull);
    {   /* 0060fec2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fec3u, 1u, 0x57ull, 0x0ull);
    {   /* 0060fec3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fec4u, 5u, 0x9668ull, 0x0ull);
    {   /* 0060fec4 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fec9u, 5u, 0xa268ull, 0x0ull);
    {   /* 0060fec9 PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060feceu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0060fece PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fed3u, 1u, 0x56ull, 0x0ull);
    {   /* 0060fed3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060fed4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060fed4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60fed7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060fed7u);
    s3_instruction(c, 0x0060fed7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060fed7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060fedbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0060fedb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060fedeu, 5u, 0xa1e9ull, 0x0ull);
    TAIL_FN(0060ff84); return;  /* 0060fede JMP 0x60ff84 */
}
static void body_0060ff37(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x60ff84u: goto L_0060ff84;
    case 0x60ff86u: goto L_0060ff86;
    default: break;
    }
    s3_instruction(c, 0x0060ff37u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060ff37 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060ff3au, 2u, 0xc73bull, 0x0ull);
    {   /* 0060ff3a CMP EAX,EDI */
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
    s3_instruction(c, 0x0060ff3cu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0060ff3c MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0060ff40u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ff4b; }  /* 0060ff40 JE 0x60ff4b */
    s3_instruction(c, 0x0060ff42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060ff42 MOV ECX,EAX */
    s3_instruction(c, 0x0060ff44u, 5u, 0xffe1599be8ull, 0x0ull);
    {   /* 0060ff44 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ff49u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0060ff49u);
    s3_instruction(c, 0x0060ff49u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ff4d;  /* 0060ff49 JMP 0x60ff4d */
L_0060ff4b: ;
    s3_instruction(c, 0x0060ff4bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ff4b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ff4d: ;
    s3_instruction(c, 0x0060ff4du, 1u, 0x50ull, 0x0ull);
    {   /* 0060ff4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff4eu, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0060ff4e LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0060ff54u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0060ff54 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0060ff58u, 5u, 0xffe185a2e8ull, 0x0ull);
    {   /* 0060ff58 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x60ff5du);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0060ff5du);
    s3_instruction(c, 0x0060ff5du, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0060ff5d MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0060ff63u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060ff63 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060ff65u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0060ff65 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060ff68u, 1u, 0x52ull, 0x0ull);
    {   /* 0060ff68 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff69u, 1u, 0x57ull, 0x0ull);
    {   /* 0060ff69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff6au, 5u, 0x9668ull, 0x0ull);
    {   /* 0060ff6a PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff6fu, 5u, 0xa268ull, 0x0ull);
    {   /* 0060ff6f PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff74u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0060ff74 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff79u, 1u, 0x56ull, 0x0ull);
    {   /* 0060ff79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff7au, 3u, 0x2050ffull, 0x0ull);
    {   /* 0060ff7a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60ff7du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060ff7du);
    s3_instruction(c, 0x0060ff7du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060ff7d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ff81u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0060ff81 MOV EAX,dword ptr [EBP + -0x14] */
L_0060ff84: ;
    s3_instruction(c, 0x0060ff84u, 2u, 0xc73bull, 0x0ull);
    {   /* 0060ff84 CMP EAX,EDI */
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
L_0060ff86: ;
    s3_instruction(c, 0x0060ff86u, 6u, 0x27f840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0061020b); return; }  /* 0060ff86 JE 0x61020b */
    s3_instruction(c, 0x0060ff8cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0060ff8c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0060ff8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060ff8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ff90u, 5u, 0xffdf3412e8ull, 0x0ull);
    {   /* 0060ff90 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ff95u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0060ff95u);
    s3_instruction(c, 0x0060ff95u, 1u, 0x59ull, 0x0ull);
    {   /* 0060ff95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060ff96u, 5u, 0x270e9ull, 0x0ull);
    TAIL_FN2(0061020b); return;  /* 0060ff96 JMP 0x61020b */
}
void fn_0060ff37(X86 *RECOMP_CTX c) { body_0060ff37(c, 0u); }
void fn_0060ff84(X86 *RECOMP_CTX c) { body_0060ff37(c, 0x60ff84u); }
void fn_0060ff86(X86 *RECOMP_CTX c) { body_0060ff37(c, 0x60ff86u); }
void fn_0060fff1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060fff1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0060fff1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0060fff4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0060fff4 CMP EAX,EDI */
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
    s3_instruction(c, 0x0060fff6u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0060fff6 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0060fffau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00610005; }  /* 0060fffa JE 0x610005 */
    s3_instruction(c, 0x0060fffcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060fffc MOV ECX,EAX */
    s3_instruction(c, 0x0060fffeu, 5u, 0xffe158e1e8ull, 0x0ull);
    {   /* 0060fffe CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x610003u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00610003u);
    s3_instruction(c, 0x00610003u, 2u, 0x2ebull, 0x0ull);
    goto L_00610007;  /* 00610003 JMP 0x610007 */
L_00610005: ;
    s3_instruction(c, 0x00610005u, 2u, 0xc033ull, 0x0ull);
    {   /* 00610005 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00610007: ;
    s3_instruction(c, 0x00610007u, 1u, 0x50ull, 0x0ull);
    {   /* 00610007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610008u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 00610008 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0061000eu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0061000e MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00610012u, 5u, 0xffe184e8e8ull, 0x0ull);
    {   /* 00610012 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x610017u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00610017u);
    s3_instruction(c, 0x00610017u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 00610017 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0061001du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061001d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061001fu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061001f LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00610022u, 1u, 0x52ull, 0x0ull);
    {   /* 00610022 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610023u, 1u, 0x57ull, 0x0ull);
    {   /* 00610023 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610024u, 5u, 0x96bfull, 0x0ull);
    c->r[7] = 0x96u;  /* 00610024 MOV EDI,0x96 */
    s3_instruction(c, 0x00610029u, 1u, 0x57ull, 0x0ull);
    {   /* 00610029 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061002au, 2u, 0x6b6aull, 0x0ull);
    {   /* 0061002a PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061002cu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0061002c PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610031u, 1u, 0x56ull, 0x0ull);
    {   /* 00610031 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610032u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00610032 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x610035u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00610035u);
    s3_instruction(c, 0x00610035u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00610035 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00610038u, 5u, 0x53268ull, 0x0ull);
    {   /* 00610038 PUSH 0x532 */
        uint32_t v_ = 0x532u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061003du, 1u, 0x50ull, 0x0ull);
    {   /* 0061003d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061003eu, 5u, 0x18e7c2e8ull, 0x0ull);
    {   /* 0061003e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x610043u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00610043u);
    s3_instruction(c, 0x00610043u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00610043 MOV ECX,EAX */
    s3_instruction(c, 0x00610045u, 5u, 0xffdf622ce8ull, 0x0ull);
    {   /* 00610045 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61004au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061004au);
    s3_instruction(c, 0x0061004au, 1u, 0x50ull, 0x0ull);
    {   /* 0061004a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061004bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061004b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061004eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0061004e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00610052u, 5u, 0xffe0cf3ce8ull, 0x0ull);
    {   /* 00610052 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x610057u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00610057u);
    s3_instruction(c, 0x00610057u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00610057 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0061005au, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0061005a MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0061005eu, 5u, 0xffdf25fbe8ull, 0x0ull);
    {   /* 0061005e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x610063u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00610063u);
    s3_instruction(c, 0x00610063u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00610063 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00610068); return;
}
