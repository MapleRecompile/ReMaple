#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00480073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00480073u, 5u, 0xae468ull, 0x0ull);
    {   /* 00480073 PUSH 0xae4 */
        uint32_t v_ = 0xae4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480078u, 1u, 0x50ull, 0x0ull);
    {   /* 00480078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480079u, 5u, 0x31e787e8ull, 0x0ull);
    {   /* 00480079 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48007eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048007eu);
    s3_instruction(c, 0x0048007eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048007e MOV ECX,EAX */
    s3_instruction(c, 0x00480080u, 5u, 0xfff8620de8ull, 0x0ull);
    {   /* 00480080 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480085u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480085u);
    s3_instruction(c, 0x00480085u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480085 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480088u, 1u, 0x50ull, 0x0ull);
    {   /* 00480088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480089u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480089 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048008cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048008c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480090u, 5u, 0xfff825a6e8ull, 0x0ull);
    {   /* 00480090 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480095u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480095u);
    s3_instruction(c, 0x00480095u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480095 MOV ECX,EAX */
    s3_instruction(c, 0x00480097u, 5u, 0xfff83899e8ull, 0x0ull);
    {   /* 00480097 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48009cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048009cu);
    s3_instruction(c, 0x0048009cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048009c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048009du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0048009d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004800a1u, 5u, 0xfff94c9ae8ull, 0x0ull);
    {   /* 004800a1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800a6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004800a6u);
    s3_instruction(c, 0x004800a6u, 1u, 0x59ull, 0x0ull);
    {   /* 004800a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004800a7u, 1u, 0x59ull, 0x0ull);
    {   /* 004800a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004800a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004800a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004800abu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004800ab MOV ESI,EAX */
    s3_instruction(c, 0x004800adu, 5u, 0xffff382ee8ull, 0x0ull);
    {   /* 004800ad CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800b2u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004800b2u);
    s3_instruction(c, 0x004800b2u, 3u, 0x207089ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[6]));  /* 004800b2 MOV dword ptr [EAX + 0x20],ESI */
    s3_instruction(c, 0x004800b5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004800b5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004800b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004800b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800b9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004800b9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004800bdu, 5u, 0xfff8285be8ull, 0x0ull);
    {   /* 004800bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4800c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004800c2u);
    s3_instruction(c, 0x004800c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 004800c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x004800c4u, 1u, 0x59ull, 0x0ull);
    {   /* 004800c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004800c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004800cd; }  /* 004800c5 JGE 0x4800cd */
    s3_instruction(c, 0x004800c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004800c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800c8u, 5u, 0x5dfd17e8ull, 0x0ull);
    {   /* 004800c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004800cdu);
L_004800cd: ;
    s3_instruction(c, 0x004800cdu, 1u, 0x53ull, 0x0ull);
    {   /* 004800cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800ceu, 1u, 0x51ull, 0x0ull);
    {   /* 004800ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004800cf MOV ECX,ESP */
    s3_instruction(c, 0x004800d1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004800d1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004800d4u, 5u, 0xaf235c68ull, 0x0ull);
    {   /* 004800d4 PUSH 0xaf235c */
        uint32_t v_ = 0xaf235cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800d9u, 5u, 0xfff832a4e8ull, 0x0ull);
    {   /* 004800d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004800deu);
    s3_instruction(c, 0x004800deu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004800de LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004800e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004800e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004800e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004800e5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004800e5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004800e9u, 5u, 0xfff8254de8ull, 0x0ull);
    {   /* 004800e9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4800eeu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004800eeu);
    s3_instruction(c, 0x004800eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004800ee MOV ECX,EAX */
    s3_instruction(c, 0x004800f0u, 5u, 0xfff83840e8ull, 0x0ull);
    {   /* 004800f0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800f5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004800f5u);
    s3_instruction(c, 0x004800f5u, 1u, 0x50ull, 0x0ull);
    {   /* 004800f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800f6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004800f6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004800fau, 5u, 0xfff94c41e8ull, 0x0ull);
    {   /* 004800fa CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800ffu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004800ffu);
    s3_instruction(c, 0x004800ffu, 1u, 0x59ull, 0x0ull);
    {   /* 004800ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480100u, 1u, 0x59ull, 0x0ull);
    {   /* 00480100 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480101u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480101 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480104u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480104 MOV ESI,EAX */
    s3_instruction(c, 0x00480106u, 5u, 0xffff37d5e8ull, 0x0ull);
    {   /* 00480106 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48010bu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0048010bu);
    s3_instruction(c, 0x0048010bu, 3u, 0x247089ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[6]));  /* 0048010b MOV dword ptr [EAX + 0x24],ESI */
    s3_instruction(c, 0x0048010eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048010e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480111u, 1u, 0x50ull, 0x0ull);
    {   /* 00480111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480112u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480112 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480116u, 5u, 0xfff82802e8ull, 0x0ull);
    {   /* 00480116 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48011bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048011bu);
    s3_instruction(c, 0x0048011bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048011b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048011du, 1u, 0x59ull, 0x0ull);
    {   /* 0048011d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048011eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480126; }  /* 0048011e JGE 0x480126 */
    s3_instruction(c, 0x00480120u, 1u, 0x50ull, 0x0ull);
    {   /* 00480120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480121u, 5u, 0x5dfcbee8ull, 0x0ull);
    {   /* 00480121 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480126u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480126u);
L_00480126: ;
    s3_instruction(c, 0x00480126u, 1u, 0x53ull, 0x0ull);
    {   /* 00480126 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480127u, 1u, 0x51ull, 0x0ull);
    {   /* 00480127 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480128u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480128 MOV EAX,ESP */
    s3_instruction(c, 0x0048012au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0048012a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0048012du, 5u, 0xae568ull, 0x0ull);
    {   /* 0048012d PUSH 0xae5 */
        uint32_t v_ = 0xae5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480132u, 1u, 0x50ull, 0x0ull);
    {   /* 00480132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480133u, 5u, 0x31e6cde8ull, 0x0ull);
    {   /* 00480133 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480138u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480138u);
    s3_instruction(c, 0x00480138u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480138 MOV ECX,EAX */
    s3_instruction(c, 0x0048013au, 5u, 0xfff86153e8ull, 0x0ull);
    {   /* 0048013a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x48013fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0048013fu);
    s3_instruction(c, 0x0048013fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048013f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480142u, 1u, 0x50ull, 0x0ull);
    {   /* 00480142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480143u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480143 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480146u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480146 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048014au, 5u, 0xfff824ece8ull, 0x0ull);
    {   /* 0048014a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x48014fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0048014fu);
    s3_instruction(c, 0x0048014fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048014f MOV ECX,EAX */
    s3_instruction(c, 0x00480151u, 5u, 0xfff837dfe8ull, 0x0ull);
    {   /* 00480151 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480156u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480156u);
    s3_instruction(c, 0x00480156u, 1u, 0x50ull, 0x0ull);
    {   /* 00480156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480157u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00480157 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0048015bu, 5u, 0xfff94be0e8ull, 0x0ull);
    {   /* 0048015b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480160u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480160u);
    s3_instruction(c, 0x00480160u, 1u, 0x59ull, 0x0ull);
    {   /* 00480160 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480161u, 1u, 0x59ull, 0x0ull);
    {   /* 00480161 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480162u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480162 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480165u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480165 MOV ESI,EAX */
    s3_instruction(c, 0x00480167u, 5u, 0xffff3774e8ull, 0x0ull);
    {   /* 00480167 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48016cu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0048016cu);
    s3_instruction(c, 0x0048016cu, 3u, 0x287089ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[6]));  /* 0048016c MOV dword ptr [EAX + 0x28],ESI */
    s3_instruction(c, 0x0048016fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048016f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480172u, 1u, 0x50ull, 0x0ull);
    {   /* 00480172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480173u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480173 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480177u, 5u, 0xfff827a1e8ull, 0x0ull);
    {   /* 00480177 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48017cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048017cu);
    s3_instruction(c, 0x0048017cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048017c CMP EAX,EBX */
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
    s3_instruction(c, 0x0048017eu, 1u, 0x59ull, 0x0ull);
    {   /* 0048017e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048017fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480187; }  /* 0048017f JGE 0x480187 */
    s3_instruction(c, 0x00480181u, 1u, 0x50ull, 0x0ull);
    {   /* 00480181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480182u, 5u, 0x5dfc5de8ull, 0x0ull);
    {   /* 00480182 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480187u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480187u);
L_00480187: ;
    s3_instruction(c, 0x00480187u, 1u, 0x53ull, 0x0ull);
    {   /* 00480187 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480188u, 1u, 0x51ull, 0x0ull);
    {   /* 00480188 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480189u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480189 MOV EAX,ESP */
    s3_instruction(c, 0x0048018bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0048018b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0048018eu, 5u, 0xae668ull, 0x0ull);
    {   /* 0048018e PUSH 0xae6 */
        uint32_t v_ = 0xae6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480193u, 1u, 0x50ull, 0x0ull);
    {   /* 00480193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480194u, 5u, 0x31e66ce8ull, 0x0ull);
    {   /* 00480194 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480199u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480199u);
    s3_instruction(c, 0x00480199u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480199 MOV ECX,EAX */
    s3_instruction(c, 0x0048019bu, 5u, 0xfff860f2e8ull, 0x0ull);
    {   /* 0048019b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801a0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004801a0u);
    s3_instruction(c, 0x004801a0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004801a0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004801a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004801a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004801a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004801a7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004801a7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004801abu, 5u, 0xfff8248be8ull, 0x0ull);
    {   /* 004801ab CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4801b0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004801b0u);
    s3_instruction(c, 0x004801b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004801b0 MOV ECX,EAX */
    s3_instruction(c, 0x004801b2u, 5u, 0xfff8377ee8ull, 0x0ull);
    {   /* 004801b2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801b7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004801b7u);
    s3_instruction(c, 0x004801b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004801b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801b8u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004801b8 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004801bcu, 5u, 0xfff94b7fe8ull, 0x0ull);
    {   /* 004801bc CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801c1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004801c1u);
    s3_instruction(c, 0x004801c1u, 1u, 0x59ull, 0x0ull);
    {   /* 004801c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004801c2u, 1u, 0x59ull, 0x0ull);
    {   /* 004801c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004801c3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004801c3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004801c6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004801c6 MOV ESI,EAX */
    s3_instruction(c, 0x004801c8u, 5u, 0xffff3713e8ull, 0x0ull);
    {   /* 004801c8 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801cdu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004801cdu);
    s3_instruction(c, 0x004801cdu, 3u, 0x2c7089ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[6]));  /* 004801cd MOV dword ptr [EAX + 0x2c],ESI */
    s3_instruction(c, 0x004801d0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004801d0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004801d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004801d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801d4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004801d4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004801d8u, 5u, 0xfff82740e8ull, 0x0ull);
    {   /* 004801d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4801ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004801ddu);
    s3_instruction(c, 0x004801ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 004801dd CMP EAX,EBX */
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
    s3_instruction(c, 0x004801dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004801df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004801e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004801e8; }  /* 004801e0 JGE 0x4801e8 */
    s3_instruction(c, 0x004801e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004801e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801e3u, 5u, 0x5dfbfce8ull, 0x0ull);
    {   /* 004801e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004801e8u);
L_004801e8: ;
    s3_instruction(c, 0x004801e8u, 1u, 0x53ull, 0x0ull);
    {   /* 004801e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801e9u, 1u, 0x51ull, 0x0ull);
    {   /* 004801e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801eau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004801ea MOV EAX,ESP */
    s3_instruction(c, 0x004801ecu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004801ec MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004801efu, 5u, 0x15ad68ull, 0x0ull);
    {   /* 004801ef PUSH 0x15ad */
        uint32_t v_ = 0x15adu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004801f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801f5u, 5u, 0x31e60be8ull, 0x0ull);
    {   /* 004801f5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801fau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004801fau);
    s3_instruction(c, 0x004801fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004801fa MOV ECX,EAX */
    s3_instruction(c, 0x004801fcu, 5u, 0xfff86091e8ull, 0x0ull);
    {   /* 004801fc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480201u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480201u);
    s3_instruction(c, 0x00480201u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480201 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480204u, 1u, 0x50ull, 0x0ull);
    {   /* 00480204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480205u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480205 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480208u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480208 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048020cu, 5u, 0xfff8242ae8ull, 0x0ull);
    {   /* 0048020c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480211u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480211u);
    s3_instruction(c, 0x00480211u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480211 MOV ECX,EAX */
    s3_instruction(c, 0x00480213u, 5u, 0xfff8371de8ull, 0x0ull);
    {   /* 00480213 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480218u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480218u);
    s3_instruction(c, 0x00480218u, 1u, 0x50ull, 0x0ull);
    {   /* 00480218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480219u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00480219 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0048021du, 5u, 0xfff94b1ee8ull, 0x0ull);
    {   /* 0048021d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480222u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480222u);
    s3_instruction(c, 0x00480222u, 1u, 0x59ull, 0x0ull);
    {   /* 00480222 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480223u, 1u, 0x59ull, 0x0ull);
    {   /* 00480223 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480224u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480224 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480227u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480227 MOV ESI,EAX */
    s3_instruction(c, 0x00480229u, 5u, 0xffff36b2e8ull, 0x0ull);
    {   /* 00480229 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48022eu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0048022eu);
    s3_instruction(c, 0x0048022eu, 3u, 0x307089ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[6]));  /* 0048022e MOV dword ptr [EAX + 0x30],ESI */
    s3_instruction(c, 0x00480231u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480231 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480234u, 1u, 0x50ull, 0x0ull);
    {   /* 00480234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480235u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480235 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480239u, 5u, 0xfff826dfe8ull, 0x0ull);
    {   /* 00480239 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48023eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048023eu);
    s3_instruction(c, 0x0048023eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048023e CMP EAX,EBX */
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
    s3_instruction(c, 0x00480240u, 1u, 0x59ull, 0x0ull);
    {   /* 00480240 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480241u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480249; }  /* 00480241 JGE 0x480249 */
    s3_instruction(c, 0x00480243u, 1u, 0x50ull, 0x0ull);
    {   /* 00480243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480244u, 5u, 0x5dfb9be8ull, 0x0ull);
    {   /* 00480244 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480249u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480249u);
L_00480249: ;
    s3_instruction(c, 0x00480249u, 1u, 0x53ull, 0x0ull);
    {   /* 00480249 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048024au, 1u, 0x51ull, 0x0ull);
    {   /* 0048024a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048024bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048024b MOV EAX,ESP */
    s3_instruction(c, 0x0048024du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0048024d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480250u, 5u, 0x15ae68ull, 0x0ull);
    {   /* 00480250 PUSH 0x15ae */
        uint32_t v_ = 0x15aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480255u, 1u, 0x50ull, 0x0ull);
    {   /* 00480255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480256u, 5u, 0x31e5aae8ull, 0x0ull);
    {   /* 00480256 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48025bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048025bu);
    s3_instruction(c, 0x0048025bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048025b MOV ECX,EAX */
    s3_instruction(c, 0x0048025du, 5u, 0xfff86030e8ull, 0x0ull);
    {   /* 0048025d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480262u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480262u);
    s3_instruction(c, 0x00480262u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480262 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480265u, 1u, 0x50ull, 0x0ull);
    {   /* 00480265 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480266u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480266 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480269u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480269 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048026du, 5u, 0xfff823c9e8ull, 0x0ull);
    {   /* 0048026d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480272u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480272u);
    s3_instruction(c, 0x00480272u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480272 MOV ECX,EAX */
    s3_instruction(c, 0x00480274u, 5u, 0xfff836bce8ull, 0x0ull);
    {   /* 00480274 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480279u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480279u);
    s3_instruction(c, 0x00480279u, 1u, 0x50ull, 0x0ull);
    {   /* 00480279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048027au, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0048027a MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0048027eu, 5u, 0xfff94abde8ull, 0x0ull);
    {   /* 0048027e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480283u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480283u);
    s3_instruction(c, 0x00480283u, 1u, 0x59ull, 0x0ull);
    {   /* 00480283 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480284u, 1u, 0x59ull, 0x0ull);
    {   /* 00480284 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480285u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480285 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480288u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480288 MOV ESI,EAX */
    s3_instruction(c, 0x0048028au, 5u, 0xffff3651e8ull, 0x0ull);
    {   /* 0048028a CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48028fu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0048028fu);
    s3_instruction(c, 0x0048028fu, 3u, 0x347089ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[6]));  /* 0048028f MOV dword ptr [EAX + 0x34],ESI */
    s3_instruction(c, 0x00480292u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480292 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480295u, 1u, 0x50ull, 0x0ull);
    {   /* 00480295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480296u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480296 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048029au, 5u, 0xfff8267ee8ull, 0x0ull);
    {   /* 0048029a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48029fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048029fu);
    s3_instruction(c, 0x0048029fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048029f CMP EAX,EBX */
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
    s3_instruction(c, 0x004802a1u, 1u, 0x59ull, 0x0ull);
    {   /* 004802a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004802a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004802aa; }  /* 004802a2 JGE 0x4802aa */
    s3_instruction(c, 0x004802a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004802a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802a5u, 5u, 0x5dfb3ae8ull, 0x0ull);
    {   /* 004802a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004802aau);
L_004802aa: ;
    s3_instruction(c, 0x004802aau, 1u, 0x53ull, 0x0ull);
    {   /* 004802aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802abu, 1u, 0x51ull, 0x0ull);
    {   /* 004802ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802acu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004802ac MOV EAX,ESP */
    s3_instruction(c, 0x004802aeu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004802ae MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004802b1u, 5u, 0xae768ull, 0x0ull);
    {   /* 004802b1 PUSH 0xae7 */
        uint32_t v_ = 0xae7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004802b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802b7u, 5u, 0x31e549e8ull, 0x0ull);
    {   /* 004802b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004802bcu);
    s3_instruction(c, 0x004802bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004802bc MOV ECX,EAX */
    s3_instruction(c, 0x004802beu, 5u, 0xfff85fcfe8ull, 0x0ull);
    {   /* 004802be CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802c3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004802c3u);
    s3_instruction(c, 0x004802c3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004802c3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004802c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004802c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802c7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004802c7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004802cau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004802ca MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004802ceu, 5u, 0xfff82368e8ull, 0x0ull);
    {   /* 004802ce CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4802d3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004802d3u);
    s3_instruction(c, 0x004802d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004802d3 MOV ECX,EAX */
    s3_instruction(c, 0x004802d5u, 5u, 0xfff8365be8ull, 0x0ull);
    {   /* 004802d5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802dau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004802dau);
    s3_instruction(c, 0x004802dau, 1u, 0x50ull, 0x0ull);
    {   /* 004802da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802dbu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004802db MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004802dfu, 5u, 0xfff94a5ce8ull, 0x0ull);
    {   /* 004802df CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802e4u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004802e4u);
    s3_instruction(c, 0x004802e4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004802e4 MOV ESI,EAX */
    s3_instruction(c, 0x004802e6u, 1u, 0x59ull, 0x0ull);
    {   /* 004802e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004802e7u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004802e7 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x004802e9u, 1u, 0x59ull, 0x0ull);
    {   /* 004802e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004802eau, 2u, 0xf61bull, 0x0ull);
    {   /* 004802ea SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004802ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004802ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004802efu, 2u, 0xdef7ull, 0x0ull);
    {   /* 004802ef NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x004802f1u, 5u, 0xffff35eae8ull, 0x0ull);
    {   /* 004802f1 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802f6u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004802f6u);
    s3_instruction(c, 0x004802f6u, 3u, 0x387089ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[6]));  /* 004802f6 MOV dword ptr [EAX + 0x38],ESI */
    s3_instruction(c, 0x004802f9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004802f9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004802fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004802fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802fdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004802fd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480301u, 5u, 0xfff82617e8ull, 0x0ull);
    {   /* 00480301 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480306u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480306u);
    s3_instruction(c, 0x00480306u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480306 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480308u, 1u, 0x59ull, 0x0ull);
    {   /* 00480308 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480309u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480311; }  /* 00480309 JGE 0x480311 */
    s3_instruction(c, 0x0048030bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048030b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048030cu, 5u, 0x5dfad3e8ull, 0x0ull);
    {   /* 0048030c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480311u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480311u);
L_00480311: ;
    s3_instruction(c, 0x00480311u, 1u, 0x53ull, 0x0ull);
    {   /* 00480311 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480312u, 1u, 0x51ull, 0x0ull);
    {   /* 00480312 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480313u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480313 MOV EAX,ESP */
    s3_instruction(c, 0x00480315u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480315 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480318u, 5u, 0xae968ull, 0x0ull);
    {   /* 00480318 PUSH 0xae9 */
        uint32_t v_ = 0xae9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048031du, 1u, 0x50ull, 0x0ull);
    {   /* 0048031d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048031eu, 5u, 0x31e4e2e8ull, 0x0ull);
    {   /* 0048031e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480323u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480323u);
    s3_instruction(c, 0x00480323u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480323 MOV ECX,EAX */
    s3_instruction(c, 0x00480325u, 5u, 0xfff85f68e8ull, 0x0ull);
    {   /* 00480325 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x48032au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0048032au);
    s3_instruction(c, 0x0048032au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048032a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048032du, 1u, 0x50ull, 0x0ull);
    {   /* 0048032d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048032eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0048032e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480331u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480331 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480335u, 5u, 0xfff82301e8ull, 0x0ull);
    {   /* 00480335 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x48033au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0048033au);
    s3_instruction(c, 0x0048033au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048033a MOV ECX,EAX */
    s3_instruction(c, 0x0048033cu, 5u, 0xfff835f4e8ull, 0x0ull);
    {   /* 0048033c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480341u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480341u);
    s3_instruction(c, 0x00480341u, 1u, 0x50ull, 0x0ull);
    {   /* 00480341 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480342u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00480342 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00480346u, 5u, 0xfff949f5e8ull, 0x0ull);
    {   /* 00480346 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x48034bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0048034bu);
    s3_instruction(c, 0x0048034bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048034b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048034cu, 1u, 0x59ull, 0x0ull);
    {   /* 0048034c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048034du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0048034d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480350u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480350 MOV ESI,EAX */
    s3_instruction(c, 0x00480352u, 5u, 0xffff3589e8ull, 0x0ull);
    {   /* 00480352 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480357u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480357u);
    s3_instruction(c, 0x00480357u, 3u, 0x3c7089ull, 0x0ull);
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[6]));  /* 00480357 MOV dword ptr [EAX + 0x3c],ESI */
    s3_instruction(c, 0x0048035au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048035a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048035du, 1u, 0x50ull, 0x0ull);
    {   /* 0048035d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048035eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048035e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480362u, 5u, 0xfff825b6e8ull, 0x0ull);
    {   /* 00480362 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480367u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480367u);
    s3_instruction(c, 0x00480367u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480367 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480369u, 1u, 0x59ull, 0x0ull);
    {   /* 00480369 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048036au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480372; }  /* 0048036a JGE 0x480372 */
    s3_instruction(c, 0x0048036cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048036c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048036du, 5u, 0x5dfa72e8ull, 0x0ull);
    {   /* 0048036d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480372u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480372u);
L_00480372: ;
    s3_instruction(c, 0x00480372u, 2u, 0xff6aull, 0x0ull);
    {   /* 00480372 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480374u, 1u, 0x51ull, 0x0ull);
    {   /* 00480374 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480375u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480375 MOV EAX,ESP */
    s3_instruction(c, 0x00480377u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480377 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0048037au, 5u, 0xaea68ull, 0x0ull);
    {   /* 0048037a PUSH 0xaea */
        uint32_t v_ = 0xaeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048037fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048037f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480380u, 5u, 0x31e480e8ull, 0x0ull);
    {   /* 00480380 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480385u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480385u);
    s3_instruction(c, 0x00480385u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480385 MOV ECX,EAX */
    s3_instruction(c, 0x00480387u, 5u, 0xfff85f06e8ull, 0x0ull);
    {   /* 00480387 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x48038cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0048038cu);
    s3_instruction(c, 0x0048038cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048038c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048038fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048038f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480390u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480390 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480393u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480393 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480397u, 5u, 0xfff8229fe8ull, 0x0ull);
    {   /* 00480397 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x48039cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0048039cu);
    s3_instruction(c, 0x0048039cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048039c MOV ECX,EAX */
    s3_instruction(c, 0x0048039eu, 5u, 0xfff83592e8ull, 0x0ull);
    {   /* 0048039e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803a3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004803a3u);
    s3_instruction(c, 0x004803a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004803a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803a4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 004803a4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004803a8u, 5u, 0xfff94993e8ull, 0x0ull);
    {   /* 004803a8 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803adu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004803adu);
    s3_instruction(c, 0x004803adu, 1u, 0x59ull, 0x0ull);
    {   /* 004803ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004803aeu, 1u, 0x59ull, 0x0ull);
    {   /* 004803ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004803afu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004803af LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004803b2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004803b2 MOV ESI,EAX */
    s3_instruction(c, 0x004803b4u, 5u, 0xffff3527e8ull, 0x0ull);
    {   /* 004803b4 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803b9u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004803b9u);
    s3_instruction(c, 0x004803b9u, 3u, 0x407089ull, 0x0ull);
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[6]));  /* 004803b9 MOV dword ptr [EAX + 0x40],ESI */
    s3_instruction(c, 0x004803bcu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004803bc LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004803bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004803bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803c0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004803c0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004803c4u, 5u, 0xfff82554e8ull, 0x0ull);
    {   /* 004803c4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4803c9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004803c9u);
    s3_instruction(c, 0x004803c9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004803c9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004803cbu, 1u, 0x59ull, 0x0ull);
    {   /* 004803cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004803ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004803d4; }  /* 004803cc JGE 0x4803d4 */
    s3_instruction(c, 0x004803ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004803ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803cfu, 5u, 0x5dfa10e8ull, 0x0ull);
    {   /* 004803cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004803d4u);
L_004803d4: ;
    s3_instruction(c, 0x004803d4u, 1u, 0x53ull, 0x0ull);
    {   /* 004803d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803d5u, 1u, 0x51ull, 0x0ull);
    {   /* 004803d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803d6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004803d6 MOV EAX,ESP */
    s3_instruction(c, 0x004803d8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004803d8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004803dbu, 5u, 0xaeb68ull, 0x0ull);
    {   /* 004803db PUSH 0xaeb */
        uint32_t v_ = 0xaebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004803e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803e1u, 5u, 0x31e41fe8ull, 0x0ull);
    {   /* 004803e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004803e6u);
    s3_instruction(c, 0x004803e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004803e6 MOV ECX,EAX */
    s3_instruction(c, 0x004803e8u, 5u, 0xfff85ea5e8ull, 0x0ull);
    {   /* 004803e8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803edu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004803edu);
    s3_instruction(c, 0x004803edu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004803ed LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004803f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004803f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803f1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004803f1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004803f4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004803f4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004803f8u, 5u, 0xfff8223ee8ull, 0x0ull);
    {   /* 004803f8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4803fdu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004803fdu);
    s3_instruction(c, 0x004803fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004803fd MOV ECX,EAX */
    s3_instruction(c, 0x004803ffu, 5u, 0xfff83531e8ull, 0x0ull);
    {   /* 004803ff CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480404u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480404u);
    s3_instruction(c, 0x00480404u, 1u, 0x50ull, 0x0ull);
    {   /* 00480404 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480405u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00480405 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00480409u, 5u, 0xfff94932e8ull, 0x0ull);
    {   /* 00480409 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x48040eu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0048040eu);
    s3_instruction(c, 0x0048040eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048040e MOV ESI,EAX */
    s3_instruction(c, 0x00480410u, 1u, 0x59ull, 0x0ull);
    {   /* 00480410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480411u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00480411 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00480413u, 1u, 0x59ull, 0x0ull);
    {   /* 00480413 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480414u, 2u, 0xf61bull, 0x0ull);
    {   /* 00480414 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480416u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480416 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480419u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00480419 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x0048041bu, 5u, 0xffff34c0e8ull, 0x0ull);
    {   /* 0048041b CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480420u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480420u);
    s3_instruction(c, 0x00480420u, 3u, 0x447089ull, 0x0ull);
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[6]));  /* 00480420 MOV dword ptr [EAX + 0x44],ESI */
    s3_instruction(c, 0x00480423u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480423 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480426u, 1u, 0x50ull, 0x0ull);
    {   /* 00480426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480427u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480427 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048042bu, 5u, 0xfff824ede8ull, 0x0ull);
    {   /* 0048042b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480430u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480430u);
    s3_instruction(c, 0x00480430u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480430 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480432u, 1u, 0x59ull, 0x0ull);
    {   /* 00480432 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480433u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048043b; }  /* 00480433 JGE 0x48043b */
    s3_instruction(c, 0x00480435u, 1u, 0x50ull, 0x0ull);
    {   /* 00480435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480436u, 5u, 0x5df9a9e8ull, 0x0ull);
    {   /* 00480436 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48043bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048043bu);
L_0048043b: ;
    s3_instruction(c, 0x0048043bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0048043b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048043du, 1u, 0x51ull, 0x0ull);
    {   /* 0048043d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048043eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048043e MOV EAX,ESP */
    s3_instruction(c, 0x00480440u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480440 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480443u, 5u, 0xc3268ull, 0x0ull);
    {   /* 00480443 PUSH 0xc32 */
        uint32_t v_ = 0xc32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480448u, 1u, 0x50ull, 0x0ull);
    {   /* 00480448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480449u, 5u, 0x31e3b7e8ull, 0x0ull);
    {   /* 00480449 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48044eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048044eu);
    s3_instruction(c, 0x0048044eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048044e MOV ECX,EAX */
    s3_instruction(c, 0x00480450u, 5u, 0xfff85e3de8ull, 0x0ull);
    {   /* 00480450 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480455u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480455u);
    s3_instruction(c, 0x00480455u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480455 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480458u, 1u, 0x50ull, 0x0ull);
    {   /* 00480458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480459u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480459 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048045cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048045c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480460u, 5u, 0xfff821d6e8ull, 0x0ull);
    {   /* 00480460 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480465u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480465u);
    s3_instruction(c, 0x00480465u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480465 MOV ECX,EAX */
    s3_instruction(c, 0x00480467u, 5u, 0xfff834c9e8ull, 0x0ull);
    {   /* 00480467 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48046cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048046cu);
    s3_instruction(c, 0x0048046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048046du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0048046d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00480471u, 5u, 0xfff948cae8ull, 0x0ull);
    {   /* 00480471 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480476u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480476u);
    s3_instruction(c, 0x00480476u, 1u, 0x59ull, 0x0ull);
    {   /* 00480476 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480477u, 1u, 0x59ull, 0x0ull);
    {   /* 00480477 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480478u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480478 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048047bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048047b MOV ESI,EAX */
    s3_instruction(c, 0x0048047du, 5u, 0xffff345ee8ull, 0x0ull);
    {   /* 0048047d CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480482u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480482u);
    s3_instruction(c, 0x00480482u, 3u, 0x487089ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[6]));  /* 00480482 MOV dword ptr [EAX + 0x48],ESI */
    s3_instruction(c, 0x00480485u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480485 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480488u, 1u, 0x50ull, 0x0ull);
    {   /* 00480488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480489u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480489 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048048du, 5u, 0xfff8248be8ull, 0x0ull);
    {   /* 0048048d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480492u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480492u);
    s3_instruction(c, 0x00480492u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480492 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480494u, 1u, 0x59ull, 0x0ull);
    {   /* 00480494 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480495u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048049d; }  /* 00480495 JGE 0x48049d */
    s3_instruction(c, 0x00480497u, 1u, 0x50ull, 0x0ull);
    {   /* 00480497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480498u, 5u, 0x5df947e8ull, 0x0ull);
    {   /* 00480498 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48049du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048049du);
L_0048049d: ;
    s3_instruction(c, 0x0048049du, 1u, 0x53ull, 0x0ull);
    {   /* 0048049d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048049eu, 1u, 0x51ull, 0x0ull);
    {   /* 0048049e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048049fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048049f MOV EAX,ESP */
    s3_instruction(c, 0x004804a1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004804a1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004804a4u, 5u, 0xc3368ull, 0x0ull);
    {   /* 004804a4 PUSH 0xc33 */
        uint32_t v_ = 0xc33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004804a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804aau, 5u, 0x31e356e8ull, 0x0ull);
    {   /* 004804aa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804afu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004804afu);
    s3_instruction(c, 0x004804afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004804af MOV ECX,EAX */
    s3_instruction(c, 0x004804b1u, 5u, 0xfff85ddce8ull, 0x0ull);
    {   /* 004804b1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804b6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004804b6u);
    s3_instruction(c, 0x004804b6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004804b6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004804b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004804b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804bau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004804ba LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004804bdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004804bd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004804c1u, 5u, 0xfff82175e8ull, 0x0ull);
    {   /* 004804c1 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4804c6u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004804c6u);
    s3_instruction(c, 0x004804c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004804c6 MOV ECX,EAX */
    s3_instruction(c, 0x004804c8u, 5u, 0xfff83468e8ull, 0x0ull);
    {   /* 004804c8 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804cdu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004804cdu);
    s3_instruction(c, 0x004804cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004804cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804ceu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004804ce MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004804d2u, 5u, 0xfff94869e8ull, 0x0ull);
    {   /* 004804d2 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804d7u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004804d7u);
    s3_instruction(c, 0x004804d7u, 1u, 0x59ull, 0x0ull);
    {   /* 004804d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004804d8u, 1u, 0x59ull, 0x0ull);
    {   /* 004804d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004804d9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004804d9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004804dcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004804dc MOV ESI,EAX */
    s3_instruction(c, 0x004804deu, 5u, 0xffff33fde8ull, 0x0ull);
    {   /* 004804de CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804e3u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004804e3u);
    s3_instruction(c, 0x004804e3u, 3u, 0x4c7089ull, 0x0ull);
    wr32((c->r[0] + 0x4cu), (uint32_t)(c->r[6]));  /* 004804e3 MOV dword ptr [EAX + 0x4c],ESI */
    s3_instruction(c, 0x004804e6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004804e6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004804e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004804e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804eau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004804ea MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004804eeu, 5u, 0xfff8242ae8ull, 0x0ull);
    {   /* 004804ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4804f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004804f3u);
    s3_instruction(c, 0x004804f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004804f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004804f5u, 1u, 0x59ull, 0x0ull);
    {   /* 004804f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004804f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004804fe; }  /* 004804f6 JGE 0x4804fe */
    s3_instruction(c, 0x004804f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004804f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804f9u, 5u, 0x5df8e6e8ull, 0x0ull);
    {   /* 004804f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004804feu);
L_004804fe: ;
    s3_instruction(c, 0x004804feu, 1u, 0x53ull, 0x0ull);
    {   /* 004804fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804ffu, 1u, 0x51ull, 0x0ull);
    {   /* 004804ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480500u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480500 MOV EAX,ESP */
    s3_instruction(c, 0x00480502u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480502 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480505u, 5u, 0xc3468ull, 0x0ull);
    {   /* 00480505 PUSH 0xc34 */
        uint32_t v_ = 0xc34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048050au, 1u, 0x50ull, 0x0ull);
    {   /* 0048050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048050bu, 5u, 0x31e2f5e8ull, 0x0ull);
    {   /* 0048050b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480510u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480510u);
    s3_instruction(c, 0x00480510u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480510 MOV ECX,EAX */
    s3_instruction(c, 0x00480512u, 5u, 0xfff85d7be8ull, 0x0ull);
    {   /* 00480512 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480517u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480517u);
    s3_instruction(c, 0x00480517u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480517 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048051au, 1u, 0x50ull, 0x0ull);
    {   /* 0048051a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048051bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0048051b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048051eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048051e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480522u, 5u, 0xfff82114e8ull, 0x0ull);
    {   /* 00480522 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480527u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480527u);
    s3_instruction(c, 0x00480527u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480527 MOV ECX,EAX */
    s3_instruction(c, 0x00480529u, 5u, 0xfff83407e8ull, 0x0ull);
    {   /* 00480529 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48052eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048052eu);
    s3_instruction(c, 0x0048052eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048052e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048052fu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0048052f MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00480533u, 5u, 0xfff94808e8ull, 0x0ull);
    {   /* 00480533 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480538u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480538u);
    s3_instruction(c, 0x00480538u, 1u, 0x59ull, 0x0ull);
    {   /* 00480538 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480539u, 1u, 0x59ull, 0x0ull);
    {   /* 00480539 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048053au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0048053a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048053du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048053d MOV ESI,EAX */
    s3_instruction(c, 0x0048053fu, 5u, 0xffff339ce8ull, 0x0ull);
    {   /* 0048053f CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480544u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480544u);
    s3_instruction(c, 0x00480544u, 3u, 0x507089ull, 0x0ull);
    wr32((c->r[0] + 0x50u), (uint32_t)(c->r[6]));  /* 00480544 MOV dword ptr [EAX + 0x50],ESI */
    s3_instruction(c, 0x00480547u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480547 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048054au, 1u, 0x50ull, 0x0ull);
    {   /* 0048054a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048054bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048054b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048054fu, 5u, 0xfff823c9e8ull, 0x0ull);
    {   /* 0048054f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480554u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480554u);
    s3_instruction(c, 0x00480554u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480554 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480556u, 1u, 0x59ull, 0x0ull);
    {   /* 00480556 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480557u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048055f; }  /* 00480557 JGE 0x48055f */
    s3_instruction(c, 0x00480559u, 1u, 0x50ull, 0x0ull);
    {   /* 00480559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048055au, 5u, 0x5df885e8ull, 0x0ull);
    {   /* 0048055a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48055fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048055fu);
L_0048055f: ;
    s3_instruction(c, 0x0048055fu, 1u, 0x53ull, 0x0ull);
    {   /* 0048055f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480560u, 1u, 0x51ull, 0x0ull);
    {   /* 00480560 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480561u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480561 MOV EAX,ESP */
    s3_instruction(c, 0x00480563u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480563 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480566u, 5u, 0xc3568ull, 0x0ull);
    {   /* 00480566 PUSH 0xc35 */
        uint32_t v_ = 0xc35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048056cu, 5u, 0x31e294e8ull, 0x0ull);
    {   /* 0048056c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480571u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480571u);
    s3_instruction(c, 0x00480571u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480571 MOV ECX,EAX */
    s3_instruction(c, 0x00480573u, 5u, 0xfff85d1ae8ull, 0x0ull);
    {   /* 00480573 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480578u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480578u);
    s3_instruction(c, 0x00480578u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480578 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048057bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048057b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048057cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0048057c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048057fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048057f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480583u, 5u, 0xfff820b3e8ull, 0x0ull);
    {   /* 00480583 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480588u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480588u);
    s3_instruction(c, 0x00480588u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480588 MOV ECX,EAX */
    s3_instruction(c, 0x0048058au, 5u, 0xfff833a6e8ull, 0x0ull);
    {   /* 0048058a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48058fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048058fu);
    s3_instruction(c, 0x0048058fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048058f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480590u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00480590 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00480594u, 5u, 0xfff947a7e8ull, 0x0ull);
    {   /* 00480594 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480599u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480599u);
    s3_instruction(c, 0x00480599u, 1u, 0x59ull, 0x0ull);
    {   /* 00480599 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048059au, 1u, 0x59ull, 0x0ull);
    {   /* 0048059a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048059bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0048059b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048059eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048059e MOV ESI,EAX */
    s3_instruction(c, 0x004805a0u, 5u, 0xffff333be8ull, 0x0ull);
    {   /* 004805a0 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805a5u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004805a5u);
    s3_instruction(c, 0x004805a5u, 3u, 0x547089ull, 0x0ull);
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[6]));  /* 004805a5 MOV dword ptr [EAX + 0x54],ESI */
    s3_instruction(c, 0x004805a8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004805a8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004805abu, 1u, 0x50ull, 0x0ull);
    {   /* 004805ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805acu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004805ac MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004805b0u, 5u, 0xfff82368e8ull, 0x0ull);
    {   /* 004805b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4805b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004805b5u);
    s3_instruction(c, 0x004805b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004805b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004805b7u, 1u, 0x59ull, 0x0ull);
    {   /* 004805b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004805b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004805c0; }  /* 004805b8 JGE 0x4805c0 */
    s3_instruction(c, 0x004805bau, 1u, 0x50ull, 0x0ull);
    {   /* 004805ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805bbu, 5u, 0x5df824e8ull, 0x0ull);
    {   /* 004805bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004805c0u);
L_004805c0: ;
    s3_instruction(c, 0x004805c0u, 1u, 0x53ull, 0x0ull);
    {   /* 004805c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805c1u, 1u, 0x51ull, 0x0ull);
    {   /* 004805c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805c2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004805c2 MOV EAX,ESP */
    s3_instruction(c, 0x004805c4u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004805c4 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004805c7u, 5u, 0xc3668ull, 0x0ull);
    {   /* 004805c7 PUSH 0xc36 */
        uint32_t v_ = 0xc36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004805cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805cdu, 5u, 0x31e233e8ull, 0x0ull);
    {   /* 004805cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004805d2u);
    s3_instruction(c, 0x004805d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004805d2 MOV ECX,EAX */
    s3_instruction(c, 0x004805d4u, 5u, 0xfff85cb9e8ull, 0x0ull);
    {   /* 004805d4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805d9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004805d9u);
    s3_instruction(c, 0x004805d9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004805d9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004805dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004805dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805ddu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004805dd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004805e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004805e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004805e4u, 5u, 0xfff82052e8ull, 0x0ull);
    {   /* 004805e4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4805e9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004805e9u);
    s3_instruction(c, 0x004805e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004805e9 MOV ECX,EAX */
    s3_instruction(c, 0x004805ebu, 5u, 0xfff83345e8ull, 0x0ull);
    {   /* 004805eb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805f0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004805f0u);
    s3_instruction(c, 0x004805f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004805f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805f1u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004805f1 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004805f5u, 5u, 0xfff94746e8ull, 0x0ull);
    {   /* 004805f5 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805fau);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004805fau);
    s3_instruction(c, 0x004805fau, 1u, 0x59ull, 0x0ull);
    {   /* 004805fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004805fbu, 1u, 0x59ull, 0x0ull);
    {   /* 004805fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004805fcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004805fc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004805ffu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004805ff MOV ESI,EAX */
    s3_instruction(c, 0x00480601u, 5u, 0xffff32dae8ull, 0x0ull);
    {   /* 00480601 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480606u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480606u);
    s3_instruction(c, 0x00480606u, 3u, 0x587089ull, 0x0ull);
    wr32((c->r[0] + 0x58u), (uint32_t)(c->r[6]));  /* 00480606 MOV dword ptr [EAX + 0x58],ESI */
    s3_instruction(c, 0x00480609u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480609 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048060cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048060c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048060du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048060d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480611u, 5u, 0xfff82307e8ull, 0x0ull);
    {   /* 00480611 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480616u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480616u);
    s3_instruction(c, 0x00480616u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480616 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480618u, 1u, 0x59ull, 0x0ull);
    {   /* 00480618 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480619u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480621; }  /* 00480619 JGE 0x480621 */
    s3_instruction(c, 0x0048061bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048061b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048061cu, 5u, 0x5df7c3e8ull, 0x0ull);
    {   /* 0048061c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480621u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480621u);
L_00480621: ;
    s3_instruction(c, 0x00480621u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00480621 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480624u, 3u, 0x5c5889ull, 0x0ull);
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[3]));  /* 00480624 MOV dword ptr [EAX + 0x5c],EBX */
    s3_instruction(c, 0x00480627u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00480627 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0048062au, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 0048062a MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0048062du, 3u, 0x684889ull, 0x0ull);
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[1]));  /* 0048062d MOV dword ptr [EAX + 0x68],ECX */
    s3_instruction(c, 0x00480630u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00480630 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480633u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00480633 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00480636u, 5u, 0xfffa8102e8ull, 0x0ull);
    {   /* 00480636 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x48063bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0048063bu);
    s3_instruction(c, 0x0048063bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048063b CDQ */
    s3_instruction(c, 0x0048063cu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 0048063c MOV ECX,0x2710 */
    s3_instruction(c, 0x00480641u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x480641u);  /* 00480641 IDIV ECX */
    s3_instruction(c, 0x00480643u, 5u, 0x38e3dull, 0x0ull);
    {   /* 00480643 CMP EAX,0x38e */
        uint32_t a_ = c->r[0], b_ = 0x38eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480648u, 6u, 0x1db850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480829; }  /* 00480648 JNE 0x480829 */
    s3_instruction(c, 0x0048064eu, 2u, 0x206aull, 0x0ull);
    {   /* 0048064e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480650u, 1u, 0x58ull, 0x0ull);
    {   /* 00480650 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00480651u, 5u, 0x5e0b3ae8ull, 0x0ull);
    {   /* 00480651 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x480656u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00480656u);
    s3_instruction(c, 0x00480656u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480656 MOV EAX,ESP */
    s3_instruction(c, 0x00480658u, 1u, 0x53ull, 0x0ull);
    {   /* 00480658 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480659u, 1u, 0x53ull, 0x0ull);
    {   /* 00480659 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048065au, 1u, 0x50ull, 0x0ull);
    {   /* 0048065a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048065bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0048065b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048065eu, 5u, 0xffff327de8ull, 0x0ull);
    {   /* 0048065e CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480663u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480663u);
    s3_instruction(c, 0x00480663u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480663 MOV ECX,EAX */
    s3_instruction(c, 0x00480665u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480665 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480668u, 5u, 0xfffa7bbce8ull, 0x0ull);
    {   /* 00480668 CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x48066du);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x0048066du);
    s3_instruction(c, 0x0048066du, 1u, 0x50ull, 0x0ull);
    {   /* 0048066d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048066eu, 5u, 0xfff94449e8ull, 0x0ull);
    {   /* 0048066e CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x480673u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00480673u);
    s3_instruction(c, 0x00480673u, 1u, 0x59ull, 0x0ull);
    {   /* 00480673 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480674u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00480674 MOV ECX,ESP */
    s3_instruction(c, 0x00480676u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480676 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480679u, 1u, 0x50ull, 0x0ull);
    {   /* 00480679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048067au, 5u, 0xfff82d03e8ull, 0x0ull);
    {   /* 0048067a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x48067fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0048067fu);
    s3_instruction(c, 0x0048067fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0048067f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00480682u, 1u, 0x50ull, 0x0ull);
    {   /* 00480682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480683u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00480683 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00480686u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480686 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048068au, 5u, 0xfff81face8ull, 0x0ull);
    {   /* 0048068a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x48068fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0048068fu);
    s3_instruction(c, 0x0048068fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048068f MOV ECX,EAX */
    s3_instruction(c, 0x00480691u, 5u, 0xfff8329fe8ull, 0x0ull);
    {   /* 00480691 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480696u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480696u);
    s3_instruction(c, 0x00480696u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480696 MOV ECX,EAX */
    s3_instruction(c, 0x00480698u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00480698 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0048069cu, 5u, 0xfff82c11e8ull, 0x0ull);
    {   /* 0048069c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4806a1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004806a1u);
    s3_instruction(c, 0x004806a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004806a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004806a3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004806a3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004806a6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004806a6 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004806a9u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 004806a9 MOV ESI,0x80004002 */
    s3_instruction(c, 0x004806aeu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004806ca; }  /* 004806ae JE 0x4806ca */
    s3_instruction(c, 0x004806b0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004806b0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004806b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004806b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004806b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004806b7u, 5u, 0xfff84bf1e8ull, 0x0ull);
    {   /* 004806b7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4806bcu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x004806bcu);
    s3_instruction(c, 0x004806bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 004806bc CMP EAX,EBX */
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
    s3_instruction(c, 0x004806beu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004806ca; }  /* 004806be JGE 0x4806ca */
    s3_instruction(c, 0x004806c0u, 2u, 0xc63bull, 0x0ull);
    {   /* 004806c0 CMP EAX,ESI */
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
    s3_instruction(c, 0x004806c2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004806ca; }  /* 004806c2 JE 0x4806ca */
    s3_instruction(c, 0x004806c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004806c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806c5u, 5u, 0x5df71ae8ull, 0x0ull);
    {   /* 004806c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4806cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004806cau);
L_004806ca: ;
    s3_instruction(c, 0x004806cau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004806ca LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004806cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004806cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806ceu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 004806ce MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x004806d2u, 5u, 0xfff82246e8ull, 0x0ull);
    {   /* 004806d2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4806d7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004806d7u);
    s3_instruction(c, 0x004806d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004806d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004806d9u, 1u, 0x59ull, 0x0ull);
    {   /* 004806d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004806dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004806e2; }  /* 004806da JGE 0x4806e2 */
    s3_instruction(c, 0x004806dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004806dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806ddu, 5u, 0x5df702e8ull, 0x0ull);
    {   /* 004806dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4806e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004806e2u);
L_004806e2: ;
    s3_instruction(c, 0x004806e2u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004806e2 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x004806e5u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0048071c; }  /* 004806e5 JNE 0x48071c */
    s3_instruction(c, 0x004806e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004806e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004806eau, 2u, 0xc33bull, 0x0ull);
    {   /* 004806ea CMP EAX,EBX */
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
    s3_instruction(c, 0x004806ecu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004806ec MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004806f0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004806f8; }  /* 004806f0 JE 0x4806f8 */
    s3_instruction(c, 0x004806f2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004806f2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004806f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004806f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806f5u, 3u, 0x851ffull, 0x0ull);
    {   /* 004806f5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4806f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004806f8u);
L_004806f8: ;
    s3_instruction(c, 0x004806f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004806f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004806fbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004806fb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004806feu, 5u, 0xffff35c5e8ull, 0x0ull);
    {   /* 004806fe CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x480703u);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x00480703u);
    s3_instruction(c, 0x00480703u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00480703 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00480706u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00480706 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048070au, 2u, 0xc33bull, 0x0ull);
    {   /* 0048070a CMP EAX,EBX */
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
    s3_instruction(c, 0x0048070cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480714; }  /* 0048070c JE 0x480714 */
    s3_instruction(c, 0x0048070eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048070e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480710u, 1u, 0x50ull, 0x0ull);
    {   /* 00480710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480711u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480711 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480714u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480714u);
L_00480714: ;
    s3_instruction(c, 0x00480714u, 2u, 0x646aull, 0x0ull);
    {   /* 00480714 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480716u, 1u, 0x58ull, 0x0ull);
    {   /* 00480716 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00480717u, 5u, 0x462e9ull, 0x0ull);
    goto L_00480b7e;  /* 00480717 JMP 0x480b7e */
L_0048071c: ;
    s3_instruction(c, 0x0048071cu, 1u, 0x53ull, 0x0ull);
    {   /* 0048071c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048071du, 1u, 0x53ull, 0x0ull);
    {   /* 0048071d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048071eu, 1u, 0x51ull, 0x0ull);
    {   /* 0048071e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048071fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048071f MOV EAX,ESP */
    s3_instruction(c, 0x00480721u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00480721 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00480724u, 5u, 0xae168ull, 0x0ull);
    {   /* 00480724 PUSH 0xae1 */
        uint32_t v_ = 0xae1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480729u, 1u, 0x50ull, 0x0ull);
    {   /* 00480729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048072au, 5u, 0x31e0d6e8ull, 0x0ull);
    {   /* 0048072a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48072fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048072fu);
    s3_instruction(c, 0x0048072fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048072f MOV ECX,EAX */
    s3_instruction(c, 0x00480731u, 5u, 0xfff85b5ce8ull, 0x0ull);
    {   /* 00480731 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480736u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480736u);
    s3_instruction(c, 0x00480736u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00480736 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00480739u, 1u, 0x50ull, 0x0ull);
    {   /* 00480739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048073au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0048073a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048073du, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0048073d MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00480741u, 5u, 0xfff81ef5e8ull, 0x0ull);
    {   /* 00480741 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480746u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480746u);
    s3_instruction(c, 0x00480746u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480746 MOV ECX,EAX */
    s3_instruction(c, 0x00480748u, 5u, 0xfff831e8e8ull, 0x0ull);
    {   /* 00480748 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48074du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048074du);
    s3_instruction(c, 0x0048074du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048074d MOV ECX,EAX */
    s3_instruction(c, 0x0048074fu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0048074f MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00480753u, 5u, 0xfff82b5ae8ull, 0x0ull);
    {   /* 00480753 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x480758u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00480758u);
    s3_instruction(c, 0x00480758u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480758 CMP EAX,EBX */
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
    s3_instruction(c, 0x0048075au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0048075a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0048075du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0048075d MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00480760u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048077c; }  /* 00480760 JE 0x48077c */
    s3_instruction(c, 0x00480762u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00480762 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00480765u, 1u, 0x50ull, 0x0ull);
    {   /* 00480765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480766u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00480766 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00480769u, 5u, 0xfff84b3fe8ull, 0x0ull);
    {   /* 00480769 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x48076eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0048076eu);
    s3_instruction(c, 0x0048076eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048076e CMP EAX,EBX */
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
    s3_instruction(c, 0x00480770u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048077c; }  /* 00480770 JGE 0x48077c */
    s3_instruction(c, 0x00480772u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480772 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480774u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048077c; }  /* 00480774 JE 0x48077c */
    s3_instruction(c, 0x00480776u, 1u, 0x50ull, 0x0ull);
    {   /* 00480776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480777u, 5u, 0x5df668e8ull, 0x0ull);
    {   /* 00480777 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48077cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048077cu);
L_0048077c: ;
    s3_instruction(c, 0x0048077cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0048077c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0048077fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048077f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480780u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00480780 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00480784u, 5u, 0xfff82194e8ull, 0x0ull);
    {   /* 00480784 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480789u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480789u);
    s3_instruction(c, 0x00480789u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480789 CMP EAX,EBX */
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
    s3_instruction(c, 0x0048078bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048078b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048078cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480794; }  /* 0048078c JGE 0x480794 */
    s3_instruction(c, 0x0048078eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048078e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048078fu, 5u, 0x5df650e8ull, 0x0ull);
    {   /* 0048078f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480794u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480794u);
L_00480794: ;
    s3_instruction(c, 0x00480794u, 2u, 0xff33ull, 0x0ull);
    {   /* 00480794 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00480796: ;
    s3_instruction(c, 0x00480796u, 2u, 0x206aull, 0x0ull);
    {   /* 00480796 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480798u, 1u, 0x58ull, 0x0ull);
    {   /* 00480798 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00480799u, 5u, 0x5e09f2e8ull, 0x0ull);
    {   /* 00480799 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x48079eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0048079eu);
    s3_instruction(c, 0x0048079eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048079e MOV EAX,ESP */
    s3_instruction(c, 0x004807a0u, 1u, 0x53ull, 0x0ull);
    {   /* 004807a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004807a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807a2u, 1u, 0x57ull, 0x0ull);
    {   /* 004807a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807a3u, 5u, 0xfff94314e8ull, 0x0ull);
    {   /* 004807a3 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x4807a8u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x004807a8u);
    s3_instruction(c, 0x004807a8u, 1u, 0x59ull, 0x0ull);
    {   /* 004807a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004807a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004807a9 MOV ECX,ESP */
    s3_instruction(c, 0x004807abu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004807ab MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004807aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004807ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807afu, 5u, 0xfff82bcee8ull, 0x0ull);
    {   /* 004807af CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4807b4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004807b4u);
    s3_instruction(c, 0x004807b4u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004807b4 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004807b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004807b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004807b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004807bbu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 004807bb MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x004807bfu, 5u, 0xfff81e77e8ull, 0x0ull);
    {   /* 004807bf CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4807c4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004807c4u);
    s3_instruction(c, 0x004807c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004807c4 MOV ECX,EAX */
    s3_instruction(c, 0x004807c6u, 5u, 0xfff8316ae8ull, 0x0ull);
    {   /* 004807c6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4807cbu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004807cbu);
    s3_instruction(c, 0x004807cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004807cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807ccu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 004807cc MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x004807d0u, 5u, 0xfff9456be8ull, 0x0ull);
    {   /* 004807d0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4807d5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004807d5u);
    s3_instruction(c, 0x004807d5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004807d5 MOV ESI,EAX */
    s3_instruction(c, 0x004807d7u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004807d7 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004807dau, 1u, 0x50ull, 0x0ull);
    {   /* 004807da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807dbu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 004807db MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x004807dfu, 5u, 0xfff82139e8ull, 0x0ull);
    {   /* 004807df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4807e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004807e4u);
    s3_instruction(c, 0x004807e4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004807e4 ADD ESP,0xc */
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
    s3_instruction(c, 0x004807e7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004807e7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004807e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004807f1; }  /* 004807e9 JGE 0x4807f1 */
    s3_instruction(c, 0x004807ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004807eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807ecu, 5u, 0x5df5f3e8ull, 0x0ull);
    {   /* 004807ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4807f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004807f1u);
L_004807f1: ;
    s3_instruction(c, 0x004807f1u, 2u, 0xf33bull, 0x0ull);
    {   /* 004807f1 CMP ESI,EBX */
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
    s3_instruction(c, 0x004807f3u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480807; }  /* 004807f3 JE 0x480807 */
    s3_instruction(c, 0x004807f5u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004807f5 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004807f8u, 2u, 0xff6aull, 0x0ull);
    {   /* 004807f8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807fau, 3u, 0x60488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x60u);  /* 004807fa LEA ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x004807fdu, 5u, 0xffff442ce8ull, 0x0ull);
    {   /* 004807fd CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x480802u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00480802u);
    s3_instruction(c, 0x00480802u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00480802 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00480804u, 1u, 0x47ull, 0x0ull);
    {   /* 00480804 INC EDI */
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
    s3_instruction(c, 0x00480805u, 2u, 0x8febull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480796;  /* 00480805 JMP 0x480796 */
L_00480807: ;
    s3_instruction(c, 0x00480807u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00480807 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0048080au, 2u, 0xc33bull, 0x0ull);
    {   /* 0048080a CMP EAX,EBX */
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
    s3_instruction(c, 0x0048080cu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0048080c MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00480810u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480818; }  /* 00480810 JE 0x480818 */
    s3_instruction(c, 0x00480812u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00480812 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480814u, 1u, 0x50ull, 0x0ull);
    {   /* 00480814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480815u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480815 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480818u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480818u);
L_00480818: ;
    s3_instruction(c, 0x00480818u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00480818 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048081bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048081b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048081du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048081d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480821u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480829; }  /* 00480821 JE 0x480829 */
    s3_instruction(c, 0x00480823u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00480823 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480825u, 1u, 0x50ull, 0x0ull);
    {   /* 00480825 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480826u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480826 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480829u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480829u);
L_00480829: ;
    s3_instruction(c, 0x00480829u, 3u, 0x185d39ull, 0x0ull);
    {   /* 00480829 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x0048082cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0048082c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0048082fu, 6u, 0x30b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b40; }  /* 0048082f JE 0x480b40 */
    s3_instruction(c, 0x00480835u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480835 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480838u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 00480838 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0048083bu, 5u, 0x989680bfull, 0x0ull);
    c->r[7] = 0x989680u;  /* 0048083b MOV EDI,0x989680 */
    s3_instruction(c, 0x00480840u, 2u, 0xc73bull, 0x0ull);
    {   /* 00480840 CMP EAX,EDI */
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
    s3_instruction(c, 0x00480842u, 5u, 0x4c4b400beull, 0x0ull);
    c->r[6] = 0x4c4b400u;  /* 00480842 MOV ESI,0x4c4b400 */
    s3_instruction(c, 0x00480847u, 6u, 0x1458c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480992; }  /* 00480847 JL 0x480992 */
    s3_instruction(c, 0x0048084du, 2u, 0xc63bull, 0x0ull);
    {   /* 0048084d CMP EAX,ESI */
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
    s3_instruction(c, 0x0048084fu, 6u, 0x13d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480992; }  /* 0048084f JGE 0x480992 */
    s3_instruction(c, 0x00480855u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480855 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480858u, 5u, 0xfffa7ee0e8ull, 0x0ull);
    {   /* 00480858 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x48085du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0048085du);
    s3_instruction(c, 0x0048085du, 5u, 0x2710beull, 0x0ull);
    c->r[6] = 0x2710u;  /* 0048085d MOV ESI,0x2710 */
    s3_instruction(c, 0x00480862u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00480862 CDQ */
    s3_instruction(c, 0x00480863u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00480863 MOV ECX,ESI */
    s3_instruction(c, 0x00480865u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x480865u);  /* 00480865 IDIV ECX */
    s3_instruction(c, 0x00480867u, 5u, 0x38e3dull, 0x0ull);
    {   /* 00480867 CMP EAX,0x38e */
        uint32_t a_ = c->r[0], b_ = 0x38eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048086cu, 6u, 0x2ce840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b40; }  /* 0048086c JE 0x480b40 */
    s3_instruction(c, 0x00480872u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00480872 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480875u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00480875 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00480878u, 5u, 0xfffa7ec0e8ull, 0x0ull);
    {   /* 00480878 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x48087du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0048087du);
    s3_instruction(c, 0x0048087du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048087d MOV ECX,EAX */
    s3_instruction(c, 0x0048087fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048087f CDQ */
    s3_instruction(c, 0x00480880u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x480880u);  /* 00480880 IDIV ESI */
    s3_instruction(c, 0x00480882u, 5u, 0x38f3dull, 0x0ull);
    {   /* 00480882 CMP EAX,0x38f */
        uint32_t a_ = c->r[0], b_ = 0x38fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480887u, 6u, 0x2b3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b40; }  /* 00480887 JE 0x480b40 */
    s3_instruction(c, 0x0048088du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0048088d MOV EAX,ECX */
    s3_instruction(c, 0x0048088fu, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 0048088f MOV EDI,0x3e8 */
    s3_instruction(c, 0x00480894u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00480894 CDQ */
    s3_instruction(c, 0x00480895u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00480895 MOV ECX,EDI */
    s3_instruction(c, 0x00480897u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x480897u);  /* 00480897 IDIV ECX */
    s3_instruction(c, 0x00480899u, 5u, 0x15363dull, 0x0ull);
    {   /* 00480899 CMP EAX,0x1536 */
        uint32_t a_ = c->r[0], b_ = 0x1536u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048089eu, 6u, 0x29c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b40; }  /* 0048089e JE 0x480b40 */
    s3_instruction(c, 0x004808a4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004808a4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004808a7u, 3u, 0x345939ull, 0x0ull);
    {   /* 004808a7 CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x004808aau, 6u, 0x2fb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bab; }  /* 004808aa JNE 0x480bab */
    s3_instruction(c, 0x004808b0u, 3u, 0x305939ull, 0x0ull);
    {   /* 004808b0 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x004808b3u, 6u, 0x2f2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bab; }  /* 004808b3 JNE 0x480bab */
    s3_instruction(c, 0x004808b9u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 004808b9 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004808bfu, 3u, 0x10c183ull, 0x0ull);
    {   /* 004808bf ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x004808c2u, 5u, 0xfffa7e76e8ull, 0x0ull);
    {   /* 004808c2 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4808c7u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004808c7u);
    s3_instruction(c, 0x004808c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004808c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004808c8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004808c8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004808cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004808cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004808ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004808cc MOV ECX,ESI */
    s3_instruction(c, 0x004808ceu, 5u, 0x1554c2e8ull, 0x0ull);
    {   /* 004808ce CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x4808d3u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x004808d3u);
    s3_instruction(c, 0x004808d3u, 2u, 0xc933ull, 0x0ull);
    {   /* 004808d3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004808d5u, 3u, 0x45839ull, 0x0ull);
    {   /* 004808d5 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x004808d8u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004808d8 SETE CL */
    s3_instruction(c, 0x004808dbu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 004808db CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x004808deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004808de MOV ESI,ECX */
    s3_instruction(c, 0x004808e0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004808eb; }  /* 004808e0 JE 0x4808eb */
    s3_instruction(c, 0x004808e2u, 1u, 0x53ull, 0x0ull);
    {   /* 004808e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004808e3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004808e3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004808e6u, 5u, 0xfffa8165e8ull, 0x0ull);
    {   /* 004808e6 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4808ebu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004808ebu);
L_004808eb: ;
    s3_instruction(c, 0x004808ebu, 2u, 0xf33bull, 0x0ull);
    {   /* 004808eb CMP ESI,EBX */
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
    s3_instruction(c, 0x004808edu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004808ed MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004808f0u, 6u, 0x2b5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bab; }  /* 004808f0 JNE 0x480bab */
    s3_instruction(c, 0x004808f6u, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 004808f6 MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x004808f9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004808f9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004808fbu, 6u, 0x2bc8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480bbd; }  /* 004808fb JL 0x480bbd */
    s3_instruction(c, 0x00480901u, 2u, 0xc73bull, 0x0ull);
    {   /* 00480901 CMP EAX,EDI */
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
    s3_instruction(c, 0x00480903u, 6u, 0x2b48f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480bbd; }  /* 00480903 JG 0x480bbd */
    s3_instruction(c, 0x00480909u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 00480909 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0048090fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 0048090f ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480912u, 5u, 0xfffa7e26e8ull, 0x0ull);
    {   /* 00480912 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x480917u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00480917u);
    s3_instruction(c, 0x00480917u, 1u, 0x50ull, 0x0ull);
    {   /* 00480917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480918u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00480918 MOV ECX,ESI */
    s3_instruction(c, 0x0048091au, 5u, 0x15410ce8ull, 0x0ull);
    {   /* 0048091a CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x48091fu);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x0048091fu);
    s3_instruction(c, 0x0048091fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048091f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480921u, 6u, 0x212840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b39; }  /* 00480921 JE 0x480b39 */
    s3_instruction(c, 0x00480927u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480927 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0048092au, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 0048092a MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x0048092du, 2u, 0xc33bull, 0x0ull);
    {   /* 0048092d CMP EAX,EBX */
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
    s3_instruction(c, 0x0048092fu, 6u, 0x26d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480ba2; }  /* 0048092f JL 0x480ba2 */
    s3_instruction(c, 0x00480935u, 5u, 0x803dull, 0x0ull);
    {   /* 00480935 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048093au, 6u, 0x2628f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480ba2; }  /* 0048093a JG 0x480ba2 */
    s3_instruction(c, 0x00480940u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480940 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480943u, 5u, 0xfffa7df5e8ull, 0x0ull);
    {   /* 00480943 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x480948u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00480948u);
    s3_instruction(c, 0x00480948u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480948 MOV ESI,EAX */
    s3_instruction(c, 0x0048094au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048094a CDQ */
    s3_instruction(c, 0x0048094bu, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 0048094b MOV ECX,0xf4240 */
    s3_instruction(c, 0x00480950u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x480950u);  /* 00480950 IDIV ECX */
    s3_instruction(c, 0x00480952u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480952 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480955u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00480955 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00480958u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480983; }  /* 00480958 JE 0x480983 */
    s3_instruction(c, 0x0048095au, 3u, 0x1f883ull, 0x0ull);
    {   /* 0048095a CMP EAX,0x1 */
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
    s3_instruction(c, 0x0048095du, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480983; }  /* 0048095d JLE 0x480983 */
    s3_instruction(c, 0x0048095fu, 3u, 0x4f883ull, 0x0ull);
    {   /* 0048095f CMP EAX,0x4 */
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
    s3_instruction(c, 0x00480962u, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480983; }  /* 00480962 JLE 0x480983 */
    s3_instruction(c, 0x00480964u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00480964 CMP EAX,0x5 */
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
    s3_instruction(c, 0x00480967u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00480983; }  /* 00480967 JNE 0x480983 */
    s3_instruction(c, 0x00480969u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00480969 MOV EAX,ESI */
    s3_instruction(c, 0x0048096bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048096b CDQ */
    s3_instruction(c, 0x0048096cu, 5u, 0x2710beull, 0x0ull);
    c->r[6] = 0x2710u;  /* 0048096c MOV ESI,0x2710 */
    s3_instruction(c, 0x00480971u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x480971u);  /* 00480971 IDIV ESI */
    s3_instruction(c, 0x00480973u, 5u, 0x1f43dull, 0x0ull);
    {   /* 00480973 CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480978u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00480983; }  /* 00480978 JNE 0x480983 */
    s3_instruction(c, 0x0048097au, 3u, 0x2c5939ull, 0x0ull);
    {   /* 0048097a CMP dword ptr [ECX + 0x2c],EBX */
        uint32_t ad_ = (c->r[1] + 0x2cu);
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
    s3_instruction(c, 0x0048097du, 6u, 0x20d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480b90; }  /* 0048097d JNE 0x480b90 */
L_00480983: ;
    s3_instruction(c, 0x00480983u, 4u, 0x64547983ull, 0x0ull);
    {   /* 00480983 CMP dword ptr [ECX + 0x54],0x64 */
        uint32_t ad_ = (c->r[1] + 0x54u);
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
    s3_instruction(c, 0x00480987u, 6u, 0x20c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480b99; }  /* 00480987 JG 0x480b99 */
    s3_instruction(c, 0x0048098du, 5u, 0x1b1e9ull, 0x0ull);
    goto L_00480b43;  /* 0048098d JMP 0x480b43 */
L_00480992: ;
    s3_instruction(c, 0x00480992u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480992 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480994u, 5u, 0x55d4a80baull, 0x0ull);
    c->r[2] = 0x55d4a80u;  /* 00480994 MOV EDX,0x55d4a80 */
    s3_instruction(c, 0x00480999u, 6u, 0x888c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480a27; }  /* 00480999 JL 0x480a27 */
    s3_instruction(c, 0x0048099fu, 2u, 0xc23bull, 0x0ull);
    {   /* 0048099f CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004809a1u, 6u, 0x808d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480a27; }  /* 004809a1 JGE 0x480a27 */
    s3_instruction(c, 0x004809a7u, 3u, 0x345939ull, 0x0ull);
    {   /* 004809a7 CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x004809aau, 6u, 0x219850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bc9; }  /* 004809aa JNE 0x480bc9 */
    s3_instruction(c, 0x004809b0u, 3u, 0x305939ull, 0x0ull);
    {   /* 004809b0 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x004809b3u, 6u, 0x210850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bc9; }  /* 004809b3 JNE 0x480bc9 */
    s3_instruction(c, 0x004809b9u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 004809b9 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004809bfu, 3u, 0x10c183ull, 0x0ull);
    {   /* 004809bf ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x004809c2u, 5u, 0xfffa7d76e8ull, 0x0ull);
    {   /* 004809c2 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4809c7u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004809c7u);
    s3_instruction(c, 0x004809c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004809c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004809c8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004809c8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004809cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004809cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004809ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004809cc MOV ECX,ESI */
    s3_instruction(c, 0x004809ceu, 5u, 0x1553c2e8ull, 0x0ull);
    {   /* 004809ce CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x4809d3u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x004809d3u);
    s3_instruction(c, 0x004809d3u, 2u, 0xc933ull, 0x0ull);
    {   /* 004809d3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004809d5u, 3u, 0x45839ull, 0x0ull);
    {   /* 004809d5 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x004809d8u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004809d8 SETE CL */
    s3_instruction(c, 0x004809dbu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 004809db CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x004809deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004809de MOV ESI,ECX */
    s3_instruction(c, 0x004809e0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004809ee; }  /* 004809e0 JE 0x4809ee */
    s3_instruction(c, 0x004809e2u, 1u, 0x53ull, 0x0ull);
    {   /* 004809e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004809e3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004809e3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004809e6u, 5u, 0xfffa8065e8ull, 0x0ull);
    {   /* 004809e6 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4809ebu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004809ebu);
    s3_instruction(c, 0x004809ebu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 004809eb MOV dword ptr [EBP + -0x20],EBX */
L_004809ee: ;
    s3_instruction(c, 0x004809eeu, 2u, 0xf33bull, 0x0ull);
    {   /* 004809ee CMP ESI,EBX */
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
    s3_instruction(c, 0x004809f0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004809f0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004809f3u, 6u, 0x1d0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bc9; }  /* 004809f3 JNE 0x480bc9 */
    s3_instruction(c, 0x004809f9u, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 004809f9 MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x004809fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 004809fc CMP EAX,EBX */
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
    s3_instruction(c, 0x004809feu, 6u, 0x1b98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480bbd; }  /* 004809fe JL 0x480bbd */
    s3_instruction(c, 0x00480a04u, 5u, 0x3e83dull, 0x0ull);
    {   /* 00480a04 CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a09u, 6u, 0x1ae8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480bbd; }  /* 00480a09 JG 0x480bbd */
    s3_instruction(c, 0x00480a0fu, 3u, 0x285939ull, 0x0ull);
    {   /* 00480a0f CMP dword ptr [ECX + 0x28],EBX */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x00480a12u, 6u, 0x19c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bb4; }  /* 00480a12 JNE 0x480bb4 */
L_00480a18: ;
    s3_instruction(c, 0x00480a18u, 4u, 0xff407983ull, 0x0ull);
    {   /* 00480a18 CMP dword ptr [ECX + 0x40],-0x1 */
        uint32_t ad_ = (c->r[1] + 0x40u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a1cu, 6u, 0x1cb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bed; }  /* 00480a1c JNE 0x480bed */
    s3_instruction(c, 0x00480a22u, 5u, 0x11ce9ull, 0x0ull);
    goto L_00480b43;  /* 00480a22 JMP 0x480b43 */
L_00480a27: ;
    s3_instruction(c, 0x00480a27u, 2u, 0xc23bull, 0x0ull);
    {   /* 00480a27 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a29u, 5u, 0x56c8cc0beull, 0x0ull);
    c->r[6] = 0x56c8cc0u;  /* 00480a29 MOV ESI,0x56c8cc0 */
    s3_instruction(c, 0x00480a2eu, 2u, 0x537cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480a83; }  /* 00480a2e JL 0x480a83 */
    s3_instruction(c, 0x00480a30u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480a30 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480a32u, 2u, 0x4f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480a83; }  /* 00480a32 JGE 0x480a83 */
    s3_instruction(c, 0x00480a34u, 3u, 0x345939ull, 0x0ull);
    {   /* 00480a34 CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x00480a37u, 6u, 0x1a4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480be1; }  /* 00480a37 JNE 0x480be1 */
    s3_instruction(c, 0x00480a3du, 3u, 0x30418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x30u));  /* 00480a3d MOV EAX,dword ptr [ECX + 0x30] */
    s3_instruction(c, 0x00480a40u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480a40 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480a42u, 6u, 0x1998e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480be1; }  /* 00480a42 JLE 0x480be1 */
    s3_instruction(c, 0x00480a48u, 5u, 0x186a03dull, 0x0ull);
    {   /* 00480a48 CMP EAX,0x186a0 */
        uint32_t a_ = c->r[0], b_ = 0x186a0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a4du, 6u, 0x18e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480be1; }  /* 00480a4d JG 0x480be1 */
    s3_instruction(c, 0x00480a53u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480a53 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480a56u, 5u, 0xfffa7ce2e8ull, 0x0ull);
    {   /* 00480a56 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x480a5bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00480a5bu);
    s3_instruction(c, 0x00480a5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00480a5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a5du, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480a5d MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480a60u, 6u, 0x17b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480be1; }  /* 00480a60 JNE 0x480be1 */
    s3_instruction(c, 0x00480a66u, 3u, 0x1c5939ull, 0x0ull);
    {   /* 00480a66 CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00480a69u, 6u, 0x166850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bd5; }  /* 00480a69 JNE 0x480bd5 */
    s3_instruction(c, 0x00480a6fu, 3u, 0x205939ull, 0x0ull);
    {   /* 00480a6f CMP dword ptr [ECX + 0x20],EBX */
        uint32_t ad_ = (c->r[1] + 0x20u);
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
    s3_instruction(c, 0x00480a72u, 6u, 0x15d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bd5; }  /* 00480a72 JNE 0x480bd5 */
    s3_instruction(c, 0x00480a78u, 3u, 0x285939ull, 0x0ull);
    {   /* 00480a78 CMP dword ptr [ECX + 0x28],EBX */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x00480a7bu, 6u, 0x154850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bd5; }  /* 00480a7b JNE 0x480bd5 */
    s3_instruction(c, 0x00480a81u, 2u, 0x95ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480a18;  /* 00480a81 JMP 0x480a18 */
L_00480a83: ;
    s3_instruction(c, 0x00480a83u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480a83 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480a85u, 5u, 0x57bcf00baull, 0x0ull);
    c->r[2] = 0x57bcf00u;  /* 00480a85 MOV EDX,0x57bcf00 */
    s3_instruction(c, 0x00480a8au, 2u, 0x537cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480adf; }  /* 00480a8a JL 0x480adf */
    s3_instruction(c, 0x00480a8cu, 2u, 0xc23bull, 0x0ull);
    {   /* 00480a8c CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a8eu, 2u, 0x4f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480adf; }  /* 00480a8e JGE 0x480adf */
    s3_instruction(c, 0x00480a90u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 00480a90 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x00480a93u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480a93 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480a95u, 6u, 0x16a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480c05; }  /* 00480a95 JLE 0x480c05 */
    s3_instruction(c, 0x00480a9bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00480a9b CMP EAX,EDI */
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
    s3_instruction(c, 0x00480a9du, 6u, 0x1628f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480c05; }  /* 00480a9d JG 0x480c05 */
    s3_instruction(c, 0x00480aa3u, 3u, 0x305939ull, 0x0ull);
    {   /* 00480aa3 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x00480aa6u, 6u, 0x159850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c05; }  /* 00480aa6 JNE 0x480c05 */
    s3_instruction(c, 0x00480aacu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480aac ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480aafu, 5u, 0xfffa7c89e8ull, 0x0ull);
    {   /* 00480aaf CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x480ab4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00480ab4u);
    s3_instruction(c, 0x00480ab4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00480ab4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480ab6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480ab6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480ab9u, 6u, 0x146850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c05; }  /* 00480ab9 JNE 0x480c05 */
    s3_instruction(c, 0x00480abfu, 3u, 0x1c5939ull, 0x0ull);
    {   /* 00480abf CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00480ac2u, 6u, 0x131850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bf9; }  /* 00480ac2 JNE 0x480bf9 */
    s3_instruction(c, 0x00480ac8u, 3u, 0x205939ull, 0x0ull);
    {   /* 00480ac8 CMP dword ptr [ECX + 0x20],EBX */
        uint32_t ad_ = (c->r[1] + 0x20u);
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
    s3_instruction(c, 0x00480acbu, 6u, 0x128850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bf9; }  /* 00480acb JNE 0x480bf9 */
    s3_instruction(c, 0x00480ad1u, 3u, 0x285939ull, 0x0ull);
    {   /* 00480ad1 CMP dword ptr [ECX + 0x28],EBX */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x00480ad4u, 6u, 0x11f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bf9; }  /* 00480ad4 JNE 0x480bf9 */
    s3_instruction(c, 0x00480adau, 5u, 0xffffff39e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480a18;  /* 00480ada JMP 0x480a18 */
L_00480adf: ;
    s3_instruction(c, 0x00480adfu, 2u, 0xc23bull, 0x0ull);
    {   /* 00480adf CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480ae1u, 5u, 0x58b1140beull, 0x0ull);
    c->r[6] = 0x58b1140u;  /* 00480ae1 MOV ESI,0x58b1140 */
    s3_instruction(c, 0x00480ae6u, 2u, 0x217cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480b09; }  /* 00480ae6 JL 0x480b09 */
    s3_instruction(c, 0x00480ae8u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480ae8 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480aeau, 2u, 0x257dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480b11; }  /* 00480aea JGE 0x480b11 */
    s3_instruction(c, 0x00480aecu, 3u, 0x345939ull, 0x0ull);
    {   /* 00480aec CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x00480aefu, 6u, 0x128850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c1d; }  /* 00480aef JNE 0x480c1d */
    s3_instruction(c, 0x00480af5u, 3u, 0x305939ull, 0x0ull);
    {   /* 00480af5 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x00480af8u, 6u, 0x11f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c1d; }  /* 00480af8 JNE 0x480c1d */
    s3_instruction(c, 0x00480afeu, 3u, 0x1c5939ull, 0x0ull);
    {   /* 00480afe CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00480b01u, 6u, 0x10a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480c11; }  /* 00480b01 JLE 0x480c11 */
    s3_instruction(c, 0x00480b07u, 2u, 0x3aebull, 0x0ull);
    goto L_00480b43;  /* 00480b07 JMP 0x480b43 */
L_00480b09: ;
    s3_instruction(c, 0x00480b09u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480b09 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480b0bu, 6u, 0x1308c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480c41; }  /* 00480b0b JL 0x480c41 */
L_00480b11: ;
    s3_instruction(c, 0x00480b11u, 5u, 0x59a53803dull, 0x0ull);
    {   /* 00480b11 CMP EAX,0x59a5380 */
        uint32_t a_ = c->r[0], b_ = 0x59a5380u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480b16u, 6u, 0x1258d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480c41; }  /* 00480b16 JGE 0x480c41 */
    s3_instruction(c, 0x00480b1cu, 3u, 0x345939ull, 0x0ull);
    {   /* 00480b1c CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x00480b1fu, 6u, 0x110850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c35; }  /* 00480b1f JNE 0x480c35 */
    s3_instruction(c, 0x00480b25u, 3u, 0x305939ull, 0x0ull);
    {   /* 00480b25 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x00480b28u, 6u, 0x107850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c35; }  /* 00480b28 JNE 0x480c35 */
    s3_instruction(c, 0x00480b2eu, 3u, 0x1c5939ull, 0x0ull);
    {   /* 00480b2e CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00480b31u, 6u, 0xf28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480c29; }  /* 00480b31 JLE 0x480c29 */
    s3_instruction(c, 0x00480b37u, 2u, 0xaebull, 0x0ull);
    goto L_00480b43;  /* 00480b37 JMP 0x480b43 */
L_00480b39: ;
    s3_instruction(c, 0x00480b39u, 7u, 0x4f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4u));  /* 00480b39 MOV dword ptr [EBP + -0x10],0x4 */
L_00480b40: ;
    s3_instruction(c, 0x00480b40u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480b40 MOV ECX,dword ptr [EBP + 0x10] */
L_00480b43: ;
    s3_instruction(c, 0x00480b43u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00480b43 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480b46u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480b46 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480b48u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00480b48 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00480b4cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480b57; }  /* 00480b4c JE 0x480b57 */
    s3_instruction(c, 0x00480b4eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00480b4e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480b50u, 1u, 0x50ull, 0x0ull);
    {   /* 00480b50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480b51u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480b51 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480b54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480b54u);
    s3_instruction(c, 0x00480b54u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480b54 MOV ECX,dword ptr [EBP + 0x10] */
L_00480b57: ;
    s3_instruction(c, 0x00480b57u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00480b57 CMP ECX,EBX */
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
    s3_instruction(c, 0x00480b59u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00480b59 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00480b5cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480b6a; }  /* 00480b5c JE 0x480b6a */
    s3_instruction(c, 0x00480b5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00480b5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480b5fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480b5f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480b62u, 5u, 0xffff3437e8ull, 0x0ull);
    {   /* 00480b62 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x480b67u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00480b67u);
    s3_instruction(c, 0x00480b67u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 00480b67 MOV dword ptr [EBP + 0x10],EBX */
L_00480b6a: ;
    s3_instruction(c, 0x00480b6au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00480b6a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00480b6du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00480b6d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480b71u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480b71 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480b73u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480b7b; }  /* 00480b73 JE 0x480b7b */
    s3_instruction(c, 0x00480b75u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00480b75 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480b77u, 1u, 0x50ull, 0x0ull);
    {   /* 00480b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480b78u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480b78 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480b7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480b7bu);
L_00480b7b: ;
    s3_instruction(c, 0x00480b7bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00480b7b MOV EAX,dword ptr [EBP + -0x10] */
L_00480b7e: ;
    s3_instruction(c, 0x00480b7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00480b7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00480b81u, 3u, 0x98658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff98u);  /* 00480b81 LEA ESP,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00480b84u, 1u, 0x5full, 0x0ull);
    {   /* 00480b84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00480b85u, 1u, 0x5eull, 0x0ull);
    {   /* 00480b85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00480b86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00480b86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00480b8du, 1u, 0x5bull, 0x0ull);
    {   /* 00480b8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00480b8eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00480b8e LEAVE */
    s3_instruction(c, 0x00480b8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00480b8f RET */
L_00480b90: ;
    s3_instruction(c, 0x00480b90u, 7u, 0x7f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x7u));  /* 00480b90 MOV dword ptr [EBP + -0x10],0x7 */
    s3_instruction(c, 0x00480b97u, 2u, 0xaaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480b97 JMP 0x480b43 */
L_00480b99: ;
    s3_instruction(c, 0x00480b99u, 7u, 0x12f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x12u));  /* 00480b99 MOV dword ptr [EBP + -0x10],0x12 */
    s3_instruction(c, 0x00480ba0u, 2u, 0xa1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480ba0 JMP 0x480b43 */
L_00480ba2: ;
    s3_instruction(c, 0x00480ba2u, 7u, 0x5f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x5u));  /* 00480ba2 MOV dword ptr [EBP + -0x10],0x5 */
    s3_instruction(c, 0x00480ba9u, 2u, 0x98ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480ba9 JMP 0x480b43 */
L_00480bab: ;
    s3_instruction(c, 0x00480babu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00480bab MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00480bb2u, 2u, 0x8febull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bb2 JMP 0x480b43 */
L_00480bb4: ;
    s3_instruction(c, 0x00480bb4u, 7u, 0xbf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xbu));  /* 00480bb4 MOV dword ptr [EBP + -0x10],0xb */
    s3_instruction(c, 0x00480bbbu, 2u, 0x86ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bbb JMP 0x480b43 */
L_00480bbd: ;
    s3_instruction(c, 0x00480bbdu, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 00480bbd MOV dword ptr [EBP + -0x10],0x2 */
    s3_instruction(c, 0x00480bc4u, 5u, 0xffffff7ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bc4 JMP 0x480b43 */
L_00480bc9: ;
    s3_instruction(c, 0x00480bc9u, 7u, 0x8f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x8u));  /* 00480bc9 MOV dword ptr [EBP + -0x10],0x8 */
    s3_instruction(c, 0x00480bd0u, 5u, 0xffffff6ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bd0 JMP 0x480b43 */
L_00480bd5: ;
    s3_instruction(c, 0x00480bd5u, 7u, 0xef045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xeu));  /* 00480bd5 MOV dword ptr [EBP + -0x10],0xe */
    s3_instruction(c, 0x00480bdcu, 5u, 0xffffff62e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bdc JMP 0x480b43 */
L_00480be1: ;
    s3_instruction(c, 0x00480be1u, 7u, 0xdf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xdu));  /* 00480be1 MOV dword ptr [EBP + -0x10],0xd */
    s3_instruction(c, 0x00480be8u, 5u, 0xffffff56e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480be8 JMP 0x480b43 */
L_00480bed: ;
    s3_instruction(c, 0x00480bedu, 7u, 0xcf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xcu));  /* 00480bed MOV dword ptr [EBP + -0x10],0xc */
    s3_instruction(c, 0x00480bf4u, 5u, 0xffffff4ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bf4 JMP 0x480b43 */
L_00480bf9: ;
    s3_instruction(c, 0x00480bf9u, 7u, 0x11f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x11u));  /* 00480bf9 MOV dword ptr [EBP + -0x10],0x11 */
    s3_instruction(c, 0x00480c00u, 5u, 0xffffff3ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c00 JMP 0x480b43 */
L_00480c05: ;
    s3_instruction(c, 0x00480c05u, 7u, 0x10f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x10u));  /* 00480c05 MOV dword ptr [EBP + -0x10],0x10 */
    s3_instruction(c, 0x00480c0cu, 5u, 0xffffff32e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c0c JMP 0x480b43 */
L_00480c11: ;
    s3_instruction(c, 0x00480c11u, 7u, 0x14f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x14u));  /* 00480c11 MOV dword ptr [EBP + -0x10],0x14 */
    s3_instruction(c, 0x00480c18u, 5u, 0xffffff26e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c18 JMP 0x480b43 */
L_00480c1d: ;
    s3_instruction(c, 0x00480c1du, 7u, 0x13f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x13u));  /* 00480c1d MOV dword ptr [EBP + -0x10],0x13 */
    s3_instruction(c, 0x00480c24u, 5u, 0xffffff1ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c24 JMP 0x480b43 */
L_00480c29: ;
    s3_instruction(c, 0x00480c29u, 7u, 0x16f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x16u));  /* 00480c29 MOV dword ptr [EBP + -0x10],0x16 */
    s3_instruction(c, 0x00480c30u, 5u, 0xffffff0ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c30 JMP 0x480b43 */
L_00480c35: ;
    s3_instruction(c, 0x00480c35u, 7u, 0x15f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x15u));  /* 00480c35 MOV dword ptr [EBP + -0x10],0x15 */
    s3_instruction(c, 0x00480c3cu, 5u, 0xffffff02e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c3c JMP 0x480b43 */
L_00480c41: ;
    s3_instruction(c, 0x00480c41u, 7u, 0x17f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x17u));  /* 00480c41 MOV dword ptr [EBP + -0x10],0x17 */
    s3_instruction(c, 0x00480c48u, 5u, 0xfffffef6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c48 JMP 0x480b43 */
}
void fn_00480074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00480074u, 2u, 0xae4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0xau, 1)) & 0xffu);  /* 00480074 IN AL,0xa */
    s3_instruction(c, 0x00480076u, 2u, 0x0ull, 0x0ull);
    {   /* 00480076 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x00480078u, 1u, 0x50ull, 0x0ull);
    {   /* 00480078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480079u, 5u, 0x31e787e8ull, 0x0ull);
    {   /* 00480079 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48007eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048007eu);
    s3_instruction(c, 0x0048007eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048007e MOV ECX,EAX */
    s3_instruction(c, 0x00480080u, 5u, 0xfff8620de8ull, 0x0ull);
    {   /* 00480080 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480085u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480085u);
    s3_instruction(c, 0x00480085u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480085 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480088u, 1u, 0x50ull, 0x0ull);
    {   /* 00480088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480089u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480089 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048008cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048008c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480090u, 5u, 0xfff825a6e8ull, 0x0ull);
    {   /* 00480090 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480095u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480095u);
    s3_instruction(c, 0x00480095u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480095 MOV ECX,EAX */
    s3_instruction(c, 0x00480097u, 5u, 0xfff83899e8ull, 0x0ull);
    {   /* 00480097 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48009cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048009cu);
    s3_instruction(c, 0x0048009cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048009c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048009du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0048009d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004800a1u, 5u, 0xfff94c9ae8ull, 0x0ull);
    {   /* 004800a1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800a6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004800a6u);
    s3_instruction(c, 0x004800a6u, 1u, 0x59ull, 0x0ull);
    {   /* 004800a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004800a7u, 1u, 0x59ull, 0x0ull);
    {   /* 004800a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004800a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004800a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004800abu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004800ab MOV ESI,EAX */
    s3_instruction(c, 0x004800adu, 5u, 0xffff382ee8ull, 0x0ull);
    {   /* 004800ad CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800b2u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004800b2u);
    s3_instruction(c, 0x004800b2u, 3u, 0x207089ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[6]));  /* 004800b2 MOV dword ptr [EAX + 0x20],ESI */
    s3_instruction(c, 0x004800b5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004800b5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004800b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004800b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800b9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004800b9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004800bdu, 5u, 0xfff8285be8ull, 0x0ull);
    {   /* 004800bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4800c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004800c2u);
    s3_instruction(c, 0x004800c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 004800c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x004800c4u, 1u, 0x59ull, 0x0ull);
    {   /* 004800c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004800c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004800cd; }  /* 004800c5 JGE 0x4800cd */
    s3_instruction(c, 0x004800c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004800c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800c8u, 5u, 0x5dfd17e8ull, 0x0ull);
    {   /* 004800c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004800cdu);
L_004800cd: ;
    s3_instruction(c, 0x004800cdu, 1u, 0x53ull, 0x0ull);
    {   /* 004800cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800ceu, 1u, 0x51ull, 0x0ull);
    {   /* 004800ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004800cf MOV ECX,ESP */
    s3_instruction(c, 0x004800d1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004800d1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004800d4u, 5u, 0xaf235c68ull, 0x0ull);
    {   /* 004800d4 PUSH 0xaf235c */
        uint32_t v_ = 0xaf235cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800d9u, 5u, 0xfff832a4e8ull, 0x0ull);
    {   /* 004800d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004800deu);
    s3_instruction(c, 0x004800deu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004800de LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004800e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004800e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004800e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004800e5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004800e5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004800e9u, 5u, 0xfff8254de8ull, 0x0ull);
    {   /* 004800e9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4800eeu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004800eeu);
    s3_instruction(c, 0x004800eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004800ee MOV ECX,EAX */
    s3_instruction(c, 0x004800f0u, 5u, 0xfff83840e8ull, 0x0ull);
    {   /* 004800f0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800f5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004800f5u);
    s3_instruction(c, 0x004800f5u, 1u, 0x50ull, 0x0ull);
    {   /* 004800f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004800f6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004800f6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004800fau, 5u, 0xfff94c41e8ull, 0x0ull);
    {   /* 004800fa CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4800ffu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004800ffu);
    s3_instruction(c, 0x004800ffu, 1u, 0x59ull, 0x0ull);
    {   /* 004800ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480100u, 1u, 0x59ull, 0x0ull);
    {   /* 00480100 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480101u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480101 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480104u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480104 MOV ESI,EAX */
    s3_instruction(c, 0x00480106u, 5u, 0xffff37d5e8ull, 0x0ull);
    {   /* 00480106 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48010bu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0048010bu);
    s3_instruction(c, 0x0048010bu, 3u, 0x247089ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[6]));  /* 0048010b MOV dword ptr [EAX + 0x24],ESI */
    s3_instruction(c, 0x0048010eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048010e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480111u, 1u, 0x50ull, 0x0ull);
    {   /* 00480111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480112u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480112 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480116u, 5u, 0xfff82802e8ull, 0x0ull);
    {   /* 00480116 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48011bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048011bu);
    s3_instruction(c, 0x0048011bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048011b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048011du, 1u, 0x59ull, 0x0ull);
    {   /* 0048011d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048011eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480126; }  /* 0048011e JGE 0x480126 */
    s3_instruction(c, 0x00480120u, 1u, 0x50ull, 0x0ull);
    {   /* 00480120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480121u, 5u, 0x5dfcbee8ull, 0x0ull);
    {   /* 00480121 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480126u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480126u);
L_00480126: ;
    s3_instruction(c, 0x00480126u, 1u, 0x53ull, 0x0ull);
    {   /* 00480126 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480127u, 1u, 0x51ull, 0x0ull);
    {   /* 00480127 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480128u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480128 MOV EAX,ESP */
    s3_instruction(c, 0x0048012au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0048012a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0048012du, 5u, 0xae568ull, 0x0ull);
    {   /* 0048012d PUSH 0xae5 */
        uint32_t v_ = 0xae5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480132u, 1u, 0x50ull, 0x0ull);
    {   /* 00480132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480133u, 5u, 0x31e6cde8ull, 0x0ull);
    {   /* 00480133 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480138u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480138u);
    s3_instruction(c, 0x00480138u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480138 MOV ECX,EAX */
    s3_instruction(c, 0x0048013au, 5u, 0xfff86153e8ull, 0x0ull);
    {   /* 0048013a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x48013fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0048013fu);
    s3_instruction(c, 0x0048013fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048013f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480142u, 1u, 0x50ull, 0x0ull);
    {   /* 00480142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480143u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480143 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480146u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480146 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048014au, 5u, 0xfff824ece8ull, 0x0ull);
    {   /* 0048014a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x48014fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0048014fu);
    s3_instruction(c, 0x0048014fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048014f MOV ECX,EAX */
    s3_instruction(c, 0x00480151u, 5u, 0xfff837dfe8ull, 0x0ull);
    {   /* 00480151 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480156u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480156u);
    s3_instruction(c, 0x00480156u, 1u, 0x50ull, 0x0ull);
    {   /* 00480156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480157u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00480157 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0048015bu, 5u, 0xfff94be0e8ull, 0x0ull);
    {   /* 0048015b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480160u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480160u);
    s3_instruction(c, 0x00480160u, 1u, 0x59ull, 0x0ull);
    {   /* 00480160 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480161u, 1u, 0x59ull, 0x0ull);
    {   /* 00480161 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480162u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480162 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480165u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480165 MOV ESI,EAX */
    s3_instruction(c, 0x00480167u, 5u, 0xffff3774e8ull, 0x0ull);
    {   /* 00480167 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48016cu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0048016cu);
    s3_instruction(c, 0x0048016cu, 3u, 0x287089ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[6]));  /* 0048016c MOV dword ptr [EAX + 0x28],ESI */
    s3_instruction(c, 0x0048016fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048016f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480172u, 1u, 0x50ull, 0x0ull);
    {   /* 00480172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480173u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480173 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480177u, 5u, 0xfff827a1e8ull, 0x0ull);
    {   /* 00480177 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48017cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048017cu);
    s3_instruction(c, 0x0048017cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048017c CMP EAX,EBX */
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
    s3_instruction(c, 0x0048017eu, 1u, 0x59ull, 0x0ull);
    {   /* 0048017e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048017fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480187; }  /* 0048017f JGE 0x480187 */
    s3_instruction(c, 0x00480181u, 1u, 0x50ull, 0x0ull);
    {   /* 00480181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480182u, 5u, 0x5dfc5de8ull, 0x0ull);
    {   /* 00480182 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480187u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480187u);
L_00480187: ;
    s3_instruction(c, 0x00480187u, 1u, 0x53ull, 0x0ull);
    {   /* 00480187 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480188u, 1u, 0x51ull, 0x0ull);
    {   /* 00480188 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480189u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480189 MOV EAX,ESP */
    s3_instruction(c, 0x0048018bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0048018b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0048018eu, 5u, 0xae668ull, 0x0ull);
    {   /* 0048018e PUSH 0xae6 */
        uint32_t v_ = 0xae6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480193u, 1u, 0x50ull, 0x0ull);
    {   /* 00480193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480194u, 5u, 0x31e66ce8ull, 0x0ull);
    {   /* 00480194 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480199u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480199u);
    s3_instruction(c, 0x00480199u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480199 MOV ECX,EAX */
    s3_instruction(c, 0x0048019bu, 5u, 0xfff860f2e8ull, 0x0ull);
    {   /* 0048019b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801a0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004801a0u);
    s3_instruction(c, 0x004801a0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004801a0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004801a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004801a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004801a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004801a7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004801a7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004801abu, 5u, 0xfff8248be8ull, 0x0ull);
    {   /* 004801ab CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4801b0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004801b0u);
    s3_instruction(c, 0x004801b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004801b0 MOV ECX,EAX */
    s3_instruction(c, 0x004801b2u, 5u, 0xfff8377ee8ull, 0x0ull);
    {   /* 004801b2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801b7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004801b7u);
    s3_instruction(c, 0x004801b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004801b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801b8u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004801b8 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004801bcu, 5u, 0xfff94b7fe8ull, 0x0ull);
    {   /* 004801bc CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801c1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004801c1u);
    s3_instruction(c, 0x004801c1u, 1u, 0x59ull, 0x0ull);
    {   /* 004801c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004801c2u, 1u, 0x59ull, 0x0ull);
    {   /* 004801c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004801c3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004801c3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004801c6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004801c6 MOV ESI,EAX */
    s3_instruction(c, 0x004801c8u, 5u, 0xffff3713e8ull, 0x0ull);
    {   /* 004801c8 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801cdu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004801cdu);
    s3_instruction(c, 0x004801cdu, 3u, 0x2c7089ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[6]));  /* 004801cd MOV dword ptr [EAX + 0x2c],ESI */
    s3_instruction(c, 0x004801d0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004801d0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004801d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004801d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801d4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004801d4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004801d8u, 5u, 0xfff82740e8ull, 0x0ull);
    {   /* 004801d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4801ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004801ddu);
    s3_instruction(c, 0x004801ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 004801dd CMP EAX,EBX */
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
    s3_instruction(c, 0x004801dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004801df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004801e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004801e8; }  /* 004801e0 JGE 0x4801e8 */
    s3_instruction(c, 0x004801e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004801e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801e3u, 5u, 0x5dfbfce8ull, 0x0ull);
    {   /* 004801e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004801e8u);
L_004801e8: ;
    s3_instruction(c, 0x004801e8u, 1u, 0x53ull, 0x0ull);
    {   /* 004801e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801e9u, 1u, 0x51ull, 0x0ull);
    {   /* 004801e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801eau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004801ea MOV EAX,ESP */
    s3_instruction(c, 0x004801ecu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004801ec MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004801efu, 5u, 0x15ad68ull, 0x0ull);
    {   /* 004801ef PUSH 0x15ad */
        uint32_t v_ = 0x15adu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004801f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004801f5u, 5u, 0x31e60be8ull, 0x0ull);
    {   /* 004801f5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4801fau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004801fau);
    s3_instruction(c, 0x004801fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004801fa MOV ECX,EAX */
    s3_instruction(c, 0x004801fcu, 5u, 0xfff86091e8ull, 0x0ull);
    {   /* 004801fc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480201u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480201u);
    s3_instruction(c, 0x00480201u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480201 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480204u, 1u, 0x50ull, 0x0ull);
    {   /* 00480204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480205u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480205 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480208u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480208 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048020cu, 5u, 0xfff8242ae8ull, 0x0ull);
    {   /* 0048020c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480211u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480211u);
    s3_instruction(c, 0x00480211u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480211 MOV ECX,EAX */
    s3_instruction(c, 0x00480213u, 5u, 0xfff8371de8ull, 0x0ull);
    {   /* 00480213 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480218u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480218u);
    s3_instruction(c, 0x00480218u, 1u, 0x50ull, 0x0ull);
    {   /* 00480218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480219u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00480219 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0048021du, 5u, 0xfff94b1ee8ull, 0x0ull);
    {   /* 0048021d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480222u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480222u);
    s3_instruction(c, 0x00480222u, 1u, 0x59ull, 0x0ull);
    {   /* 00480222 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480223u, 1u, 0x59ull, 0x0ull);
    {   /* 00480223 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480224u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480224 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480227u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480227 MOV ESI,EAX */
    s3_instruction(c, 0x00480229u, 5u, 0xffff36b2e8ull, 0x0ull);
    {   /* 00480229 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48022eu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0048022eu);
    s3_instruction(c, 0x0048022eu, 3u, 0x307089ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[6]));  /* 0048022e MOV dword ptr [EAX + 0x30],ESI */
    s3_instruction(c, 0x00480231u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480231 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480234u, 1u, 0x50ull, 0x0ull);
    {   /* 00480234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480235u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480235 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480239u, 5u, 0xfff826dfe8ull, 0x0ull);
    {   /* 00480239 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48023eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048023eu);
    s3_instruction(c, 0x0048023eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048023e CMP EAX,EBX */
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
    s3_instruction(c, 0x00480240u, 1u, 0x59ull, 0x0ull);
    {   /* 00480240 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480241u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480249; }  /* 00480241 JGE 0x480249 */
    s3_instruction(c, 0x00480243u, 1u, 0x50ull, 0x0ull);
    {   /* 00480243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480244u, 5u, 0x5dfb9be8ull, 0x0ull);
    {   /* 00480244 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480249u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480249u);
L_00480249: ;
    s3_instruction(c, 0x00480249u, 1u, 0x53ull, 0x0ull);
    {   /* 00480249 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048024au, 1u, 0x51ull, 0x0ull);
    {   /* 0048024a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048024bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048024b MOV EAX,ESP */
    s3_instruction(c, 0x0048024du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0048024d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480250u, 5u, 0x15ae68ull, 0x0ull);
    {   /* 00480250 PUSH 0x15ae */
        uint32_t v_ = 0x15aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480255u, 1u, 0x50ull, 0x0ull);
    {   /* 00480255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480256u, 5u, 0x31e5aae8ull, 0x0ull);
    {   /* 00480256 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48025bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048025bu);
    s3_instruction(c, 0x0048025bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048025b MOV ECX,EAX */
    s3_instruction(c, 0x0048025du, 5u, 0xfff86030e8ull, 0x0ull);
    {   /* 0048025d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480262u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480262u);
    s3_instruction(c, 0x00480262u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480262 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480265u, 1u, 0x50ull, 0x0ull);
    {   /* 00480265 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480266u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480266 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480269u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480269 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048026du, 5u, 0xfff823c9e8ull, 0x0ull);
    {   /* 0048026d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480272u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480272u);
    s3_instruction(c, 0x00480272u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480272 MOV ECX,EAX */
    s3_instruction(c, 0x00480274u, 5u, 0xfff836bce8ull, 0x0ull);
    {   /* 00480274 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480279u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480279u);
    s3_instruction(c, 0x00480279u, 1u, 0x50ull, 0x0ull);
    {   /* 00480279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048027au, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0048027a MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0048027eu, 5u, 0xfff94abde8ull, 0x0ull);
    {   /* 0048027e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480283u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480283u);
    s3_instruction(c, 0x00480283u, 1u, 0x59ull, 0x0ull);
    {   /* 00480283 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480284u, 1u, 0x59ull, 0x0ull);
    {   /* 00480284 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480285u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480285 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480288u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480288 MOV ESI,EAX */
    s3_instruction(c, 0x0048028au, 5u, 0xffff3651e8ull, 0x0ull);
    {   /* 0048028a CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48028fu);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0048028fu);
    s3_instruction(c, 0x0048028fu, 3u, 0x347089ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[6]));  /* 0048028f MOV dword ptr [EAX + 0x34],ESI */
    s3_instruction(c, 0x00480292u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480292 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480295u, 1u, 0x50ull, 0x0ull);
    {   /* 00480295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480296u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480296 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048029au, 5u, 0xfff8267ee8ull, 0x0ull);
    {   /* 0048029a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48029fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048029fu);
    s3_instruction(c, 0x0048029fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048029f CMP EAX,EBX */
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
    s3_instruction(c, 0x004802a1u, 1u, 0x59ull, 0x0ull);
    {   /* 004802a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004802a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004802aa; }  /* 004802a2 JGE 0x4802aa */
    s3_instruction(c, 0x004802a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004802a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802a5u, 5u, 0x5dfb3ae8ull, 0x0ull);
    {   /* 004802a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004802aau);
L_004802aa: ;
    s3_instruction(c, 0x004802aau, 1u, 0x53ull, 0x0ull);
    {   /* 004802aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802abu, 1u, 0x51ull, 0x0ull);
    {   /* 004802ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802acu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004802ac MOV EAX,ESP */
    s3_instruction(c, 0x004802aeu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004802ae MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004802b1u, 5u, 0xae768ull, 0x0ull);
    {   /* 004802b1 PUSH 0xae7 */
        uint32_t v_ = 0xae7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004802b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802b7u, 5u, 0x31e549e8ull, 0x0ull);
    {   /* 004802b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004802bcu);
    s3_instruction(c, 0x004802bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004802bc MOV ECX,EAX */
    s3_instruction(c, 0x004802beu, 5u, 0xfff85fcfe8ull, 0x0ull);
    {   /* 004802be CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802c3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004802c3u);
    s3_instruction(c, 0x004802c3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004802c3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004802c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004802c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802c7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004802c7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004802cau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004802ca MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004802ceu, 5u, 0xfff82368e8ull, 0x0ull);
    {   /* 004802ce CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4802d3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004802d3u);
    s3_instruction(c, 0x004802d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004802d3 MOV ECX,EAX */
    s3_instruction(c, 0x004802d5u, 5u, 0xfff8365be8ull, 0x0ull);
    {   /* 004802d5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802dau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004802dau);
    s3_instruction(c, 0x004802dau, 1u, 0x50ull, 0x0ull);
    {   /* 004802da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802dbu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004802db MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004802dfu, 5u, 0xfff94a5ce8ull, 0x0ull);
    {   /* 004802df CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802e4u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004802e4u);
    s3_instruction(c, 0x004802e4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004802e4 MOV ESI,EAX */
    s3_instruction(c, 0x004802e6u, 1u, 0x59ull, 0x0ull);
    {   /* 004802e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004802e7u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004802e7 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x004802e9u, 1u, 0x59ull, 0x0ull);
    {   /* 004802e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004802eau, 2u, 0xf61bull, 0x0ull);
    {   /* 004802ea SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004802ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004802ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004802efu, 2u, 0xdef7ull, 0x0ull);
    {   /* 004802ef NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x004802f1u, 5u, 0xffff35eae8ull, 0x0ull);
    {   /* 004802f1 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4802f6u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004802f6u);
    s3_instruction(c, 0x004802f6u, 3u, 0x387089ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[6]));  /* 004802f6 MOV dword ptr [EAX + 0x38],ESI */
    s3_instruction(c, 0x004802f9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004802f9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004802fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004802fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004802fdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004802fd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480301u, 5u, 0xfff82617e8ull, 0x0ull);
    {   /* 00480301 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480306u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480306u);
    s3_instruction(c, 0x00480306u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480306 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480308u, 1u, 0x59ull, 0x0ull);
    {   /* 00480308 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480309u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480311; }  /* 00480309 JGE 0x480311 */
    s3_instruction(c, 0x0048030bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048030b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048030cu, 5u, 0x5dfad3e8ull, 0x0ull);
    {   /* 0048030c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480311u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480311u);
L_00480311: ;
    s3_instruction(c, 0x00480311u, 1u, 0x53ull, 0x0ull);
    {   /* 00480311 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480312u, 1u, 0x51ull, 0x0ull);
    {   /* 00480312 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480313u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480313 MOV EAX,ESP */
    s3_instruction(c, 0x00480315u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480315 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480318u, 5u, 0xae968ull, 0x0ull);
    {   /* 00480318 PUSH 0xae9 */
        uint32_t v_ = 0xae9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048031du, 1u, 0x50ull, 0x0ull);
    {   /* 0048031d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048031eu, 5u, 0x31e4e2e8ull, 0x0ull);
    {   /* 0048031e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480323u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480323u);
    s3_instruction(c, 0x00480323u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480323 MOV ECX,EAX */
    s3_instruction(c, 0x00480325u, 5u, 0xfff85f68e8ull, 0x0ull);
    {   /* 00480325 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x48032au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0048032au);
    s3_instruction(c, 0x0048032au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048032a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048032du, 1u, 0x50ull, 0x0ull);
    {   /* 0048032d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048032eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0048032e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480331u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480331 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480335u, 5u, 0xfff82301e8ull, 0x0ull);
    {   /* 00480335 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x48033au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0048033au);
    s3_instruction(c, 0x0048033au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048033a MOV ECX,EAX */
    s3_instruction(c, 0x0048033cu, 5u, 0xfff835f4e8ull, 0x0ull);
    {   /* 0048033c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480341u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480341u);
    s3_instruction(c, 0x00480341u, 1u, 0x50ull, 0x0ull);
    {   /* 00480341 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480342u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00480342 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00480346u, 5u, 0xfff949f5e8ull, 0x0ull);
    {   /* 00480346 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x48034bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0048034bu);
    s3_instruction(c, 0x0048034bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048034b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048034cu, 1u, 0x59ull, 0x0ull);
    {   /* 0048034c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048034du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0048034d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480350u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480350 MOV ESI,EAX */
    s3_instruction(c, 0x00480352u, 5u, 0xffff3589e8ull, 0x0ull);
    {   /* 00480352 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480357u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480357u);
    s3_instruction(c, 0x00480357u, 3u, 0x3c7089ull, 0x0ull);
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[6]));  /* 00480357 MOV dword ptr [EAX + 0x3c],ESI */
    s3_instruction(c, 0x0048035au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048035a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048035du, 1u, 0x50ull, 0x0ull);
    {   /* 0048035d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048035eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048035e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480362u, 5u, 0xfff825b6e8ull, 0x0ull);
    {   /* 00480362 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480367u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480367u);
    s3_instruction(c, 0x00480367u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480367 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480369u, 1u, 0x59ull, 0x0ull);
    {   /* 00480369 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048036au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480372; }  /* 0048036a JGE 0x480372 */
    s3_instruction(c, 0x0048036cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048036c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048036du, 5u, 0x5dfa72e8ull, 0x0ull);
    {   /* 0048036d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480372u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480372u);
L_00480372: ;
    s3_instruction(c, 0x00480372u, 2u, 0xff6aull, 0x0ull);
    {   /* 00480372 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480374u, 1u, 0x51ull, 0x0ull);
    {   /* 00480374 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480375u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480375 MOV EAX,ESP */
    s3_instruction(c, 0x00480377u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480377 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0048037au, 5u, 0xaea68ull, 0x0ull);
    {   /* 0048037a PUSH 0xaea */
        uint32_t v_ = 0xaeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048037fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048037f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480380u, 5u, 0x31e480e8ull, 0x0ull);
    {   /* 00480380 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480385u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480385u);
    s3_instruction(c, 0x00480385u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480385 MOV ECX,EAX */
    s3_instruction(c, 0x00480387u, 5u, 0xfff85f06e8ull, 0x0ull);
    {   /* 00480387 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x48038cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0048038cu);
    s3_instruction(c, 0x0048038cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0048038c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048038fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048038f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480390u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480390 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480393u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480393 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480397u, 5u, 0xfff8229fe8ull, 0x0ull);
    {   /* 00480397 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x48039cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0048039cu);
    s3_instruction(c, 0x0048039cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048039c MOV ECX,EAX */
    s3_instruction(c, 0x0048039eu, 5u, 0xfff83592e8ull, 0x0ull);
    {   /* 0048039e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803a3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004803a3u);
    s3_instruction(c, 0x004803a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004803a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803a4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 004803a4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004803a8u, 5u, 0xfff94993e8ull, 0x0ull);
    {   /* 004803a8 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803adu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004803adu);
    s3_instruction(c, 0x004803adu, 1u, 0x59ull, 0x0ull);
    {   /* 004803ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004803aeu, 1u, 0x59ull, 0x0ull);
    {   /* 004803ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004803afu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004803af LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004803b2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004803b2 MOV ESI,EAX */
    s3_instruction(c, 0x004803b4u, 5u, 0xffff3527e8ull, 0x0ull);
    {   /* 004803b4 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803b9u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004803b9u);
    s3_instruction(c, 0x004803b9u, 3u, 0x407089ull, 0x0ull);
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[6]));  /* 004803b9 MOV dword ptr [EAX + 0x40],ESI */
    s3_instruction(c, 0x004803bcu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004803bc LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004803bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004803bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803c0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004803c0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004803c4u, 5u, 0xfff82554e8ull, 0x0ull);
    {   /* 004803c4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4803c9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004803c9u);
    s3_instruction(c, 0x004803c9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004803c9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004803cbu, 1u, 0x59ull, 0x0ull);
    {   /* 004803cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004803ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004803d4; }  /* 004803cc JGE 0x4803d4 */
    s3_instruction(c, 0x004803ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004803ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803cfu, 5u, 0x5dfa10e8ull, 0x0ull);
    {   /* 004803cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004803d4u);
L_004803d4: ;
    s3_instruction(c, 0x004803d4u, 1u, 0x53ull, 0x0ull);
    {   /* 004803d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803d5u, 1u, 0x51ull, 0x0ull);
    {   /* 004803d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803d6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004803d6 MOV EAX,ESP */
    s3_instruction(c, 0x004803d8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004803d8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004803dbu, 5u, 0xaeb68ull, 0x0ull);
    {   /* 004803db PUSH 0xaeb */
        uint32_t v_ = 0xaebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004803e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803e1u, 5u, 0x31e41fe8ull, 0x0ull);
    {   /* 004803e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004803e6u);
    s3_instruction(c, 0x004803e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004803e6 MOV ECX,EAX */
    s3_instruction(c, 0x004803e8u, 5u, 0xfff85ea5e8ull, 0x0ull);
    {   /* 004803e8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4803edu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004803edu);
    s3_instruction(c, 0x004803edu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004803ed LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004803f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004803f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004803f1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004803f1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004803f4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004803f4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004803f8u, 5u, 0xfff8223ee8ull, 0x0ull);
    {   /* 004803f8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4803fdu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004803fdu);
    s3_instruction(c, 0x004803fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004803fd MOV ECX,EAX */
    s3_instruction(c, 0x004803ffu, 5u, 0xfff83531e8ull, 0x0ull);
    {   /* 004803ff CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480404u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480404u);
    s3_instruction(c, 0x00480404u, 1u, 0x50ull, 0x0ull);
    {   /* 00480404 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480405u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00480405 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00480409u, 5u, 0xfff94932e8ull, 0x0ull);
    {   /* 00480409 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x48040eu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0048040eu);
    s3_instruction(c, 0x0048040eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048040e MOV ESI,EAX */
    s3_instruction(c, 0x00480410u, 1u, 0x59ull, 0x0ull);
    {   /* 00480410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480411u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00480411 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00480413u, 1u, 0x59ull, 0x0ull);
    {   /* 00480413 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480414u, 2u, 0xf61bull, 0x0ull);
    {   /* 00480414 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480416u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480416 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480419u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00480419 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x0048041bu, 5u, 0xffff34c0e8ull, 0x0ull);
    {   /* 0048041b CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480420u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480420u);
    s3_instruction(c, 0x00480420u, 3u, 0x447089ull, 0x0ull);
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[6]));  /* 00480420 MOV dword ptr [EAX + 0x44],ESI */
    s3_instruction(c, 0x00480423u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480423 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480426u, 1u, 0x50ull, 0x0ull);
    {   /* 00480426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480427u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480427 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048042bu, 5u, 0xfff824ede8ull, 0x0ull);
    {   /* 0048042b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480430u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480430u);
    s3_instruction(c, 0x00480430u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480430 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480432u, 1u, 0x59ull, 0x0ull);
    {   /* 00480432 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480433u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048043b; }  /* 00480433 JGE 0x48043b */
    s3_instruction(c, 0x00480435u, 1u, 0x50ull, 0x0ull);
    {   /* 00480435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480436u, 5u, 0x5df9a9e8ull, 0x0ull);
    {   /* 00480436 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48043bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048043bu);
L_0048043b: ;
    s3_instruction(c, 0x0048043bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0048043b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048043du, 1u, 0x51ull, 0x0ull);
    {   /* 0048043d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048043eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048043e MOV EAX,ESP */
    s3_instruction(c, 0x00480440u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480440 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480443u, 5u, 0xc3268ull, 0x0ull);
    {   /* 00480443 PUSH 0xc32 */
        uint32_t v_ = 0xc32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480448u, 1u, 0x50ull, 0x0ull);
    {   /* 00480448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480449u, 5u, 0x31e3b7e8ull, 0x0ull);
    {   /* 00480449 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48044eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048044eu);
    s3_instruction(c, 0x0048044eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048044e MOV ECX,EAX */
    s3_instruction(c, 0x00480450u, 5u, 0xfff85e3de8ull, 0x0ull);
    {   /* 00480450 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480455u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480455u);
    s3_instruction(c, 0x00480455u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480455 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480458u, 1u, 0x50ull, 0x0ull);
    {   /* 00480458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480459u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00480459 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048045cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048045c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480460u, 5u, 0xfff821d6e8ull, 0x0ull);
    {   /* 00480460 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480465u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480465u);
    s3_instruction(c, 0x00480465u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480465 MOV ECX,EAX */
    s3_instruction(c, 0x00480467u, 5u, 0xfff834c9e8ull, 0x0ull);
    {   /* 00480467 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48046cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048046cu);
    s3_instruction(c, 0x0048046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048046du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0048046d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00480471u, 5u, 0xfff948cae8ull, 0x0ull);
    {   /* 00480471 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480476u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480476u);
    s3_instruction(c, 0x00480476u, 1u, 0x59ull, 0x0ull);
    {   /* 00480476 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480477u, 1u, 0x59ull, 0x0ull);
    {   /* 00480477 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480478u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480478 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048047bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048047b MOV ESI,EAX */
    s3_instruction(c, 0x0048047du, 5u, 0xffff345ee8ull, 0x0ull);
    {   /* 0048047d CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480482u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480482u);
    s3_instruction(c, 0x00480482u, 3u, 0x487089ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[6]));  /* 00480482 MOV dword ptr [EAX + 0x48],ESI */
    s3_instruction(c, 0x00480485u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480485 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00480488u, 1u, 0x50ull, 0x0ull);
    {   /* 00480488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480489u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480489 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048048du, 5u, 0xfff8248be8ull, 0x0ull);
    {   /* 0048048d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480492u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480492u);
    s3_instruction(c, 0x00480492u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480492 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480494u, 1u, 0x59ull, 0x0ull);
    {   /* 00480494 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480495u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048049d; }  /* 00480495 JGE 0x48049d */
    s3_instruction(c, 0x00480497u, 1u, 0x50ull, 0x0ull);
    {   /* 00480497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480498u, 5u, 0x5df947e8ull, 0x0ull);
    {   /* 00480498 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48049du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048049du);
L_0048049d: ;
    s3_instruction(c, 0x0048049du, 1u, 0x53ull, 0x0ull);
    {   /* 0048049d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048049eu, 1u, 0x51ull, 0x0ull);
    {   /* 0048049e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048049fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048049f MOV EAX,ESP */
    s3_instruction(c, 0x004804a1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004804a1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004804a4u, 5u, 0xc3368ull, 0x0ull);
    {   /* 004804a4 PUSH 0xc33 */
        uint32_t v_ = 0xc33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004804a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804aau, 5u, 0x31e356e8ull, 0x0ull);
    {   /* 004804aa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804afu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004804afu);
    s3_instruction(c, 0x004804afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004804af MOV ECX,EAX */
    s3_instruction(c, 0x004804b1u, 5u, 0xfff85ddce8ull, 0x0ull);
    {   /* 004804b1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804b6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004804b6u);
    s3_instruction(c, 0x004804b6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004804b6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004804b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004804b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804bau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004804ba LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004804bdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004804bd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004804c1u, 5u, 0xfff82175e8ull, 0x0ull);
    {   /* 004804c1 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4804c6u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004804c6u);
    s3_instruction(c, 0x004804c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004804c6 MOV ECX,EAX */
    s3_instruction(c, 0x004804c8u, 5u, 0xfff83468e8ull, 0x0ull);
    {   /* 004804c8 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804cdu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004804cdu);
    s3_instruction(c, 0x004804cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004804cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804ceu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004804ce MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004804d2u, 5u, 0xfff94869e8ull, 0x0ull);
    {   /* 004804d2 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804d7u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004804d7u);
    s3_instruction(c, 0x004804d7u, 1u, 0x59ull, 0x0ull);
    {   /* 004804d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004804d8u, 1u, 0x59ull, 0x0ull);
    {   /* 004804d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004804d9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004804d9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004804dcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004804dc MOV ESI,EAX */
    s3_instruction(c, 0x004804deu, 5u, 0xffff33fde8ull, 0x0ull);
    {   /* 004804de CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804e3u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004804e3u);
    s3_instruction(c, 0x004804e3u, 3u, 0x4c7089ull, 0x0ull);
    wr32((c->r[0] + 0x4cu), (uint32_t)(c->r[6]));  /* 004804e3 MOV dword ptr [EAX + 0x4c],ESI */
    s3_instruction(c, 0x004804e6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004804e6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004804e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004804e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804eau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004804ea MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004804eeu, 5u, 0xfff8242ae8ull, 0x0ull);
    {   /* 004804ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4804f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004804f3u);
    s3_instruction(c, 0x004804f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004804f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004804f5u, 1u, 0x59ull, 0x0ull);
    {   /* 004804f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004804f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004804fe; }  /* 004804f6 JGE 0x4804fe */
    s3_instruction(c, 0x004804f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004804f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804f9u, 5u, 0x5df8e6e8ull, 0x0ull);
    {   /* 004804f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4804feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004804feu);
L_004804fe: ;
    s3_instruction(c, 0x004804feu, 1u, 0x53ull, 0x0ull);
    {   /* 004804fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004804ffu, 1u, 0x51ull, 0x0ull);
    {   /* 004804ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480500u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480500 MOV EAX,ESP */
    s3_instruction(c, 0x00480502u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480502 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480505u, 5u, 0xc3468ull, 0x0ull);
    {   /* 00480505 PUSH 0xc34 */
        uint32_t v_ = 0xc34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048050au, 1u, 0x50ull, 0x0ull);
    {   /* 0048050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048050bu, 5u, 0x31e2f5e8ull, 0x0ull);
    {   /* 0048050b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480510u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480510u);
    s3_instruction(c, 0x00480510u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480510 MOV ECX,EAX */
    s3_instruction(c, 0x00480512u, 5u, 0xfff85d7be8ull, 0x0ull);
    {   /* 00480512 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480517u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480517u);
    s3_instruction(c, 0x00480517u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480517 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048051au, 1u, 0x50ull, 0x0ull);
    {   /* 0048051a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048051bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0048051b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048051eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048051e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480522u, 5u, 0xfff82114e8ull, 0x0ull);
    {   /* 00480522 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480527u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480527u);
    s3_instruction(c, 0x00480527u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480527 MOV ECX,EAX */
    s3_instruction(c, 0x00480529u, 5u, 0xfff83407e8ull, 0x0ull);
    {   /* 00480529 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48052eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048052eu);
    s3_instruction(c, 0x0048052eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048052e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048052fu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0048052f MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00480533u, 5u, 0xfff94808e8ull, 0x0ull);
    {   /* 00480533 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480538u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480538u);
    s3_instruction(c, 0x00480538u, 1u, 0x59ull, 0x0ull);
    {   /* 00480538 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480539u, 1u, 0x59ull, 0x0ull);
    {   /* 00480539 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048053au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0048053a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048053du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048053d MOV ESI,EAX */
    s3_instruction(c, 0x0048053fu, 5u, 0xffff339ce8ull, 0x0ull);
    {   /* 0048053f CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480544u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480544u);
    s3_instruction(c, 0x00480544u, 3u, 0x507089ull, 0x0ull);
    wr32((c->r[0] + 0x50u), (uint32_t)(c->r[6]));  /* 00480544 MOV dword ptr [EAX + 0x50],ESI */
    s3_instruction(c, 0x00480547u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480547 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048054au, 1u, 0x50ull, 0x0ull);
    {   /* 0048054a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048054bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048054b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048054fu, 5u, 0xfff823c9e8ull, 0x0ull);
    {   /* 0048054f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480554u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480554u);
    s3_instruction(c, 0x00480554u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480554 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480556u, 1u, 0x59ull, 0x0ull);
    {   /* 00480556 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480557u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048055f; }  /* 00480557 JGE 0x48055f */
    s3_instruction(c, 0x00480559u, 1u, 0x50ull, 0x0ull);
    {   /* 00480559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048055au, 5u, 0x5df885e8ull, 0x0ull);
    {   /* 0048055a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48055fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048055fu);
L_0048055f: ;
    s3_instruction(c, 0x0048055fu, 1u, 0x53ull, 0x0ull);
    {   /* 0048055f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480560u, 1u, 0x51ull, 0x0ull);
    {   /* 00480560 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480561u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480561 MOV EAX,ESP */
    s3_instruction(c, 0x00480563u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480563 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480566u, 5u, 0xc3568ull, 0x0ull);
    {   /* 00480566 PUSH 0xc35 */
        uint32_t v_ = 0xc35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048056cu, 5u, 0x31e294e8ull, 0x0ull);
    {   /* 0048056c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x480571u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00480571u);
    s3_instruction(c, 0x00480571u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480571 MOV ECX,EAX */
    s3_instruction(c, 0x00480573u, 5u, 0xfff85d1ae8ull, 0x0ull);
    {   /* 00480573 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480578u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480578u);
    s3_instruction(c, 0x00480578u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480578 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048057bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048057b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048057cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0048057c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048057fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048057f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480583u, 5u, 0xfff820b3e8ull, 0x0ull);
    {   /* 00480583 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480588u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480588u);
    s3_instruction(c, 0x00480588u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480588 MOV ECX,EAX */
    s3_instruction(c, 0x0048058au, 5u, 0xfff833a6e8ull, 0x0ull);
    {   /* 0048058a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48058fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048058fu);
    s3_instruction(c, 0x0048058fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048058f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480590u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00480590 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00480594u, 5u, 0xfff947a7e8ull, 0x0ull);
    {   /* 00480594 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x480599u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00480599u);
    s3_instruction(c, 0x00480599u, 1u, 0x59ull, 0x0ull);
    {   /* 00480599 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048059au, 1u, 0x59ull, 0x0ull);
    {   /* 0048059a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048059bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0048059b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048059eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048059e MOV ESI,EAX */
    s3_instruction(c, 0x004805a0u, 5u, 0xffff333be8ull, 0x0ull);
    {   /* 004805a0 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805a5u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x004805a5u);
    s3_instruction(c, 0x004805a5u, 3u, 0x547089ull, 0x0ull);
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[6]));  /* 004805a5 MOV dword ptr [EAX + 0x54],ESI */
    s3_instruction(c, 0x004805a8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004805a8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004805abu, 1u, 0x50ull, 0x0ull);
    {   /* 004805ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805acu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004805ac MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004805b0u, 5u, 0xfff82368e8ull, 0x0ull);
    {   /* 004805b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4805b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004805b5u);
    s3_instruction(c, 0x004805b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004805b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004805b7u, 1u, 0x59ull, 0x0ull);
    {   /* 004805b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004805b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004805c0; }  /* 004805b8 JGE 0x4805c0 */
    s3_instruction(c, 0x004805bau, 1u, 0x50ull, 0x0ull);
    {   /* 004805ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805bbu, 5u, 0x5df824e8ull, 0x0ull);
    {   /* 004805bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004805c0u);
L_004805c0: ;
    s3_instruction(c, 0x004805c0u, 1u, 0x53ull, 0x0ull);
    {   /* 004805c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805c1u, 1u, 0x51ull, 0x0ull);
    {   /* 004805c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805c2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004805c2 MOV EAX,ESP */
    s3_instruction(c, 0x004805c4u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004805c4 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004805c7u, 5u, 0xc3668ull, 0x0ull);
    {   /* 004805c7 PUSH 0xc36 */
        uint32_t v_ = 0xc36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004805cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805cdu, 5u, 0x31e233e8ull, 0x0ull);
    {   /* 004805cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004805d2u);
    s3_instruction(c, 0x004805d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004805d2 MOV ECX,EAX */
    s3_instruction(c, 0x004805d4u, 5u, 0xfff85cb9e8ull, 0x0ull);
    {   /* 004805d4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805d9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004805d9u);
    s3_instruction(c, 0x004805d9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004805d9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004805dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004805dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805ddu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004805dd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004805e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004805e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004805e4u, 5u, 0xfff82052e8ull, 0x0ull);
    {   /* 004805e4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4805e9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004805e9u);
    s3_instruction(c, 0x004805e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004805e9 MOV ECX,EAX */
    s3_instruction(c, 0x004805ebu, 5u, 0xfff83345e8ull, 0x0ull);
    {   /* 004805eb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805f0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004805f0u);
    s3_instruction(c, 0x004805f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004805f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004805f1u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004805f1 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004805f5u, 5u, 0xfff94746e8ull, 0x0ull);
    {   /* 004805f5 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4805fau);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004805fau);
    s3_instruction(c, 0x004805fau, 1u, 0x59ull, 0x0ull);
    {   /* 004805fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004805fbu, 1u, 0x59ull, 0x0ull);
    {   /* 004805fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004805fcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004805fc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004805ffu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004805ff MOV ESI,EAX */
    s3_instruction(c, 0x00480601u, 5u, 0xffff32dae8ull, 0x0ull);
    {   /* 00480601 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480606u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480606u);
    s3_instruction(c, 0x00480606u, 3u, 0x587089ull, 0x0ull);
    wr32((c->r[0] + 0x58u), (uint32_t)(c->r[6]));  /* 00480606 MOV dword ptr [EAX + 0x58],ESI */
    s3_instruction(c, 0x00480609u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00480609 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0048060cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048060c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048060du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048060d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480611u, 5u, 0xfff82307e8ull, 0x0ull);
    {   /* 00480611 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480616u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480616u);
    s3_instruction(c, 0x00480616u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480616 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480618u, 1u, 0x59ull, 0x0ull);
    {   /* 00480618 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480619u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480621; }  /* 00480619 JGE 0x480621 */
    s3_instruction(c, 0x0048061bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048061b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048061cu, 5u, 0x5df7c3e8ull, 0x0ull);
    {   /* 0048061c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480621u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480621u);
L_00480621: ;
    s3_instruction(c, 0x00480621u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00480621 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480624u, 3u, 0x5c5889ull, 0x0ull);
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[3]));  /* 00480624 MOV dword ptr [EAX + 0x5c],EBX */
    s3_instruction(c, 0x00480627u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00480627 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0048062au, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 0048062a MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0048062du, 3u, 0x684889ull, 0x0ull);
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[1]));  /* 0048062d MOV dword ptr [EAX + 0x68],ECX */
    s3_instruction(c, 0x00480630u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00480630 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480633u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00480633 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00480636u, 5u, 0xfffa8102e8ull, 0x0ull);
    {   /* 00480636 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x48063bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0048063bu);
    s3_instruction(c, 0x0048063bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048063b CDQ */
    s3_instruction(c, 0x0048063cu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 0048063c MOV ECX,0x2710 */
    s3_instruction(c, 0x00480641u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x480641u);  /* 00480641 IDIV ECX */
    s3_instruction(c, 0x00480643u, 5u, 0x38e3dull, 0x0ull);
    {   /* 00480643 CMP EAX,0x38e */
        uint32_t a_ = c->r[0], b_ = 0x38eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480648u, 6u, 0x1db850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480829; }  /* 00480648 JNE 0x480829 */
    s3_instruction(c, 0x0048064eu, 2u, 0x206aull, 0x0ull);
    {   /* 0048064e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480650u, 1u, 0x58ull, 0x0ull);
    {   /* 00480650 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00480651u, 5u, 0x5e0b3ae8ull, 0x0ull);
    {   /* 00480651 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x480656u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00480656u);
    s3_instruction(c, 0x00480656u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00480656 MOV EAX,ESP */
    s3_instruction(c, 0x00480658u, 1u, 0x53ull, 0x0ull);
    {   /* 00480658 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480659u, 1u, 0x53ull, 0x0ull);
    {   /* 00480659 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048065au, 1u, 0x50ull, 0x0ull);
    {   /* 0048065a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048065bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0048065b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048065eu, 5u, 0xffff327de8ull, 0x0ull);
    {   /* 0048065e CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x480663u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x00480663u);
    s3_instruction(c, 0x00480663u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480663 MOV ECX,EAX */
    s3_instruction(c, 0x00480665u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480665 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480668u, 5u, 0xfffa7bbce8ull, 0x0ull);
    {   /* 00480668 CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x48066du);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x0048066du);
    s3_instruction(c, 0x0048066du, 1u, 0x50ull, 0x0ull);
    {   /* 0048066d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048066eu, 5u, 0xfff94449e8ull, 0x0ull);
    {   /* 0048066e CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x480673u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00480673u);
    s3_instruction(c, 0x00480673u, 1u, 0x59ull, 0x0ull);
    {   /* 00480673 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00480674u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00480674 MOV ECX,ESP */
    s3_instruction(c, 0x00480676u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00480676 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00480679u, 1u, 0x50ull, 0x0ull);
    {   /* 00480679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048067au, 5u, 0xfff82d03e8ull, 0x0ull);
    {   /* 0048067a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x48067fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0048067fu);
    s3_instruction(c, 0x0048067fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0048067f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00480682u, 1u, 0x50ull, 0x0ull);
    {   /* 00480682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480683u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00480683 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00480686u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00480686 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048068au, 5u, 0xfff81face8ull, 0x0ull);
    {   /* 0048068a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x48068fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0048068fu);
    s3_instruction(c, 0x0048068fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048068f MOV ECX,EAX */
    s3_instruction(c, 0x00480691u, 5u, 0xfff8329fe8ull, 0x0ull);
    {   /* 00480691 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x480696u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00480696u);
    s3_instruction(c, 0x00480696u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480696 MOV ECX,EAX */
    s3_instruction(c, 0x00480698u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00480698 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0048069cu, 5u, 0xfff82c11e8ull, 0x0ull);
    {   /* 0048069c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4806a1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004806a1u);
    s3_instruction(c, 0x004806a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004806a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004806a3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004806a3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004806a6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004806a6 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004806a9u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 004806a9 MOV ESI,0x80004002 */
    s3_instruction(c, 0x004806aeu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004806ca; }  /* 004806ae JE 0x4806ca */
    s3_instruction(c, 0x004806b0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004806b0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004806b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004806b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004806b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004806b7u, 5u, 0xfff84bf1e8ull, 0x0ull);
    {   /* 004806b7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4806bcu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x004806bcu);
    s3_instruction(c, 0x004806bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 004806bc CMP EAX,EBX */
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
    s3_instruction(c, 0x004806beu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004806ca; }  /* 004806be JGE 0x4806ca */
    s3_instruction(c, 0x004806c0u, 2u, 0xc63bull, 0x0ull);
    {   /* 004806c0 CMP EAX,ESI */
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
    s3_instruction(c, 0x004806c2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004806ca; }  /* 004806c2 JE 0x4806ca */
    s3_instruction(c, 0x004806c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004806c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806c5u, 5u, 0x5df71ae8ull, 0x0ull);
    {   /* 004806c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4806cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004806cau);
L_004806ca: ;
    s3_instruction(c, 0x004806cau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004806ca LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004806cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004806cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806ceu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 004806ce MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x004806d2u, 5u, 0xfff82246e8ull, 0x0ull);
    {   /* 004806d2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4806d7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004806d7u);
    s3_instruction(c, 0x004806d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004806d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004806d9u, 1u, 0x59ull, 0x0ull);
    {   /* 004806d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004806dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004806e2; }  /* 004806da JGE 0x4806e2 */
    s3_instruction(c, 0x004806dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004806dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806ddu, 5u, 0x5df702e8ull, 0x0ull);
    {   /* 004806dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4806e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004806e2u);
L_004806e2: ;
    s3_instruction(c, 0x004806e2u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004806e2 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x004806e5u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0048071c; }  /* 004806e5 JNE 0x48071c */
    s3_instruction(c, 0x004806e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004806e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004806eau, 2u, 0xc33bull, 0x0ull);
    {   /* 004806ea CMP EAX,EBX */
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
    s3_instruction(c, 0x004806ecu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004806ec MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004806f0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004806f8; }  /* 004806f0 JE 0x4806f8 */
    s3_instruction(c, 0x004806f2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004806f2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004806f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004806f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004806f5u, 3u, 0x851ffull, 0x0ull);
    {   /* 004806f5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4806f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004806f8u);
L_004806f8: ;
    s3_instruction(c, 0x004806f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004806f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004806fbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004806fb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004806feu, 5u, 0xffff35c5e8ull, 0x0ull);
    {   /* 004806fe CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x480703u);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x00480703u);
    s3_instruction(c, 0x00480703u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00480703 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00480706u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00480706 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048070au, 2u, 0xc33bull, 0x0ull);
    {   /* 0048070a CMP EAX,EBX */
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
    s3_instruction(c, 0x0048070cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480714; }  /* 0048070c JE 0x480714 */
    s3_instruction(c, 0x0048070eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048070e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480710u, 1u, 0x50ull, 0x0ull);
    {   /* 00480710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480711u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480711 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480714u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480714u);
L_00480714: ;
    s3_instruction(c, 0x00480714u, 2u, 0x646aull, 0x0ull);
    {   /* 00480714 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480716u, 1u, 0x58ull, 0x0ull);
    {   /* 00480716 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00480717u, 5u, 0x462e9ull, 0x0ull);
    goto L_00480b7e;  /* 00480717 JMP 0x480b7e */
L_0048071c: ;
    s3_instruction(c, 0x0048071cu, 1u, 0x53ull, 0x0ull);
    {   /* 0048071c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048071du, 1u, 0x53ull, 0x0ull);
    {   /* 0048071d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048071eu, 1u, 0x51ull, 0x0ull);
    {   /* 0048071e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048071fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048071f MOV EAX,ESP */
    s3_instruction(c, 0x00480721u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00480721 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00480724u, 5u, 0xae168ull, 0x0ull);
    {   /* 00480724 PUSH 0xae1 */
        uint32_t v_ = 0xae1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480729u, 1u, 0x50ull, 0x0ull);
    {   /* 00480729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048072au, 5u, 0x31e0d6e8ull, 0x0ull);
    {   /* 0048072a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48072fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048072fu);
    s3_instruction(c, 0x0048072fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048072f MOV ECX,EAX */
    s3_instruction(c, 0x00480731u, 5u, 0xfff85b5ce8ull, 0x0ull);
    {   /* 00480731 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x480736u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00480736u);
    s3_instruction(c, 0x00480736u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00480736 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00480739u, 1u, 0x50ull, 0x0ull);
    {   /* 00480739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048073au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0048073a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048073du, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0048073d MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00480741u, 5u, 0xfff81ef5e8ull, 0x0ull);
    {   /* 00480741 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x480746u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00480746u);
    s3_instruction(c, 0x00480746u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00480746 MOV ECX,EAX */
    s3_instruction(c, 0x00480748u, 5u, 0xfff831e8e8ull, 0x0ull);
    {   /* 00480748 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x48074du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0048074du);
    s3_instruction(c, 0x0048074du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048074d MOV ECX,EAX */
    s3_instruction(c, 0x0048074fu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0048074f MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00480753u, 5u, 0xfff82b5ae8ull, 0x0ull);
    {   /* 00480753 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x480758u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00480758u);
    s3_instruction(c, 0x00480758u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480758 CMP EAX,EBX */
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
    s3_instruction(c, 0x0048075au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0048075a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0048075du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0048075d MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00480760u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048077c; }  /* 00480760 JE 0x48077c */
    s3_instruction(c, 0x00480762u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00480762 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00480765u, 1u, 0x50ull, 0x0ull);
    {   /* 00480765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480766u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00480766 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00480769u, 5u, 0xfff84b3fe8ull, 0x0ull);
    {   /* 00480769 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x48076eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0048076eu);
    s3_instruction(c, 0x0048076eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048076e CMP EAX,EBX */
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
    s3_instruction(c, 0x00480770u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048077c; }  /* 00480770 JGE 0x48077c */
    s3_instruction(c, 0x00480772u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480772 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480774u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048077c; }  /* 00480774 JE 0x48077c */
    s3_instruction(c, 0x00480776u, 1u, 0x50ull, 0x0ull);
    {   /* 00480776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480777u, 5u, 0x5df668e8ull, 0x0ull);
    {   /* 00480777 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48077cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048077cu);
L_0048077c: ;
    s3_instruction(c, 0x0048077cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0048077c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0048077fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048077f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480780u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00480780 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00480784u, 5u, 0xfff82194e8ull, 0x0ull);
    {   /* 00480784 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x480789u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00480789u);
    s3_instruction(c, 0x00480789u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480789 CMP EAX,EBX */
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
    s3_instruction(c, 0x0048078bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048078b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048078cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480794; }  /* 0048078c JGE 0x480794 */
    s3_instruction(c, 0x0048078eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048078e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048078fu, 5u, 0x5df650e8ull, 0x0ull);
    {   /* 0048078f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x480794u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00480794u);
L_00480794: ;
    s3_instruction(c, 0x00480794u, 2u, 0xff33ull, 0x0ull);
    {   /* 00480794 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00480796: ;
    s3_instruction(c, 0x00480796u, 2u, 0x206aull, 0x0ull);
    {   /* 00480796 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480798u, 1u, 0x58ull, 0x0ull);
    {   /* 00480798 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00480799u, 5u, 0x5e09f2e8ull, 0x0ull);
    {   /* 00480799 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x48079eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0048079eu);
    s3_instruction(c, 0x0048079eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048079e MOV EAX,ESP */
    s3_instruction(c, 0x004807a0u, 1u, 0x53ull, 0x0ull);
    {   /* 004807a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004807a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807a2u, 1u, 0x57ull, 0x0ull);
    {   /* 004807a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807a3u, 5u, 0xfff94314e8ull, 0x0ull);
    {   /* 004807a3 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x4807a8u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x004807a8u);
    s3_instruction(c, 0x004807a8u, 1u, 0x59ull, 0x0ull);
    {   /* 004807a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004807a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004807a9 MOV ECX,ESP */
    s3_instruction(c, 0x004807abu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004807ab MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004807aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004807ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807afu, 5u, 0xfff82bcee8ull, 0x0ull);
    {   /* 004807af CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4807b4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004807b4u);
    s3_instruction(c, 0x004807b4u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004807b4 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004807b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004807b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004807b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004807bbu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 004807bb MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x004807bfu, 5u, 0xfff81e77e8ull, 0x0ull);
    {   /* 004807bf CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4807c4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004807c4u);
    s3_instruction(c, 0x004807c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004807c4 MOV ECX,EAX */
    s3_instruction(c, 0x004807c6u, 5u, 0xfff8316ae8ull, 0x0ull);
    {   /* 004807c6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4807cbu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004807cbu);
    s3_instruction(c, 0x004807cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004807cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807ccu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 004807cc MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x004807d0u, 5u, 0xfff9456be8ull, 0x0ull);
    {   /* 004807d0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4807d5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004807d5u);
    s3_instruction(c, 0x004807d5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004807d5 MOV ESI,EAX */
    s3_instruction(c, 0x004807d7u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004807d7 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004807dau, 1u, 0x50ull, 0x0ull);
    {   /* 004807da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807dbu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 004807db MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x004807dfu, 5u, 0xfff82139e8ull, 0x0ull);
    {   /* 004807df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4807e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004807e4u);
    s3_instruction(c, 0x004807e4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004807e4 ADD ESP,0xc */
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
    s3_instruction(c, 0x004807e7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004807e7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004807e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004807f1; }  /* 004807e9 JGE 0x4807f1 */
    s3_instruction(c, 0x004807ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004807eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807ecu, 5u, 0x5df5f3e8ull, 0x0ull);
    {   /* 004807ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4807f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004807f1u);
L_004807f1: ;
    s3_instruction(c, 0x004807f1u, 2u, 0xf33bull, 0x0ull);
    {   /* 004807f1 CMP ESI,EBX */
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
    s3_instruction(c, 0x004807f3u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480807; }  /* 004807f3 JE 0x480807 */
    s3_instruction(c, 0x004807f5u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004807f5 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004807f8u, 2u, 0xff6aull, 0x0ull);
    {   /* 004807f8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004807fau, 3u, 0x60488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x60u);  /* 004807fa LEA ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x004807fdu, 5u, 0xffff442ce8ull, 0x0ull);
    {   /* 004807fd CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x480802u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00480802u);
    s3_instruction(c, 0x00480802u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00480802 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00480804u, 1u, 0x47ull, 0x0ull);
    {   /* 00480804 INC EDI */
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
    s3_instruction(c, 0x00480805u, 2u, 0x8febull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480796;  /* 00480805 JMP 0x480796 */
L_00480807: ;
    s3_instruction(c, 0x00480807u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00480807 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0048080au, 2u, 0xc33bull, 0x0ull);
    {   /* 0048080a CMP EAX,EBX */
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
    s3_instruction(c, 0x0048080cu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0048080c MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00480810u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480818; }  /* 00480810 JE 0x480818 */
    s3_instruction(c, 0x00480812u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00480812 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480814u, 1u, 0x50ull, 0x0ull);
    {   /* 00480814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480815u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480815 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480818u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480818u);
L_00480818: ;
    s3_instruction(c, 0x00480818u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00480818 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048081bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048081b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048081du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048081d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00480821u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480829; }  /* 00480821 JE 0x480829 */
    s3_instruction(c, 0x00480823u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00480823 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480825u, 1u, 0x50ull, 0x0ull);
    {   /* 00480825 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480826u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480826 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480829u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480829u);
L_00480829: ;
    s3_instruction(c, 0x00480829u, 3u, 0x185d39ull, 0x0ull);
    {   /* 00480829 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x0048082cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0048082c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0048082fu, 6u, 0x30b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b40; }  /* 0048082f JE 0x480b40 */
    s3_instruction(c, 0x00480835u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480835 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480838u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 00480838 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0048083bu, 5u, 0x989680bfull, 0x0ull);
    c->r[7] = 0x989680u;  /* 0048083b MOV EDI,0x989680 */
    s3_instruction(c, 0x00480840u, 2u, 0xc73bull, 0x0ull);
    {   /* 00480840 CMP EAX,EDI */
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
    s3_instruction(c, 0x00480842u, 5u, 0x4c4b400beull, 0x0ull);
    c->r[6] = 0x4c4b400u;  /* 00480842 MOV ESI,0x4c4b400 */
    s3_instruction(c, 0x00480847u, 6u, 0x1458c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480992; }  /* 00480847 JL 0x480992 */
    s3_instruction(c, 0x0048084du, 2u, 0xc63bull, 0x0ull);
    {   /* 0048084d CMP EAX,ESI */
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
    s3_instruction(c, 0x0048084fu, 6u, 0x13d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480992; }  /* 0048084f JGE 0x480992 */
    s3_instruction(c, 0x00480855u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480855 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480858u, 5u, 0xfffa7ee0e8ull, 0x0ull);
    {   /* 00480858 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x48085du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0048085du);
    s3_instruction(c, 0x0048085du, 5u, 0x2710beull, 0x0ull);
    c->r[6] = 0x2710u;  /* 0048085d MOV ESI,0x2710 */
    s3_instruction(c, 0x00480862u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00480862 CDQ */
    s3_instruction(c, 0x00480863u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00480863 MOV ECX,ESI */
    s3_instruction(c, 0x00480865u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x480865u);  /* 00480865 IDIV ECX */
    s3_instruction(c, 0x00480867u, 5u, 0x38e3dull, 0x0ull);
    {   /* 00480867 CMP EAX,0x38e */
        uint32_t a_ = c->r[0], b_ = 0x38eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048086cu, 6u, 0x2ce840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b40; }  /* 0048086c JE 0x480b40 */
    s3_instruction(c, 0x00480872u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00480872 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480875u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00480875 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00480878u, 5u, 0xfffa7ec0e8ull, 0x0ull);
    {   /* 00480878 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x48087du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0048087du);
    s3_instruction(c, 0x0048087du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048087d MOV ECX,EAX */
    s3_instruction(c, 0x0048087fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048087f CDQ */
    s3_instruction(c, 0x00480880u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x480880u);  /* 00480880 IDIV ESI */
    s3_instruction(c, 0x00480882u, 5u, 0x38f3dull, 0x0ull);
    {   /* 00480882 CMP EAX,0x38f */
        uint32_t a_ = c->r[0], b_ = 0x38fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480887u, 6u, 0x2b3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b40; }  /* 00480887 JE 0x480b40 */
    s3_instruction(c, 0x0048088du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0048088d MOV EAX,ECX */
    s3_instruction(c, 0x0048088fu, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 0048088f MOV EDI,0x3e8 */
    s3_instruction(c, 0x00480894u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00480894 CDQ */
    s3_instruction(c, 0x00480895u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00480895 MOV ECX,EDI */
    s3_instruction(c, 0x00480897u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x480897u);  /* 00480897 IDIV ECX */
    s3_instruction(c, 0x00480899u, 5u, 0x15363dull, 0x0ull);
    {   /* 00480899 CMP EAX,0x1536 */
        uint32_t a_ = c->r[0], b_ = 0x1536u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048089eu, 6u, 0x29c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b40; }  /* 0048089e JE 0x480b40 */
    s3_instruction(c, 0x004808a4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004808a4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004808a7u, 3u, 0x345939ull, 0x0ull);
    {   /* 004808a7 CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x004808aau, 6u, 0x2fb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bab; }  /* 004808aa JNE 0x480bab */
    s3_instruction(c, 0x004808b0u, 3u, 0x305939ull, 0x0ull);
    {   /* 004808b0 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x004808b3u, 6u, 0x2f2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bab; }  /* 004808b3 JNE 0x480bab */
    s3_instruction(c, 0x004808b9u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 004808b9 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004808bfu, 3u, 0x10c183ull, 0x0ull);
    {   /* 004808bf ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x004808c2u, 5u, 0xfffa7e76e8ull, 0x0ull);
    {   /* 004808c2 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4808c7u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004808c7u);
    s3_instruction(c, 0x004808c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004808c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004808c8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004808c8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004808cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004808cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004808ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004808cc MOV ECX,ESI */
    s3_instruction(c, 0x004808ceu, 5u, 0x1554c2e8ull, 0x0ull);
    {   /* 004808ce CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x4808d3u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x004808d3u);
    s3_instruction(c, 0x004808d3u, 2u, 0xc933ull, 0x0ull);
    {   /* 004808d3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004808d5u, 3u, 0x45839ull, 0x0ull);
    {   /* 004808d5 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x004808d8u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004808d8 SETE CL */
    s3_instruction(c, 0x004808dbu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 004808db CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x004808deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004808de MOV ESI,ECX */
    s3_instruction(c, 0x004808e0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004808eb; }  /* 004808e0 JE 0x4808eb */
    s3_instruction(c, 0x004808e2u, 1u, 0x53ull, 0x0ull);
    {   /* 004808e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004808e3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004808e3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004808e6u, 5u, 0xfffa8165e8ull, 0x0ull);
    {   /* 004808e6 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4808ebu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004808ebu);
L_004808eb: ;
    s3_instruction(c, 0x004808ebu, 2u, 0xf33bull, 0x0ull);
    {   /* 004808eb CMP ESI,EBX */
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
    s3_instruction(c, 0x004808edu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004808ed MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004808f0u, 6u, 0x2b5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bab; }  /* 004808f0 JNE 0x480bab */
    s3_instruction(c, 0x004808f6u, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 004808f6 MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x004808f9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004808f9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004808fbu, 6u, 0x2bc8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480bbd; }  /* 004808fb JL 0x480bbd */
    s3_instruction(c, 0x00480901u, 2u, 0xc73bull, 0x0ull);
    {   /* 00480901 CMP EAX,EDI */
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
    s3_instruction(c, 0x00480903u, 6u, 0x2b48f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480bbd; }  /* 00480903 JG 0x480bbd */
    s3_instruction(c, 0x00480909u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 00480909 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0048090fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 0048090f ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480912u, 5u, 0xfffa7e26e8ull, 0x0ull);
    {   /* 00480912 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x480917u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00480917u);
    s3_instruction(c, 0x00480917u, 1u, 0x50ull, 0x0ull);
    {   /* 00480917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480918u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00480918 MOV ECX,ESI */
    s3_instruction(c, 0x0048091au, 5u, 0x15410ce8ull, 0x0ull);
    {   /* 0048091a CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x48091fu);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x0048091fu);
    s3_instruction(c, 0x0048091fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048091f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480921u, 6u, 0x212840full, 0x0ull);
    if (c->eflags_zf) { goto L_00480b39; }  /* 00480921 JE 0x480b39 */
    s3_instruction(c, 0x00480927u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480927 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0048092au, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 0048092a MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x0048092du, 2u, 0xc33bull, 0x0ull);
    {   /* 0048092d CMP EAX,EBX */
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
    s3_instruction(c, 0x0048092fu, 6u, 0x26d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480ba2; }  /* 0048092f JL 0x480ba2 */
    s3_instruction(c, 0x00480935u, 5u, 0x803dull, 0x0ull);
    {   /* 00480935 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048093au, 6u, 0x2628f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480ba2; }  /* 0048093a JG 0x480ba2 */
    s3_instruction(c, 0x00480940u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480940 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480943u, 5u, 0xfffa7df5e8ull, 0x0ull);
    {   /* 00480943 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x480948u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00480948u);
    s3_instruction(c, 0x00480948u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00480948 MOV ESI,EAX */
    s3_instruction(c, 0x0048094au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048094a CDQ */
    s3_instruction(c, 0x0048094bu, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 0048094b MOV ECX,0xf4240 */
    s3_instruction(c, 0x00480950u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x480950u);  /* 00480950 IDIV ECX */
    s3_instruction(c, 0x00480952u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480952 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480955u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00480955 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00480958u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480983; }  /* 00480958 JE 0x480983 */
    s3_instruction(c, 0x0048095au, 3u, 0x1f883ull, 0x0ull);
    {   /* 0048095a CMP EAX,0x1 */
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
    s3_instruction(c, 0x0048095du, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480983; }  /* 0048095d JLE 0x480983 */
    s3_instruction(c, 0x0048095fu, 3u, 0x4f883ull, 0x0ull);
    {   /* 0048095f CMP EAX,0x4 */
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
    s3_instruction(c, 0x00480962u, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480983; }  /* 00480962 JLE 0x480983 */
    s3_instruction(c, 0x00480964u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00480964 CMP EAX,0x5 */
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
    s3_instruction(c, 0x00480967u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00480983; }  /* 00480967 JNE 0x480983 */
    s3_instruction(c, 0x00480969u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00480969 MOV EAX,ESI */
    s3_instruction(c, 0x0048096bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048096b CDQ */
    s3_instruction(c, 0x0048096cu, 5u, 0x2710beull, 0x0ull);
    c->r[6] = 0x2710u;  /* 0048096c MOV ESI,0x2710 */
    s3_instruction(c, 0x00480971u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x480971u);  /* 00480971 IDIV ESI */
    s3_instruction(c, 0x00480973u, 5u, 0x1f43dull, 0x0ull);
    {   /* 00480973 CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480978u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00480983; }  /* 00480978 JNE 0x480983 */
    s3_instruction(c, 0x0048097au, 3u, 0x2c5939ull, 0x0ull);
    {   /* 0048097a CMP dword ptr [ECX + 0x2c],EBX */
        uint32_t ad_ = (c->r[1] + 0x2cu);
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
    s3_instruction(c, 0x0048097du, 6u, 0x20d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480b90; }  /* 0048097d JNE 0x480b90 */
L_00480983: ;
    s3_instruction(c, 0x00480983u, 4u, 0x64547983ull, 0x0ull);
    {   /* 00480983 CMP dword ptr [ECX + 0x54],0x64 */
        uint32_t ad_ = (c->r[1] + 0x54u);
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
    s3_instruction(c, 0x00480987u, 6u, 0x20c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480b99; }  /* 00480987 JG 0x480b99 */
    s3_instruction(c, 0x0048098du, 5u, 0x1b1e9ull, 0x0ull);
    goto L_00480b43;  /* 0048098d JMP 0x480b43 */
L_00480992: ;
    s3_instruction(c, 0x00480992u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480992 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480994u, 5u, 0x55d4a80baull, 0x0ull);
    c->r[2] = 0x55d4a80u;  /* 00480994 MOV EDX,0x55d4a80 */
    s3_instruction(c, 0x00480999u, 6u, 0x888c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480a27; }  /* 00480999 JL 0x480a27 */
    s3_instruction(c, 0x0048099fu, 2u, 0xc23bull, 0x0ull);
    {   /* 0048099f CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004809a1u, 6u, 0x808d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480a27; }  /* 004809a1 JGE 0x480a27 */
    s3_instruction(c, 0x004809a7u, 3u, 0x345939ull, 0x0ull);
    {   /* 004809a7 CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x004809aau, 6u, 0x219850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bc9; }  /* 004809aa JNE 0x480bc9 */
    s3_instruction(c, 0x004809b0u, 3u, 0x305939ull, 0x0ull);
    {   /* 004809b0 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x004809b3u, 6u, 0x210850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bc9; }  /* 004809b3 JNE 0x480bc9 */
    s3_instruction(c, 0x004809b9u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 004809b9 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004809bfu, 3u, 0x10c183ull, 0x0ull);
    {   /* 004809bf ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x004809c2u, 5u, 0xfffa7d76e8ull, 0x0ull);
    {   /* 004809c2 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4809c7u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004809c7u);
    s3_instruction(c, 0x004809c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004809c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004809c8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004809c8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004809cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004809cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004809ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004809cc MOV ECX,ESI */
    s3_instruction(c, 0x004809ceu, 5u, 0x1553c2e8ull, 0x0ull);
    {   /* 004809ce CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x4809d3u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x004809d3u);
    s3_instruction(c, 0x004809d3u, 2u, 0xc933ull, 0x0ull);
    {   /* 004809d3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004809d5u, 3u, 0x45839ull, 0x0ull);
    {   /* 004809d5 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x004809d8u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004809d8 SETE CL */
    s3_instruction(c, 0x004809dbu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 004809db CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x004809deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004809de MOV ESI,ECX */
    s3_instruction(c, 0x004809e0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004809ee; }  /* 004809e0 JE 0x4809ee */
    s3_instruction(c, 0x004809e2u, 1u, 0x53ull, 0x0ull);
    {   /* 004809e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004809e3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004809e3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004809e6u, 5u, 0xfffa8065e8ull, 0x0ull);
    {   /* 004809e6 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4809ebu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004809ebu);
    s3_instruction(c, 0x004809ebu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 004809eb MOV dword ptr [EBP + -0x20],EBX */
L_004809ee: ;
    s3_instruction(c, 0x004809eeu, 2u, 0xf33bull, 0x0ull);
    {   /* 004809ee CMP ESI,EBX */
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
    s3_instruction(c, 0x004809f0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004809f0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004809f3u, 6u, 0x1d0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bc9; }  /* 004809f3 JNE 0x480bc9 */
    s3_instruction(c, 0x004809f9u, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 004809f9 MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x004809fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 004809fc CMP EAX,EBX */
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
    s3_instruction(c, 0x004809feu, 6u, 0x1b98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480bbd; }  /* 004809fe JL 0x480bbd */
    s3_instruction(c, 0x00480a04u, 5u, 0x3e83dull, 0x0ull);
    {   /* 00480a04 CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a09u, 6u, 0x1ae8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480bbd; }  /* 00480a09 JG 0x480bbd */
    s3_instruction(c, 0x00480a0fu, 3u, 0x285939ull, 0x0ull);
    {   /* 00480a0f CMP dword ptr [ECX + 0x28],EBX */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x00480a12u, 6u, 0x19c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bb4; }  /* 00480a12 JNE 0x480bb4 */
L_00480a18: ;
    s3_instruction(c, 0x00480a18u, 4u, 0xff407983ull, 0x0ull);
    {   /* 00480a18 CMP dword ptr [ECX + 0x40],-0x1 */
        uint32_t ad_ = (c->r[1] + 0x40u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a1cu, 6u, 0x1cb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bed; }  /* 00480a1c JNE 0x480bed */
    s3_instruction(c, 0x00480a22u, 5u, 0x11ce9ull, 0x0ull);
    goto L_00480b43;  /* 00480a22 JMP 0x480b43 */
L_00480a27: ;
    s3_instruction(c, 0x00480a27u, 2u, 0xc23bull, 0x0ull);
    {   /* 00480a27 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a29u, 5u, 0x56c8cc0beull, 0x0ull);
    c->r[6] = 0x56c8cc0u;  /* 00480a29 MOV ESI,0x56c8cc0 */
    s3_instruction(c, 0x00480a2eu, 2u, 0x537cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480a83; }  /* 00480a2e JL 0x480a83 */
    s3_instruction(c, 0x00480a30u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480a30 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480a32u, 2u, 0x4f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480a83; }  /* 00480a32 JGE 0x480a83 */
    s3_instruction(c, 0x00480a34u, 3u, 0x345939ull, 0x0ull);
    {   /* 00480a34 CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x00480a37u, 6u, 0x1a4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480be1; }  /* 00480a37 JNE 0x480be1 */
    s3_instruction(c, 0x00480a3du, 3u, 0x30418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x30u));  /* 00480a3d MOV EAX,dword ptr [ECX + 0x30] */
    s3_instruction(c, 0x00480a40u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480a40 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480a42u, 6u, 0x1998e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480be1; }  /* 00480a42 JLE 0x480be1 */
    s3_instruction(c, 0x00480a48u, 5u, 0x186a03dull, 0x0ull);
    {   /* 00480a48 CMP EAX,0x186a0 */
        uint32_t a_ = c->r[0], b_ = 0x186a0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a4du, 6u, 0x18e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480be1; }  /* 00480a4d JG 0x480be1 */
    s3_instruction(c, 0x00480a53u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480a53 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480a56u, 5u, 0xfffa7ce2e8ull, 0x0ull);
    {   /* 00480a56 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x480a5bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00480a5bu);
    s3_instruction(c, 0x00480a5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00480a5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a5du, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480a5d MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480a60u, 6u, 0x17b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480be1; }  /* 00480a60 JNE 0x480be1 */
    s3_instruction(c, 0x00480a66u, 3u, 0x1c5939ull, 0x0ull);
    {   /* 00480a66 CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00480a69u, 6u, 0x166850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bd5; }  /* 00480a69 JNE 0x480bd5 */
    s3_instruction(c, 0x00480a6fu, 3u, 0x205939ull, 0x0ull);
    {   /* 00480a6f CMP dword ptr [ECX + 0x20],EBX */
        uint32_t ad_ = (c->r[1] + 0x20u);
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
    s3_instruction(c, 0x00480a72u, 6u, 0x15d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bd5; }  /* 00480a72 JNE 0x480bd5 */
    s3_instruction(c, 0x00480a78u, 3u, 0x285939ull, 0x0ull);
    {   /* 00480a78 CMP dword ptr [ECX + 0x28],EBX */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x00480a7bu, 6u, 0x154850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bd5; }  /* 00480a7b JNE 0x480bd5 */
    s3_instruction(c, 0x00480a81u, 2u, 0x95ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480a18;  /* 00480a81 JMP 0x480a18 */
L_00480a83: ;
    s3_instruction(c, 0x00480a83u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480a83 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480a85u, 5u, 0x57bcf00baull, 0x0ull);
    c->r[2] = 0x57bcf00u;  /* 00480a85 MOV EDX,0x57bcf00 */
    s3_instruction(c, 0x00480a8au, 2u, 0x537cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480adf; }  /* 00480a8a JL 0x480adf */
    s3_instruction(c, 0x00480a8cu, 2u, 0xc23bull, 0x0ull);
    {   /* 00480a8c CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480a8eu, 2u, 0x4f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480adf; }  /* 00480a8e JGE 0x480adf */
    s3_instruction(c, 0x00480a90u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 00480a90 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x00480a93u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480a93 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480a95u, 6u, 0x16a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480c05; }  /* 00480a95 JLE 0x480c05 */
    s3_instruction(c, 0x00480a9bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00480a9b CMP EAX,EDI */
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
    s3_instruction(c, 0x00480a9du, 6u, 0x1628f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00480c05; }  /* 00480a9d JG 0x480c05 */
    s3_instruction(c, 0x00480aa3u, 3u, 0x305939ull, 0x0ull);
    {   /* 00480aa3 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x00480aa6u, 6u, 0x159850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c05; }  /* 00480aa6 JNE 0x480c05 */
    s3_instruction(c, 0x00480aacu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00480aac ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00480aafu, 5u, 0xfffa7c89e8ull, 0x0ull);
    {   /* 00480aaf CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x480ab4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00480ab4u);
    s3_instruction(c, 0x00480ab4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00480ab4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480ab6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480ab6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00480ab9u, 6u, 0x146850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c05; }  /* 00480ab9 JNE 0x480c05 */
    s3_instruction(c, 0x00480abfu, 3u, 0x1c5939ull, 0x0ull);
    {   /* 00480abf CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00480ac2u, 6u, 0x131850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bf9; }  /* 00480ac2 JNE 0x480bf9 */
    s3_instruction(c, 0x00480ac8u, 3u, 0x205939ull, 0x0ull);
    {   /* 00480ac8 CMP dword ptr [ECX + 0x20],EBX */
        uint32_t ad_ = (c->r[1] + 0x20u);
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
    s3_instruction(c, 0x00480acbu, 6u, 0x128850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bf9; }  /* 00480acb JNE 0x480bf9 */
    s3_instruction(c, 0x00480ad1u, 3u, 0x285939ull, 0x0ull);
    {   /* 00480ad1 CMP dword ptr [ECX + 0x28],EBX */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x00480ad4u, 6u, 0x11f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480bf9; }  /* 00480ad4 JNE 0x480bf9 */
    s3_instruction(c, 0x00480adau, 5u, 0xffffff39e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480a18;  /* 00480ada JMP 0x480a18 */
L_00480adf: ;
    s3_instruction(c, 0x00480adfu, 2u, 0xc23bull, 0x0ull);
    {   /* 00480adf CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480ae1u, 5u, 0x58b1140beull, 0x0ull);
    c->r[6] = 0x58b1140u;  /* 00480ae1 MOV ESI,0x58b1140 */
    s3_instruction(c, 0x00480ae6u, 2u, 0x217cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480b09; }  /* 00480ae6 JL 0x480b09 */
    s3_instruction(c, 0x00480ae8u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480ae8 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480aeau, 2u, 0x257dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480b11; }  /* 00480aea JGE 0x480b11 */
    s3_instruction(c, 0x00480aecu, 3u, 0x345939ull, 0x0ull);
    {   /* 00480aec CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x00480aefu, 6u, 0x128850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c1d; }  /* 00480aef JNE 0x480c1d */
    s3_instruction(c, 0x00480af5u, 3u, 0x305939ull, 0x0ull);
    {   /* 00480af5 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x00480af8u, 6u, 0x11f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c1d; }  /* 00480af8 JNE 0x480c1d */
    s3_instruction(c, 0x00480afeu, 3u, 0x1c5939ull, 0x0ull);
    {   /* 00480afe CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00480b01u, 6u, 0x10a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480c11; }  /* 00480b01 JLE 0x480c11 */
    s3_instruction(c, 0x00480b07u, 2u, 0x3aebull, 0x0ull);
    goto L_00480b43;  /* 00480b07 JMP 0x480b43 */
L_00480b09: ;
    s3_instruction(c, 0x00480b09u, 2u, 0xc63bull, 0x0ull);
    {   /* 00480b09 CMP EAX,ESI */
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
    s3_instruction(c, 0x00480b0bu, 6u, 0x1308c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00480c41; }  /* 00480b0b JL 0x480c41 */
L_00480b11: ;
    s3_instruction(c, 0x00480b11u, 5u, 0x59a53803dull, 0x0ull);
    {   /* 00480b11 CMP EAX,0x59a5380 */
        uint32_t a_ = c->r[0], b_ = 0x59a5380u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480b16u, 6u, 0x1258d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00480c41; }  /* 00480b16 JGE 0x480c41 */
    s3_instruction(c, 0x00480b1cu, 3u, 0x345939ull, 0x0ull);
    {   /* 00480b1c CMP dword ptr [ECX + 0x34],EBX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x00480b1fu, 6u, 0x110850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c35; }  /* 00480b1f JNE 0x480c35 */
    s3_instruction(c, 0x00480b25u, 3u, 0x305939ull, 0x0ull);
    {   /* 00480b25 CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x00480b28u, 6u, 0x107850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00480c35; }  /* 00480b28 JNE 0x480c35 */
    s3_instruction(c, 0x00480b2eu, 3u, 0x1c5939ull, 0x0ull);
    {   /* 00480b2e CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00480b31u, 6u, 0xf28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00480c29; }  /* 00480b31 JLE 0x480c29 */
    s3_instruction(c, 0x00480b37u, 2u, 0xaebull, 0x0ull);
    goto L_00480b43;  /* 00480b37 JMP 0x480b43 */
L_00480b39: ;
    s3_instruction(c, 0x00480b39u, 7u, 0x4f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4u));  /* 00480b39 MOV dword ptr [EBP + -0x10],0x4 */
L_00480b40: ;
    s3_instruction(c, 0x00480b40u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480b40 MOV ECX,dword ptr [EBP + 0x10] */
L_00480b43: ;
    s3_instruction(c, 0x00480b43u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00480b43 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00480b46u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480b46 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480b48u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00480b48 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00480b4cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480b57; }  /* 00480b4c JE 0x480b57 */
    s3_instruction(c, 0x00480b4eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00480b4e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480b50u, 1u, 0x50ull, 0x0ull);
    {   /* 00480b50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480b51u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480b51 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480b54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480b54u);
    s3_instruction(c, 0x00480b54u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00480b54 MOV ECX,dword ptr [EBP + 0x10] */
L_00480b57: ;
    s3_instruction(c, 0x00480b57u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00480b57 CMP ECX,EBX */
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
    s3_instruction(c, 0x00480b59u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00480b59 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00480b5cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480b6a; }  /* 00480b5c JE 0x480b6a */
    s3_instruction(c, 0x00480b5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00480b5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480b5fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00480b5f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00480b62u, 5u, 0xffff3437e8ull, 0x0ull);
    {   /* 00480b62 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x480b67u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00480b67u);
    s3_instruction(c, 0x00480b67u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 00480b67 MOV dword ptr [EBP + 0x10],EBX */
L_00480b6a: ;
    s3_instruction(c, 0x00480b6au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00480b6a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00480b6du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00480b6d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00480b71u, 2u, 0xc33bull, 0x0ull);
    {   /* 00480b71 CMP EAX,EBX */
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
    s3_instruction(c, 0x00480b73u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00480b7b; }  /* 00480b73 JE 0x480b7b */
    s3_instruction(c, 0x00480b75u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00480b75 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00480b77u, 1u, 0x50ull, 0x0ull);
    {   /* 00480b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00480b78u, 3u, 0x851ffull, 0x0ull);
    {   /* 00480b78 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x480b7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00480b7bu);
L_00480b7b: ;
    s3_instruction(c, 0x00480b7bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00480b7b MOV EAX,dword ptr [EBP + -0x10] */
L_00480b7e: ;
    s3_instruction(c, 0x00480b7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00480b7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00480b81u, 3u, 0x98658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff98u);  /* 00480b81 LEA ESP,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00480b84u, 1u, 0x5full, 0x0ull);
    {   /* 00480b84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00480b85u, 1u, 0x5eull, 0x0ull);
    {   /* 00480b85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00480b86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00480b86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00480b8du, 1u, 0x5bull, 0x0ull);
    {   /* 00480b8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00480b8eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00480b8e LEAVE */
    s3_instruction(c, 0x00480b8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00480b8f RET */
L_00480b90: ;
    s3_instruction(c, 0x00480b90u, 7u, 0x7f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x7u));  /* 00480b90 MOV dword ptr [EBP + -0x10],0x7 */
    s3_instruction(c, 0x00480b97u, 2u, 0xaaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480b97 JMP 0x480b43 */
L_00480b99: ;
    s3_instruction(c, 0x00480b99u, 7u, 0x12f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x12u));  /* 00480b99 MOV dword ptr [EBP + -0x10],0x12 */
    s3_instruction(c, 0x00480ba0u, 2u, 0xa1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480ba0 JMP 0x480b43 */
L_00480ba2: ;
    s3_instruction(c, 0x00480ba2u, 7u, 0x5f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x5u));  /* 00480ba2 MOV dword ptr [EBP + -0x10],0x5 */
    s3_instruction(c, 0x00480ba9u, 2u, 0x98ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480ba9 JMP 0x480b43 */
L_00480bab: ;
    s3_instruction(c, 0x00480babu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00480bab MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00480bb2u, 2u, 0x8febull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bb2 JMP 0x480b43 */
L_00480bb4: ;
    s3_instruction(c, 0x00480bb4u, 7u, 0xbf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xbu));  /* 00480bb4 MOV dword ptr [EBP + -0x10],0xb */
    s3_instruction(c, 0x00480bbbu, 2u, 0x86ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bbb JMP 0x480b43 */
L_00480bbd: ;
    s3_instruction(c, 0x00480bbdu, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 00480bbd MOV dword ptr [EBP + -0x10],0x2 */
    s3_instruction(c, 0x00480bc4u, 5u, 0xffffff7ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bc4 JMP 0x480b43 */
L_00480bc9: ;
    s3_instruction(c, 0x00480bc9u, 7u, 0x8f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x8u));  /* 00480bc9 MOV dword ptr [EBP + -0x10],0x8 */
    s3_instruction(c, 0x00480bd0u, 5u, 0xffffff6ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bd0 JMP 0x480b43 */
L_00480bd5: ;
    s3_instruction(c, 0x00480bd5u, 7u, 0xef045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xeu));  /* 00480bd5 MOV dword ptr [EBP + -0x10],0xe */
    s3_instruction(c, 0x00480bdcu, 5u, 0xffffff62e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bdc JMP 0x480b43 */
L_00480be1: ;
    s3_instruction(c, 0x00480be1u, 7u, 0xdf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xdu));  /* 00480be1 MOV dword ptr [EBP + -0x10],0xd */
    s3_instruction(c, 0x00480be8u, 5u, 0xffffff56e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480be8 JMP 0x480b43 */
L_00480bed: ;
    s3_instruction(c, 0x00480bedu, 7u, 0xcf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xcu));  /* 00480bed MOV dword ptr [EBP + -0x10],0xc */
    s3_instruction(c, 0x00480bf4u, 5u, 0xffffff4ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480bf4 JMP 0x480b43 */
L_00480bf9: ;
    s3_instruction(c, 0x00480bf9u, 7u, 0x11f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x11u));  /* 00480bf9 MOV dword ptr [EBP + -0x10],0x11 */
    s3_instruction(c, 0x00480c00u, 5u, 0xffffff3ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c00 JMP 0x480b43 */
L_00480c05: ;
    s3_instruction(c, 0x00480c05u, 7u, 0x10f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x10u));  /* 00480c05 MOV dword ptr [EBP + -0x10],0x10 */
    s3_instruction(c, 0x00480c0cu, 5u, 0xffffff32e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c0c JMP 0x480b43 */
L_00480c11: ;
    s3_instruction(c, 0x00480c11u, 7u, 0x14f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x14u));  /* 00480c11 MOV dword ptr [EBP + -0x10],0x14 */
    s3_instruction(c, 0x00480c18u, 5u, 0xffffff26e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c18 JMP 0x480b43 */
L_00480c1d: ;
    s3_instruction(c, 0x00480c1du, 7u, 0x13f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x13u));  /* 00480c1d MOV dword ptr [EBP + -0x10],0x13 */
    s3_instruction(c, 0x00480c24u, 5u, 0xffffff1ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c24 JMP 0x480b43 */
L_00480c29: ;
    s3_instruction(c, 0x00480c29u, 7u, 0x16f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x16u));  /* 00480c29 MOV dword ptr [EBP + -0x10],0x16 */
    s3_instruction(c, 0x00480c30u, 5u, 0xffffff0ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c30 JMP 0x480b43 */
L_00480c35: ;
    s3_instruction(c, 0x00480c35u, 7u, 0x15f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x15u));  /* 00480c35 MOV dword ptr [EBP + -0x10],0x15 */
    s3_instruction(c, 0x00480c3cu, 5u, 0xffffff02e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c3c JMP 0x480b43 */
L_00480c41: ;
    s3_instruction(c, 0x00480c41u, 7u, 0x17f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x17u));  /* 00480c41 MOV dword ptr [EBP + -0x10],0x17 */
    s3_instruction(c, 0x00480c48u, 5u, 0xfffffef6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00480b43;  /* 00480c48 JMP 0x480b43 */
}
void fn_00481b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00481b78u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00481b78 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00481b7du, 1u, 0x56ull, 0x0ull);
    {   /* 00481b7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00481b7eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00481b7e MOV ESI,ECX */
    s3_instruction(c, 0x00481b80u, 6u, 0xaf236c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf236cu));  /* 00481b80 MOV dword ptr [ESI],0xaf236c */
    s3_instruction(c, 0x00481b86u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00481b94; }  /* 00481b86 JE 0x481b94 */
    s3_instruction(c, 0x00481b88u, 6u, 0xbf68cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68ccu);  /* 00481b88 MOV ECX,dword ptr [0xbf68cc] */
    s3_instruction(c, 0x00481b8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00481b8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00481b8fu, 5u, 0xb4e8ull, 0x0ull);
    {   /* 00481b8f CALL 0x481c48 */
        c->r[4] -= 4; wr32(c->r[4], 0x481b94u);
        recomp_call(c, 0x481c48u);
    }
    s3_verify_return(c, 0x00481b94u);
L_00481b94: ;
    s3_instruction(c, 0x00481b94u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00481b94 MOV EAX,ESI */
    s3_instruction(c, 0x00481b96u, 1u, 0x5eull, 0x0ull);
    {   /* 00481b96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00481b97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00481b97 RET 0x4 */
}
void fn_0048314d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048314du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0048314d RET 0x4 */
}
void fn_00483150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483150u, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 00483150 LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00483154u, 5u, 0xfff83186e8ull, 0x0ull);
    {   /* 00483154 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x483159u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00483159u);
    s3_instruction(c, 0x00483159u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00483159 RET 0x8 */
}
void fn_0048315c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048315cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0048315c RET 0x8 */
}
void fn_0048315f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048315fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0048315f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483161u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00483161 RET */
}
void fn_00483162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483162u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00483162 RET 0x4 */
}
void fn_00483165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483165u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00483165 RET */
}
void fn_00483166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483166u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00483166 RET 0x4 */
}
void fn_0048337e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048337eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0048337e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00483382u, 6u, 0xc8813bull, 0x0ull);
    {   /* 00483382 CMP EAX,dword ptr [ECX + 0xc8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483388u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004833a0; }  /* 00483388 JNE 0x4833a0 */
    s3_instruction(c, 0x0048338au, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 0048338a MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0048338eu, 6u, 0x500c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x5u));  /* 0048338e MOV dword ptr [EAX],0x5 */
    s3_instruction(c, 0x00483394u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00483394 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00483398u, 6u, 0x14f00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x14fu));  /* 00483398 MOV dword ptr [EAX],0x14f */
    s3_instruction(c, 0x0048339eu, 2u, 0xaebull, 0x0ull);
    goto L_004833aa;  /* 0048339e JMP 0x4833aa */
L_004833a0: ;
    s3_instruction(c, 0x004833a0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004833a0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004833a4u, 6u, 0x4000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x40u));  /* 004833a4 MOV dword ptr [EAX],0x40 */
L_004833aa: ;
    s3_instruction(c, 0x004833aau, 7u, 0x650440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x65u));  /* 004833aa MOV dword ptr [EAX + 0x4],0x65 */
    s3_instruction(c, 0x004833b1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004833b1 RET 0xc */
}
void fn_004833b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004833b4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004833b4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004833b8u, 3u, 0xfe883ull, 0x0ull);
    {   /* 004833b8 SUB EAX,0xf */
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
    s3_instruction(c, 0x004833bbu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004833d9; }  /* 004833bb JE 0x4833d9 */
    s3_instruction(c, 0x004833bdu, 1u, 0x48ull, 0x0ull);
    {   /* 004833bd DEC EAX */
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
    s3_instruction(c, 0x004833beu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004833ce; }  /* 004833be JE 0x4833ce */
    s3_instruction(c, 0x004833c0u, 1u, 0x48ull, 0x0ull);
    {   /* 004833c0 DEC EAX */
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
    s3_instruction(c, 0x004833c1u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004833e2; }  /* 004833c1 JNE 0x4833e2 */
    s3_instruction(c, 0x004833c3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004833c3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004833c7u, 5u, 0x128e8ull, 0x0ull);
    {   /* 004833c7 CALL 0x4834f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4833ccu);
        CALL_FN(004834f4);
    }
    s3_verify_return(c, 0x004833ccu);
    s3_instruction(c, 0x004833ccu, 2u, 0x14ebull, 0x0ull);
    goto L_004833e2;  /* 004833cc JMP 0x4833e2 */
L_004833ce: ;
    s3_instruction(c, 0x004833ceu, 4u, 0x82474ffull, 0x0ull);
    {   /* 004833ce PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004833d2u, 5u, 0xefe8ull, 0x0ull);
    {   /* 004833d2 CALL 0x4834c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4833d7u);
        CALL_FN(004834c6);
    }
    s3_verify_return(c, 0x004833d7u);
    s3_instruction(c, 0x004833d7u, 2u, 0x9ebull, 0x0ull);
    goto L_004833e2;  /* 004833d7 JMP 0x4833e2 */
L_004833d9: ;
    s3_instruction(c, 0x004833d9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004833d9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004833ddu, 5u, 0xde8ull, 0x0ull);
    {   /* 004833dd CALL 0x4833ef */
        c->r[4] -= 4; wr32(c->r[4], 0x4833e2u);
        CALL_FN(004833ef);
    }
    s3_verify_return(c, 0x004833e2u);
L_004833e2: ;
    s3_instruction(c, 0x004833e2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004833e2 RET 0x8 */
}
void fn_004833e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004833e5u, 2u, 0x6aull, 0x0ull);
    {   /* 004833e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004833e7u, 5u, 0x55d0dde8ull, 0x0ull);
    {   /* 004833e7 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4833ecu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004833ecu);
    s3_instruction(c, 0x004833ecu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004833ec RET 0x8 */
}
void fn_004833ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004833efu, 5u, 0xa7f998b8ull, 0x0ull);
    c->r[0] = 0xa7f998u;  /* 004833ef MOV EAX,0xa7f998 */
    s3_instruction(c, 0x004833f4u, 5u, 0x5dd79fe8ull, 0x0ull);
    {   /* 004833f4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4833f9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004833f9u);
    s3_instruction(c, 0x004833f9u, 3u, 0xcec83ull, 0x0ull);
    {   /* 004833f9 SUB ESP,0xc */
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
    s3_instruction(c, 0x004833fcu, 1u, 0x53ull, 0x0ull);
    {   /* 004833fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004833fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004833fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004833feu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004833fe MOV EBX,ECX */
    s3_instruction(c, 0x00483400u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00483400 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00483403u, 1u, 0x57ull, 0x0ull);
    {   /* 00483403 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483404u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00483404 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00483407u, 5u, 0xfff831e7e8ull, 0x0ull);
    {   /* 00483407 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x48340cu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0048340cu);
    s3_instruction(c, 0x0048340cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0048340c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048340fu, 3u, 0xf0be0full, 0x0ull);
    c->r[6] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 0048340f MOVSX ESI,AL */
    s3_instruction(c, 0x00483412u, 5u, 0xfff831dce8ull, 0x0ull);
    {   /* 00483412 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x483417u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00483417u);
    s3_instruction(c, 0x00483417u, 3u, 0x875ffull, 0x0ull);
    {   /* 00483417 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048341au, 3u, 0xf8be0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 0048341a MOVSX EDI,AL */
    s3_instruction(c, 0x0048341du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0048341d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00483420u, 1u, 0x50ull, 0x0ull);
    {   /* 00483420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483421u, 5u, 0x5ffd3e8ull, 0x0ull);
    {   /* 00483421 CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x483426u);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x00483426u);
    s3_instruction(c, 0x00483426u, 1u, 0x59ull, 0x0ull);
    {   /* 00483426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483427u, 1u, 0x59ull, 0x0ull);
    {   /* 00483427 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483428u, 7u, 0x1d4b3848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[6] * 4u + 0x1d4u));  /* 00483428 MOV EAX,dword ptr [EBX + ESI*0x4 + 0x1d4] */
    s3_instruction(c, 0x0048342fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0048342f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00483432u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00483432 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483436u, 7u, 0x1d4b3b48dull, 0x0ull);
    c->r[6] = (c->r[3] + c->r[6] * 4u + 0x1d4u);  /* 00483436 LEA ESI,dword ptr [EBX + ESI*0x4 + 0x1d4] */
    s3_instruction(c, 0x0048343du, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 0048343d SHL EDI,0x4 */
    s3_instruction(c, 0x00483440u, 4u, 0xf0385c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[7] + 0xfffffff0u);  /* 00483440 LEA EBX,dword ptr [EAX + EDI*0x1 + -0x10] */
    s3_instruction(c, 0x00483444u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00483444 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00483446u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00483446 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x483449u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483449u);
    s3_instruction(c, 0x00483449u, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 00483449 MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x0048344cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0048344c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048344fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048344f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483450u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00483450 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00483452u, 4u, 0xf0384c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] + 0xfffffff0u);  /* 00483452 LEA ECX,dword ptr [EAX + EDI*0x1 + -0x10] */
    s3_instruction(c, 0x00483456u, 5u, 0xfffa4e2ae8ull, 0x0ull);
    {   /* 00483456 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x48345bu);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x0048345bu);
    s3_instruction(c, 0x0048345bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0048345b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0048345eu, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 0048345e MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00483464u, 2u, 0x6aull, 0x0ull);
    {   /* 00483464 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483466u, 2u, 0x16aull, 0x0ull);
    {   /* 00483466 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483468u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00483468 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0048346bu, 5u, 0xfffa52cde8ull, 0x0ull);
    {   /* 0048346b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x483470u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00483470u);
    s3_instruction(c, 0x00483470u, 1u, 0x50ull, 0x0ull);
    {   /* 00483470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483471u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00483471 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00483474u, 1u, 0x50ull, 0x0ull);
    {   /* 00483474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483475u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00483475 MOV ECX,EBX */
    s3_instruction(c, 0x00483477u, 5u, 0x15075ce8ull, 0x0ull);
    {   /* 00483477 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x48347cu);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x0048347cu);
    s3_instruction(c, 0x0048347cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0048347c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0048347eu, 2u, 0x30ffull, 0x0ull);
    {   /* 0048347e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483480u, 4u, 0xf8397c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[7] + 0xfffffff8u);  /* 00483480 LEA EDI,dword ptr [ECX + EDI*0x1 + -0x8] */
    s3_instruction(c, 0x00483484u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00483484 MOV ECX,EDI */
    s3_instruction(c, 0x00483486u, 5u, 0xfff81d5ae8ull, 0x0ull);
    {   /* 00483486 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x48348bu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0048348bu);
    s3_instruction(c, 0x0048348bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0048348b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048348eu, 2u, 0xf633ull, 0x0ull);
    {   /* 0048348e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483490u, 2u, 0xc63bull, 0x0ull);
    {   /* 00483490 CMP EAX,ESI */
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
    s3_instruction(c, 0x00483492u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048349a; }  /* 00483492 JE 0x48349a */
    s3_instruction(c, 0x00483494u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483494 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483496u, 1u, 0x50ull, 0x0ull);
    {   /* 00483496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483497u, 3u, 0x851ffull, 0x0ull);
    {   /* 00483497 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x48349au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048349au);
L_0048349a: ;
    s3_instruction(c, 0x0048349au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0048349a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048349du, 1u, 0x56ull, 0x0ull);
    {   /* 0048349d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048349eu, 5u, 0x55d026e8ull, 0x0ull);
    {   /* 0048349e CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4834a3u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004834a3u);
    s3_instruction(c, 0x004834a3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004834a3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004834a7u, 3u, 0xec7539ull, 0x0ull);
    {   /* 004834a7 CMP dword ptr [EBP + -0x14],ESI */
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
    s3_instruction(c, 0x004834aau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004834b5; }  /* 004834aa JE 0x4834b5 */
    s3_instruction(c, 0x004834acu, 1u, 0x56ull, 0x0ull);
    {   /* 004834ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004834adu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004834ad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004834b0u, 5u, 0xfffa559be8ull, 0x0ull);
    {   /* 004834b0 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4834b5u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004834b5u);
L_004834b5: ;
    s3_instruction(c, 0x004834b5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004834b5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004834b8u, 1u, 0x5full, 0x0ull);
    {   /* 004834b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004834b9u, 1u, 0x5eull, 0x0ull);
    {   /* 004834b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004834bau, 1u, 0x5bull, 0x0ull);
    {   /* 004834ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004834bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004834bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004834c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004834c2 LEAVE */
    s3_instruction(c, 0x004834c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004834c3 RET 0x4 */
}
void fn_004834c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004834c6u, 1u, 0x56ull, 0x0ull);
    {   /* 004834c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004834c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004834c7 MOV ESI,ECX */
    s3_instruction(c, 0x004834c9u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004834c9 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004834cdu, 1u, 0x57ull, 0x0ull);
    {   /* 004834cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004834ceu, 5u, 0xfff83120e8ull, 0x0ull);
    {   /* 004834ce CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4834d3u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004834d3u);
    s3_instruction(c, 0x004834d3u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004834d3 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004834d7u, 3u, 0xf8be0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 004834d7 MOVSX EDI,AL */
    s3_instruction(c, 0x004834dau, 5u, 0xfff8314ae8ull, 0x0ull);
    {   /* 004834da CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4834dfu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004834dfu);
    s3_instruction(c, 0x004834dfu, 2u, 0x6aull, 0x0ull);
    {   /* 004834df PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004834e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004834e1 MOV ECX,ESI */
    s3_instruction(c, 0x004834e3u, 7u, 0x1dcbe8489ull, 0x0ull);
    wr32((c->r[6] + c->r[7] * 4u + 0x1dcu), (uint32_t)(c->r[0]));  /* 004834e3 MOV dword ptr [ESI + EDI*0x4 + 0x1dc],EAX */
    s3_instruction(c, 0x004834eau, 5u, 0x55cfdae8ull, 0x0ull);
    {   /* 004834ea CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4834efu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004834efu);
    s3_instruction(c, 0x004834efu, 1u, 0x5full, 0x0ull);
    {   /* 004834ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004834f0u, 1u, 0x5eull, 0x0ull);
    {   /* 004834f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004834f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004834f1 RET 0x4 */
}
void fn_004834f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004834f4u, 5u, 0xa7f9b4b8ull, 0x0ull);
    c->r[0] = 0xa7f9b4u;  /* 004834f4 MOV EAX,0xa7f9b4 */
    s3_instruction(c, 0x004834f9u, 5u, 0x5dd69ae8ull, 0x0ull);
    {   /* 004834f9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4834feu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004834feu);
    s3_instruction(c, 0x004834feu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 004834fe SUB ESP,0x18 */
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
    s3_instruction(c, 0x00483501u, 1u, 0x53ull, 0x0ull);
    {   /* 00483501 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483502u, 1u, 0x56ull, 0x0ull);
    {   /* 00483502 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483503u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00483503 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483505u, 1u, 0x57ull, 0x0ull);
    {   /* 00483505 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483506u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00483506 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00483509u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00483509 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0048350cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0048350c MOV dword ptr [EBP + -0x4],EBX */
L_0048350f: ;
    s3_instruction(c, 0x0048350fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0048350f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00483512u, 6u, 0x1d8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1d8u));  /* 00483512 MOV EAX,dword ptr [EAX + 0x1d8] */
    s3_instruction(c, 0x00483518u, 4u, 0x403448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] + 0x4u));  /* 00483518 MOV EAX,dword ptr [EBX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x0048351cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048351c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048351eu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483547; }  /* 0048351e JE 0x483547 */
    s3_instruction(c, 0x00483520u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00483520 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00483523u, 5u, 0xfffa5215e8ull, 0x0ull);
    {   /* 00483523 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x483528u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00483528u);
    s3_instruction(c, 0x00483528u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00483528 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0048352eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048352e MOV ESI,EAX */
    s3_instruction(c, 0x00483530u, 1u, 0x56ull, 0x0ull);
    {   /* 00483530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483531u, 5u, 0x15779de8ull, 0x0ull);
    {   /* 00483531 CALL 0x5dacd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x483536u);
        recomp_call(c, 0x5dacd3u);
    }
    s3_verify_return(c, 0x00483536u);
    s3_instruction(c, 0x00483536u, 2u, 0xff6aull, 0x0ull);
    {   /* 00483536 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483538u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00483538 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048353bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0048353b MOV EDI,EAX */
    s3_instruction(c, 0x0048353du, 5u, 0x34bbe8ull, 0x0ull);
    {   /* 0048353d CALL 0x4869fd */
        c->r[4] -= 4; wr32(c->r[4], 0x483542u);
        recomp_call(c, 0x4869fdu);
    }
    s3_verify_return(c, 0x00483542u);
    s3_instruction(c, 0x00483542u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00483542 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00483544u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00483544 MOV dword ptr [EAX + 0x4],EDI */
L_00483547: ;
    s3_instruction(c, 0x00483547u, 3u, 0x10c383ull, 0x0ull);
    {   /* 00483547 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    s3_instruction(c, 0x0048354au, 3u, 0x50fb83ull, 0x0ull);
    {   /* 0048354a CMP EBX,0x50 */
        uint32_t a_ = c->r[3], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048354du, 2u, 0xc07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0048350f; }  /* 0048354d JL 0x48350f */
    s3_instruction(c, 0x0048354fu, 2u, 0x7b6aull, 0x0ull);
    {   /* 0048354f PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483551u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00483551 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00483554u, 5u, 0x269475e8ull, 0x0ull);
    {   /* 00483554 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x483559u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00483559u);
    s3_instruction(c, 0x00483559u, 2u, 0x146aull, 0x0ull);
    {   /* 00483559 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048355bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0048355b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0048355eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048355e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483562u, 5u, 0xfff82fe2e8ull, 0x0ull);
    {   /* 00483562 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x483567u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00483567u);
    s3_instruction(c, 0x00483567u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483567 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048356au, 2u, 0xc085ull, 0x0ull);
    {   /* 0048356a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048356cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00483572; }  /* 0048356c JNE 0x483572 */
    s3_instruction(c, 0x0048356eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0048356e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483570u, 2u, 0x3ebull, 0x0ull);
    goto L_00483575;  /* 00483570 JMP 0x483575 */
L_00483572: ;
    s3_instruction(c, 0x00483572u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00483572 MOV EDI,dword ptr [EAX + -0x4] */
L_00483575: ;
    s3_instruction(c, 0x00483575u, 1u, 0x57ull, 0x0ull);
    {   /* 00483575 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483576u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00483576 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00483579u, 5u, 0xfff82fcbe8ull, 0x0ull);
    {   /* 00483579 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x48357eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0048357eu);
    s3_instruction(c, 0x0048357eu, 2u, 0xf633ull, 0x0ull);
    {   /* 0048357e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483580u, 2u, 0xff85ull, 0x0ull);
    {   /* 00483580 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483582u, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004835a6; }  /* 00483582 JLE 0x4835a6 */
L_00483584: ;
    s3_instruction(c, 0x00483584u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483584 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483587u, 3u, 0xf034ffull, 0x0ull);
    {   /* 00483587 PUSH dword ptr [EAX + ESI*0x8] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048358au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0048358a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0048358du, 5u, 0xfff83014e8ull, 0x0ull);
    {   /* 0048358d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x483592u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00483592u);
    s3_instruction(c, 0x00483592u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483592 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483595u, 4u, 0x4f074ffull, 0x0ull);
    {   /* 00483595 PUSH dword ptr [EAX + ESI*0x8 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483599u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00483599 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0048359cu, 5u, 0xfff83005e8ull, 0x0ull);
    {   /* 0048359c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4835a1u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004835a1u);
    s3_instruction(c, 0x004835a1u, 1u, 0x46ull, 0x0ull);
    {   /* 004835a1 INC ESI */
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
    s3_instruction(c, 0x004835a2u, 2u, 0xf73bull, 0x0ull);
    {   /* 004835a2 CMP ESI,EDI */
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
    s3_instruction(c, 0x004835a4u, 2u, 0xde7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00483584; }  /* 004835a4 JL 0x483584 */
L_004835a6: ;
    s3_instruction(c, 0x004835a6u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 004835a6 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x004835acu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004835ac LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004835afu, 1u, 0x50ull, 0x0ull);
    {   /* 004835af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004835b0u, 5u, 0x12dc6e8ull, 0x0ull);
    {   /* 004835b0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x4835b5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x004835b5u);
    s3_instruction(c, 0x004835b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004835b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004835b8u, 2u, 0x6aull, 0x0ull);
    {   /* 004835b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004835bau, 10u, 0x1000001d081c7ull, 0x0ull);
    wr32((c->r[1] + 0x1d0u), (uint32_t)(0x1u));  /* 004835ba MOV dword ptr [ECX + 0x1d0],0x1 */
    s3_instruction(c, 0x004835c4u, 5u, 0x55cf00e8ull, 0x0ull);
    {   /* 004835c4 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4835c9u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004835c9u);
    s3_instruction(c, 0x004835c9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004835c9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004835cdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004835cd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004835d0u, 5u, 0xfffa571ce8ull, 0x0ull);
    {   /* 004835d0 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4835d5u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004835d5u);
    s3_instruction(c, 0x004835d5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004835d5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004835d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004835d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004835dcu, 5u, 0x33fae8ull, 0x0ull);
    {   /* 004835dc CALL 0x4869db */
        c->r[4] -= 4; wr32(c->r[4], 0x4835e1u);
        recomp_call(c, 0x4869dbu);
    }
    s3_verify_return(c, 0x004835e1u);
    s3_instruction(c, 0x004835e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004835e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004835e4u, 1u, 0x5full, 0x0ull);
    {   /* 004835e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004835e5u, 1u, 0x5eull, 0x0ull);
    {   /* 004835e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004835e6u, 1u, 0x5bull, 0x0ull);
    {   /* 004835e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004835e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004835e7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004835eeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004835ee LEAVE */
    s3_instruction(c, 0x004835efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004835ef RET 0x4 */
}
