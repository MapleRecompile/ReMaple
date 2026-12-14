#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004b002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b002fu, 1u, 0x59ull, 0x0ull);
    {   /* 004b002f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004b0030u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004b0038; }  /* 004b0030 JGE 0x4b0038 */
    s3_instruction(c, 0x004b0032u, 1u, 0x50ull, 0x0ull);
    {   /* 004b0032 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b0033u, 5u, 0x5afdace8ull, 0x0ull);
    {   /* 004b0033 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0038u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004b0038u);
L_004b0038: ;
    s3_instruction(c, 0x004b0038u, 2u, 0x6aull, 0x0ull);
    {   /* 004b0038 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b003au, 2u, 0x6aull, 0x0ull);
    {   /* 004b003a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b003cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004b003c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004b003fu, 1u, 0x50ull, 0x0ull);
    {   /* 004b003f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b0040u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004b0040 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004b0043u, 1u, 0x50ull, 0x0ull);
    {   /* 004b0043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b0044u, 1u, 0x51ull, 0x0ull);
    {   /* 004b0044 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b0045u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004b0045 MOV EAX,ESP */
    s3_instruction(c, 0x004b0047u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004b0047 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004b004au, 5u, 0x4e568ull, 0x0ull);
    {   /* 004b004a PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b004fu, 1u, 0x50ull, 0x0ull);
    {   /* 004b004f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b0050u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004b0050 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004b0054u, 5u, 0x2ee7ace8ull, 0x0ull);
    {   /* 004b0054 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0059u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004b0059u);
    s3_instruction(c, 0x004b0059u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b0059 MOV ECX,EAX */
    s3_instruction(c, 0x004b005bu, 5u, 0xfff56232e8ull, 0x0ull);
    {   /* 004b005b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0060u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004b0060u);
    s3_instruction(c, 0x004b0060u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004b0060 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004b0063u, 1u, 0x50ull, 0x0ull);
    {   /* 004b0063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b0064u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004b0064 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004b0068u, 5u, 0xfff56405e8ull, 0x0ull);
    {   /* 004b0068 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b006du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004b006du);
    s3_instruction(c, 0x004b006du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b006d MOV ECX,EAX */
    s3_instruction(c, 0x004b006fu, 5u, 0xfff5260ce8ull, 0x0ull);
    {   /* 004b006f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0074u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004b0074u);
    s3_instruction(c, 0x004b0074u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b0074 MOV ECX,EAX */
    s3_instruction(c, 0x004b0076u, 5u, 0xfff53a18e8ull, 0x0ull);
    {   /* 004b0076 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b007bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004b007bu);
    s3_instruction(c, 0x004b007bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b007b MOV ECX,EAX */
    s3_instruction(c, 0x004b007du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004b007d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004b0081u, 5u, 0xfff5322ce8ull, 0x0ull);
    {   /* 004b0081 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0086u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004b0086u);
    s3_instruction(c, 0x004b0086u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004b0086 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004b0089u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004b0089 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004b008cu, 6u, 0x5908f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x590u);  /* 004b008c LEA ECX,dword ptr [EDI + 0x590] */
    s3_instruction(c, 0x004b0092u, 1u, 0x50ull, 0x0ull);
    {   /* 004b0092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b0093u, 5u, 0xfff55215e8ull, 0x0ull);
    {   /* 004b0093 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0098u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x004b0098u);
    s3_instruction(c, 0x004b0098u, 2u, 0xc085ull, 0x0ull);
    {   /* 004b0098 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b009au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004b00a9; }  /* 004b009a JGE 0x4b00a9 */
    s3_instruction(c, 0x004b009cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004b009c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004b00a1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b00a9; }  /* 004b00a1 JE 0x4b00a9 */
    s3_instruction(c, 0x004b00a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004b00a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b00a4u, 5u, 0x5afd3be8ull, 0x0ull);
    {   /* 004b00a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b00a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004b00a9u);
L_004b00a9: ;
    s3_instruction(c, 0x004b00a9u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004b00a9 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004b00acu, 1u, 0x50ull, 0x0ull);
    {   /* 004b00ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b00adu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004b00ad MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004b00b1u, 5u, 0xfff52867e8ull, 0x0ull);
    {   /* 004b00b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4b00b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004b00b6u);
    s3_instruction(c, 0x004b00b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004b00b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b00b8u, 1u, 0x59ull, 0x0ull);
    {   /* 004b00b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004b00b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004b00c1; }  /* 004b00b9 JGE 0x4b00c1 */
    s3_instruction(c, 0x004b00bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004b00bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b00bcu, 5u, 0x5afd23e8ull, 0x0ull);
    {   /* 004b00bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b00c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004b00c1u);
L_004b00c1: ;
    s3_instruction(c, 0x004b00c1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004b00c1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004b00c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004b00c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b00c5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004b00c5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004b00c9u, 5u, 0xfff5284fe8ull, 0x0ull);
    {   /* 004b00c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4b00ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004b00ceu);
    s3_instruction(c, 0x004b00ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 004b00ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b00d0u, 1u, 0x59ull, 0x0ull);
    {   /* 004b00d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004b00d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004b00d9; }  /* 004b00d1 JGE 0x4b00d9 */
    s3_instruction(c, 0x004b00d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004b00d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b00d4u, 5u, 0x5afd0be8ull, 0x0ull);
    {   /* 004b00d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b00d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004b00d9u);
L_004b00d9: ;
    s3_instruction(c, 0x004b00d9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004b00d9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004b00dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004b00dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b00ddu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004b00dd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004b00e1u, 5u, 0xfff52837e8ull, 0x0ull);
    {   /* 004b00e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4b00e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004b00e6u);
    s3_instruction(c, 0x004b00e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004b00e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b00e8u, 1u, 0x59ull, 0x0ull);
    {   /* 004b00e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004b00e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(004b00f1); return; }  /* 004b00e9 JGE 0x4b00f1 */
    s3_instruction(c, 0x004b00ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004b00eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(004b00ec); return;
}
static void body_004b00ec(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4b00f1u: goto L_004b00f1;
    default: break;
    }
    s3_instruction(c, 0x004b00ecu, 5u, 0x5afcf3e8ull, 0x0ull);
    {   /* 004b00ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b00f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004b00f1u);
L_004b00f1: ;
    s3_instruction(c, 0x004b00f1u, 7u, 0xff000005948f83ull, 0x0ull);
    {   /* 004b00f1 OR dword ptr [EDI + 0x594],0xffffffff */
        uint32_t ad_ = (c->r[7] + 0x594u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b00f8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004b00f8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b00fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004b00fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004b00ffu, 5u, 0xfff5255ae8ull, 0x0ull);
    {   /* 004b00ff CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0104u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004b0104u);
    s3_instruction(c, 0x004b0104u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b0104 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b0107u, 1u, 0x5full, 0x0ull);
    {   /* 004b0107 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004b0108u, 1u, 0x5eull, 0x0ull);
    {   /* 004b0108 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b0109u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004b0109 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004b0110u, 1u, 0x5bull, 0x0ull);
    {   /* 004b0110 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004b0111u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b0111 LEAVE */
    s3_instruction(c, 0x004b0112u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b0112 RET 0x4 */
}
void fn_004b00ec(X86 *RECOMP_CTX c) { body_004b00ec(c, 0u); }
void fn_004b00f1(X86 *RECOMP_CTX c) { body_004b00ec(c, 0x4b00f1u); }
