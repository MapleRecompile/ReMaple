#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0089022d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0089022du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0089022d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00890232u, 1u, 0x56ull, 0x0ull);
    {   /* 00890232 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890233u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00890233 MOV ESI,ECX */
    s3_instruction(c, 0x00890235u, 6u, 0xb3ad4006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ad40u));  /* 00890235 MOV dword ptr [ESI],0xb3ad40 */
    s3_instruction(c, 0x0089023bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00890249; }  /* 0089023b JE 0x890249 */
    s3_instruction(c, 0x0089023du, 6u, 0xbf67a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a8u);  /* 0089023d MOV ECX,dword ptr [0xbf67a8] */
    s3_instruction(c, 0x00890243u, 1u, 0x56ull, 0x0ull);
    {   /* 00890243 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890244u, 5u, 0xfffff06be8ull, 0x0ull);
    {   /* 00890244 CALL 0x88f2b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x890249u);
        recomp_call(c, 0x88f2b4u);
    }
    s3_verify_return(c, 0x00890249u);
L_00890249: ;
    s3_instruction(c, 0x00890249u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00890249 MOV EAX,ESI */
    s3_instruction(c, 0x0089024bu, 1u, 0x5eull, 0x0ull);
    {   /* 0089024b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089024cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0089024c RET 0x4 */
}
void fn_00890c4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00890c4du, 3u, 0xce983ull, 0x0ull);
    {   /* 00890c4d SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00890c50u, 5u, 0xfffff5fae9ull, 0x0ull);
    c->eip = 0x890c50u; recomp_jump(c, 0x89024fu); return;  /* 00890c50 JMP 0x89024f */
}
void fn_00890f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00890f2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00890f2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890f2cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00890f2c MOV ESI,ECX */
    s3_instruction(c, 0x00890f2eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00890f2e CALL 0x890f4f */
        c->r[4] -= 4; wr32(c->r[4], 0x890f33u);
        CALL_FN(00890f4f);
    }
    s3_verify_return(c, 0x00890f33u);
    s3_instruction(c, 0x00890f33u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00890f33 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00890f38u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00890f48; }  /* 00890f38 JE 0x890f48 */
    s3_instruction(c, 0x00890f3au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00890f3a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00890f3du, 1u, 0x50ull, 0x0ull);
    {   /* 00890f3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890f3eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00890f3e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00890f43u, 5u, 0xffb722a5e8ull, 0x0ull);
    {   /* 00890f43 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x890f48u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00890f48u);
L_00890f48: ;
    s3_instruction(c, 0x00890f48u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00890f48 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00890f4bu, 1u, 0x5eull, 0x0ull);
    {   /* 00890f4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00890f4cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00890f4c RET 0x4 */
}
void fn_00890f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00890f4fu, 5u, 0xacbdfcb8ull, 0x0ull);
    c->r[0] = 0xacbdfcu;  /* 00890f4f MOV EAX,0xacbdfc */
    s3_instruction(c, 0x00890f54u, 5u, 0x1cfc3fe8ull, 0x0ull);
    {   /* 00890f54 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x890f59u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00890f59u);
    s3_instruction(c, 0x00890f59u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00890f59 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00890f5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00890f5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890f5du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00890f5d MOV ESI,ECX */
    s3_instruction(c, 0x00890f5fu, 1u, 0x57ull, 0x0ull);
    {   /* 00890f5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890f60u, 3u, 0xf87e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffff8u);  /* 00890f60 LEA EDI,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00890f63u, 6u, 0xb3ada007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb3ada0u));  /* 00890f63 MOV dword ptr [EDI],0xb3ada0 */
    s3_instruction(c, 0x00890f69u, 7u, 0xb3ad54fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3ad54u));  /* 00890f69 MOV dword ptr [ESI + -0x4],0xb3ad54 */
    s3_instruction(c, 0x00890f70u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00890f70 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00890f73u, 6u, 0xb3ad5006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ad50u));  /* 00890f73 MOV dword ptr [ESI],0xb3ad50 */
    s3_instruction(c, 0x00890f79u, 5u, 0xed68ull, 0x0ull);
    {   /* 00890f79 PUSH 0xed */
        uint32_t v_ = 0xedu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890f7eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00890f7e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00890f81u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00890f81 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00890f88u, 5u, 0xffe5ba41e8ull, 0x0ull);
    {   /* 00890f88 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x890f8du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00890f8du);
    s3_instruction(c, 0x00890f8du, 3u, 0x6476ffull, 0x0ull);
    {   /* 00890f8d PUSH dword ptr [ESI + 0x64] */
        uint32_t v_ = rd32((c->r[6] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890f90u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00890f90 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00890f93u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00890f93 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00890f97u, 5u, 0xffb7560ae8ull, 0x0ull);
    {   /* 00890f97 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x890f9cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00890f9cu);
    s3_instruction(c, 0x00890f9cu, 2u, 0x6aull, 0x0ull);
    {   /* 00890f9c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890f9eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00890f9e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00890fa1u, 5u, 0xffb755a3e8ull, 0x0ull);
    {   /* 00890fa1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x890fa6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00890fa6u);
    s3_instruction(c, 0x00890fa6u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00890fa6 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00890facu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00890fac LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00890fafu, 1u, 0x50ull, 0x0ull);
    {   /* 00890faf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890fb0u, 5u, 0xffc053c6e8ull, 0x0ull);
    {   /* 00890fb0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x890fb5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00890fb5u);
    s3_instruction(c, 0x00890fb5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00890fb5 MOV ECX,EDI */
    s3_instruction(c, 0x00890fb7u, 5u, 0x14f0f3e8ull, 0x0ull);
    {   /* 00890fb7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x890fbcu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00890fbcu);
    s3_instruction(c, 0x00890fbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00890fbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00890fbfu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00890fbf MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00890fc3u, 5u, 0xffb97d29e8ull, 0x0ull);
    {   /* 00890fc3 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x890fc8u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00890fc8u);
    s3_instruction(c, 0x00890fc8u, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 00890fc8 LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x00890fceu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00890fce MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00890fd2u, 5u, 0xffb9794ee8ull, 0x0ull);
    {   /* 00890fd2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x890fd7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00890fd7u);
    s3_instruction(c, 0x00890fd7u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 00890fd7 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00890fddu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00890fdd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00890fe1u, 5u, 0x55bbde8ull, 0x0ull);
    {   /* 00890fe1 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x890fe6u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x00890fe6u);
    s3_instruction(c, 0x00890fe6u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 00890fe6 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00890fecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00890fec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00890feeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00890fee MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00890ff2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00890ffa; }  /* 00890ff2 JE 0x890ffa */
    s3_instruction(c, 0x00890ff4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00890ff4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00890ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 00890ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890ff7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00890ff7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x890ffau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00890ffau);
L_00890ffa: ;
    s3_instruction(c, 0x00890ffau, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 00890ffa MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00891000u, 2u, 0xc085ull, 0x0ull);
    {   /* 00891000 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891002u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00891002 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00891006u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089100e; }  /* 00891006 JE 0x89100e */
    s3_instruction(c, 0x00891008u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00891008 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0089100au, 1u, 0x50ull, 0x0ull);
    {   /* 0089100a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089100bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0089100b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x89100eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0089100eu);
L_0089100e: ;
    s3_instruction(c, 0x0089100eu, 5u, 0x41456968ull, 0x0ull);
    {   /* 0089100e PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891013u, 2u, 0x96aull, 0x0ull);
    {   /* 00891013 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891015u, 2u, 0x46aull, 0x0ull);
    {   /* 00891015 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891017u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00891017 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0089101du, 1u, 0x50ull, 0x0ull);
    {   /* 0089101d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089101eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0089101e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00891022u, 5u, 0x1d0071e8ull, 0x0ull);
    {   /* 00891022 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x891027u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00891027u);
    s3_instruction(c, 0x00891027u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00891027 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0089102au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0089102a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0089102eu, 5u, 0xffbc6212e8ull, 0x0ull);
    {   /* 0089102e CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x891033u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00891033u);
    s3_instruction(c, 0x00891033u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00891033 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00891036u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00891036 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0089103au, 5u, 0xffbe370de8ull, 0x0ull);
    {   /* 0089103a CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x89103fu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0089103fu);
    s3_instruction(c, 0x0089103fu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0089103f LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00891042u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00891042 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00891046u, 5u, 0xffb75294e8ull, 0x0ull);
    {   /* 00891046 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x89104bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0089104bu);
    s3_instruction(c, 0x0089104bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0089104b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089104fu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0089104f LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00891052u, 5u, 0xffb71607e8ull, 0x0ull);
    {   /* 00891052 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x891057u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00891057u);
    s3_instruction(c, 0x00891057u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00891057 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089105bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0089105b MOV ECX,ESI */
    s3_instruction(c, 0x0089105du, 5u, 0x14d3d6e8ull, 0x0ull);
    {   /* 0089105d CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x891062u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x00891062u);
    s3_instruction(c, 0x00891062u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00891062 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00891065u, 1u, 0x5full, 0x0ull);
    {   /* 00891065 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00891066u, 1u, 0x5eull, 0x0ull);
    {   /* 00891066 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00891067u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00891067 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0089106eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0089106e LEAVE */
    s3_instruction(c, 0x0089106fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0089106f RET */
}
void fn_00891481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00891481u, 2u, 0xc033ull, 0x0ull);
    {   /* 00891481 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00891483: ;
    s3_instruction(c, 0x00891483u, 6u, 0x80918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x80u));  /* 00891483 MOV EDX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x00891489u, 2u, 0xd285ull, 0x0ull);
    {   /* 00891489 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089148bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089149e; }  /* 0089148b JE 0x89149e */
    s3_instruction(c, 0x0089148du, 3u, 0xfc423bull, 0x0ull);
    {   /* 0089148d CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891490u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0089149e; }  /* 00891490 JAE 0x89149e */
    s3_instruction(c, 0x00891492u, 3u, 0x82148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + c->r[0] * 4u));  /* 00891492 MOV EDX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x00891495u, 4u, 0x424543bull, 0x0ull);
    {   /* 00891495 CMP EDX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891499u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008914a1; }  /* 00891499 JE 0x8914a1 */
    s3_instruction(c, 0x0089149bu, 1u, 0x40ull, 0x0ull);
    {   /* 0089149b INC EAX */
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
    s3_instruction(c, 0x0089149cu, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00891483;  /* 0089149c JMP 0x891483 */
L_0089149e: ;
    s3_instruction(c, 0x0089149eu, 3u, 0xffc883ull, 0x0ull);
    {   /* 0089149e OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008914a1: ;
    s3_instruction(c, 0x008914a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008914a1 RET 0x4 */
}
void fn_008914a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008914a4u, 5u, 0xacbebfb8ull, 0x0ull);
    c->r[0] = 0xacbebfu;  /* 008914a4 MOV EAX,0xacbebf */
    s3_instruction(c, 0x008914a9u, 5u, 0x1cf6eae8ull, 0x0ull);
    {   /* 008914a9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8914aeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008914aeu);
    s3_instruction(c, 0x008914aeu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 008914ae SUB ESP,0x3c */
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
    s3_instruction(c, 0x008914b1u, 4u, 0xec6583ull, 0x0ull);
    {   /* 008914b1 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008914b5u, 1u, 0x53ull, 0x0ull);
    {   /* 008914b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914b6u, 1u, 0x56ull, 0x0ull);
    {   /* 008914b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914b7u, 1u, 0x57ull, 0x0ull);
    {   /* 008914b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914b8u, 2u, 0x206aull, 0x0ull);
    {   /* 008914b8 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914bau, 1u, 0x58ull, 0x0ull);
    {   /* 008914ba POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008914bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008914bb MOV ESI,ECX */
    s3_instruction(c, 0x008914bdu, 5u, 0x1cfccee8ull, 0x0ull);
    {   /* 008914bd CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8914c2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008914c2u);
    s3_instruction(c, 0x008914c2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008914c2 MOV EDI,ESP */
    s3_instruction(c, 0x008914c4u, 5u, 0xaf659068ull, 0x0ull);
    {   /* 008914c4 PUSH 0xaf6590 */
        uint32_t v_ = 0xaf6590u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914c9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008914c9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008914ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008914cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914cdu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 008914cd LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x008914d0u, 5u, 0xffbfd6f7e8ull, 0x0ull);
    {   /* 008914d0 CALL 0x48ebcc */
        c->r[4] -= 4; wr32(c->r[4], 0x8914d5u);
        recomp_call(c, 0x48ebccu);
    }
    s3_verify_return(c, 0x008914d5u);
    s3_instruction(c, 0x008914d5u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008914d5 MOV EBX,EAX */
    s3_instruction(c, 0x008914d7u, 2u, 0x16aull, 0x0ull);
    {   /* 008914d7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914d9u, 1u, 0x5eull, 0x0ull);
    {   /* 008914d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008914dau, 2u, 0xa6aull, 0x0ull);
    {   /* 008914da PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914dcu, 1u, 0x57ull, 0x0ull);
    {   /* 008914dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914ddu, 3u, 0xc75ffull, 0x0ull);
    {   /* 008914dd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914e0u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 008914e0 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x008914e3u, 5u, 0x1cfcd7e8ull, 0x0ull);
    {   /* 008914e3 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x8914e8u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x008914e8u);
    s3_instruction(c, 0x008914e8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008914e8 ADD ESP,0xc */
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
    s3_instruction(c, 0x008914ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008914eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914ecu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008914ec LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008914efu, 1u, 0x50ull, 0x0ull);
    {   /* 008914ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008914f0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008914f0 MOV ECX,EBX */
    s3_instruction(c, 0x008914f2u, 5u, 0xffbfd6d5e8ull, 0x0ull);
    {   /* 008914f2 CALL 0x48ebcc */
        c->r[4] -= 4; wr32(c->r[4], 0x8914f7u);
        recomp_call(c, 0x48ebccu);
    }
    s3_verify_return(c, 0x008914f7u);
    s3_instruction(c, 0x008914f7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008914f7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008914fau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008914fa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008914feu, 5u, 0xffb7115be8ull, 0x0ull);
    {   /* 008914fe CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x891503u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00891503u);
    s3_instruction(c, 0x00891503u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00891503 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00891506u, 1u, 0x50ull, 0x0ull);
    {   /* 00891506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891507u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00891507 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x89150du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0089150du);
    s3_instruction(c, 0x0089150du, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0089150d MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00891512u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00891512 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00891515u, 1u, 0x57ull, 0x0ull);
    {   /* 00891515 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891516u, 1u, 0x50ull, 0x0ull);
    {   /* 00891516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891517u, 5u, 0xffb71670e8ull, 0x0ull);
    {   /* 00891517 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x89151cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0089151cu);
    s3_instruction(c, 0x0089151cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0089151c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089151eu, 1u, 0x59ull, 0x0ull);
    {   /* 0089151e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089151fu, 1u, 0x59ull, 0x0ull);
    {   /* 0089151f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891520u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891528; }  /* 00891520 JGE 0x891528 */
    s3_instruction(c, 0x00891522u, 1u, 0x50ull, 0x0ull);
    {   /* 00891522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891523u, 5u, 0x1ce8bce8ull, 0x0ull);
    {   /* 00891523 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891528u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00891528u);
L_00891528: ;
    s3_instruction(c, 0x00891528u, 1u, 0x57ull, 0x0ull);
    {   /* 00891528 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891529u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00891529 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0089152cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0089152c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00891530u, 5u, 0xffb71a50e8ull, 0x0ull);
    {   /* 00891530 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x891535u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00891535u);
    s3_instruction(c, 0x00891535u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00891535 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00891538u, 1u, 0x50ull, 0x0ull);
    {   /* 00891538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891539u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00891539 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0089153cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089153c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089153du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0089153d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00891540u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00891540 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00891544u, 5u, 0xffb83143e8ull, 0x0ull);
    {   /* 00891544 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x891549u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00891549u);
    s3_instruction(c, 0x00891549u, 1u, 0x51ull, 0x0ull);
    {   /* 00891549 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089154au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0089154a MOV ECX,ESP */
    s3_instruction(c, 0x0089154cu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0089154c MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0089154fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089154f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891550u, 5u, 0xffb71e2de8ull, 0x0ull);
    {   /* 00891550 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x891555u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00891555u);
    s3_instruction(c, 0x00891555u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00891555 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00891558u, 1u, 0x50ull, 0x0ull);
    {   /* 00891558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891559u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00891559 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0089155du, 5u, 0xffb74f10e8ull, 0x0ull);
    {   /* 0089155d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x891562u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00891562u);
    s3_instruction(c, 0x00891562u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00891562 MOV ECX,EAX */
    s3_instruction(c, 0x00891564u, 5u, 0xffb71117e8ull, 0x0ull);
    {   /* 00891564 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x891569u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00891569u);
    s3_instruction(c, 0x00891569u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00891569 MOV ECX,EAX */
    s3_instruction(c, 0x0089156bu, 5u, 0xffb72523e8ull, 0x0ull);
    {   /* 0089156b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x891570u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00891570u);
    s3_instruction(c, 0x00891570u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00891570 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00891573u, 1u, 0x50ull, 0x0ull);
    {   /* 00891573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891574u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00891574 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00891578u, 5u, 0xffb713a0e8ull, 0x0ull);
    {   /* 00891578 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x89157du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0089157du);
    s3_instruction(c, 0x0089157du, 2u, 0xc085ull, 0x0ull);
    {   /* 0089157d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089157fu, 1u, 0x59ull, 0x0ull);
    {   /* 0089157f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891580u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891588; }  /* 00891580 JGE 0x891588 */
    s3_instruction(c, 0x00891582u, 1u, 0x50ull, 0x0ull);
    {   /* 00891582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891583u, 5u, 0x1ce85ce8ull, 0x0ull);
    {   /* 00891583 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891588u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00891588u);
L_00891588: ;
    s3_instruction(c, 0x00891588u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00891588 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0089158bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089158b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089158cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0089158c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00891590u, 5u, 0xffb71388e8ull, 0x0ull);
    {   /* 00891590 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x891595u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00891595u);
    s3_instruction(c, 0x00891595u, 2u, 0xc085ull, 0x0ull);
    {   /* 00891595 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891597u, 1u, 0x59ull, 0x0ull);
    {   /* 00891597 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891598u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008915a0; }  /* 00891598 JGE 0x8915a0 */
    s3_instruction(c, 0x0089159au, 1u, 0x50ull, 0x0ull);
    {   /* 0089159a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089159bu, 5u, 0x1ce844e8ull, 0x0ull);
    {   /* 0089159b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8915a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008915a0u);
L_008915a0: ;
    s3_instruction(c, 0x008915a0u, 5u, 0xd87d8366ull, 0x0ull);
    {   /* 008915a0 CMP word ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x008915a5u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008915d8; }  /* 008915a5 JNE 0x8915d8 */
    s3_instruction(c, 0x008915a7u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008915a7 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008915aau, 3u, 0x2783ull, 0x0ull);
    {   /* 008915aa AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008915adu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008915ad MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008915b0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008915b0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008915b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008915b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008915b4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008915b4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008915b8u, 5u, 0xffb71360e8ull, 0x0ull);
    {   /* 008915b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8915bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008915bdu);
    s3_instruction(c, 0x008915bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 008915bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008915bfu, 1u, 0x59ull, 0x0ull);
    {   /* 008915bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008915c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008915c8; }  /* 008915c0 JGE 0x8915c8 */
    s3_instruction(c, 0x008915c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008915c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008915c3u, 5u, 0x1ce81ce8ull, 0x0ull);
    {   /* 008915c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8915c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008915c8u);
L_008915c8: ;
    s3_instruction(c, 0x008915c8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008915c8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008915ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008915cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008915cfu, 5u, 0xffb7108ae8ull, 0x0ull);
    {   /* 008915cf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8915d4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008915d4u);
    s3_instruction(c, 0x008915d4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008915d4 MOV EAX,EDI */
    s3_instruction(c, 0x008915d6u, 2u, 0x57ebull, 0x0ull);
    goto L_0089162f;  /* 008915d6 JMP 0x89162f */
L_008915d8: ;
    s3_instruction(c, 0x008915d8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008915d8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008915dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008915db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008915dcu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008915dc LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008915dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008915df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008915e0u, 5u, 0xffb834f5e8ull, 0x0ull);
    {   /* 008915e0 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x8915e5u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x008915e5u);
    s3_instruction(c, 0x008915e5u, 1u, 0x59ull, 0x0ull);
    {   /* 008915e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008915e6u, 1u, 0x59ull, 0x0ull);
    {   /* 008915e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008915e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008915e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008915eau, 1u, 0x50ull, 0x0ull);
    {   /* 008915ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008915ebu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008915eb MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008915efu, 5u, 0xffb8925ee8ull, 0x0ull);
    {   /* 008915ef CALL 0x41a852 */
        c->r[4] -= 4; wr32(c->r[4], 0x8915f4u);
        recomp_call(c, 0x41a852u);
    }
    s3_verify_return(c, 0x008915f4u);
    s3_instruction(c, 0x008915f4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008915f4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008915f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008915f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008915f9u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008915f9 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008915fcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008915fc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00891600u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00891608; }  /* 00891600 JE 0x891608 */
    s3_instruction(c, 0x00891602u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00891602 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00891604u, 1u, 0x50ull, 0x0ull);
    {   /* 00891604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891605u, 3u, 0x851ffull, 0x0ull);
    {   /* 00891605 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x891608u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00891608u);
L_00891608: ;
    s3_instruction(c, 0x00891608u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00891608 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0089160bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089160b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089160cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0089160c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00891610u, 5u, 0xffb71308e8ull, 0x0ull);
    {   /* 00891610 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x891615u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00891615u);
    s3_instruction(c, 0x00891615u, 2u, 0xc085ull, 0x0ull);
    {   /* 00891615 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891617u, 1u, 0x59ull, 0x0ull);
    {   /* 00891617 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891618u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891620; }  /* 00891618 JGE 0x891620 */
    s3_instruction(c, 0x0089161au, 1u, 0x50ull, 0x0ull);
    {   /* 0089161a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089161bu, 5u, 0x1ce7c4e8ull, 0x0ull);
    {   /* 0089161b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891620u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00891620u);
L_00891620: ;
    s3_instruction(c, 0x00891620u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00891620 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891624u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00891624 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00891627u, 5u, 0xffb71032e8ull, 0x0ull);
    {   /* 00891627 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x89162cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0089162cu);
    s3_instruction(c, 0x0089162cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0089162c MOV EAX,dword ptr [EBP + 0x8] */
L_0089162f: ;
    s3_instruction(c, 0x0089162fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0089162f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00891632u, 3u, 0xac658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffacu);  /* 00891632 LEA ESP,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00891635u, 1u, 0x5full, 0x0ull);
    {   /* 00891635 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00891636u, 1u, 0x5eull, 0x0ull);
    {   /* 00891636 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00891637u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00891637 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0089163eu, 1u, 0x5bull, 0x0ull);
    {   /* 0089163e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0089163fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0089163f LEAVE */
    s3_instruction(c, 0x00891640u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00891640 RET 0x8 */
}
void fn_00892750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892750u, 1u, 0x56ull, 0x0ull);
    {   /* 00892750 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892751u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00892751 MOV ESI,ECX */
    s3_instruction(c, 0x00892753u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00892753 CALL 0x892774 */
        c->r[4] -= 4; wr32(c->r[4], 0x892758u);
        CALL_FN(00892774);
    }
    s3_verify_return(c, 0x00892758u);
    s3_instruction(c, 0x00892758u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00892758 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089275du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089276d; }  /* 0089275d JE 0x89276d */
    s3_instruction(c, 0x0089275fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0089275f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00892762u, 1u, 0x50ull, 0x0ull);
    {   /* 00892762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892763u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00892763 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00892768u, 5u, 0xffb70a80e8ull, 0x0ull);
    {   /* 00892768 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x89276du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0089276du);
L_0089276d: ;
    s3_instruction(c, 0x0089276du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0089276d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00892770u, 1u, 0x5eull, 0x0ull);
    {   /* 00892770 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892771u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892771 RET 0x4 */
}
void fn_00892774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892774u, 5u, 0xffffe7d6e9ull, 0x0ull);
    TAIL_FN(00890f4f); return;  /* 00892774 JMP 0x890f4f */
}
void fn_00892779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892779u, 5u, 0xacc0e8b8ull, 0x0ull);
    c->r[0] = 0xacc0e8u;  /* 00892779 MOV EAX,0xacc0e8 */
    s3_instruction(c, 0x0089277eu, 5u, 0x1ce415e8ull, 0x0ull);
    {   /* 0089277e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x892783u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00892783u);
    s3_instruction(c, 0x00892783u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00892783 SUB ESP,0x28 */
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
    s3_instruction(c, 0x00892786u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00892786 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0089278cu, 1u, 0x53ull, 0x0ull);
    {   /* 0089278c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089278du, 1u, 0x56ull, 0x0ull);
    {   /* 0089278d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089278eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0089278e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892791u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00892791 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892794u, 1u, 0x50ull, 0x0ull);
    {   /* 00892794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892795u, 5u, 0xffd480a2e8ull, 0x0ull);
    {   /* 00892795 CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x89279au);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x0089279au);
    s3_instruction(c, 0x0089279au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0089279a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089279cu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0089279c CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0089279fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0089279f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008927a2u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008927ab; }  /* 008927a2 JNE 0x8927ab */
    s3_instruction(c, 0x008927a4u, 2u, 0xc033ull, 0x0ull);
    {   /* 008927a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008927a6u, 5u, 0xbde9ull, 0x0ull);
    goto L_00892868;  /* 008927a6 JMP 0x892868 */
L_008927ab: ;
    s3_instruction(c, 0x008927abu, 1u, 0x53ull, 0x0ull);
    {   /* 008927ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008927acu, 1u, 0x51ull, 0x0ull);
    {   /* 008927ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008927adu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008927ad MOV EAX,ESP */
    s3_instruction(c, 0x008927afu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008927af MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008927b2u, 5u, 0x65768ull, 0x0ull);
    {   /* 008927b2 PUSH 0x657 */
        uint32_t v_ = 0x657u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008927b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008927b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008927b8u, 5u, 0xfff0c048e8ull, 0x0ull);
    {   /* 008927b8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8927bdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008927bdu);
    s3_instruction(c, 0x008927bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008927bd MOV ECX,EAX */
    s3_instruction(c, 0x008927bfu, 5u, 0xffb73acee8ull, 0x0ull);
    {   /* 008927bf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8927c4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008927c4u);
    s3_instruction(c, 0x008927c4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008927c4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008927c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008927c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008927c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008927c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008927cbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008927cb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008927ceu, 5u, 0xffb6fe68e8ull, 0x0ull);
    {   /* 008927ce CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8927d3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008927d3u);
    s3_instruction(c, 0x008927d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008927d3 MOV ECX,EAX */
    s3_instruction(c, 0x008927d5u, 5u, 0xffb7115be8ull, 0x0ull);
    {   /* 008927d5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8927dau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008927dau);
    s3_instruction(c, 0x008927dau, 1u, 0x50ull, 0x0ull);
    {   /* 008927da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008927dbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008927db MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008927dfu, 5u, 0xffb8255ce8ull, 0x0ull);
    {   /* 008927df CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x8927e4u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x008927e4u);
    s3_instruction(c, 0x008927e4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008927e4 MOV ESI,EAX */
    s3_instruction(c, 0x008927e6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008927e6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008927e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008927e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008927eau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008927ea MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008927edu, 5u, 0xffb7012be8ull, 0x0ull);
    {   /* 008927ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8927f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008927f2u);
    s3_instruction(c, 0x008927f2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008927f2 ADD ESP,0xc */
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
    s3_instruction(c, 0x008927f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008927f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008927f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008927ff; }  /* 008927f7 JGE 0x8927ff */
    s3_instruction(c, 0x008927f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008927f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008927fau, 5u, 0x1cd5e5e8ull, 0x0ull);
    {   /* 008927fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8927ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008927ffu);
L_008927ff: ;
    s3_instruction(c, 0x008927ffu, 5u, 0xee68ull, 0x0ull);
    {   /* 008927ff PUSH 0xee */
        uint32_t v_ = 0xeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892804u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00892804 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00892807u, 5u, 0xffe5a1c2e8ull, 0x0ull);
    {   /* 00892807 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x89280cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0089280cu);
    s3_instruction(c, 0x0089280cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0089280c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089280fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0089280f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00892812u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00892812 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00892816u, 5u, 0xffb95759e8ull, 0x0ull);
    {   /* 00892816 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x89281bu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0089281bu);
    s3_instruction(c, 0x0089281bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0089281b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089281eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0089281e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00892821u, 5u, 0xffb73d80e8ull, 0x0ull);
    {   /* 00892821 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x892826u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00892826u);
    s3_instruction(c, 0x00892826u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00892826 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892829u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00892829 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0089282cu, 5u, 0xffb73d75e8ull, 0x0ull);
    {   /* 0089282c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x892831u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00892831u);
    s3_instruction(c, 0x00892831u, 1u, 0x56ull, 0x0ull);
    {   /* 00892831 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892832u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00892832 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00892835u, 5u, 0xffb73d6ce8ull, 0x0ull);
    {   /* 00892835 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x89283au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0089283au);
    s3_instruction(c, 0x0089283au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0089283a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00892840u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00892840 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00892843u, 1u, 0x50ull, 0x0ull);
    {   /* 00892843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892844u, 5u, 0xffc03b32e8ull, 0x0ull);
    {   /* 00892844 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x892849u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00892849u);
    s3_instruction(c, 0x00892849u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00892849 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0089284cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0089284c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0089284fu, 5u, 0xffb9649de8ull, 0x0ull);
    {   /* 0089284f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x892854u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00892854u);
    s3_instruction(c, 0x00892854u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00892854 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892857u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00892857 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089285bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0089285b CMP EAX,EBX */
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
    s3_instruction(c, 0x0089285du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892865; }  /* 0089285d JE 0x892865 */
    s3_instruction(c, 0x0089285fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0089285f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00892861u, 1u, 0x50ull, 0x0ull);
    {   /* 00892861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892862u, 3u, 0x851ffull, 0x0ull);
    {   /* 00892862 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x892865u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00892865u);
L_00892865: ;
    s3_instruction(c, 0x00892865u, 2u, 0x16aull, 0x0ull);
    {   /* 00892865 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892867u, 1u, 0x58ull, 0x0ull);
    {   /* 00892867 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00892868: ;
    s3_instruction(c, 0x00892868u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00892868 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0089286bu, 1u, 0x5eull, 0x0ull);
    {   /* 0089286b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089286cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0089286c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00892873u, 1u, 0x5bull, 0x0ull);
    {   /* 00892873 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00892874u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00892874 LEAVE */
    s3_instruction(c, 0x00892875u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00892875 RET 0xc */
}
void fn_00892878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892878u, 5u, 0xacc134b8ull, 0x0ull);
    c->r[0] = 0xacc134u;  /* 00892878 MOV EAX,0xacc134 */
    s3_instruction(c, 0x0089287du, 5u, 0x1ce316e8ull, 0x0ull);
    {   /* 0089287d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x892882u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00892882u);
    s3_instruction(c, 0x00892882u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00892882 SUB ESP,0x30 */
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
    s3_instruction(c, 0x00892885u, 1u, 0x53ull, 0x0ull);
    {   /* 00892885 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892886u, 1u, 0x56ull, 0x0ull);
    {   /* 00892886 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892887u, 3u, 0x875ffull, 0x0ull);
    {   /* 00892887 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089288au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0089288a MOV ESI,ECX */
    s3_instruction(c, 0x0089288cu, 5u, 0xffffebf0e8ull, 0x0ull);
    {   /* 0089288c CALL 0x891481 */
        c->r[4] -= 4; wr32(c->r[4], 0x892891u);
        CALL_FN(00891481);
    }
    s3_verify_return(c, 0x00892891u);
    s3_instruction(c, 0x00892891u, 2u, 0xc085ull, 0x0ull);
    {   /* 00892891 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892893u, 6u, 0x18d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00892a26; }  /* 00892893 JL 0x892a26 */
    s3_instruction(c, 0x00892899u, 6u, 0x5e48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e4u));  /* 00892899 MOV ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0089289fu, 7u, 0x5e08eaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[6] + 0x5e0u)));  /* 0089289f IMUL ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x008928a6u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 008928a6 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x008928acu, 2u, 0xd233ull, 0x0ull);
    {   /* 008928ac XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008928aeu, 2u, 0xc13bull, 0x0ull);
    {   /* 008928ae CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008928b0u, 3u, 0xc29c0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 008928b0 SETL DL */
    s3_instruction(c, 0x008928b3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008928b3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008928b5u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008928b5 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008928b8u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 008928b8 MOV ESI,EDX */
    s3_instruction(c, 0x008928bau, 3u, 0x875ffull, 0x0ull);
    {   /* 008928ba PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008928bdu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008928bd MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008928c3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008928c3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008928c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008928c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008928c7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008928c7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008928cau, 5u, 0xffd47f6de8ull, 0x0ull);
    {   /* 008928ca CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x8928cfu);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x008928cfu);
    s3_instruction(c, 0x008928cfu, 3u, 0x85d39ull, 0x0ull);
    {   /* 008928cf CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x008928d2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008928d2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008928d6u, 6u, 0x119840full, 0x0ull);
    if (c->eflags_zf) { goto L_008929f5; }  /* 008928d6 JE 0x8929f5 */
    s3_instruction(c, 0x008928dcu, 1u, 0x51ull, 0x0ull);
    {   /* 008928dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008928ddu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008928dd MOV EAX,ESP */
    s3_instruction(c, 0x008928dfu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008928df MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008928e2u, 5u, 0x110368ull, 0x0ull);
    {   /* 008928e2 PUSH 0x1103 */
        uint32_t v_ = 0x1103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008928e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008928e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008928e8u, 5u, 0xfff0bf18e8ull, 0x0ull);
    {   /* 008928e8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8928edu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008928edu);
    s3_instruction(c, 0x008928edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008928ed MOV ECX,EAX */
    s3_instruction(c, 0x008928efu, 5u, 0xffb7399ee8ull, 0x0ull);
    {   /* 008928ef CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8928f4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008928f4u);
    s3_instruction(c, 0x008928f4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008928f4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008928f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008928f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008928f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008928f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008928fbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008928fb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008928ffu, 5u, 0xffb6fd37e8ull, 0x0ull);
    {   /* 008928ff CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x892904u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00892904u);
    s3_instruction(c, 0x00892904u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892904 MOV ECX,EAX */
    s3_instruction(c, 0x00892906u, 5u, 0xffb7102ae8ull, 0x0ull);
    {   /* 00892906 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x89290bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0089290bu);
    s3_instruction(c, 0x0089290bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089290b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089290cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0089290c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0089290fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089290f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892910u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00892910 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00892914u, 5u, 0xffb821c1e8ull, 0x0ull);
    {   /* 00892914 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x892919u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00892919u);
    s3_instruction(c, 0x00892919u, 1u, 0x59ull, 0x0ull);
    {   /* 00892919 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089291au, 1u, 0x59ull, 0x0ull);
    {   /* 0089291a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089291bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089291b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089291cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0089291c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0089291fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0089291f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00892923u, 5u, 0xffb87ea5e8ull, 0x0ull);
    {   /* 00892923 CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x892928u);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x00892928u);
    s3_instruction(c, 0x00892928u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00892928 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0089292bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0089292b CMP EAX,EBX */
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
    s3_instruction(c, 0x0089292du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0089292d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00892931u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892939; }  /* 00892931 JE 0x892939 */
    s3_instruction(c, 0x00892933u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00892933 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00892935u, 1u, 0x50ull, 0x0ull);
    {   /* 00892935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892936u, 3u, 0x851ffull, 0x0ull);
    {   /* 00892936 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x892939u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00892939u);
L_00892939: ;
    s3_instruction(c, 0x00892939u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00892939 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0089293cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089293c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089293du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0089293d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00892941u, 5u, 0xffb6ffd7e8ull, 0x0ull);
    {   /* 00892941 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x892946u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00892946u);
    s3_instruction(c, 0x00892946u, 2u, 0xc33bull, 0x0ull);
    {   /* 00892946 CMP EAX,EBX */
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
    s3_instruction(c, 0x00892948u, 1u, 0x59ull, 0x0ull);
    {   /* 00892948 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00892949u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892951; }  /* 00892949 JGE 0x892951 */
    s3_instruction(c, 0x0089294bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089294b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089294cu, 5u, 0x1cd493e8ull, 0x0ull);
    {   /* 0089294c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892951u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892951u);
L_00892951: ;
    s3_instruction(c, 0x00892951u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00892951 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00892954u, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008929d2; }  /* 00892954 JE 0x8929d2 */
    s3_instruction(c, 0x00892956u, 2u, 0x206aull, 0x0ull);
    {   /* 00892956 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892958u, 1u, 0x58ull, 0x0ull);
    {   /* 00892958 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00892959u, 5u, 0x1ce832e8ull, 0x0ull);
    {   /* 00892959 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x89295eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0089295eu);
    s3_instruction(c, 0x0089295eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0089295e MOV EAX,ESP */
    s3_instruction(c, 0x00892960u, 1u, 0x50ull, 0x0ull);
    {   /* 00892960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892961u, 1u, 0x56ull, 0x0ull);
    {   /* 00892961 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892962u, 5u, 0xffb82155e8ull, 0x0ull);
    {   /* 00892962 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x892967u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00892967u);
    s3_instruction(c, 0x00892967u, 1u, 0x59ull, 0x0ull);
    {   /* 00892967 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00892968u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00892968 MOV ECX,ESP */
    s3_instruction(c, 0x0089296au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0089296a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0089296du, 1u, 0x50ull, 0x0ull);
    {   /* 0089296d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089296eu, 5u, 0xffb70a0fe8ull, 0x0ull);
    {   /* 0089296e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x892973u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00892973u);
    s3_instruction(c, 0x00892973u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00892973 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00892976u, 1u, 0x50ull, 0x0ull);
    {   /* 00892976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892977u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00892977 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0089297au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0089297a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0089297eu, 5u, 0xffb6fcb8e8ull, 0x0ull);
    {   /* 0089297e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x892983u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00892983u);
    s3_instruction(c, 0x00892983u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892983 MOV ECX,EAX */
    s3_instruction(c, 0x00892985u, 5u, 0xffb70fabe8ull, 0x0ull);
    {   /* 00892985 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x89298au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0089298au);
    s3_instruction(c, 0x0089298au, 4u, 0x8388366ull, 0x0ull);
    {   /* 0089298a CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089298eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0089298e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00892992u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00892999; }  /* 00892992 JNE 0x892999 */
    s3_instruction(c, 0x00892994u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00892994 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00892997u, 2u, 0x5ebull, 0x0ull);
    goto L_0089299e;  /* 00892997 JMP 0x89299e */
L_00892999: ;
    s3_instruction(c, 0x00892999u, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 00892999 MOV EAX,0xaf0e08 */
L_0089299e: ;
    s3_instruction(c, 0x0089299eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0089299e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008929a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929a1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008929a1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008929a4u, 5u, 0xffbd524ce8ull, 0x0ull);
    {   /* 008929a4 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8929a9u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x008929a9u);
    s3_instruction(c, 0x008929a9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008929a9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008929acu, 1u, 0x50ull, 0x0ull);
    {   /* 008929ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929adu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008929ad MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008929b1u, 5u, 0xffb6ff67e8ull, 0x0ull);
    {   /* 008929b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8929b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008929b6u);
    s3_instruction(c, 0x008929b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008929b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008929b8u, 1u, 0x59ull, 0x0ull);
    {   /* 008929b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008929b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008929c1; }  /* 008929b9 JGE 0x8929c1 */
    s3_instruction(c, 0x008929bbu, 1u, 0x50ull, 0x0ull);
    {   /* 008929bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929bcu, 5u, 0x1cd423e8ull, 0x0ull);
    {   /* 008929bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8929c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008929c1u);
L_008929c1: ;
    s3_instruction(c, 0x008929c1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008929c1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008929c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 008929c4 CMP EAX,EBX */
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
    s3_instruction(c, 0x008929c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008929c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008929cau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008929d2; }  /* 008929ca JE 0x8929d2 */
    s3_instruction(c, 0x008929ccu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008929cc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008929ceu, 1u, 0x50ull, 0x0ull);
    {   /* 008929ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929cfu, 3u, 0x851ffull, 0x0ull);
    {   /* 008929cf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8929d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008929d2u);
L_008929d2: ;
    s3_instruction(c, 0x008929d2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008929d2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008929d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008929d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008929d7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008929d7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008929dau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008929e2; }  /* 008929da JE 0x8929e2 */
    s3_instruction(c, 0x008929dcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008929dc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008929deu, 1u, 0x50ull, 0x0ull);
    {   /* 008929de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929dfu, 3u, 0x851ffull, 0x0ull);
    {   /* 008929df CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8929e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008929e2u);
L_008929e2: ;
    s3_instruction(c, 0x008929e2u, 2u, 0xf33bull, 0x0ull);
    {   /* 008929e2 CMP ESI,EBX */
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
    s3_instruction(c, 0x008929e4u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008929fa; }  /* 008929e4 JE 0x8929fa */
    s3_instruction(c, 0x008929e6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008929e6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008929e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 008929e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008929eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929ecu, 5u, 0xffbfdcc4e8ull, 0x0ull);
    {   /* 008929ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8929f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x008929f1u);
    s3_instruction(c, 0x008929f1u, 1u, 0x59ull, 0x0ull);
    {   /* 008929f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008929f2u, 1u, 0x59ull, 0x0ull);
    {   /* 008929f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008929f3u, 2u, 0x21ebull, 0x0ull);
    goto L_00892a16;  /* 008929f3 JMP 0x892a16 */
L_008929f5: ;
    s3_instruction(c, 0x008929f5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008929f5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008929f8u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008929e2;  /* 008929f8 JMP 0x8929e2 */
L_008929fa: ;
    s3_instruction(c, 0x008929fau, 1u, 0x53ull, 0x0ull);
    {   /* 008929fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929fbu, 2u, 0x16aull, 0x0ull);
    {   /* 008929fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929fdu, 1u, 0x53ull, 0x0ull);
    {   /* 008929fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929feu, 1u, 0x53ull, 0x0ull);
    {   /* 008929fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008929ffu, 1u, 0x51ull, 0x0ull);
    {   /* 008929ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a00u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00892a00 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892a03u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00892a03 MOV ECX,ESP */
    s3_instruction(c, 0x00892a05u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00892a05 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00892a08u, 1u, 0x50ull, 0x0ull);
    {   /* 00892a08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a09u, 5u, 0xffb95803e8ull, 0x0ull);
    {   /* 00892a09 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x892a0eu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00892a0eu);
    s3_instruction(c, 0x00892a0eu, 5u, 0xfffcae8ull, 0x0ull);
    {   /* 00892a0e CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x892a13u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00892a13u);
    s3_instruction(c, 0x00892a13u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00892a13 ADD ESP,0x14 */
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
L_00892a16: ;
    s3_instruction(c, 0x00892a16u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00892a16 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892a1au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00892a1a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892a1du, 5u, 0xffb738bde8ull, 0x0ull);
    {   /* 00892a1d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x892a22u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00892a22u);
    s3_instruction(c, 0x00892a22u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00892a22 MOV EAX,ESI */
    s3_instruction(c, 0x00892a24u, 2u, 0x28ebull, 0x0ull);
    goto L_00892a4e;  /* 00892a24 JMP 0x892a4e */
L_00892a26: ;
    s3_instruction(c, 0x00892a26u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00892a26 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892a28u, 1u, 0x53ull, 0x0ull);
    {   /* 00892a28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a29u, 1u, 0x53ull, 0x0ull);
    {   /* 00892a29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a2au, 1u, 0x53ull, 0x0ull);
    {   /* 00892a2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a2bu, 1u, 0x53ull, 0x0ull);
    {   /* 00892a2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a2cu, 1u, 0x51ull, 0x0ull);
    {   /* 00892a2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a2du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00892a2d MOV EAX,ESP */
    s3_instruction(c, 0x00892a2fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00892a2f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00892a32u, 5u, 0x110a68ull, 0x0ull);
    {   /* 00892a32 PUSH 0x110a */
        uint32_t v_ = 0x110au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a37u, 1u, 0x50ull, 0x0ull);
    {   /* 00892a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a38u, 5u, 0xfff0bdc8e8ull, 0x0ull);
    {   /* 00892a38 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x892a3du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00892a3du);
    s3_instruction(c, 0x00892a3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892a3d MOV ECX,EAX */
    s3_instruction(c, 0x00892a3fu, 5u, 0xffb73a11e8ull, 0x0ull);
    {   /* 00892a3f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x892a44u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00892a44u);
    s3_instruction(c, 0x00892a44u, 5u, 0xfff94e8ull, 0x0ull);
    {   /* 00892a44 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x892a49u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00892a49u);
    s3_instruction(c, 0x00892a49u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00892a49 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00892a4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00892a4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00892a4e: ;
    s3_instruction(c, 0x00892a4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00892a4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00892a51u, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 00892a51 LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00892a54u, 1u, 0x5eull, 0x0ull);
    {   /* 00892a54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892a55u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00892a55 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00892a5cu, 1u, 0x5bull, 0x0ull);
    {   /* 00892a5c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00892a5du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00892a5d LEAVE */
    s3_instruction(c, 0x00892a5eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892a5e RET 0x4 */
}
void fn_00892a61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892a61u, 6u, 0x84818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x84u));  /* 00892a61 MOV EAX,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x00892a67u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00892a67 CDQ */
    s3_instruction(c, 0x00892a68u, 6u, 0x5e0b9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[1] + 0x5e0u))), 0x892a68u);  /* 00892a68 IDIV dword ptr [ECX + 0x5e0] */
    s3_instruction(c, 0x00892a6eu, 6u, 0x5e4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5e4u));  /* 00892a6e MOV ECX,dword ptr [ECX + 0x5e4] */
    s3_instruction(c, 0x00892a74u, 2u, 0xc13bull, 0x0ull);
    {   /* 00892a74 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892a76u, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00892a7a; }  /* 00892a76 JLE 0x892a7a */
    s3_instruction(c, 0x00892a78u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00892a78 MOV EAX,ECX */
L_00892a7a: ;
    s3_instruction(c, 0x00892a7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00892a7a RET */
}
void fn_00892a7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892a7bu, 1u, 0x55ull, 0x0ull);
    {   /* 00892a7b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a7cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00892a7c MOV EBP,ESP */
    s3_instruction(c, 0x00892a7eu, 1u, 0x51ull, 0x0ull);
    {   /* 00892a7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a7fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00892a7f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892a83u, 1u, 0x56ull, 0x0ull);
    {   /* 00892a83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a84u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00892a84 MOV ESI,ECX */
    s3_instruction(c, 0x00892a86u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00892a86 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00892a88u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 00892a88 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x892a8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00892a8bu);
    s3_instruction(c, 0x00892a8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00892a8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892a8du, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892a97; }  /* 00892a8d JGE 0x892a97 */
    s3_instruction(c, 0x00892a8fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00892a8f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00892a92u, 3u, 0x2083ull, 0x0ull);
    {   /* 00892a92 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892a95u, 2u, 0x15ebull, 0x0ull);
    goto L_00892aac;  /* 00892a95 JMP 0x892aac */
L_00892a97: ;
    s3_instruction(c, 0x00892a97u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00892a97 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00892a99u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00892a99 MOV ECX,ESI */
    s3_instruction(c, 0x00892a9bu, 3u, 0x3c50ffull, 0x0ull);
    {   /* 00892a9b CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x892a9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00892a9eu);
    s3_instruction(c, 0x00892a9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00892a9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892a9fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00892a9f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892aa2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00892aa2 MOV ECX,ESI */
    s3_instruction(c, 0x00892aa4u, 5u, 0xffffe9fbe8ull, 0x0ull);
    {   /* 00892aa4 CALL 0x8914a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892aa9u);
        CALL_FN(008914a4);
    }
    s3_verify_return(c, 0x00892aa9u);
    s3_instruction(c, 0x00892aa9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00892aa9 MOV EAX,dword ptr [EBP + 0x8] */
L_00892aac: ;
    s3_instruction(c, 0x00892aacu, 1u, 0x5eull, 0x0ull);
    {   /* 00892aac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892aadu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00892aad LEAVE */
    s3_instruction(c, 0x00892aaeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892aae RET 0x4 */
}
void fn_00892b22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892b22u, 1u, 0x56ull, 0x0ull);
    {   /* 00892b22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b23u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00892b23 MOV ESI,ECX */
    s3_instruction(c, 0x00892b25u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00892b25 CALL 0x892b46 */
        c->r[4] -= 4; wr32(c->r[4], 0x892b2au);
        CALL_FN(00892b46);
    }
    s3_verify_return(c, 0x00892b2au);
    s3_instruction(c, 0x00892b2au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00892b2a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892b2fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892b3f; }  /* 00892b2f JE 0x892b3f */
    s3_instruction(c, 0x00892b31u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00892b31 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00892b34u, 1u, 0x50ull, 0x0ull);
    {   /* 00892b34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b35u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00892b35 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00892b3au, 5u, 0xffb706aee8ull, 0x0ull);
    {   /* 00892b3a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x892b3fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00892b3fu);
L_00892b3f: ;
    s3_instruction(c, 0x00892b3fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00892b3f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00892b42u, 1u, 0x5eull, 0x0ull);
    {   /* 00892b42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892b43u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892b43 RET 0x4 */
}
void fn_00892b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892b46u, 5u, 0xffffe404e9ull, 0x0ull);
    TAIL_FN(00890f4f); return;  /* 00892b46 JMP 0x890f4f */
}
void fn_00892b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892b4bu, 5u, 0xacc148b8ull, 0x0ull);
    c->r[0] = 0xacc148u;  /* 00892b4b MOV EAX,0xacc148 */
    s3_instruction(c, 0x00892b50u, 5u, 0x1ce043e8ull, 0x0ull);
    {   /* 00892b50 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x892b55u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00892b55u);
    s3_instruction(c, 0x00892b55u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00892b55 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00892b58u, 1u, 0x56ull, 0x0ull);
    {   /* 00892b58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b59u, 3u, 0x875ffull, 0x0ull);
    {   /* 00892b59 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b5cu, 5u, 0xffffe920e8ull, 0x0ull);
    {   /* 00892b5c CALL 0x891481 */
        c->r[4] -= 4; wr32(c->r[4], 0x892b61u);
        CALL_FN(00891481);
    }
    s3_verify_return(c, 0x00892b61u);
    s3_instruction(c, 0x00892b61u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00892b61 MOV ESI,EAX */
    s3_instruction(c, 0x00892b63u, 2u, 0xf685ull, 0x0ull);
    {   /* 00892b63 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892b65u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892b6b; }  /* 00892b65 JGE 0x892b6b */
    s3_instruction(c, 0x00892b67u, 2u, 0xc033ull, 0x0ull);
    {   /* 00892b67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892b69u, 2u, 0x60ebull, 0x0ull);
    goto L_00892bcb;  /* 00892b69 JMP 0x892bcb */
L_00892b6b: ;
    s3_instruction(c, 0x00892b6bu, 5u, 0xef68ull, 0x0ull);
    {   /* 00892b6b PUSH 0xef */
        uint32_t v_ = 0xefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00892b70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00892b73u, 5u, 0xffe59e56e8ull, 0x0ull);
    {   /* 00892b73 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x892b78u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00892b78u);
    s3_instruction(c, 0x00892b78u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00892b78 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b7bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00892b7b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892b7fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00892b7f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00892b82u, 5u, 0xffb953ede8ull, 0x0ull);
    {   /* 00892b82 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x892b87u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00892b87u);
    s3_instruction(c, 0x00892b87u, 3u, 0x875ffull, 0x0ull);
    {   /* 00892b87 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b8au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00892b8a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00892b8du, 5u, 0xffb73a14e8ull, 0x0ull);
    {   /* 00892b8d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x892b92u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00892b92u);
    s3_instruction(c, 0x00892b92u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00892b92 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b95u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00892b95 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00892b98u, 5u, 0xffb73a09e8ull, 0x0ull);
    {   /* 00892b98 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x892b9du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00892b9du);
    s3_instruction(c, 0x00892b9du, 2u, 0x16aull, 0x0ull);
    {   /* 00892b9d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b9fu, 1u, 0x58ull, 0x0ull);
    {   /* 00892b9f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00892ba0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00892ba0 MOV ECX,ESI */
    s3_instruction(c, 0x00892ba2u, 2u, 0xe0d3ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 00892ba2 SHL EAX,CL */
    s3_instruction(c, 0x00892ba4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00892ba4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00892ba7u, 1u, 0x50ull, 0x0ull);
    {   /* 00892ba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ba8u, 5u, 0xffb739f9e8ull, 0x0ull);
    {   /* 00892ba8 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x892badu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00892badu);
    s3_instruction(c, 0x00892badu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00892bad MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00892bb3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00892bb3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00892bb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00892bb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892bb7u, 5u, 0xffc037bfe8ull, 0x0ull);
    {   /* 00892bb7 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x892bbcu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00892bbcu);
    s3_instruction(c, 0x00892bbcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00892bbc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892bc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00892bc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00892bc3u, 5u, 0xffb96129e8ull, 0x0ull);
    {   /* 00892bc3 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x892bc8u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00892bc8u);
    s3_instruction(c, 0x00892bc8u, 2u, 0x16aull, 0x0ull);
    {   /* 00892bc8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892bcau, 1u, 0x58ull, 0x0ull);
    {   /* 00892bca POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00892bcb: ;
    s3_instruction(c, 0x00892bcbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00892bcb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00892bceu, 1u, 0x5eull, 0x0ull);
    {   /* 00892bce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892bcfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00892bcf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00892bd6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00892bd6 LEAVE */
    s3_instruction(c, 0x00892bd7u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00892bd7 RET 0xc */
}
void fn_00892bda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892bdau, 1u, 0x55ull, 0x0ull);
    {   /* 00892bda PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892bdbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00892bdb MOV EBP,ESP */
    s3_instruction(c, 0x00892bddu, 1u, 0x56ull, 0x0ull);
    {   /* 00892bdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892bdeu, 3u, 0x875ffull, 0x0ull);
    {   /* 00892bde PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892be1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00892be1 MOV ESI,ECX */
    s3_instruction(c, 0x00892be3u, 5u, 0xffffe899e8ull, 0x0ull);
    {   /* 00892be3 CALL 0x891481 */
        c->r[4] -= 4; wr32(c->r[4], 0x892be8u);
        CALL_FN(00891481);
    }
    s3_verify_return(c, 0x00892be8u);
    s3_instruction(c, 0x00892be8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00892be8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892beau, 2u, 0x167cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00892c02; }  /* 00892bea JL 0x892c02 */
    s3_instruction(c, 0x00892becu, 6u, 0x84968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x84u));  /* 00892bec MOV EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00892bf2u, 2u, 0x16aull, 0x0ull);
    {   /* 00892bf2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892bf4u, 1u, 0x5eull, 0x0ull);
    {   /* 00892bf4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892bf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892bf5 MOV ECX,EAX */
    s3_instruction(c, 0x00892bf7u, 2u, 0xe6d3ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 00892bf7 SHL ESI,CL */
    s3_instruction(c, 0x00892bf9u, 2u, 0xf285ull, 0x0ull);
    {   /* 00892bf9 TEST EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892bfbu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00892c02; }  /* 00892bfb JNE 0x892c02 */
    s3_instruction(c, 0x00892bfdu, 2u, 0x16aull, 0x0ull);
    {   /* 00892bfd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892bffu, 1u, 0x58ull, 0x0ull);
    {   /* 00892bff POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00892c00u, 2u, 0x2aebull, 0x0ull);
    goto L_00892c2c;  /* 00892c00 JMP 0x892c2c */
L_00892c02: ;
    s3_instruction(c, 0x00892c02u, 2u, 0x6aull, 0x0ull);
    {   /* 00892c02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c04u, 2u, 0x6aull, 0x0ull);
    {   /* 00892c04 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c06u, 2u, 0x6aull, 0x0ull);
    {   /* 00892c06 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c08u, 2u, 0x6aull, 0x0ull);
    {   /* 00892c08 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c0au, 1u, 0x51ull, 0x0ull);
    {   /* 00892c0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c0bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00892c0b MOV EAX,ESP */
    s3_instruction(c, 0x00892c0du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00892c0d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00892c10u, 5u, 0x110a68ull, 0x0ull);
    {   /* 00892c10 PUSH 0x110a */
        uint32_t v_ = 0x110au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c15u, 1u, 0x50ull, 0x0ull);
    {   /* 00892c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c16u, 5u, 0xfff0bbeae8ull, 0x0ull);
    {   /* 00892c16 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x892c1bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00892c1bu);
    s3_instruction(c, 0x00892c1bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892c1b MOV ECX,EAX */
    s3_instruction(c, 0x00892c1du, 5u, 0xffb73833e8ull, 0x0ull);
    {   /* 00892c1d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x892c22u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00892c22u);
    s3_instruction(c, 0x00892c22u, 5u, 0xffdb6e8ull, 0x0ull);
    {   /* 00892c22 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x892c27u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00892c27u);
    s3_instruction(c, 0x00892c27u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00892c27 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00892c2au, 2u, 0xc033ull, 0x0ull);
    {   /* 00892c2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00892c2c: ;
    s3_instruction(c, 0x00892c2cu, 1u, 0x5eull, 0x0ull);
    {   /* 00892c2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892c2du, 1u, 0x5dull, 0x0ull);
    {   /* 00892c2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00892c2eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892c2e RET 0x4 */
}
void fn_00892c31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892c31u, 6u, 0x84898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x84u));  /* 00892c31 MOV ECX,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x00892c37u, 1u, 0x56ull, 0x0ull);
    {   /* 00892c37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c38u, 2u, 0xf633ull, 0x0ull);
    {   /* 00892c38 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892c3au, 2u, 0xc985ull, 0x0ull);
    {   /* 00892c3a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892c3cu, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892c43; }  /* 00892c3c JGE 0x892c43 */
    s3_instruction(c, 0x00892c3eu, 3u, 0xffc883ull, 0x0ull);
    {   /* 00892c3e OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892c41u, 1u, 0x5eull, 0x0ull);
    {   /* 00892c41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892c42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00892c42 RET */
L_00892c43: ;
    s3_instruction(c, 0x00892c43u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892c5f; }  /* 00892c43 JE 0x892c5f */
    s3_instruction(c, 0x00892c45u, 1u, 0x57ull, 0x0ull);
    {   /* 00892c45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00892c46: ;
    s3_instruction(c, 0x00892c46u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00892c46 MOV EAX,ECX */
    s3_instruction(c, 0x00892c48u, 2u, 0x26aull, 0x0ull);
    {   /* 00892c48 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c4au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00892c4a CDQ */
    s3_instruction(c, 0x00892c4bu, 1u, 0x5full, 0x0ull);
    {   /* 00892c4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00892c4cu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x892c4cu);  /* 00892c4c IDIV EDI */
    s3_instruction(c, 0x00892c4eu, 2u, 0xd285ull, 0x0ull);
    {   /* 00892c4e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892c50u, 2u, 0x174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892c53; }  /* 00892c50 JE 0x892c53 */
    s3_instruction(c, 0x00892c52u, 1u, 0x46ull, 0x0ull);
    {   /* 00892c52 INC ESI */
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
L_00892c53: ;
    s3_instruction(c, 0x00892c53u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00892c53 MOV EAX,ECX */
    s3_instruction(c, 0x00892c55u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00892c55 CDQ */
    s3_instruction(c, 0x00892c56u, 2u, 0xc22bull, 0x0ull);
    {   /* 00892c56 SUB EAX,EDX */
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
    s3_instruction(c, 0x00892c58u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00892c58 SAR EAX,0x1 */
    s3_instruction(c, 0x00892c5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892c5a MOV ECX,EAX */
    s3_instruction(c, 0x00892c5cu, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00892c46; }  /* 00892c5c JNE 0x892c46 */
    s3_instruction(c, 0x00892c5eu, 1u, 0x5full, 0x0ull);
    {   /* 00892c5e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00892c5f: ;
    s3_instruction(c, 0x00892c5fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00892c5f MOV EAX,ESI */
    s3_instruction(c, 0x00892c61u, 1u, 0x5eull, 0x0ull);
    {   /* 00892c61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892c62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00892c62 RET */
}
void fn_00892c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892c63u, 5u, 0xacc18cb8ull, 0x0ull);
    c->r[0] = 0xacc18cu;  /* 00892c63 MOV EAX,0xacc18c */
    s3_instruction(c, 0x00892c68u, 5u, 0x1cdf2be8ull, 0x0ull);
    {   /* 00892c68 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x892c6du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00892c6du);
    s3_instruction(c, 0x00892c6du, 3u, 0x5cec83ull, 0x0ull);
    {   /* 00892c6d SUB ESP,0x5c */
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
    s3_instruction(c, 0x00892c70u, 1u, 0x53ull, 0x0ull);
    {   /* 00892c70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c71u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00892c71 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892c73u, 1u, 0x56ull, 0x0ull);
    {   /* 00892c73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c74u, 1u, 0x57ull, 0x0ull);
    {   /* 00892c74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892c75u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00892c75 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00892c78u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00892c78 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00892c7bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00892c7b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00892c7eu, 6u, 0x84818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x84u));  /* 00892c7e MOV EAX,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x00892c84u, 2u, 0xc33bull, 0x0ull);
    {   /* 00892c84 CMP EAX,EBX */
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
    s3_instruction(c, 0x00892c86u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00892c86 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00892c89u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00892c89 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00892c8cu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00892c8c MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00892c8fu, 2u, 0x1b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892cac; }  /* 00892c8f JGE 0x892cac */
    s3_instruction(c, 0x00892c91u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00892c91 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00892c94u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00892c94 MOV ECX,ESI */
    s3_instruction(c, 0x00892c96u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 00892c96 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x00892c98u, 5u, 0xffb82a1be8ull, 0x0ull);
    {   /* 00892c98 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x892c9du);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x00892c9du);
    s3_instruction(c, 0x00892c9du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00892c9d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892ca0u, 5u, 0xffb82a06e8ull, 0x0ull);
    {   /* 00892ca0 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x892ca5u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00892ca5u);
    s3_instruction(c, 0x00892ca5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00892ca5 MOV EAX,ESI */
    s3_instruction(c, 0x00892ca7u, 5u, 0x231e9ull, 0x0ull);
    goto L_00892edd;  /* 00892ca7 JMP 0x892edd */
L_00892cac: ;
    s3_instruction(c, 0x00892cacu, 6u, 0x214840full, 0x0ull);
    if (c->eflags_zf) { goto L_00892ec6; }  /* 00892cac JE 0x892ec6 */
L_00892cb2: ;
    s3_instruction(c, 0x00892cb2u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00892cb2 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00892cb5u, 2u, 0x26aull, 0x0ull);
    {   /* 00892cb5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892cb7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00892cb7 CDQ */
    s3_instruction(c, 0x00892cb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00892cb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00892cb9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x892cb9u);  /* 00892cb9 IDIV ECX */
    s3_instruction(c, 0x00892cbbu, 2u, 0xd285ull, 0x0ull);
    {   /* 00892cbb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892cbdu, 6u, 0x1ef840full, 0x0ull);
    if (c->eflags_zf) { goto L_00892eb2; }  /* 00892cbd JE 0x892eb2 */
    s3_instruction(c, 0x00892cc3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00892cc3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892cc6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00892cc6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00892cc9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00892cc9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00892cccu, 1u, 0x50ull, 0x0ull);
    {   /* 00892ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ccdu, 5u, 0xffffe7d2e8ull, 0x0ull);
    {   /* 00892ccd CALL 0x8914a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892cd2u);
        CALL_FN(008914a4);
    }
    s3_verify_return(c, 0x00892cd2u);
    s3_instruction(c, 0x00892cd2u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00892cd2 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00892cd5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00892cd5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00892cd9u, 6u, 0x1c7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00892ea6; }  /* 00892cd9 JE 0x892ea6 */
    s3_instruction(c, 0x00892cdfu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00892cdf CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00892ce2u, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892d5b; }  /* 00892ce2 JE 0x892d5b */
    s3_instruction(c, 0x00892ce4u, 2u, 0x36aull, 0x0ull);
    {   /* 00892ce4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ce6u, 5u, 0xff68ull, 0x0ull);
    {   /* 00892ce6 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892cebu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00892ceb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00892ceeu, 5u, 0xffb702b8e8ull, 0x0ull);
    {   /* 00892cee CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x892cf3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00892cf3u);
    s3_instruction(c, 0x00892cf3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00892cf3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892cf6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00892cf6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00892cf8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00892cf8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00892cfcu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00892d0b; }  /* 00892cfc JNE 0x892d0b */
    s3_instruction(c, 0x00892cfeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00892cfe PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d03u, 5u, 0x1cd0dce8ull, 0x0ull);
    {   /* 00892d03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892d08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892d08u);
    s3_instruction(c, 0x00892d08u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00892d08 MOV EAX,dword ptr [EBP + -0x10] */
L_00892d0b: ;
    s3_instruction(c, 0x00892d0bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00892d0b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00892d0du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00892d0d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00892d10u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00892d10 MOV EDI,ESP */
    s3_instruction(c, 0x00892d12u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00892d12 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d15u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00892d15 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00892d18u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892d18 MOVSD */
    s3_instruction(c, 0x00892d19u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892d19 MOVSD */
    s3_instruction(c, 0x00892d1au, 1u, 0x53ull, 0x0ull);
    {   /* 00892d1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892d1b MOVSD */
    s3_instruction(c, 0x00892d1cu, 1u, 0x53ull, 0x0ull);
    {   /* 00892d1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d1du, 1u, 0x50ull, 0x0ull);
    {   /* 00892d1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d1eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00892d1e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00892d21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892d21 MOVSD */
    s3_instruction(c, 0x00892d22u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00892d22 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x892d28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00892d28u);
    s3_instruction(c, 0x00892d28u, 2u, 0xc33bull, 0x0ull);
    {   /* 00892d28 CMP EAX,EBX */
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
    s3_instruction(c, 0x00892d2au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892d3a; }  /* 00892d2a JGE 0x892d3a */
    s3_instruction(c, 0x00892d2cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00892d2c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d31u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00892d31 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d34u, 1u, 0x50ull, 0x0ull);
    {   /* 00892d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d35u, 5u, 0x1cd0b8e8ull, 0x0ull);
    {   /* 00892d35 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x892d3au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00892d3au);
L_00892d3a: ;
    s3_instruction(c, 0x00892d3au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00892d3a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00892d3du, 1u, 0x50ull, 0x0ull);
    {   /* 00892d3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d3eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00892d3e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00892d42u, 5u, 0xffb6fbd6e8ull, 0x0ull);
    {   /* 00892d42 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x892d47u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00892d47u);
    s3_instruction(c, 0x00892d47u, 2u, 0xc33bull, 0x0ull);
    {   /* 00892d47 CMP EAX,EBX */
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
    s3_instruction(c, 0x00892d49u, 1u, 0x59ull, 0x0ull);
    {   /* 00892d49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00892d4au, 6u, 0x1568d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892ea6; }  /* 00892d4a JGE 0x892ea6 */
    s3_instruction(c, 0x00892d50u, 1u, 0x50ull, 0x0ull);
    {   /* 00892d50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d51u, 5u, 0x1cd08ee8ull, 0x0ull);
    {   /* 00892d51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892d56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892d56u);
    s3_instruction(c, 0x00892d56u, 5u, 0x14be9ull, 0x0ull);
    goto L_00892ea6;  /* 00892d56 JMP 0x892ea6 */
L_00892d5b: ;
    s3_instruction(c, 0x00892d5bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00892d5b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00892d5eu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00892d5e PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d63u, 1u, 0x50ull, 0x0ull);
    {   /* 00892d63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d64u, 5u, 0xfff0ba9ce8ull, 0x0ull);
    {   /* 00892d64 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x892d69u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00892d69u);
    s3_instruction(c, 0x00892d69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892d69 MOV ECX,EAX */
    s3_instruction(c, 0x00892d6bu, 5u, 0xffb73506e8ull, 0x0ull);
    {   /* 00892d6b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x892d70u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00892d70u);
    s3_instruction(c, 0x00892d70u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00892d70 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00892d72u, 1u, 0x53ull, 0x0ull);
    {   /* 00892d72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d73u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00892d73 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892d76u, 1u, 0x51ull, 0x0ull);
    {   /* 00892d76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d77u, 1u, 0x50ull, 0x0ull);
    {   /* 00892d77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d78u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00892d78 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00892d7cu, 5u, 0xffb70a98e8ull, 0x0ull);
    {   /* 00892d7c CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x892d81u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00892d81u);
    s3_instruction(c, 0x00892d81u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00892d81 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00892d84u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00892d84 ADD ESP,0xc */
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
    s3_instruction(c, 0x00892d87u, 2u, 0xc33bull, 0x0ull);
    {   /* 00892d87 CMP EAX,EBX */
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
    s3_instruction(c, 0x00892d89u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00892d89 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00892d8du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892d99; }  /* 00892d8d JE 0x892d99 */
    s3_instruction(c, 0x00892d8fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00892d8f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00892d92u, 1u, 0x50ull, 0x0ull);
    {   /* 00892d92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892d93u, 5u, 0xffb7060fe8ull, 0x0ull);
    {   /* 00892d93 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x892d98u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00892d98u);
    s3_instruction(c, 0x00892d98u, 1u, 0x59ull, 0x0ull);
    {   /* 00892d98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00892d99: ;
    s3_instruction(c, 0x00892d99u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00892d99 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00892d9cu, 6u, 0x104840full, 0x0ull);
    if (c->eflags_zf) { goto L_00892ea6; }  /* 00892d9c JE 0x892ea6 */
    s3_instruction(c, 0x00892da2u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00892da2 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00892da7u, 1u, 0x56ull, 0x0ull);
    {   /* 00892da7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892da8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00892da8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00892dabu, 5u, 0xffb701d5e8ull, 0x0ull);
    {   /* 00892dab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x892db0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00892db0u);
    s3_instruction(c, 0x00892db0u, 1u, 0x56ull, 0x0ull);
    {   /* 00892db0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892db1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00892db1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00892db4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00892db4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00892db8u, 5u, 0xffb701c8e8ull, 0x0ull);
    {   /* 00892db8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x892dbdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00892dbdu);
    s3_instruction(c, 0x00892dbdu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00892dbd CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00892dc0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00892dc0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00892dc4u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00892dc4 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00892dc9u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00892ddc; }  /* 00892dc9 JNE 0x892ddc */
    s3_instruction(c, 0x00892dcbu, 1u, 0x56ull, 0x0ull);
    {   /* 00892dcb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892dccu, 5u, 0x1cd013e8ull, 0x0ull);
    {   /* 00892dcc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892dd1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892dd1u);
    s3_instruction(c, 0x00892dd1u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00892dd1 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00892dd4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00892ddc; }  /* 00892dd4 JNE 0x892ddc */
    s3_instruction(c, 0x00892dd6u, 1u, 0x56ull, 0x0ull);
    {   /* 00892dd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892dd7u, 5u, 0x1cd008e8ull, 0x0ull);
    {   /* 00892dd7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892ddcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892ddcu);
L_00892ddc: ;
    s3_instruction(c, 0x00892ddcu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00892ddc CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00892ddfu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00892ddf MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00892de2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00892dea; }  /* 00892de2 JNE 0x892dea */
    s3_instruction(c, 0x00892de4u, 1u, 0x56ull, 0x0ull);
    {   /* 00892de4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892de5u, 5u, 0x1ccffae8ull, 0x0ull);
    {   /* 00892de5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892deau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892deau);
L_00892dea: ;
    s3_instruction(c, 0x00892deau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00892dea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00892dedu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 00892ded MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892df0u, 5u, 0xffb78b52e8ull, 0x0ull);
    {   /* 00892df0 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x892df5u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00892df5u);
    s3_instruction(c, 0x00892df5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00892df5 MOV ECX,EDI */
    s3_instruction(c, 0x00892df7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00892df7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00892dfau, 5u, 0xffb78b21e8ull, 0x0ull);
    {   /* 00892dfa CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x892dffu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00892dffu);
    s3_instruction(c, 0x00892dffu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00892dff SUB ESP,0x10 */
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
    s3_instruction(c, 0x00892e02u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00892e02 MOV EDI,ESP */
    s3_instruction(c, 0x00892e04u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00892e04 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00892e07u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892e07 MOVSD */
    s3_instruction(c, 0x00892e08u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892e08 MOVSD */
    s3_instruction(c, 0x00892e09u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00892e09 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00892e0bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892e0b MOVSD */
    s3_instruction(c, 0x00892e0cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892e0c MOVSD */
    s3_instruction(c, 0x00892e0du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00892e0d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00892e10u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00892e10 MOV EDI,ESP */
    s3_instruction(c, 0x00892e12u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00892e12 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e15u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00892e15 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00892e18u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892e18 MOVSD */
    s3_instruction(c, 0x00892e19u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892e19 MOVSD */
    s3_instruction(c, 0x00892e1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892e1a MOVSD */
    s3_instruction(c, 0x00892e1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00892e1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e1cu, 1u, 0x53ull, 0x0ull);
    {   /* 00892e1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e1du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00892e1d MOVSD */
    s3_instruction(c, 0x00892e1eu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00892e1e CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x892e21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00892e21u);
    s3_instruction(c, 0x00892e21u, 2u, 0xc085ull, 0x0ull);
    {   /* 00892e21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892e23u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892e31; }  /* 00892e23 JGE 0x892e31 */
    s3_instruction(c, 0x00892e25u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00892e25 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e2au, 1u, 0x53ull, 0x0ull);
    {   /* 00892e2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00892e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e2cu, 5u, 0x1ccfc1e8ull, 0x0ull);
    {   /* 00892e2c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x892e31u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00892e31u);
L_00892e31: ;
    s3_instruction(c, 0x00892e31u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00892e31 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00892e34u, 1u, 0x50ull, 0x0ull);
    {   /* 00892e34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e35u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00892e35 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00892e39u, 5u, 0xffb6fadfe8ull, 0x0ull);
    {   /* 00892e39 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x892e3eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00892e3eu);
    s3_instruction(c, 0x00892e3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00892e3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892e40u, 1u, 0x59ull, 0x0ull);
    {   /* 00892e40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00892e41u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892e49; }  /* 00892e41 JGE 0x892e49 */
    s3_instruction(c, 0x00892e43u, 1u, 0x50ull, 0x0ull);
    {   /* 00892e43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e44u, 5u, 0x1ccf9be8ull, 0x0ull);
    {   /* 00892e44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892e49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892e49u);
L_00892e49: ;
    s3_instruction(c, 0x00892e49u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00892e49 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00892e4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00892e4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e4du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00892e4d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00892e51u, 5u, 0xffb6fac7e8ull, 0x0ull);
    {   /* 00892e51 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x892e56u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00892e56u);
    s3_instruction(c, 0x00892e56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00892e56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892e58u, 1u, 0x59ull, 0x0ull);
    {   /* 00892e58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00892e59u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892e61; }  /* 00892e59 JGE 0x892e61 */
    s3_instruction(c, 0x00892e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00892e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e5cu, 5u, 0x1ccf83e8ull, 0x0ull);
    {   /* 00892e5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892e61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892e61u);
L_00892e61: ;
    s3_instruction(c, 0x00892e61u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00892e61 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e66u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00892e66 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00892e69u, 5u, 0xffb70117e8ull, 0x0ull);
    {   /* 00892e69 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x892e6eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00892e6eu);
    s3_instruction(c, 0x00892e6eu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00892e6e LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00892e71u, 1u, 0x50ull, 0x0ull);
    {   /* 00892e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e72u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00892e72 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e75u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00892e75 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892e78u, 2u, 0x6aull, 0x0ull);
    {   /* 00892e78 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e7au, 2u, 0x6aull, 0x0ull);
    {   /* 00892e7a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e7cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00892e7c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00892e80u, 5u, 0xffb816f1e8ull, 0x0ull);
    {   /* 00892e80 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x892e85u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00892e85u);
    s3_instruction(c, 0x00892e85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892e85 MOV ECX,EAX */
    s3_instruction(c, 0x00892e87u, 5u, 0xffb91d1be8ull, 0x0ull);
    {   /* 00892e87 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x892e8cu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00892e8cu);
    s3_instruction(c, 0x00892e8cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00892e8c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00892e8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00892e8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e90u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00892e90 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00892e94u, 5u, 0xffb6fa84e8ull, 0x0ull);
    {   /* 00892e94 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x892e99u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00892e99u);
    s3_instruction(c, 0x00892e99u, 2u, 0xc085ull, 0x0ull);
    {   /* 00892e99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892e9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00892e9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00892e9cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00892ea4; }  /* 00892e9c JGE 0x892ea4 */
    s3_instruction(c, 0x00892e9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00892e9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892e9fu, 5u, 0x1ccf40e8ull, 0x0ull);
    {   /* 00892e9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x892ea4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00892ea4u);
L_00892ea4: ;
    s3_instruction(c, 0x00892ea4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00892ea4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00892ea6: ;
    s3_instruction(c, 0x00892ea6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00892ea6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892eaau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00892eaa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00892eadu, 5u, 0xffb827f9e8ull, 0x0ull);
    {   /* 00892ead CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x892eb2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00892eb2u);
L_00892eb2: ;
    s3_instruction(c, 0x00892eb2u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00892eb2 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00892eb5u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00892eb5 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x00892eb8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00892eb8 CDQ */
    s3_instruction(c, 0x00892eb9u, 2u, 0xc22bull, 0x0ull);
    {   /* 00892eb9 SUB EAX,EDX */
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
    s3_instruction(c, 0x00892ebbu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00892ebb SAR EAX,0x1 */
    s3_instruction(c, 0x00892ebdu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00892ebd MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00892ec0u, 6u, 0xfffffdec850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00892cb2; }  /* 00892ec0 JNE 0x892cb2 */
L_00892ec6: ;
    s3_instruction(c, 0x00892ec6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00892ec6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00892ec9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00892ec9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892eccu, 1u, 0x50ull, 0x0ull);
    {   /* 00892ecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ecdu, 5u, 0xffb9530be8ull, 0x0ull);
    {   /* 00892ecd CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x892ed2u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00892ed2u);
    s3_instruction(c, 0x00892ed2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00892ed2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00892ed5u, 5u, 0xffb827d1e8ull, 0x0ull);
    {   /* 00892ed5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x892edau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00892edau);
    s3_instruction(c, 0x00892edau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00892eda MOV EAX,dword ptr [EBP + 0x8] */
L_00892edd: ;
    s3_instruction(c, 0x00892eddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00892edd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00892ee0u, 1u, 0x5full, 0x0ull);
    {   /* 00892ee0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00892ee1u, 1u, 0x5eull, 0x0ull);
    {   /* 00892ee1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892ee2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00892ee2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00892ee9u, 1u, 0x5bull, 0x0ull);
    {   /* 00892ee9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00892eeau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00892eea LEAVE */
    s3_instruction(c, 0x00892eebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892eeb RET 0x4 */
}
void fn_00893a5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00893a5du, 1u, 0x56ull, 0x0ull);
    {   /* 00893a5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893a5eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00893a5e MOV ESI,ECX */
    s3_instruction(c, 0x00893a60u, 6u, 0xb3af3c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3af3cu));  /* 00893a60 MOV dword ptr [ESI],0xb3af3c */
    s3_instruction(c, 0x00893a66u, 5u, 0x2abe8ull, 0x0ull);
    {   /* 00893a66 CALL 0x893d16 */
        c->r[4] -= 4; wr32(c->r[4], 0x893a6bu);
        recomp_call(c, 0x893d16u);
    }
    s3_verify_return(c, 0x00893a6bu);
    s3_instruction(c, 0x00893a6bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00893a6b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893a70u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00893a7d; }  /* 00893a70 JE 0x893a7d */
    s3_instruction(c, 0x00893a72u, 1u, 0x56ull, 0x0ull);
    {   /* 00893a72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893a73u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00893a73 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00893a78u, 5u, 0xffb6f770e8ull, 0x0ull);
    {   /* 00893a78 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x893a7du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00893a7du);
L_00893a7d: ;
    s3_instruction(c, 0x00893a7du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00893a7d MOV EAX,ESI */
    s3_instruction(c, 0x00893a7fu, 1u, 0x5eull, 0x0ull);
    {   /* 00893a7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00893a80u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00893a80 RET 0x4 */
}
void fn_00893c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00893c86u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00893c86 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893c8bu, 1u, 0x56ull, 0x0ull);
    {   /* 00893c8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893c8cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00893c8c MOV ESI,ECX */
    s3_instruction(c, 0x00893c8eu, 6u, 0xb3af4406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3af44u));  /* 00893c8e MOV dword ptr [ESI],0xb3af44 */
    s3_instruction(c, 0x00893c94u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00893ca2; }  /* 00893c94 JE 0x893ca2 */
    s3_instruction(c, 0x00893c96u, 6u, 0xbf68880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6888u);  /* 00893c96 MOV ECX,dword ptr [0xbf6888] */
    s3_instruction(c, 0x00893c9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00893c9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893c9du, 5u, 0x13ae8ull, 0x0ull);
    {   /* 00893c9d CALL 0x893ddc */
        c->r[4] -= 4; wr32(c->r[4], 0x893ca2u);
        recomp_call(c, 0x893ddcu);
    }
    s3_verify_return(c, 0x00893ca2u);
L_00893ca2: ;
    s3_instruction(c, 0x00893ca2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00893ca2 MOV EAX,ESI */
    s3_instruction(c, 0x00893ca4u, 1u, 0x5eull, 0x0ull);
    {   /* 00893ca4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00893ca5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00893ca5 RET 0x4 */
}
void fn_00895aa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895aa1u, 1u, 0x56ull, 0x0ull);
    {   /* 00895aa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895aa2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00895aa2 MOV ESI,ECX */
    s3_instruction(c, 0x00895aa4u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00895aa4 CALL 0x895ac5 */
        c->r[4] -= 4; wr32(c->r[4], 0x895aa9u);
        CALL_FN(00895ac5);
    }
    s3_verify_return(c, 0x00895aa9u);
    s3_instruction(c, 0x00895aa9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00895aa9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895aaeu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895abe; }  /* 00895aae JE 0x895abe */
    s3_instruction(c, 0x00895ab0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00895ab0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00895ab3u, 1u, 0x50ull, 0x0ull);
    {   /* 00895ab3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ab4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00895ab4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00895ab9u, 5u, 0xffb6d72fe8ull, 0x0ull);
    {   /* 00895ab9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x895abeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00895abeu);
L_00895abe: ;
    s3_instruction(c, 0x00895abeu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00895abe LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00895ac1u, 1u, 0x5eull, 0x0ull);
    {   /* 00895ac1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00895ac2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00895ac2 RET 0x4 */
}
void fn_00895ac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895ac5u, 5u, 0xacc3e2b8ull, 0x0ull);
    c->r[0] = 0xacc3e2u;  /* 00895ac5 MOV EAX,0xacc3e2 */
    s3_instruction(c, 0x00895acau, 5u, 0x1cb0c9e8ull, 0x0ull);
    {   /* 00895aca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x895acfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00895acfu);
    s3_instruction(c, 0x00895acfu, 1u, 0x51ull, 0x0ull);
    {   /* 00895acf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ad0u, 1u, 0x56ull, 0x0ull);
    {   /* 00895ad0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ad1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00895ad1 MOV ESI,ECX */
    s3_instruction(c, 0x00895ad3u, 7u, 0xb3b080f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3b080u));  /* 00895ad3 MOV dword ptr [ESI + -0x8],0xb3b080 */
    s3_instruction(c, 0x00895adau, 7u, 0xb3b034fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3b034u));  /* 00895ada MOV dword ptr [ESI + -0x4],0xb3b034 */
    s3_instruction(c, 0x00895ae1u, 6u, 0xb3b03006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b030u));  /* 00895ae1 MOV dword ptr [ESI],0xb3b030 */
    s3_instruction(c, 0x00895ae7u, 10u, 0xb00c000005a886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5a8u), (uint32_t)(0xb3b00cu));  /* 00895ae7 MOV dword ptr [ESI + 0x5a8],0xb3b00c */
    s3_instruction(c, 0x00895af1u, 10u, 0xafd0000005ac86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(0xb3afd0u));  /* 00895af1 MOV dword ptr [ESI + 0x5ac],0xb3afd0 */
    s3_instruction(c, 0x00895afbu, 10u, 0xaf88000005b086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(0xb3af88u));  /* 00895afb MOV dword ptr [ESI + 0x5b0],0xb3af88 */
    s3_instruction(c, 0x00895b05u, 10u, 0xaf74000005b486c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0xb3af74u));  /* 00895b05 MOV dword ptr [ESI + 0x5b4],0xb3af74 */
    s3_instruction(c, 0x00895b0fu, 10u, 0xaf58000005b886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0xb3af58u));  /* 00895b0f MOV dword ptr [ESI + 0x5b8],0xb3af58 */
    s3_instruction(c, 0x00895b19u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00895b19 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00895b1cu, 10u, 0xaf50000005bc86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(0xb3af50u));  /* 00895b1c MOV dword ptr [ESI + 0x5bc],0xb3af50 */
    s3_instruction(c, 0x00895b26u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 00895b26 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00895b2cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00895b2c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00895b33u, 5u, 0xffb92e03e8ull, 0x0ull);
    {   /* 00895b33 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x895b38u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x00895b38u);
    s3_instruction(c, 0x00895b38u, 6u, 0x62c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x62cu));  /* 00895b38 MOV EAX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00895b3eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00895b3e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895b42u, 2u, 0xc085ull, 0x0ull);
    {   /* 00895b42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895b44u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895b4c; }  /* 00895b44 JE 0x895b4c */
    s3_instruction(c, 0x00895b46u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00895b46 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00895b48u, 1u, 0x50ull, 0x0ull);
    {   /* 00895b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b49u, 3u, 0x851ffull, 0x0ull);
    {   /* 00895b49 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x895b4cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00895b4cu);
L_00895b4c: ;
    s3_instruction(c, 0x00895b4cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00895b4c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895b50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00895b50 MOV ECX,ESI */
    s3_instruction(c, 0x00895b52u, 5u, 0x13f182e8ull, 0x0ull);
    {   /* 00895b52 CALL 0x9d4cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x895b57u);
        recomp_call(c, 0x9d4cd9u);
    }
    s3_verify_return(c, 0x00895b57u);
    s3_instruction(c, 0x00895b57u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00895b57 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00895b5au, 1u, 0x5eull, 0x0ull);
    {   /* 00895b5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00895b5bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00895b5b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00895b62u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00895b62 LEAVE */
    s3_instruction(c, 0x00895b63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00895b63 RET */
}
void fn_00896168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00896168u, 5u, 0xacc4d4b8ull, 0x0ull);
    c->r[0] = 0xacc4d4u;  /* 00896168 MOV EAX,0xacc4d4 */
    s3_instruction(c, 0x0089616du, 5u, 0x1caa26e8ull, 0x0ull);
    {   /* 0089616d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x896172u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00896172u);
    s3_instruction(c, 0x00896172u, 1u, 0x51ull, 0x0ull);
    {   /* 00896172 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896173u, 1u, 0x53ull, 0x0ull);
    {   /* 00896173 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896174u, 1u, 0x56ull, 0x0ull);
    {   /* 00896174 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896175u, 1u, 0x57ull, 0x0ull);
    {   /* 00896175 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896176u, 6u, 0x634b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x634u);  /* 00896176 LEA ESI,dword ptr [ECX + 0x634] */
    s3_instruction(c, 0x0089617cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0089617c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089617eu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0089617e CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00896180u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00896180 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00896185u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0089618d; }  /* 00896185 JNE 0x89618d */
    s3_instruction(c, 0x00896187u, 1u, 0x53ull, 0x0ull);
    {   /* 00896187 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896188u, 5u, 0x1c9c57e8ull, 0x0ull);
    {   /* 00896188 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x89618du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0089618du);
L_0089618d: ;
    s3_instruction(c, 0x0089618du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0089618d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0089618fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0089618f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00896192u, 1u, 0x50ull, 0x0ull);
    {   /* 00896192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896193u, 5u, 0xffb7e22ee8ull, 0x0ull);
    {   /* 00896193 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x896198u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00896198u);
    s3_instruction(c, 0x00896198u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00896198 MOV ESI,EAX */
    s3_instruction(c, 0x0089619au, 2u, 0x3e39ull, 0x0ull);
    {   /* 0089619a CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0089619cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0089619c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0089619fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008961a7; }  /* 0089619f JNE 0x8961a7 */
    s3_instruction(c, 0x008961a1u, 1u, 0x53ull, 0x0ull);
    {   /* 008961a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961a2u, 5u, 0x1c9c3de8ull, 0x0ull);
    {   /* 008961a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8961a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008961a7u);
L_008961a7: ;
    s3_instruction(c, 0x008961a7u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 008961a7 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x008961a9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008961a9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008961abu, 1u, 0x57ull, 0x0ull);
    {   /* 008961ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961acu, 1u, 0x57ull, 0x0ull);
    {   /* 008961ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961adu, 1u, 0x56ull, 0x0ull);
    {   /* 008961ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961aeu, 3u, 0x4050ffull, 0x0ull);
    {   /* 008961ae CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x8961b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008961b1u);
    s3_instruction(c, 0x008961b1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008961b1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008961b3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008961c1; }  /* 008961b3 JGE 0x8961c1 */
    s3_instruction(c, 0x008961b5u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 008961b5 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961bau, 1u, 0x56ull, 0x0ull);
    {   /* 008961ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961bbu, 1u, 0x50ull, 0x0ull);
    {   /* 008961bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961bcu, 5u, 0x1c9c31e8ull, 0x0ull);
    {   /* 008961bc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8961c1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008961c1u);
L_008961c1: ;
    s3_instruction(c, 0x008961c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008961c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008961c4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008961c4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008961c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008961c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008961cau, 1u, 0x5full, 0x0ull);
    {   /* 008961ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008961cbu, 1u, 0x5eull, 0x0ull);
    {   /* 008961cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008961ccu, 1u, 0x5bull, 0x0ull);
    {   /* 008961cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008961cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008961d5; }  /* 008961cd JE 0x8961d5 */
    s3_instruction(c, 0x008961cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008961cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008961d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008961d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961d2u, 3u, 0x851ffull, 0x0ull);
    {   /* 008961d2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8961d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008961d5u);
L_008961d5: ;
    s3_instruction(c, 0x008961d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008961d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008961d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008961d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008961dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008961df LEAVE */
    s3_instruction(c, 0x008961e0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008961e0 RET 0x4 */
}
void fn_008961e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008961e3u, 5u, 0xacc4e8b8ull, 0x0ull);
    c->r[0] = 0xacc4e8u;  /* 008961e3 MOV EAX,0xacc4e8 */
    s3_instruction(c, 0x008961e8u, 5u, 0x1ca9abe8ull, 0x0ull);
    {   /* 008961e8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8961edu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008961edu);
    s3_instruction(c, 0x008961edu, 1u, 0x51ull, 0x0ull);
    {   /* 008961ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961eeu, 7u, 0x634b983ull, 0x0ull);
    {   /* 008961ee CMP dword ptr [ECX + 0x634],0x0 */
        uint32_t ad_ = (c->r[1] + 0x634u);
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
    s3_instruction(c, 0x008961f5u, 1u, 0x53ull, 0x0ull);
    {   /* 008961f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961f6u, 1u, 0x56ull, 0x0ull);
    {   /* 008961f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008961f7u, 6u, 0x634b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x634u);  /* 008961f7 LEA ESI,dword ptr [ECX + 0x634] */
    s3_instruction(c, 0x008961fdu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 008961fd MOV EBX,0x80004003 */
    s3_instruction(c, 0x00896202u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0089620a; }  /* 00896202 JNE 0x89620a */
    s3_instruction(c, 0x00896204u, 1u, 0x53ull, 0x0ull);
    {   /* 00896204 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896205u, 5u, 0x1c9bdae8ull, 0x0ull);
    {   /* 00896205 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x89620au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0089620au);
L_0089620a: ;
    s3_instruction(c, 0x0089620au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0089620a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0089620cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0089620c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0089620fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089620f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896210u, 5u, 0xffb7e1b1e8ull, 0x0ull);
    {   /* 00896210 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x896215u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00896215u);
    s3_instruction(c, 0x00896215u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00896215 MOV ESI,EAX */
    s3_instruction(c, 0x00896217u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00896217 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089621bu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0089621b CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0089621eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00896226; }  /* 0089621e JNE 0x896226 */
    s3_instruction(c, 0x00896220u, 1u, 0x53ull, 0x0ull);
    {   /* 00896220 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896221u, 5u, 0x1c9bbee8ull, 0x0ull);
    {   /* 00896221 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x896226u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00896226u);
L_00896226: ;
    s3_instruction(c, 0x00896226u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00896226 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00896228u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00896228 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0089622au, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0089622a MOV EAX,0xff */
    s3_instruction(c, 0x0089622fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089622f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896230u, 1u, 0x50ull, 0x0ull);
    {   /* 00896230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896231u, 1u, 0x56ull, 0x0ull);
    {   /* 00896231 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896232u, 3u, 0x4051ffull, 0x0ull);
    {   /* 00896232 CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x896235u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00896235u);
    s3_instruction(c, 0x00896235u, 2u, 0xc085ull, 0x0ull);
    {   /* 00896235 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00896237u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00896245; }  /* 00896237 JGE 0x896245 */
    s3_instruction(c, 0x00896239u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00896239 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089623eu, 1u, 0x56ull, 0x0ull);
    {   /* 0089623e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089623fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089623f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896240u, 5u, 0x1c9bade8ull, 0x0ull);
    {   /* 00896240 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x896245u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00896245u);
L_00896245: ;
    s3_instruction(c, 0x00896245u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00896245 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00896248u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00896248 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089624cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0089624c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089624eu, 1u, 0x5eull, 0x0ull);
    {   /* 0089624e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089624fu, 1u, 0x5bull, 0x0ull);
    {   /* 0089624f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00896250u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00896258; }  /* 00896250 JE 0x896258 */
    s3_instruction(c, 0x00896252u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00896252 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00896254u, 1u, 0x50ull, 0x0ull);
    {   /* 00896254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896255u, 3u, 0x851ffull, 0x0ull);
    {   /* 00896255 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x896258u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00896258u);
L_00896258: ;
    s3_instruction(c, 0x00896258u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00896258 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0089625bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0089625b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00896262u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00896262 LEAVE */
    s3_instruction(c, 0x00896263u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00896263 RET 0x4 */
}
void fn_00897af3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00897af3u, 6u, 0x5bce981ull, 0x0ull);
    {   /* 00897af3 SUB ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00897af9u, 5u, 0xffffdfa3e9ull, 0x0ull);
    TAIL_FN(00895aa1); return;  /* 00897af9 JMP 0x895aa1 */
}
