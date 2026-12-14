#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007f0085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f0085u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0085 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0086u, 1u, 0x57ull, 0x0ull);
    {   /* 007f0086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0087u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 007f0087 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007f008bu, 5u, 0x3e8b8ull, 0x0ull);
    c->r[0] = 0x3e8u;  /* 007f008b MOV EAX,0x3e8 */
    s3_instruction(c, 0x007f0090u, 2u, 0xf83bull, 0x0ull);
    {   /* 007f0090 CMP EDI,EAX */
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
    s3_instruction(c, 0x007f0092u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f0092 MOV ESI,ECX */
    s3_instruction(c, 0x007f0094u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f00a6; }  /* 007f0094 JE 0x7f00a6 */
    s3_instruction(c, 0x007f0096u, 2u, 0x1e76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007f00b6; }  /* 007f0096 JBE 0x7f00b6 */
    s3_instruction(c, 0x007f0098u, 6u, 0x3eaff81ull, 0x0ull);
    {   /* 007f0098 CMP EDI,0x3ea */
        uint32_t a_ = c->r[7], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f009eu, 2u, 0x1677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007f00b6; }  /* 007f009e JA 0x7f00b6 */
    s3_instruction(c, 0x007f00a0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f00a0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f00a2u, 2u, 0x26aull, 0x0ull);
    {   /* 007f00a2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f00a4u, 2u, 0xbebull, 0x0ull);
    goto L_007f00b1;  /* 007f00a4 JMP 0x7f00b1 */
L_007f00a6: ;
    s3_instruction(c, 0x007f00a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f00a6 MOV ECX,ESI */
    s3_instruction(c, 0x007f00a8u, 5u, 0x25e8ull, 0x0ull);
    {   /* 007f00a8 CALL 0x7f00d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f00adu);
        CALL_FN(007f00d2);
    }
    s3_verify_return(c, 0x007f00adu);
    s3_instruction(c, 0x007f00adu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f00ad MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f00afu, 2u, 0x16aull, 0x0ull);
    {   /* 007f00af PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007f00b1: ;
    s3_instruction(c, 0x007f00b1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f00b1 MOV ECX,ESI */
    s3_instruction(c, 0x007f00b3u, 3u, 0x3450ffull, 0x0ull);
    {   /* 007f00b3 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f00b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f00b6u);
L_007f00b6: ;
    s3_instruction(c, 0x007f00b6u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 007f00b6 CMP EDI,0x1 */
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
    s3_instruction(c, 0x007f00b9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f00c0; }  /* 007f00b9 JNE 0x7f00c0 */
    s3_instruction(c, 0x007f00bbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f00bb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f00bdu, 1u, 0x57ull, 0x0ull);
    {   /* 007f00bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f00beu, 2u, 0x8ebull, 0x0ull);
    goto L_007f00c8;  /* 007f00be JMP 0x7f00c8 */
L_007f00c0: ;
    s3_instruction(c, 0x007f00c0u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 007f00c0 CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f00c3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f00cd; }  /* 007f00c3 JNE 0x7f00cd */
    s3_instruction(c, 0x007f00c5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f00c5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f00c7u, 1u, 0x57ull, 0x0ull);
    {   /* 007f00c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007f00c8: ;
    s3_instruction(c, 0x007f00c8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f00c8 MOV ECX,ESI */
    s3_instruction(c, 0x007f00cau, 3u, 0x3450ffull, 0x0ull);
    {   /* 007f00ca CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f00cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f00cdu);
L_007f00cd: ;
    s3_instruction(c, 0x007f00cdu, 1u, 0x5full, 0x0ull);
    {   /* 007f00cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f00ceu, 1u, 0x5eull, 0x0ull);
    {   /* 007f00ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f00cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f00cf RET 0x4 */
}
void fn_007f00d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f00d2u, 6u, 0xac818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xacu));  /* 007f00d2 MOV EAX,dword ptr [ECX + 0xac] */
    s3_instruction(c, 0x007f00d8u, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 007f00d8 MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x007f00dbu, 6u, 0x8c8189ull, 0x0ull);
    wr32((c->r[1] + 0x8cu), (uint32_t)(c->r[0]));  /* 007f00db MOV dword ptr [ECX + 0x8c],EAX */
    s3_instruction(c, 0x007f00e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f00e1 RET */
}
void fn_007f01e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f01e6u, 1u, 0x56ull, 0x0ull);
    {   /* 007f01e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f01e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f01e7 MOV ESI,ECX */
    s3_instruction(c, 0x007f01e9u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007f01e9 CALL 0x7f020a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f01eeu);
        CALL_FN(007f020a);
    }
    s3_verify_return(c, 0x007f01eeu);
    s3_instruction(c, 0x007f01eeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007f01ee TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f01f3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0203; }  /* 007f01f3 JE 0x7f0203 */
    s3_instruction(c, 0x007f01f5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f01f5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f01f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f01f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f01f9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f01f9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f01feu, 5u, 0xffc12feae8ull, 0x0ull);
    {   /* 007f01fe CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0203u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f0203u);
L_007f0203: ;
    s3_instruction(c, 0x007f0203u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f0203 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f0206u, 1u, 0x5eull, 0x0ull);
    {   /* 007f0206 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f0207u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f0207 RET 0x4 */
}
void fn_007f020a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f020au, 5u, 0xabe89bb8ull, 0x0ull);
    c->r[0] = 0xabe89bu;  /* 007f020a MOV EAX,0xabe89b */
    s3_instruction(c, 0x007f020fu, 5u, 0x270984e8ull, 0x0ull);
    {   /* 007f020f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0214u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f0214u);
    s3_instruction(c, 0x007f0214u, 1u, 0x51ull, 0x0ull);
    {   /* 007f0214 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0215u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0215 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0216u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f0216 MOV ESI,ECX */
    s3_instruction(c, 0x007f0218u, 7u, 0xb38450f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38450u));  /* 007f0218 MOV dword ptr [ESI + -0x8],0xb38450 */
    s3_instruction(c, 0x007f021fu, 7u, 0xb38404fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38404u));  /* 007f021f MOV dword ptr [ESI + -0x4],0xb38404 */
    s3_instruction(c, 0x007f0226u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007f0226 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007f0229u, 6u, 0xb3840006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38400u));  /* 007f0229 MOV dword ptr [ESI],0xb38400 */
    s3_instruction(c, 0x007f022fu, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 007f022f LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007f0235u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 007f0235 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f023cu, 5u, 0xfff05c37e8ull, 0x0ull);
    {   /* 007f023c CALL 0x6f5e78 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0241u);
        recomp_call(c, 0x6f5e78u);
    }
    s3_verify_return(c, 0x007f0241u);
    s3_instruction(c, 0x007f0241u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 007f0241 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007f0247u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f0247 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f024bu, 5u, 0xffc83b9fe8ull, 0x0ull);
    {   /* 007f024b CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0250u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007f0250u);
    s3_instruction(c, 0x007f0250u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007f0250 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f0256u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f0256 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f025au, 5u, 0xffc83bd2e8ull, 0x0ull);
    {   /* 007f025a CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f025fu);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007f025fu);
    s3_instruction(c, 0x007f025fu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007f025f LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007f0265u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f0265 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0269u, 5u, 0xffc386b7e8ull, 0x0ull);
    {   /* 007f0269 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f026eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f026eu);
    s3_instruction(c, 0x007f026eu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007f026e LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007f0274u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f0274 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f0278u, 5u, 0xffc386a8e8ull, 0x0ull);
    {   /* 007f0278 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f027du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f027du);
    s3_instruction(c, 0x007f027du, 5u, 0x41456968ull, 0x0ull);
    {   /* 007f027d PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0282u, 2u, 0x26aull, 0x0ull);
    {   /* 007f0282 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0284u, 2u, 0x46aull, 0x0ull);
    {   /* 007f0284 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0286u, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 007f0286 LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f028cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f028c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f028du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f028d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f0291u, 5u, 0x270e02e8ull, 0x0ull);
    {   /* 007f0291 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0296u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007f0296u);
    s3_instruction(c, 0x007f0296u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f0296 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f029au, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 007f029a LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007f029du, 5u, 0xffc83b8fe8ull, 0x0ull);
    {   /* 007f029d CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f02a2u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007f02a2u);
    s3_instruction(c, 0x007f02a2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f02a2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f02a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f02a6 MOV ECX,ESI */
    s3_instruction(c, 0x007f02a8u, 5u, 0xffcfd79ee8ull, 0x0ull);
    {   /* 007f02a8 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f02adu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007f02adu);
    s3_instruction(c, 0x007f02adu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f02ad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f02b0u, 1u, 0x5eull, 0x0ull);
    {   /* 007f02b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f02b1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f02b1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f02b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f02b8 LEAVE */
    s3_instruction(c, 0x007f02b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f02b9 RET */
}
void fn_007f0d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f0d69u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 007f0d69 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0d6eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0d77; }  /* 007f0d6e JNE 0x7f0d77 */
    s3_instruction(c, 0x007f0d70u, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 007f0d70 CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0d75u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0d84; }  /* 007f0d75 JE 0x7f0d84 */
L_007f0d77: ;
    s3_instruction(c, 0x007f0d77u, 4u, 0x82474ffull, 0x0ull);
    {   /* 007f0d77 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d7bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 007f0d7b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d7fu, 5u, 0xffcfcf9de8ull, 0x0ull);
    {   /* 007f0d7f CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0d84u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x007f0d84u);
L_007f0d84: ;
    s3_instruction(c, 0x007f0d84u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007f0d84 RET 0x8 */
}
void fn_007f1897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1897u, 5u, 0xabed19b8ull, 0x0ull);
    c->r[0] = 0xabed19u;  /* 007f1897 MOV EAX,0xabed19 */
    s3_instruction(c, 0x007f189cu, 5u, 0x26f2f7e8ull, 0x0ull);
    {   /* 007f189c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f18a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f18a1u);
    s3_instruction(c, 0x007f18a1u, 6u, 0x8cec81ull, 0x0ull);
    {   /* 007f18a1 SUB ESP,0x8c */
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
    s3_instruction(c, 0x007f18a7u, 1u, 0x53ull, 0x0ull);
    {   /* 007f18a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f18a8u, 1u, 0x56ull, 0x0ull);
    {   /* 007f18a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f18a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f18a9 MOV ESI,ECX */
    s3_instruction(c, 0x007f18abu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f18ab XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f18adu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 007f18ad LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007f18b3u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007f18b3 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007f18b6u, 5u, 0xffcd74a4e8ull, 0x0ull);
    {   /* 007f18b6 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f18bbu);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x007f18bbu);
    s3_instruction(c, 0x007f18bbu, 4u, 0xff8c4d83ull, 0x0ull);
    {   /* 007f18bb OR dword ptr [EBP + -0x74],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f18bfu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f18bf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f18c1u, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 007f18c1 MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x007f18c7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f18c7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f18cau, 2u, 0xc933ull, 0x0ull);
    {   /* 007f18ca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f18ccu, 5u, 0x159768ull, 0x0ull);
    {   /* 007f18cc PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f18d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f18d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f18d2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f18d2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f18d5u, 6u, 0xffffff708d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[1]));  /* 007f18d5 MOV dword ptr [EBP + -0x90],ECX */
    s3_instruction(c, 0x007f18dbu, 7u, 0xff0000008445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(0xff000000u));  /* 007f18db MOV dword ptr [EBP + -0x7c],0xff000000 */
    s3_instruction(c, 0x007f18e2u, 5u, 0xfffacf1ee8ull, 0x0ull);
    {   /* 007f18e2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f18e7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f18e7u);
    s3_instruction(c, 0x007f18e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f18e7 MOV ECX,EAX */
    s3_instruction(c, 0x007f18e9u, 5u, 0xffc149a4e8ull, 0x0ull);
    {   /* 007f18e9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f18eeu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f18eeu);
    s3_instruction(c, 0x007f18eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f18ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f18efu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 007f18ef LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007f18f5u, 5u, 0xffc113a1e8ull, 0x0ull);
    {   /* 007f18f5 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f18fau);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x007f18fau);
    s3_instruction(c, 0x007f18fau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f18fa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f18fdu, 5u, 0xffc11498e8ull, 0x0ull);
    {   /* 007f18fd CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1902u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007f1902u);
    s3_instruction(c, 0x007f1902u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007f1902 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f1908u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f1908 CMP ECX,EBX */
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
    s3_instruction(c, 0x007f190au, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 007f190a LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f1910u, 7u, 0x239845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(0x23u));  /* 007f1910 MOV dword ptr [EBP + -0x68],0x23 */
    s3_instruction(c, 0x007f1917u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f191d; }  /* 007f1917 JE 0x7f191d */
    s3_instruction(c, 0x007f1919u, 2u, 0x1938ull, 0x0ull);
    {   /* 007f1919 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x007f191bu, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f193d; }  /* 007f191b JNE 0x7f193d */
L_007f191d: ;
    s3_instruction(c, 0x007f191du, 2u, 0xff6aull, 0x0ull);
    {   /* 007f191d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f191fu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007f191f PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1924u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1924 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1927u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007f1927 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007f192au, 5u, 0xffc22ce8e8ull, 0x0ull);
    {   /* 007f192a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f192fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007f192fu);
    s3_instruction(c, 0x007f192fu, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 007f192f MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x007f1936u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f1936 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1939u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f1939 MOV byte ptr [EBP + -0x4],0x1 */
L_007f193d: ;
    s3_instruction(c, 0x007f193du, 1u, 0x50ull, 0x0ull);
    {   /* 007f193d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f193eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 007f193e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007f1944u, 5u, 0xffc26880e8ull, 0x0ull);
    {   /* 007f1944 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1949u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f1949u);
    s3_instruction(c, 0x007f1949u, 4u, 0x1e845f6ull, 0x0ull);
    {   /* 007f1949 TEST byte ptr [EBP + -0x18],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f194du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f194d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f1950u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f195e; }  /* 007f1950 JE 0x7f195e */
    s3_instruction(c, 0x007f1952u, 4u, 0xfee86583ull, 0x0ull);
    {   /* 007f1952 AND dword ptr [EBP + -0x18],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1956u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1956 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1959u, 5u, 0xffc14981e8ull, 0x0ull);
    {   /* 007f1959 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f195eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f195eu);
L_007f195e: ;
    s3_instruction(c, 0x007f195eu, 1u, 0x57ull, 0x0ull);
    {   /* 007f195e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f195fu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 007f195f MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x007f1964u, 5u, 0xb868ull, 0x0ull);
    {   /* 007f1964 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1969u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f1969 MOV ECX,EDI */
    s3_instruction(c, 0x007f196bu, 5u, 0xffc116f5e8ull, 0x0ull);
    {   /* 007f196b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1970u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f1970u);
    TAIL_FN(007f1970); return;
}
void fn_007f1970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1970u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f1970 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f1973u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f1973 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f1975u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f1975 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f1979u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1984; }  /* 007f1979 JE 0x7f1984 */
    s3_instruction(c, 0x007f197bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f197b MOV ECX,EAX */
    s3_instruction(c, 0x007f197du, 5u, 0xffcd82f0e8ull, 0x0ull);
    {   /* 007f197d CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1982u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x007f1982u);
    s3_instruction(c, 0x007f1982u, 2u, 0x2ebull, 0x0ull);
    goto L_007f1986;  /* 007f1982 JMP 0x7f1986 */
L_007f1984: ;
    s3_instruction(c, 0x007f1984u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1984 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f1986: ;
    s3_instruction(c, 0x007f1986u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1987u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007f1987 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007f198au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f198a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f198du, 5u, 0xffc81fc4e8ull, 0x0ull);
    {   /* 007f198d CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1992u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x007f1992u);
    s3_instruction(c, 0x007f1992u, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 007f1992 MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f1998u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f1998 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f199au, 6u, 0xffffff68958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff68u);  /* 007f199a LEA EDX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007f19a0u, 1u, 0x52ull, 0x0ull);
    {   /* 007f19a0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19a1u, 2u, 0xf6aull, 0x0ull);
    {   /* 007f19a1 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19a3u, 5u, 0xdc68ull, 0x0ull);
    {   /* 007f19a3 PUSH 0xdc */
        uint32_t v_ = 0xdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19a8u, 2u, 0x1b6aull, 0x0ull);
    {   /* 007f19a8 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19aau, 2u, 0x466aull, 0x0ull);
    {   /* 007f19aa PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19acu, 1u, 0x53ull, 0x0ull);
    {   /* 007f19ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19adu, 1u, 0x56ull, 0x0ull);
    {   /* 007f19ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19aeu, 3u, 0x850ffull, 0x0ull);
    {   /* 007f19ae CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f19b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f19b1u);
    s3_instruction(c, 0x007f19b1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 007f19b1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007f19b4u, 5u, 0xffce0686e8ull, 0x0ull);
    {   /* 007f19b4 CALL 0x4d203f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f19b9u);
        recomp_call(c, 0x4d203fu);
    }
    s3_verify_return(c, 0x007f19b9u);
    s3_instruction(c, 0x007f19b9u, 5u, 0xcc68ull, 0x0ull);
    {   /* 007f19b9 PUSH 0xcc */
        uint32_t v_ = 0xccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19beu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f19be MOV ECX,EDI */
    s3_instruction(c, 0x007f19c0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f19c0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f19c4u, 5u, 0xffc1169ce8ull, 0x0ull);
    {   /* 007f19c4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f19c9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f19c9u);
    s3_instruction(c, 0x007f19c9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f19c9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f19ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f19cc CMP EAX,EBX */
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
    s3_instruction(c, 0x007f19ceu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f19ce MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f19d2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f19dd; }  /* 007f19d2 JE 0x7f19dd */
    s3_instruction(c, 0x007f19d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f19d4 MOV ECX,EAX */
    s3_instruction(c, 0x007f19d6u, 5u, 0xffce15b4e8ull, 0x0ull);
    {   /* 007f19d6 CALL 0x4d2f8f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f19dbu);
        recomp_call(c, 0x4d2f8fu);
    }
    s3_verify_return(c, 0x007f19dbu);
    s3_instruction(c, 0x007f19dbu, 2u, 0x2ebull, 0x0ull);
    goto L_007f19df;  /* 007f19db JMP 0x7f19df */
L_007f19dd: ;
    s3_instruction(c, 0x007f19ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f19dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f19df: ;
    s3_instruction(c, 0x007f19dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f19df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19e0u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007f19e0 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f19e6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f19e6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f19eau, 5u, 0xfff043afe8ull, 0x0ull);
    {   /* 007f19ea CALL 0x6f5d9e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f19efu);
        recomp_call(c, 0x6f5d9eu);
    }
    s3_verify_return(c, 0x007f19efu);
    s3_instruction(c, 0x007f19efu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f19ef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f19f1u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 007f19f1 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x007f19f4u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 007f19f4 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x007f19f7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f19f7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f19fau, 5u, 0x159768ull, 0x0ull);
    {   /* 007f19fa PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f19ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007f19ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1a00u, 5u, 0xffface00e8ull, 0x0ull);
    {   /* 007f1a00 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1a05u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f1a05u);
    s3_instruction(c, 0x007f1a05u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1a05 MOV ECX,EAX */
    s3_instruction(c, 0x007f1a07u, 5u, 0xffc14886e8ull, 0x0ull);
    {   /* 007f1a07 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1a0cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f1a0cu);
    s3_instruction(c, 0x007f1a0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1a0c MOV ECX,EAX */
    s3_instruction(c, 0x007f1a0eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007f1a0e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007f1a11u, 5u, 0xffc21e62e8ull, 0x0ull);
    {   /* 007f1a11 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1a16u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007f1a16u);
    s3_instruction(c, 0x007f1a16u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007f1a16 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007f1a19u, 5u, 0xffc1137ce8ull, 0x0ull);
    {   /* 007f1a19 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1a1eu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007f1a1eu);
    s3_instruction(c, 0x007f1a1eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f1a1e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1a21u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f1a21 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f1a23u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1a23 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1a26u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 007f1a26 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x007f1a29u, 5u, 0xffc1136ce8ull, 0x0ull);
    {   /* 007f1a29 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1a2eu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007f1a2eu);
    TAIL_FN(007f1a2e); return;
}
void fn_007f1a2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1a2eu, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 007f1a2e MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f1a34u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f1a34 CMP ECX,EBX */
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
    s3_instruction(c, 0x007f1a36u, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 007f1a36 LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f1a3cu, 7u, 0x12cc845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x12cu));  /* 007f1a3c MOV dword ptr [EBP + -0x38],0x12c */
    s3_instruction(c, 0x007f1a43u, 7u, 0x10ecc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x10eu));  /* 007f1a43 MOV dword ptr [EBP + -0x34],0x10e */
    s3_instruction(c, 0x007f1a4au, 7u, 0x14d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x14u));  /* 007f1a4a MOV dword ptr [EBP + -0x30],0x14 */
    s3_instruction(c, 0x007f1a51u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 007f1a51 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x007f1a54u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1a5a; }  /* 007f1a54 JE 0x7f1a5a */
    s3_instruction(c, 0x007f1a56u, 2u, 0x1938ull, 0x0ull);
    {   /* 007f1a56 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x007f1a58u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1a77; }  /* 007f1a58 JNE 0x7f1a77 */
L_007f1a5a: ;
    s3_instruction(c, 0x007f1a5au, 2u, 0xff6aull, 0x0ull);
    {   /* 007f1a5a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1a5cu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007f1a5c PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1a61u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1a61 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1a64u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007f1a64 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007f1a67u, 5u, 0xffc22babe8ull, 0x0ull);
    {   /* 007f1a67 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1a6cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007f1a6cu);
    s3_instruction(c, 0x007f1a6cu, 4u, 0x2e84d83ull, 0x0ull);
    {   /* 007f1a6c OR dword ptr [EBP + -0x18],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1a70u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f1a70 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1a73u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f1a73 MOV byte ptr [EBP + -0x4],0x5 */
L_007f1a77: ;
    s3_instruction(c, 0x007f1a77u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1a78u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 007f1a78 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007f1a7bu, 5u, 0xffc26749e8ull, 0x0ull);
    {   /* 007f1a7b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1a80u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f1a80u);
    s3_instruction(c, 0x007f1a80u, 4u, 0x2e845f6ull, 0x0ull);
    {   /* 007f1a80 TEST byte ptr [EBP + -0x18],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe8u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1a84u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 007f1a84 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f1a8bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1a95; }  /* 007f1a8b JE 0x7f1a95 */
    s3_instruction(c, 0x007f1a8du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1a8d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1a90u, 5u, 0xffc1484ae8ull, 0x0ull);
    {   /* 007f1a90 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1a95u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1a95u);
L_007f1a95: ;
    s3_instruction(c, 0x007f1a95u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 007f1a95 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007f1a9bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f1a9b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f1a9du, 3u, 0xa0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa0u);  /* 007f1a9d LEA EDX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007f1aa0u, 1u, 0x52ull, 0x0ull);
    {   /* 007f1aa0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1aa1u, 5u, 0xf068ull, 0x0ull);
    {   /* 007f1aa1 PUSH 0xf0 */
        uint32_t v_ = 0xf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1aa6u, 5u, 0x10e68ull, 0x0ull);
    {   /* 007f1aa6 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1aabu, 2u, 0x316aull, 0x0ull);
    {   /* 007f1aab PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1aadu, 2u, 0x166aull, 0x0ull);
    {   /* 007f1aad PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1aafu, 5u, 0x7d068ull, 0x0ull);
    {   /* 007f1aaf PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1ab4u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1ab4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1ab5u, 3u, 0x850ffull, 0x0ull);
    {   /* 007f1ab5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f1ab8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f1ab8u);
    s3_instruction(c, 0x007f1ab8u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007f1ab8 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007f1abbu, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 007f1abb MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x007f1ac2u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 007f1ac2 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x007f1ac5u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007f1ac5 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007f1ac8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f1ac8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1acbu, 5u, 0x115868ull, 0x0ull);
    {   /* 007f1acb PUSH 0x1158 */
        uint32_t v_ = 0x1158u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1ad1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f1ad1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f1ad5u, 5u, 0xfffacd2be8ull, 0x0ull);
    {   /* 007f1ad5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1adau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f1adau);
    s3_instruction(c, 0x007f1adau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1ada MOV ECX,EAX */
    s3_instruction(c, 0x007f1adcu, 5u, 0xffc14795e8ull, 0x0ull);
    {   /* 007f1adc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1ae1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f1ae1u);
    s3_instruction(c, 0x007f1ae1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1ae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1ae2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f1ae2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f1ae5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f1ae5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f1ae9u, 5u, 0xffc2b4a5e8ull, 0x0ull);
    {   /* 007f1ae9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1aeeu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007f1aeeu);
    TAIL_FN(007f1aee); return;
}
void fn_007f1aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1aeeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1aee LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1af1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f1af1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f1af5u, 5u, 0xffc10b64e8ull, 0x0ull);
    {   /* 007f1af5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1afau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f1afau);
    s3_instruction(c, 0x007f1afau, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f1afa PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1affu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f1aff MOV ECX,EDI */
    s3_instruction(c, 0x007f1b01u, 5u, 0xffc1155fe8ull, 0x0ull);
    {   /* 007f1b01 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b06u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f1b06u);
    s3_instruction(c, 0x007f1b06u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f1b06 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f1b09u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f1b09 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f1b0bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f1b0b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f1b0fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1b1a; }  /* 007f1b0f JE 0x7f1b1a */
    s3_instruction(c, 0x007f1b11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1b11 MOV ECX,EAX */
    s3_instruction(c, 0x007f1b13u, 5u, 0xffc33dcce8ull, 0x0ull);
    {   /* 007f1b13 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b18u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f1b18u);
    s3_instruction(c, 0x007f1b18u, 2u, 0x2ebull, 0x0ull);
    goto L_007f1b1c;  /* 007f1b18 JMP 0x7f1b1c */
L_007f1b1a: ;
    s3_instruction(c, 0x007f1b1au, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1b1a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f1b1c: ;
    s3_instruction(c, 0x007f1b1cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1b1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b1du, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007f1b1d LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007f1b23u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f1b23 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f1b27u, 5u, 0xffc369d3e8ull, 0x0ull);
    {   /* 007f1b27 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b2cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f1b2cu);
    s3_instruction(c, 0x007f1b2cu, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 007f1b2c MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007f1b32u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f1b32 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f1b34u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 007f1b34 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f1b37u, 1u, 0x52ull, 0x0ull);
    {   /* 007f1b37 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b38u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1b38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b39u, 5u, 0x13968ull, 0x0ull);
    {   /* 007f1b39 PUSH 0x139 */
        uint32_t v_ = 0x139u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b3eu, 2u, 0x736aull, 0x0ull);
    {   /* 007f1b3e PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b40u, 2u, 0x16aull, 0x0ull);
    {   /* 007f1b40 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b42u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1b42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b43u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f1b43 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f1b46u);
    s3_instruction(c, 0x007f1b46u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f1b46 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1b49u, 5u, 0x115968ull, 0x0ull);
    {   /* 007f1b49 PUSH 0x1159 */
        uint32_t v_ = 0x1159u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b4fu, 5u, 0xfffaccb1e8ull, 0x0ull);
    {   /* 007f1b4f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b54u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f1b54u);
    s3_instruction(c, 0x007f1b54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1b54 MOV ECX,EAX */
    s3_instruction(c, 0x007f1b56u, 5u, 0xffc1471be8ull, 0x0ull);
    {   /* 007f1b56 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b5bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f1b5bu);
    s3_instruction(c, 0x007f1b5bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1b5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b5cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f1b5c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f1b5fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f1b5f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f1b63u, 5u, 0xffc2b42be8ull, 0x0ull);
    {   /* 007f1b63 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b68u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007f1b68u);
    s3_instruction(c, 0x007f1b68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1b68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1b6bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f1b6b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f1b6fu, 5u, 0xffc10aeae8ull, 0x0ull);
    {   /* 007f1b6f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b74u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f1b74u);
    s3_instruction(c, 0x007f1b74u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f1b74 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b79u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f1b79 MOV ECX,EDI */
    s3_instruction(c, 0x007f1b7bu, 5u, 0xffc114e5e8ull, 0x0ull);
    {   /* 007f1b7b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b80u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f1b80u);
    s3_instruction(c, 0x007f1b80u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f1b80 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f1b83u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f1b83 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f1b85u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f1b85 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f1b89u, 1u, 0x5full, 0x0ull);
    {   /* 007f1b89 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f1b8au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1b95; }  /* 007f1b8a JE 0x7f1b95 */
    s3_instruction(c, 0x007f1b8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1b8c MOV ECX,EAX */
    s3_instruction(c, 0x007f1b8eu, 5u, 0xffc33d51e8ull, 0x0ull);
    {   /* 007f1b8e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1b93u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f1b93u);
    s3_instruction(c, 0x007f1b93u, 2u, 0x2ebull, 0x0ull);
    goto L_007f1b97;  /* 007f1b93 JMP 0x7f1b97 */
L_007f1b95: ;
    s3_instruction(c, 0x007f1b95u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1b95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f1b97: ;
    s3_instruction(c, 0x007f1b97u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1b97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1b98u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007f1b98 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007f1b9eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f1b9e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f1ba2u, 5u, 0xffc36958e8ull, 0x0ull);
    {   /* 007f1ba2 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1ba7u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f1ba7u);
    s3_instruction(c, 0x007f1ba7u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007f1ba7 MOV ECX,dword ptr [ESI + 0x98] */
    TAIL_FN(007f1bad); return;
}
void fn_007f1bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1badu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f1bad MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f1bafu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 007f1baf LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f1bb2u, 1u, 0x52ull, 0x0ull);
    {   /* 007f1bb2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1bb3u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1bb3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1bb4u, 5u, 0x13968ull, 0x0ull);
    {   /* 007f1bb4 PUSH 0x139 */
        uint32_t v_ = 0x139u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1bb9u, 5u, 0xb668ull, 0x0ull);
    {   /* 007f1bb9 PUSH 0xb6 */
        uint32_t v_ = 0xb6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1bbeu, 2u, 0x26aull, 0x0ull);
    {   /* 007f1bbe PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1bc0u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1bc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1bc1u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f1bc1 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f1bc4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f1bc4u);
    s3_instruction(c, 0x007f1bc4u, 6u, 0x80b6ffull, 0x0ull);
    {   /* 007f1bc4 PUSH dword ptr [ESI + 0x80] */
        uint32_t v_ = rd32((c->r[6] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1bcau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f1bca MOV ECX,ESI */
    s3_instruction(c, 0x007f1bccu, 5u, 0x1ef014e8ull, 0x0ull);
    {   /* 007f1bcc CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1bd1u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x007f1bd1u);
    s3_instruction(c, 0x007f1bd1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f1bd1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f1bd4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f1bd4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f1bd8u, 5u, 0xffc10a81e8ull, 0x0ull);
    {   /* 007f1bd8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1bddu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f1bddu);
    s3_instruction(c, 0x007f1bddu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 007f1bdd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007f1be0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f1be0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f1be3u, 5u, 0xfff031cee8ull, 0x0ull);
    {   /* 007f1be3 CALL 0x6f4db6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1be8u);
        recomp_call(c, 0x6f4db6u);
    }
    s3_verify_return(c, 0x007f1be8u);
    s3_instruction(c, 0x007f1be8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f1be8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1becu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 007f1bec LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007f1bf2u, 5u, 0xffc7ff5fe8ull, 0x0ull);
    {   /* 007f1bf2 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1bf7u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x007f1bf7u);
    s3_instruction(c, 0x007f1bf7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f1bf7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f1bfau, 1u, 0x5eull, 0x0ull);
    {   /* 007f1bfa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f1bfbu, 1u, 0x5bull, 0x0ull);
    {   /* 007f1bfb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f1bfcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f1bfc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f1c03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f1c03 LEAVE */
    s3_instruction(c, 0x007f1c04u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f1c04 RET 0x4 */
}
void fn_007f1cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1cceu, 5u, 0xabed44b8ull, 0x0ull);
    c->r[0] = 0xabed44u;  /* 007f1cce MOV EAX,0xabed44 */
    s3_instruction(c, 0x007f1cd3u, 5u, 0x26eec0e8ull, 0x0ull);
    {   /* 007f1cd3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1cd8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f1cd8u);
    s3_instruction(c, 0x007f1cd8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f1cd8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f1cdbu, 1u, 0x53ull, 0x0ull);
    {   /* 007f1cdb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1cdcu, 1u, 0x56ull, 0x0ull);
    {   /* 007f1cdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1cddu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f1cdd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1cdfu, 4u, 0x1087d83ull, 0x0ull);
    {   /* 007f1cdf CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007f1ce3u, 1u, 0x57ull, 0x0ull);
    {   /* 007f1ce3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1ce4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f1ce4 MOV ESI,ECX */
    s3_instruction(c, 0x007f1ce6u, 6u, 0x1e3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1ecf; }  /* 007f1ce6 JNE 0x7f1ecf */
    s3_instruction(c, 0x007f1cecu, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 007f1cec MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007f1cf2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f1cf2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f1cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1cf6u, 5u, 0xfff00389e8ull, 0x0ull);
    {   /* 007f1cf6 CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1cfbu);
        recomp_call(c, 0x6f2084u);
    }
    s3_verify_return(c, 0x007f1cfbu);
    s3_instruction(c, 0x007f1cfbu, 1u, 0x53ull, 0x0ull);
    {   /* 007f1cfb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1cfcu, 1u, 0x53ull, 0x0ull);
    {   /* 007f1cfc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1cfdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1cfd MOV ECX,EAX */
    s3_instruction(c, 0x007f1cffu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f1cff MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f1d02u, 5u, 0xffc8270de8ull, 0x0ull);
    {   /* 007f1d02 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d07u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007f1d07u);
    s3_instruction(c, 0x007f1d07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1d07 MOV ECX,EAX */
    s3_instruction(c, 0x007f1d09u, 5u, 0xffc827bbe8ull, 0x0ull);
    {   /* 007f1d09 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d0eu);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007f1d0eu);
    s3_instruction(c, 0x007f1d0eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1d0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d0fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1d0f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1d12u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007f1d12 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007f1d15u, 5u, 0xffc264afe8ull, 0x0ull);
    {   /* 007f1d15 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d1au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f1d1au);
    s3_instruction(c, 0x007f1d1au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007f1d1a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f1d1du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f1d1d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f1d21u, 5u, 0xffc145b9e8ull, 0x0ull);
    {   /* 007f1d21 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d26u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1d26u);
    s3_instruction(c, 0x007f1d26u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1d26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d27u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1d27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d28u, 2u, 0x16aull, 0x0ull);
    {   /* 007f1d28 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d2au, 5u, 0x400bfull, 0x0ull);
    c->r[7] = 0x400u;  /* 007f1d2a MOV EDI,0x400 */
    s3_instruction(c, 0x007f1d2fu, 1u, 0x57ull, 0x0ull);
    {   /* 007f1d2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1d30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1d33u, 5u, 0xffc2493ce8ull, 0x0ull);
    {   /* 007f1d33 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d38u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x007f1d38u);
    s3_instruction(c, 0x007f1d38u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1d38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d39u, 5u, 0xfffae9b5e8ull, 0x0ull);
    {   /* 007f1d39 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d3eu);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x007f1d3eu);
    s3_instruction(c, 0x007f1d3eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 007f1d3e ADD ESP,0xc */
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
    s3_instruction(c, 0x007f1d41u, 2u, 0xff6aull, 0x0ull);
    {   /* 007f1d41 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d43u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1d43 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1d46u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007f1d46 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007f1d49u, 5u, 0xffc249d1e8ull, 0x0ull);
    {   /* 007f1d49 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d4eu);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x007f1d4eu);
    s3_instruction(c, 0x007f1d4eu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 007f1d4e CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x007f1d51u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1d7c; }  /* 007f1d51 JNE 0x7f1d7c */
    s3_instruction(c, 0x007f1d53u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1d53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d54u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1d54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d55u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1d55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d56u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1d56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d57u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1d57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d58u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f1d58 MOV EAX,ESP */
    s3_instruction(c, 0x007f1d5au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f1d5a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f1d5du, 5u, 0x11068ull, 0x0ull);
    {   /* 007f1d5d PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007f1d62: ;
    s3_instruction(c, 0x007f1d62u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1d62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d63u, 5u, 0xfffaca9de8ull, 0x0ull);
    {   /* 007f1d63 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d68u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f1d68u);
    s3_instruction(c, 0x007f1d68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1d68 MOV ECX,EAX */
    s3_instruction(c, 0x007f1d6au, 5u, 0xffc146e6e8ull, 0x0ull);
    {   /* 007f1d6a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d6fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f1d6fu);
    s3_instruction(c, 0x007f1d6fu, 5u, 0x1a0c69e8ull, 0x0ull);
    {   /* 007f1d6f CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d74u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007f1d74u);
    s3_instruction(c, 0x007f1d74u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007f1d74 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007f1d77u, 5u, 0x11ee9ull, 0x0ull);
    goto L_007f1e9a;  /* 007f1d77 JMP 0x7f1e9a */
L_007f1d7c: ;
    s3_instruction(c, 0x007f1d7cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f1d7c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1d7fu, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007f1d7f LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f1d85u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1d85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1d86u, 5u, 0xffc2643ee8ull, 0x0ull);
    {   /* 007f1d86 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1d8bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f1d8bu);
    s3_instruction(c, 0x007f1d8bu, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 007f1d8b MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f1d91u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f1d91 CMP ECX,EBX */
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
    s3_instruction(c, 0x007f1d93u, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 007f1d93 LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f1d99u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1d9f; }  /* 007f1d99 JE 0x7f1d9f */
    s3_instruction(c, 0x007f1d9bu, 2u, 0x1938ull, 0x0ull);
    {   /* 007f1d9b CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x007f1d9du, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1db0; }  /* 007f1d9d JNE 0x7f1db0 */
L_007f1d9f: ;
    s3_instruction(c, 0x007f1d9fu, 1u, 0x53ull, 0x0ull);
    {   /* 007f1d9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1da0u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1da0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1da1u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1da1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1da2u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1da2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1da3u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1da3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1da4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f1da4 MOV EAX,ESP */
    s3_instruction(c, 0x007f1da6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f1da6 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f1da9u, 5u, 0x15b768ull, 0x0ull);
    {   /* 007f1da9 PUSH 0x15b7 */
        uint32_t v_ = 0x15b7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1daeu, 2u, 0xb2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f1d62;  /* 007f1dae JMP 0x7f1d62 */
L_007f1db0: ;
    s3_instruction(c, 0x007f1db0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f1db0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f1db2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f1db2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f1db4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1dbb; }  /* 007f1db4 JE 0x7f1dbb */
    s3_instruction(c, 0x007f1db6u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007f1db6 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007f1db9u, 2u, 0x2ebull, 0x0ull);
    goto L_007f1dbd;  /* 007f1db9 JMP 0x7f1dbd */
L_007f1dbb: ;
    s3_instruction(c, 0x007f1dbbu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1dbb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f1dbd: ;
    s3_instruction(c, 0x007f1dbdu, 5u, 0x1f43dull, 0x0ull);
    {   /* 007f1dbd CMP EAX,0x1f4 */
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
    s3_instruction(c, 0x007f1dc2u, 2u, 0x117eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007f1dd5; }  /* 007f1dc2 JLE 0x7f1dd5 */
    s3_instruction(c, 0x007f1dc4u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1dc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1dc5u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1dc5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1dc6u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1dc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1dc7u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1dc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1dc8u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1dc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1dc9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f1dc9 MOV EAX,ESP */
    s3_instruction(c, 0x007f1dcbu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f1dcb MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f1dceu, 5u, 0x115b68ull, 0x0ull);
    {   /* 007f1dce PUSH 0x115b */
        uint32_t v_ = 0x115bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1dd3u, 2u, 0x8debull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f1d62;  /* 007f1dd3 JMP 0x7f1d62 */
L_007f1dd5: ;
    s3_instruction(c, 0x007f1dd5u, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 007f1dd5 MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f1ddbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007f1ddb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f1ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1ddfu, 5u, 0xffc7f56fe8ull, 0x0ull);
    {   /* 007f1ddf CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1de4u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007f1de4u);
    s3_instruction(c, 0x007f1de4u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1de4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1de5u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1de5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1de6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1de6 MOV ECX,EAX */
    s3_instruction(c, 0x007f1de8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f1de8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f1decu, 5u, 0xffc82623e8ull, 0x0ull);
    {   /* 007f1dec CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1df1u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007f1df1u);
    s3_instruction(c, 0x007f1df1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1df1 MOV ECX,EAX */
    s3_instruction(c, 0x007f1df3u, 5u, 0xffc826d1e8ull, 0x0ull);
    {   /* 007f1df3 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1df8u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007f1df8u);
    s3_instruction(c, 0x007f1df8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1df8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1df9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1df9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1dfcu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007f1dfc MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007f1dffu, 5u, 0xffc263c5e8ull, 0x0ull);
    {   /* 007f1dff CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e04u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f1e04u);
    s3_instruction(c, 0x007f1e04u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f1e04 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f1e07u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f1e07 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f1e0bu, 5u, 0xffc144cfe8ull, 0x0ull);
    {   /* 007f1e0b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e10u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1e10u);
    s3_instruction(c, 0x007f1e10u, 2u, 0x16aull, 0x0ull);
    {   /* 007f1e10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e12u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e13u, 2u, 0x16aull, 0x0ull);
    {   /* 007f1e13 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e15u, 1u, 0x57ull, 0x0ull);
    {   /* 007f1e15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e16u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1e16 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1e19u, 5u, 0xffc24856e8ull, 0x0ull);
    {   /* 007f1e19 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e1eu);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x007f1e1eu);
    s3_instruction(c, 0x007f1e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e1fu, 5u, 0xfffae8cfe8ull, 0x0ull);
    {   /* 007f1e1f CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e24u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x007f1e24u);
    s3_instruction(c, 0x007f1e24u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007f1e24 ADD ESP,0xc */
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
    s3_instruction(c, 0x007f1e27u, 2u, 0xff6aull, 0x0ull);
    {   /* 007f1e27 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e29u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1e29 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1e2cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007f1e2c MOV EDI,EAX */
    s3_instruction(c, 0x007f1e2eu, 5u, 0xffc248ece8ull, 0x0ull);
    {   /* 007f1e2e CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e33u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x007f1e33u);
    s3_instruction(c, 0x007f1e33u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007f1e33 CMP EDI,EBX */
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
    s3_instruction(c, 0x007f1e35u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1e48; }  /* 007f1e35 JNE 0x7f1e48 */
    s3_instruction(c, 0x007f1e37u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e38u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e39u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e3au, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e3bu, 1u, 0x51ull, 0x0ull);
    {   /* 007f1e3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e3cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f1e3c MOV EAX,ESP */
    s3_instruction(c, 0x007f1e3eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f1e3e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f1e41u, 5u, 0x11068ull, 0x0ull);
    {   /* 007f1e41 PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e46u, 2u, 0x31ebull, 0x0ull);
    goto L_007f1e79;  /* 007f1e46 JMP 0x7f1e79 */
L_007f1e48: ;
    s3_instruction(c, 0x007f1e48u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007f1e48 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1e4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f1e4b CMP EAX,EBX */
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
    s3_instruction(c, 0x007f1e4du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1e53; }  /* 007f1e4d JE 0x7f1e53 */
    s3_instruction(c, 0x007f1e4fu, 2u, 0x1838ull, 0x0ull);
    {   /* 007f1e4f CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007f1e51u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1e64; }  /* 007f1e51 JNE 0x7f1e64 */
L_007f1e53: ;
    s3_instruction(c, 0x007f1e53u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e54u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e55u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e56u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e57u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1e57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e58u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f1e58 MOV EAX,ESP */
    s3_instruction(c, 0x007f1e5au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f1e5a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f1e5du, 5u, 0x15b968ull, 0x0ull);
    {   /* 007f1e5d PUSH 0x15b9 */
        uint32_t v_ = 0x15b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e62u, 2u, 0x15ebull, 0x0ull);
    goto L_007f1e79;  /* 007f1e62 JMP 0x7f1e79 */
L_007f1e64: ;
    s3_instruction(c, 0x007f1e64u, 4u, 0x23fc7883ull, 0x0ull);
    {   /* 007f1e64 CMP dword ptr [EAX + -0x4],0x23 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x23u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1e68u, 2u, 0x3e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007f1ea8; }  /* 007f1e68 JLE 0x7f1ea8 */
    s3_instruction(c, 0x007f1e6au, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e6bu, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e6cu, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e6du, 1u, 0x53ull, 0x0ull);
    {   /* 007f1e6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e6eu, 1u, 0x51ull, 0x0ull);
    {   /* 007f1e6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e6fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f1e6f MOV EAX,ESP */
    s3_instruction(c, 0x007f1e71u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f1e71 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f1e74u, 5u, 0x115c68ull, 0x0ull);
    {   /* 007f1e74 PUSH 0x115c */
        uint32_t v_ = 0x115cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007f1e79: ;
    s3_instruction(c, 0x007f1e79u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1e7au, 5u, 0xfffac986e8ull, 0x0ull);
    {   /* 007f1e7a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e7fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f1e7fu);
    s3_instruction(c, 0x007f1e7fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1e7f MOV ECX,EAX */
    s3_instruction(c, 0x007f1e81u, 5u, 0xffc145cfe8ull, 0x0ull);
    {   /* 007f1e81 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e86u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f1e86u);
    s3_instruction(c, 0x007f1e86u, 5u, 0x1a0b52e8ull, 0x0ull);
    {   /* 007f1e86 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e8bu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007f1e8bu);
    s3_instruction(c, 0x007f1e8bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 007f1e8b ADD ESP,0x14 */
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
    s3_instruction(c, 0x007f1e8eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1e8e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1e91u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f1e91 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f1e95u, 5u, 0xffc14445e8ull, 0x0ull);
    {   /* 007f1e95 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1e9au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1e9au);
L_007f1e9a: ;
    s3_instruction(c, 0x007f1e9au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f1e9a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1e9eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1e9e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1ea1u, 5u, 0xffc14439e8ull, 0x0ull);
    {   /* 007f1ea1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1ea6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1ea6u);
    s3_instruction(c, 0x007f1ea6u, 2u, 0x45ebull, 0x0ull);
    goto L_007f1eed;  /* 007f1ea6 JMP 0x7f1eed */
L_007f1ea8: ;
    s3_instruction(c, 0x007f1ea8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f1ea8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1eabu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1eab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1eacu, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 007f1eac LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f1eb2u, 5u, 0xffc26312e8ull, 0x0ull);
    {   /* 007f1eb2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1eb7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f1eb7u);
    s3_instruction(c, 0x007f1eb7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1eb7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1ebau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f1eba MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f1ebeu, 5u, 0xffc1441ce8ull, 0x0ull);
    {   /* 007f1ebe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1ec3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1ec3u);
    s3_instruction(c, 0x007f1ec3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f1ec3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1ec7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1ec7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1ecau, 5u, 0xffc14410e8ull, 0x0ull);
    {   /* 007f1eca CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1ecfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1ecfu);
L_007f1ecf: ;
    s3_instruction(c, 0x007f1ecfu, 3u, 0x705e39ull, 0x0ull);
    {   /* 007f1ecf CMP dword ptr [ESI + 0x70],EBX */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x007f1ed2u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1eed; }  /* 007f1ed2 JNE 0x7f1eed */
    s3_instruction(c, 0x007f1ed4u, 3u, 0x145e39ull, 0x0ull);
    {   /* 007f1ed4 CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x007f1ed7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f1ed7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f1edau, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 007f1eda MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x007f1eddu, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 007f1edd MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x007f1ee4u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1eed; }  /* 007f1ee4 JE 0x7f1eed */
    s3_instruction(c, 0x007f1ee6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f1ee6 MOV ECX,ESI */
    s3_instruction(c, 0x007f1ee8u, 5u, 0x1ee1c2e8ull, 0x0ull);
    {   /* 007f1ee8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1eedu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007f1eedu);
L_007f1eed: ;
    s3_instruction(c, 0x007f1eedu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f1eed MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f1ef0u, 1u, 0x5full, 0x0ull);
    {   /* 007f1ef0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f1ef1u, 1u, 0x5eull, 0x0ull);
    {   /* 007f1ef1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f1ef2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f1ef2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f1ef9u, 1u, 0x5bull, 0x0ull);
    {   /* 007f1ef9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f1efau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f1efa LEAVE */
    s3_instruction(c, 0x007f1efbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f1efb RET 0x4 */
}
void fn_007f203d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f203du, 2u, 0xc033ull, 0x0ull);
    {   /* 007f203d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f203fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f203f RET 0x4 */
}
void fn_007f2042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2042u, 1u, 0x56ull, 0x0ull);
    {   /* 007f2042 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2043u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f2043 MOV ESI,ECX */
    s3_instruction(c, 0x007f2045u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007f2045 CALL 0x7f2066 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f204au);
        CALL_FN(007f2066);
    }
    s3_verify_return(c, 0x007f204au);
    s3_instruction(c, 0x007f204au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007f204a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f204fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f205f; }  /* 007f204f JE 0x7f205f */
    s3_instruction(c, 0x007f2051u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f2051 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f2054u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2055u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f2055 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f205au, 5u, 0xffc1118ee8ull, 0x0ull);
    {   /* 007f205a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f205fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f205fu);
L_007f205f: ;
    s3_instruction(c, 0x007f205fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f205f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f2062u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2062 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f2063u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f2063 RET 0x4 */
}
void fn_007f2066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2066u, 5u, 0xabedb6b8ull, 0x0ull);
    c->r[0] = 0xabedb6u;  /* 007f2066 MOV EAX,0xabedb6 */
    s3_instruction(c, 0x007f206bu, 5u, 0x26eb28e8ull, 0x0ull);
    {   /* 007f206b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2070u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f2070u);
    s3_instruction(c, 0x007f2070u, 1u, 0x51ull, 0x0ull);
    {   /* 007f2070 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2071u, 1u, 0x56ull, 0x0ull);
    {   /* 007f2071 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2072u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f2072 MOV ESI,ECX */
    s3_instruction(c, 0x007f2074u, 7u, 0xb38608f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38608u));  /* 007f2074 MOV dword ptr [ESI + -0x8],0xb38608 */
    s3_instruction(c, 0x007f207bu, 7u, 0xb385bcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb385bcu));  /* 007f207b MOV dword ptr [ESI + -0x4],0xb385bc */
    s3_instruction(c, 0x007f2082u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007f2082 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007f2085u, 6u, 0xb385b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb385b8u));  /* 007f2085 MOV dword ptr [ESI],0xb385b8 */
    s3_instruction(c, 0x007f208bu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007f208b LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f2091u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007f2091 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f2098u, 5u, 0xffc14242e8ull, 0x0ull);
    {   /* 007f2098 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f209du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f209du);
    s3_instruction(c, 0x007f209du, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 007f209d LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007f20a0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f20a0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f20a4u, 5u, 0xffc3687ce8ull, 0x0ull);
    {   /* 007f20a4 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f20a9u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f20a9u);
    s3_instruction(c, 0x007f20a9u, 7u, 0xbf0e082583ull, 0x0ull);
    {   /* 007f20a9 AND dword ptr [0xbf0e08],0x0 */
        uint32_t ad_ = 0xbf0e08u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f20b0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f20b0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f20b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f20b4 MOV ECX,ESI */
    s3_instruction(c, 0x007f20b6u, 5u, 0xffcfb990e8ull, 0x0ull);
    {   /* 007f20b6 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f20bbu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007f20bbu);
    s3_instruction(c, 0x007f20bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f20bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f20beu, 1u, 0x5eull, 0x0ull);
    {   /* 007f20be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f20bfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f20bf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f20c6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f20c6 LEAVE */
    s3_instruction(c, 0x007f20c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f20c7 RET */
}
void fn_007f20c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f20c8u, 5u, 0xabeddab8ull, 0x0ull);
    c->r[0] = 0xabeddau;  /* 007f20c8 MOV EAX,0xabedda */
    s3_instruction(c, 0x007f20cdu, 5u, 0x26eac6e8ull, 0x0ull);
    {   /* 007f20cd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f20d2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f20d2u);
    s3_instruction(c, 0x007f20d2u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 007f20d2 SUB ESP,0x1c */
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
    s3_instruction(c, 0x007f20d5u, 1u, 0x53ull, 0x0ull);
    {   /* 007f20d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f20d6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f20d6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f20d8u, 1u, 0x56ull, 0x0ull);
    {   /* 007f20d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f20d9u, 1u, 0x57ull, 0x0ull);
    {   /* 007f20d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f20dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f20da MOV ESI,ECX */
    s3_instruction(c, 0x007f20dcu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007f20dc MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007f20dfu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 007f20df MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x007f20e2u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007f20e2 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007f20e5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f20e5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f20e8u, 5u, 0x151368ull, 0x0ull);
    {   /* 007f20e8 PUSH 0x1513 */
        uint32_t v_ = 0x1513u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f20edu, 1u, 0x50ull, 0x0ull);
    {   /* 007f20ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f20eeu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f20ee MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f20f1u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007f20f1 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x007f20f4u, 5u, 0xfffac70ce8ull, 0x0ull);
    {   /* 007f20f4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f20f9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f20f9u);
    s3_instruction(c, 0x007f20f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f20f9 MOV ECX,EAX */
    s3_instruction(c, 0x007f20fbu, 5u, 0xffc14176e8ull, 0x0ull);
    {   /* 007f20fb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2100u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f2100u);
    s3_instruction(c, 0x007f2100u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2101u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f2101 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f2104u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f2104 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f2108u, 5u, 0xffc2ae86e8ull, 0x0ull);
    {   /* 007f2108 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f210du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007f210du);
    s3_instruction(c, 0x007f210du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f210d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f2110u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f2110 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f2113u, 5u, 0xffc10546e8ull, 0x0ull);
    {   /* 007f2113 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2118u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f2118u);
    s3_instruction(c, 0x007f2118u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f2118 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f211du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f211d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f2122u, 5u, 0xffc10f3ee8ull, 0x0ull);
    {   /* 007f2122 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2127u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f2127u);
    TAIL_FN(007f2127); return;
}
void fn_007f2127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2127u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2127 MOV ECX,EAX */
    s3_instruction(c, 0x007f2129u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007f2129 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007f212cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f212c CMP ECX,EBX */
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
    s3_instruction(c, 0x007f212eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f212e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f2132u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f213b; }  /* 007f2132 JE 0x7f213b */
    s3_instruction(c, 0x007f2134u, 5u, 0xffc337abe8ull, 0x0ull);
    {   /* 007f2134 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2139u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f2139u);
    s3_instruction(c, 0x007f2139u, 2u, 0x2ebull, 0x0ull);
    goto L_007f213d;  /* 007f2139 JMP 0x7f213d */
L_007f213b: ;
    s3_instruction(c, 0x007f213bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f213b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f213d: ;
    s3_instruction(c, 0x007f213du, 1u, 0x50ull, 0x0ull);
    {   /* 007f213d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f213eu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007f213e LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f2144u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f2144 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f2147u, 5u, 0xffc363b3e8ull, 0x0ull);
    {   /* 007f2147 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f214cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f214cu);
    s3_instruction(c, 0x007f214cu, 3u, 0x685e39ull, 0x0ull);
    {   /* 007f214c CMP dword ptr [ESI + 0x68],EBX */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x007f214fu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 007f214f MOV EDI,0x80004003 */
    s3_instruction(c, 0x007f2154u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f215c; }  /* 007f2154 JNE 0x7f215c */
    s3_instruction(c, 0x007f2156u, 1u, 0x57ull, 0x0ull);
    {   /* 007f2156 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2157u, 5u, 0x26dc88e8ull, 0x0ull);
    {   /* 007f2157 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f215cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f215cu);
L_007f215c: ;
    s3_instruction(c, 0x007f215cu, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007f215c MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007f215fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f215f CMP EAX,EBX */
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
    s3_instruction(c, 0x007f2161u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f2161 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f2164u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f216c; }  /* 007f2164 JNE 0x7f216c */
    s3_instruction(c, 0x007f2166u, 1u, 0x57ull, 0x0ull);
    {   /* 007f2166 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2167u, 5u, 0x26dc78e8ull, 0x0ull);
    {   /* 007f2167 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f216cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f216cu);
L_007f216c: ;
    s3_instruction(c, 0x007f216cu, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007f216c MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007f216fu, 6u, 0x84be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x84u));  /* 007f216f MOV EDI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f2175u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 007f2175 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x007f2177u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007f2177 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f217au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007f217a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007f217du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007f217d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f2180u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2181u, 1u, 0x53ull, 0x0ull);
    {   /* 007f2181 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2182u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 007f2182 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x007f2185u, 5u, 0xffc197bde8ull, 0x0ull);
    {   /* 007f2185 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f218au);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x007f218au);
    s3_instruction(c, 0x007f218au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007f218a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f218du, 3u, 0x23e883ull, 0x0ull);
    {   /* 007f218d SUB EAX,0x23 */
        uint32_t a_ = c->r[0], b_ = 0x23u;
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
    s3_instruction(c, 0x007f2190u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2191u, 5u, 0xffc1978ae8ull, 0x0ull);
    {   /* 007f2191 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2196u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x007f2196u);
    s3_instruction(c, 0x007f2196u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 007f2196 SHR EAX,0x1 */
    s3_instruction(c, 0x007f2198u, 3u, 0x13e883ull, 0x0ull);
    {   /* 007f2198 SUB EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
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
    s3_instruction(c, 0x007f219bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f219b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f219cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007f219c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f219fu, 2u, 0x16aull, 0x0ull);
    {   /* 007f219f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21a1u, 1u, 0x56ull, 0x0ull);
    {   /* 007f21a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21a2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f21a2 MOV ECX,EDI */
    s3_instruction(c, 0x007f21a4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f21a4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f21a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f21a7u);
    s3_instruction(c, 0x007f21a7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f21a7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f21abu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f21ab LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f21aeu, 5u, 0xffc104abe8ull, 0x0ull);
    {   /* 007f21ae CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f21b3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f21b3u);
    s3_instruction(c, 0x007f21b3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f21b3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f21b6u, 1u, 0x5full, 0x0ull);
    {   /* 007f21b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f21b7u, 1u, 0x5eull, 0x0ull);
    {   /* 007f21b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f21b8u, 1u, 0x5bull, 0x0ull);
    {   /* 007f21b8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f21b9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f21b9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f21c0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f21c0 LEAVE */
    s3_instruction(c, 0x007f21c1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f21c1 RET 0x4 */
}
void fn_007f21c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f21c4u, 5u, 0xabee4cb8ull, 0x0ull);
    c->r[0] = 0xabee4cu;  /* 007f21c4 MOV EAX,0xabee4c */
    s3_instruction(c, 0x007f21c9u, 5u, 0x26e9cae8ull, 0x0ull);
    {   /* 007f21c9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f21ceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f21ceu);
    s3_instruction(c, 0x007f21ceu, 3u, 0x40ec83ull, 0x0ull);
    {   /* 007f21ce SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x007f21d1u, 1u, 0x56ull, 0x0ull);
    {   /* 007f21d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21d2u, 1u, 0x57ull, 0x0ull);
    {   /* 007f21d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21d3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007f21d3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21d6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007f21d6 MOV EDI,ECX */
    s3_instruction(c, 0x007f21d8u, 5u, 0x1ee325e8ull, 0x0ull);
    {   /* 007f21d8 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f21ddu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007f21ddu);
    s3_instruction(c, 0x007f21ddu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007f21dd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f21e0u, 2u, 0x6aull, 0x0ull);
    {   /* 007f21e0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f21e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21e3u, 5u, 0x19851fe8ull, 0x0ull);
    {   /* 007f21e3 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f21e8u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007f21e8u);
    s3_instruction(c, 0x007f21e8u, 1u, 0x59ull, 0x0ull);
    {   /* 007f21e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f21e9u, 1u, 0x59ull, 0x0ull);
    {   /* 007f21e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f21eau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007f21ea AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f21eeu, 4u, 0xf06583ull, 0x0ull);
    {   /* 007f21ee AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f21f2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f21f2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f21f5u, 5u, 0x158b68ull, 0x0ull);
    {   /* 007f21f5 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21fau, 1u, 0x50ull, 0x0ull);
    {   /* 007f21fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f21fbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f21fb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f21ffu, 5u, 0xfffac601e8ull, 0x0ull);
    {   /* 007f21ff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2204u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f2204u);
    s3_instruction(c, 0x007f2204u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2204 MOV ECX,EAX */
    s3_instruction(c, 0x007f2206u, 5u, 0xffc1424ae8ull, 0x0ull);
    {   /* 007f2206 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f220bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f220bu);
    s3_instruction(c, 0x007f220bu, 6u, 0x88b7ffull, 0x0ull);
    {   /* 007f220b PUSH dword ptr [EDI + 0x88] */
        uint32_t v_ = rd32((c->r[7] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2211u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f2211 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f2213u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2214u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f2214 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f2217u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2218u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f2218 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f221cu, 5u, 0xffc5392ae8ull, 0x0ull);
    {   /* 007f221c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2221u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007f2221u);
    s3_instruction(c, 0x007f2221u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007f2221 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f2224u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007f2224 ADD ESP,0xc */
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
    s3_instruction(c, 0x007f2227u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f2227 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2229u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f2229 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f222du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2239; }  /* 007f222d JE 0x7f2239 */
    s3_instruction(c, 0x007f222fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f222f ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f2232u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2233u, 5u, 0xffc36adbe8ull, 0x0ull);
    {   /* 007f2233 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2238u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007f2238u);
    s3_instruction(c, 0x007f2238u, 1u, 0x59ull, 0x0ull);
    {   /* 007f2238 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f2239: ;
    s3_instruction(c, 0x007f2239u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007f2239 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007f223eu, 1u, 0x56ull, 0x0ull);
    {   /* 007f223e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f223fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007f223f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f2242u, 5u, 0xffc10d3ee8ull, 0x0ull);
    {   /* 007f2242 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2247u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f2247u);
    s3_instruction(c, 0x007f2247u, 1u, 0x56ull, 0x0ull);
    {   /* 007f2247 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2248u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007f2248 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f224bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f224b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f224fu, 5u, 0xffc10d31e8ull, 0x0ull);
    {   /* 007f224f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2254u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f2254u);
    s3_instruction(c, 0x007f2254u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f2254 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f2257u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2258u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f2258 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f225bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f225b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f225cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f225c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f225fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f225f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f2263u, 5u, 0xffc3623de8ull, 0x0ull);
    {   /* 007f2263 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2268u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007f2268u);
    s3_instruction(c, 0x007f2268u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2269u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f2269 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f226cu, 5u, 0xffc35fb5e8ull, 0x0ull);
    {   /* 007f226c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2271u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007f2271u);
    s3_instruction(c, 0x007f2271u, 1u, 0x51ull, 0x0ull);
    {   /* 007f2271 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2272u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f2272 MOV ECX,ESP */
    s3_instruction(c, 0x007f2274u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007f2274 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007f2277u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2277 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2278u, 5u, 0xffc33860e8ull, 0x0ull);
    {   /* 007f2278 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7f227du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007f227du);
    s3_instruction(c, 0x007f227du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f227d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f2280u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2281u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f2281 MOV ECX,EDI */
    s3_instruction(c, 0x007f2283u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f2283 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f2287u, 5u, 0xffc339c0e8ull, 0x0ull);
    {   /* 007f2287 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f228cu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007f228cu);
    s3_instruction(c, 0x007f228cu, 2u, 0x6c6aull, 0x0ull);
    {   /* 007f228c PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f228eu, 2u, 0x7d6aull, 0x0ull);
    {   /* 007f228e PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2290u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2290 MOV ECX,EAX */
    s3_instruction(c, 0x007f2292u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f2292 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f2296u, 5u, 0xffc222dbe8ull, 0x0ull);
    {   /* 007f2296 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f229bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007f229bu);
    s3_instruction(c, 0x007f229bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f229b MOV ECX,EAX */
    s3_instruction(c, 0x007f229du, 5u, 0xffc3550be8ull, 0x0ull);
    {   /* 007f229d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22a2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007f22a2u);
    s3_instruction(c, 0x007f22a2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f22a2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f22a5u, 5u, 0xffc23401e8ull, 0x0ull);
    {   /* 007f22a5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22aau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007f22aau);
    s3_instruction(c, 0x007f22aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f22aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f22adu, 1u, 0x50ull, 0x0ull);
    {   /* 007f22ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f22aeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f22ae MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f22b2u, 5u, 0xffc10666e8ull, 0x0ull);
    {   /* 007f22b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f22b7u);
    s3_instruction(c, 0x007f22b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f22b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f22b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007f22b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f22bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f22c2; }  /* 007f22ba JGE 0x7f22c2 */
    s3_instruction(c, 0x007f22bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007f22bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f22bdu, 5u, 0x26db22e8ull, 0x0ull);
    {   /* 007f22bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f22c2u);
L_007f22c2: ;
    s3_instruction(c, 0x007f22c2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f22c2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f22c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f22c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f22c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f22c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f22cau, 5u, 0xffc1064ee8ull, 0x0ull);
    {   /* 007f22ca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22cfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f22cfu);
    s3_instruction(c, 0x007f22cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f22cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f22d1u, 1u, 0x59ull, 0x0ull);
    {   /* 007f22d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f22d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f22da; }  /* 007f22d2 JGE 0x7f22da */
    s3_instruction(c, 0x007f22d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007f22d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f22d5u, 5u, 0x26db0ae8ull, 0x0ull);
    {   /* 007f22d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f22dau);
L_007f22da: ;
    s3_instruction(c, 0x007f22dau, 1u, 0x56ull, 0x0ull);
    {   /* 007f22da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f22dbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007f22db LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007f22deu, 5u, 0xffc10ca2e8ull, 0x0ull);
    {   /* 007f22de CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22e3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f22e3u);
    s3_instruction(c, 0x007f22e3u, 1u, 0x56ull, 0x0ull);
    {   /* 007f22e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f22e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007f22e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f22e7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f22e7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f22ebu, 5u, 0xffc10c95e8ull, 0x0ull);
    {   /* 007f22eb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22f0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f22f0u);
    s3_instruction(c, 0x007f22f0u, 1u, 0x56ull, 0x0ull);
    {   /* 007f22f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f22f1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007f22f1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f22f4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f22f4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f22f8u, 5u, 0xffc10c88e8ull, 0x0ull);
    {   /* 007f22f8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f22fdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f22fdu);
    s3_instruction(c, 0x007f22fdu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007f22fd LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007f2300u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2300 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2301u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f2301 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f2304u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2304 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2305u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f2305 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f2308u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f2308 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f230cu, 5u, 0xffc36194e8ull, 0x0ull);
    {   /* 007f230c CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2311u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007f2311u);
    s3_instruction(c, 0x007f2311u, 6u, 0x8cb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x8cu);  /* 007f2311 LEA ESI,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x007f2317u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2318u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f2318 MOV ECX,ESI */
    s3_instruction(c, 0x007f231au, 5u, 0xffc35f07e8ull, 0x0ull);
    {   /* 007f231a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f231fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007f231fu);
    s3_instruction(c, 0x007f231fu, 1u, 0x51ull, 0x0ull);
    {   /* 007f231f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2320u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f2320 MOV ECX,ESP */
    s3_instruction(c, 0x007f2322u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007f2322 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007f2325u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2326u, 5u, 0xffc337b2e8ull, 0x0ull);
    {   /* 007f2326 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7f232bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007f232bu);
    s3_instruction(c, 0x007f232bu, 5u, 0x8168ull, 0x0ull);
    {   /* 007f232b PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2330u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f2330 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f2333u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2334u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f2334 MOV ECX,ESI */
    s3_instruction(c, 0x007f2336u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007f2336 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007f233au, 5u, 0xffc35ee7e8ull, 0x0ull);
    {   /* 007f233a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f233fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007f233fu);
    s3_instruction(c, 0x007f233fu, 1u, 0x51ull, 0x0ull);
    {   /* 007f233f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2340u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f2340 MOV ECX,ESP */
    s3_instruction(c, 0x007f2342u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007f2342 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007f2345u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2346u, 5u, 0xffc33792e8ull, 0x0ull);
    {   /* 007f2346 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7f234bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007f234bu);
    s3_instruction(c, 0x007f234bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f234b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f234eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007f234e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007f2352u, 5u, 0xffc36151e8ull, 0x0ull);
    {   /* 007f2352 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2357u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007f2357u);
    s3_instruction(c, 0x007f2357u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2357 MOV ECX,EAX */
    s3_instruction(c, 0x007f2359u, 5u, 0xffc354d0e8ull, 0x0ull);
    {   /* 007f2359 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f235eu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007f235eu);
    s3_instruction(c, 0x007f235eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007f235e MOV ESI,EAX */
    s3_instruction(c, 0x007f2360u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f2360 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f2363u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2364u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f2364 MOV ECX,EDI */
    s3_instruction(c, 0x007f2366u, 5u, 0xffc338e1e8ull, 0x0ull);
    {   /* 007f2366 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f236bu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007f236bu);
    s3_instruction(c, 0x007f236bu, 2u, 0xeed1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x1u);  /* 007f236b SHR ESI,0x1 */
    s3_instruction(c, 0x007f236du, 5u, 0x85b9ull, 0x0ull);
    c->r[1] = 0x85u;  /* 007f236d MOV ECX,0x85 */
    s3_instruction(c, 0x007f2372u, 2u, 0xce2bull, 0x0ull);
    {   /* 007f2372 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x007f2374u, 1u, 0x51ull, 0x0ull);
    {   /* 007f2374 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2375u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2375 MOV ECX,EAX */
    s3_instruction(c, 0x007f2377u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007f2377 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007f237bu, 5u, 0xffc221f6e8ull, 0x0ull);
    {   /* 007f237b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2380u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007f2380u);
    s3_instruction(c, 0x007f2380u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2380 MOV ECX,EAX */
    s3_instruction(c, 0x007f2382u, 5u, 0xffc35426e8ull, 0x0ull);
    {   /* 007f2382 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2387u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007f2387u);
    s3_instruction(c, 0x007f2387u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007f2387 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f238au, 2u, 0xc085ull, 0x0ull);
    {   /* 007f238a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f238cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f238c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f2390u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2398; }  /* 007f2390 JE 0x7f2398 */
    s3_instruction(c, 0x007f2392u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f2392 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f2394u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2394 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2395u, 3u, 0x851ffull, 0x0ull);
    {   /* 007f2395 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f2398u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f2398u);
L_007f2398: ;
    s3_instruction(c, 0x007f2398u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f2398 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f239bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f239b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f239cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f239c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f23a0u, 5u, 0xffc10578e8ull, 0x0ull);
    {   /* 007f23a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f23a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f23a5u);
    s3_instruction(c, 0x007f23a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f23a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f23a7u, 1u, 0x59ull, 0x0ull);
    {   /* 007f23a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f23a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f23b0; }  /* 007f23a8 JGE 0x7f23b0 */
    s3_instruction(c, 0x007f23aau, 1u, 0x50ull, 0x0ull);
    {   /* 007f23aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f23abu, 5u, 0x26da34e8ull, 0x0ull);
    {   /* 007f23ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f23b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f23b0u);
L_007f23b0: ;
    s3_instruction(c, 0x007f23b0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f23b0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f23b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f23b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f23b4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f23b4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f23b8u, 5u, 0xffc10560e8ull, 0x0ull);
    {   /* 007f23b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f23bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f23bdu);
    s3_instruction(c, 0x007f23bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f23bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f23bfu, 1u, 0x59ull, 0x0ull);
    {   /* 007f23bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f23c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f23c8; }  /* 007f23c0 JGE 0x7f23c8 */
    s3_instruction(c, 0x007f23c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f23c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f23c3u, 5u, 0x26da1ce8ull, 0x0ull);
    {   /* 007f23c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f23c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f23c8u);
L_007f23c8: ;
    s3_instruction(c, 0x007f23c8u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007f23c8 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007f23cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007f23cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f23ccu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f23cc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f23d0u, 5u, 0xffc10548e8ull, 0x0ull);
    {   /* 007f23d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f23d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f23d5u);
    s3_instruction(c, 0x007f23d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f23d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f23d7u, 1u, 0x59ull, 0x0ull);
    {   /* 007f23d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f23d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f23e0; }  /* 007f23d8 JGE 0x7f23e0 */
    s3_instruction(c, 0x007f23dau, 1u, 0x50ull, 0x0ull);
    {   /* 007f23da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f23dbu, 5u, 0x26da04e8ull, 0x0ull);
    {   /* 007f23db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f23e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f23e0u);
L_007f23e0: ;
    s3_instruction(c, 0x007f23e0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f23e0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f23e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f23e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f23e7u, 5u, 0xffc13ef3e8ull, 0x0ull);
    {   /* 007f23e7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f23ecu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f23ecu);
    s3_instruction(c, 0x007f23ecu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f23ec MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f23efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f23ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f23f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f23f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f23f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f23fd; }  /* 007f23f5 JE 0x7f23fd */
    s3_instruction(c, 0x007f23f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f23f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f23f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007f23f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f23fau, 3u, 0x851ffull, 0x0ull);
    {   /* 007f23fa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f23fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f23fdu);
L_007f23fd: ;
    s3_instruction(c, 0x007f23fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f23fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f2400u, 1u, 0x5full, 0x0ull);
    {   /* 007f2400 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f2401u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f2401 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f2408u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2408 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f2409u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f2409 LEAVE */
    s3_instruction(c, 0x007f240au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f240a RET 0x4 */
}
void fn_007f240d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f240du, 1u, 0x56ull, 0x0ull);
    {   /* 007f240d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f240eu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 007f240e MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007f2412u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 007f2412 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2415u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2457; }  /* 007f2415 JE 0x7f2457 */
    s3_instruction(c, 0x007f2417u, 4u, 0x707983ull, 0x0ull);
    {   /* 007f2417 CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x007f241bu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f2432; }  /* 007f241b JNE 0x7f2432 */
    s3_instruction(c, 0x007f241du, 4u, 0x147983ull, 0x0ull);
    {   /* 007f241d CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x007f2421u, 3u, 0x6c7189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[6]));  /* 007f2421 MOV dword ptr [ECX + 0x6c],ESI */
    s3_instruction(c, 0x007f2424u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 007f2424 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x007f242bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2432; }  /* 007f242b JE 0x7f2432 */
    s3_instruction(c, 0x007f242du, 5u, 0x1edc7de8ull, 0x0ull);
    {   /* 007f242d CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2432u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007f2432u);
L_007f2432: ;
    s3_instruction(c, 0x007f2432u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 007f2432 CMP ESI,0x1 */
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
    s3_instruction(c, 0x007f2435u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f2457; }  /* 007f2435 JNE 0x7f2457 */
    s3_instruction(c, 0x007f2437u, 6u, 0xbf0e080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e08u);  /* 007f2437 MOV ECX,dword ptr [0xbf0e08] */
    s3_instruction(c, 0x007f243du, 2u, 0xc985ull, 0x0ull);
    {   /* 007f243d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f243fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2457; }  /* 007f243f JE 0x7f2457 */
    s3_instruction(c, 0x007f2441u, 5u, 0x1edc69e8ull, 0x0ull);
    {   /* 007f2441 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2446u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007f2446u);
    s3_instruction(c, 0x007f2446u, 5u, 0xbf0e08a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e08u);  /* 007f2446 MOV EAX,dword ptr [0xbf0e08] */
    s3_instruction(c, 0x007f244bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f244b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f244du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2457; }  /* 007f244d JE 0x7f2457 */
    s3_instruction(c, 0x007f244fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007f244f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007f2452u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f2452 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f2454u, 1u, 0x56ull, 0x0ull);
    {   /* 007f2454 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2455u, 2u, 0x10ffull, 0x0ull);
    {   /* 007f2455 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7f2457u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f2457u);
L_007f2457: ;
    s3_instruction(c, 0x007f2457u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2457 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f2458u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f2458 RET 0x4 */
}
void fn_007f25b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f25b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007f25b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f25b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f25b2 MOV ESI,ECX */
    s3_instruction(c, 0x007f25b4u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007f25b4 CALL 0x7f25d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f25b9u);
        recomp_call(c, 0x7f25d5u);
    }
    s3_verify_return(c, 0x007f25b9u);
    s3_instruction(c, 0x007f25b9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007f25b9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f25beu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f25ce; }  /* 007f25be JE 0x7f25ce */
    s3_instruction(c, 0x007f25c0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f25c0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f25c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f25c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f25c4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f25c4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f25c9u, 5u, 0xffc10c1fe8ull, 0x0ull);
    {   /* 007f25c9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f25ceu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f25ceu);
L_007f25ce: ;
    s3_instruction(c, 0x007f25ceu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f25ce LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f25d1u, 1u, 0x5eull, 0x0ull);
    {   /* 007f25d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f25d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f25d2 RET 0x4 */
}
void fn_007f2628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2628u, 5u, 0xabeee2b8ull, 0x0ull);
    c->r[0] = 0xabeee2u;  /* 007f2628 MOV EAX,0xabeee2 */
    s3_instruction(c, 0x007f262du, 5u, 0x26e566e8ull, 0x0ull);
    {   /* 007f262d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2632u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f2632u);
    s3_instruction(c, 0x007f2632u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007f2632 SUB ESP,0x18 */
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
    s3_instruction(c, 0x007f2635u, 1u, 0x53ull, 0x0ull);
    {   /* 007f2635 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2636u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f2636 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2638u, 1u, 0x56ull, 0x0ull);
    {   /* 007f2638 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2639u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f2639 MOV ESI,ECX */
    s3_instruction(c, 0x007f263bu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007f263b MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007f263eu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007f263e MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007f2641u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007f2641 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007f2644u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f2644 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f2647u, 5u, 0xb1168ull, 0x0ull);
    {   /* 007f2647 PUSH 0xb11 */
        uint32_t v_ = 0xb11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f264cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f264c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f264du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f264d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f2650u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 007f2650 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x007f2653u, 5u, 0xfffac1ade8ull, 0x0ull);
    {   /* 007f2653 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2658u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f2658u);
    s3_instruction(c, 0x007f2658u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2658 MOV ECX,EAX */
    s3_instruction(c, 0x007f265au, 5u, 0xffc13c17e8ull, 0x0ull);
    {   /* 007f265a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f265fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f265fu);
    s3_instruction(c, 0x007f265fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f265f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2660u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007f2660 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f2663u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f2663 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f2667u, 5u, 0xffc2a927e8ull, 0x0ull);
    {   /* 007f2667 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f266cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007f266cu);
    s3_instruction(c, 0x007f266cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f266c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f266fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f266f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f2672u, 5u, 0xffc0ffe7e8ull, 0x0ull);
    {   /* 007f2672 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2677u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f2677u);
    s3_instruction(c, 0x007f2677u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f2677 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f267cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f267c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f2681u, 5u, 0xffc109dfe8ull, 0x0ull);
    {   /* 007f2681 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2686u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f2686u);
    TAIL_FN(007f2686); return;
}
void fn_007f2686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2686u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2686 MOV ECX,EAX */
    s3_instruction(c, 0x007f2688u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007f2688 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007f268bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f268b CMP ECX,EBX */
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
    s3_instruction(c, 0x007f268du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f268d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f2691u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f269a; }  /* 007f2691 JE 0x7f269a */
    s3_instruction(c, 0x007f2693u, 5u, 0xffc3324ce8ull, 0x0ull);
    {   /* 007f2693 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2698u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f2698u);
    s3_instruction(c, 0x007f2698u, 2u, 0x2ebull, 0x0ull);
    goto L_007f269c;  /* 007f2698 JMP 0x7f269c */
L_007f269a: ;
    s3_instruction(c, 0x007f269au, 2u, 0xc033ull, 0x0ull);
    {   /* 007f269a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f269c: ;
    s3_instruction(c, 0x007f269cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f269c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f269du, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007f269d LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f26a3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f26a3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f26a6u, 5u, 0xffc35e54e8ull, 0x0ull);
    {   /* 007f26a6 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f26abu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f26abu);
    s3_instruction(c, 0x007f26abu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007f26ab MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f26b1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f26b1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f26b3u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 007f26b3 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f26b6u, 1u, 0x52ull, 0x0ull);
    {   /* 007f26b6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f26b7u, 1u, 0x53ull, 0x0ull);
    {   /* 007f26b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f26b8u, 2u, 0x156aull, 0x0ull);
    {   /* 007f26b8 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f26bau, 5u, 0x11b68ull, 0x0ull);
    {   /* 007f26ba PUSH 0x11b */
        uint32_t v_ = 0x11bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f26bfu, 2u, 0x26aull, 0x0ull);
    {   /* 007f26bf PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f26c1u, 1u, 0x56ull, 0x0ull);
    {   /* 007f26c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f26c2u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f26c2 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f26c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f26c5u);
    s3_instruction(c, 0x007f26c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f26c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f26c9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007f26c9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f26ccu, 5u, 0xffc0ff8de8ull, 0x0ull);
    {   /* 007f26cc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f26d1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f26d1u);
    s3_instruction(c, 0x007f26d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f26d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f26d4u, 1u, 0x5eull, 0x0ull);
    {   /* 007f26d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f26d5u, 1u, 0x5bull, 0x0ull);
    {   /* 007f26d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f26d6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f26d6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f26ddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f26dd LEAVE */
    s3_instruction(c, 0x007f26deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f26de RET 0x4 */
}
void fn_007f2751(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2751u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007f2751 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007f2754u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f2754 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2756u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f276d; }  /* 007f2756 JE 0x7f276d */
    s3_instruction(c, 0x007f2758u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f2758 MOV ECX,EAX */
    s3_instruction(c, 0x007f275au, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f275a ADD EAX,0x8 */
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
    s3_instruction(c, 0x007f275du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007f275d NEG ECX */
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
    s3_instruction(c, 0x007f275fu, 2u, 0xc91bull, 0x0ull);
    {   /* 007f275f SBB ECX,ECX */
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
    s3_instruction(c, 0x007f2761u, 2u, 0xc823ull, 0x0ull);
    {   /* 007f2761 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2763u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007f2763 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007f2766u, 1u, 0x51ull, 0x0ull);
    {   /* 007f2766 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2767u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f2767 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f276du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f276du);
L_007f276d: ;
    s3_instruction(c, 0x007f276du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f276d RET */
}
void fn_007f276e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f276eu, 1u, 0x56ull, 0x0ull);
    {   /* 007f276e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f276fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f276f MOV ESI,ECX */
    s3_instruction(c, 0x007f2771u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007f2771 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007f2775u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2782; }  /* 007f2775 JE 0x7f2782 */
    s3_instruction(c, 0x007f2777u, 2u, 0x6aull, 0x0ull);
    {   /* 007f2777 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2779u, 5u, 0x6ce8ull, 0x0ull);
    {   /* 007f2779 CALL 0x7f27ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7f277eu);
        CALL_FN(007f27ea);
    }
    s3_verify_return(c, 0x007f277eu);
    s3_instruction(c, 0x007f277eu, 4u, 0x46683ull, 0x0ull);
    {   /* 007f277e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f2782: ;
    s3_instruction(c, 0x007f2782u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2782 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f2783u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2783 RET */
}
void fn_007f27ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f27eau, 1u, 0x56ull, 0x0ull);
    {   /* 007f27ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f27ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f27eb MOV ESI,ECX */
    s3_instruction(c, 0x007f27edu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007f27ed MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f27f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f27f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f27f2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f27f9; }  /* 007f27f2 JE 0x7f27f9 */
    s3_instruction(c, 0x007f27f4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f27f4 ADD EAX,0x8 */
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
    s3_instruction(c, 0x007f27f7u, 2u, 0x2ebull, 0x0ull);
    goto L_007f27fb;  /* 007f27f7 JMP 0x7f27fb */
L_007f27f9: ;
    s3_instruction(c, 0x007f27f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f27f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f27fb: ;
    s3_instruction(c, 0x007f27fbu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007f27fb ADD EAX,0x4 */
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
    s3_instruction(c, 0x007f27feu, 1u, 0x50ull, 0x0ull);
    {   /* 007f27fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f27ffu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 007f27ff CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x7f2805u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f2805u);
    s3_instruction(c, 0x007f2805u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f2805 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2807u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f2836; }  /* 007f2807 JNE 0x7f2836 */
    s3_instruction(c, 0x007f2809u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007f2809 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f280cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f280c MOV ECX,EAX */
    s3_instruction(c, 0x007f280eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f280e ADD EAX,0x8 */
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
    s3_instruction(c, 0x007f2811u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007f2811 NEG ECX */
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
    s3_instruction(c, 0x007f2813u, 2u, 0xc91bull, 0x0ull);
    {   /* 007f2813 SBB ECX,ECX */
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
    s3_instruction(c, 0x007f2815u, 2u, 0xc823ull, 0x0ull);
    {   /* 007f2815 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2817u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007f2817 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007f281au, 1u, 0x51ull, 0x0ull);
    {   /* 007f281a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f281bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f281b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f2821u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f2821u);
    s3_instruction(c, 0x007f2821u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 007f2821 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f2824u, 2u, 0xf685ull, 0x0ull);
    {   /* 007f2824 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2826u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f282d; }  /* 007f2826 JE 0x7f282d */
    s3_instruction(c, 0x007f2828u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 007f2828 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007f282bu, 2u, 0x2ebull, 0x0ull);
    goto L_007f282f;  /* 007f282b JMP 0x7f282f */
L_007f282d: ;
    s3_instruction(c, 0x007f282du, 2u, 0xc033ull, 0x0ull);
    {   /* 007f282d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f282f: ;
    s3_instruction(c, 0x007f282fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f282f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2830u, 5u, 0xffc104f9e8ull, 0x0ull);
    {   /* 007f2830 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2835u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007f2835u);
    s3_instruction(c, 0x007f2835u, 1u, 0x59ull, 0x0ull);
    {   /* 007f2835 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f2836: ;
    s3_instruction(c, 0x007f2836u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2836 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f2837u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f2837 RET 0x4 */
}
void fn_007f5b6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5b6bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007f5b6b RET 0x8 */
}
void fn_007f5b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5b95u, 1u, 0x56ull, 0x0ull);
    {   /* 007f5b95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b96u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f5b96 MOV ESI,ECX */
    s3_instruction(c, 0x007f5b98u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007f5b98 CALL 0x7f5bb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5b9du);
        CALL_FN(007f5bb9);
    }
    s3_verify_return(c, 0x007f5b9du);
    s3_instruction(c, 0x007f5b9du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007f5b9d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5ba2u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5bb2; }  /* 007f5ba2 JE 0x7f5bb2 */
    s3_instruction(c, 0x007f5ba4u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f5ba4 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f5ba7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5ba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ba8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f5ba8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f5badu, 5u, 0xffc0d63be8ull, 0x0ull);
    {   /* 007f5bad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5bb2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f5bb2u);
L_007f5bb2: ;
    s3_instruction(c, 0x007f5bb2u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f5bb2 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f5bb5u, 1u, 0x5eull, 0x0ull);
    {   /* 007f5bb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f5bb6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f5bb6 RET 0x4 */
}
void fn_007f5bb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5bb9u, 5u, 0xabefe3b8ull, 0x0ull);
    c->r[0] = 0xabefe3u;  /* 007f5bb9 MOV EAX,0xabefe3 */
    s3_instruction(c, 0x007f5bbeu, 5u, 0x26afd5e8ull, 0x0ull);
    {   /* 007f5bbe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5bc3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f5bc3u);
    s3_instruction(c, 0x007f5bc3u, 1u, 0x51ull, 0x0ull);
    {   /* 007f5bc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5bc4u, 1u, 0x53ull, 0x0ull);
    {   /* 007f5bc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5bc5u, 1u, 0x56ull, 0x0ull);
    {   /* 007f5bc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5bc6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f5bc6 MOV ESI,ECX */
    s3_instruction(c, 0x007f5bc8u, 7u, 0xb38720f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38720u));  /* 007f5bc8 MOV dword ptr [ESI + -0x8],0xb38720 */
    s3_instruction(c, 0x007f5bcfu, 7u, 0xb386d4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb386d4u));  /* 007f5bcf MOV dword ptr [ESI + -0x4],0xb386d4 */
    s3_instruction(c, 0x007f5bd6u, 1u, 0x57ull, 0x0ull);
    {   /* 007f5bd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5bd7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007f5bd7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007f5bdau, 6u, 0xb386d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb386d0u));  /* 007f5bda MOV dword ptr [ESI],0xb386d0 */
    s3_instruction(c, 0x007f5be0u, 5u, 0x41456968ull, 0x0ull);
    {   /* 007f5be0 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5be5u, 2u, 0x36aull, 0x0ull);
    {   /* 007f5be5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5be7u, 2u, 0x46aull, 0x0ull);
    {   /* 007f5be7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5be9u, 6u, 0x5d0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d0u);  /* 007f5be9 LEA EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x007f5befu, 1u, 0x50ull, 0x0ull);
    {   /* 007f5bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5bf0u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 007f5bf0 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f5bf7u, 5u, 0x26b49ce8ull, 0x0ull);
    {   /* 007f5bf7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5bfcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007f5bfcu);
    s3_instruction(c, 0x007f5bfcu, 6u, 0x5cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5ccu));  /* 007f5bfc MOV EAX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x007f5c02u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f5c02 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5c04u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5c04 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5c06u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f5c06 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f5c0au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5c12; }  /* 007f5c0a JE 0x7f5c12 */
    s3_instruction(c, 0x007f5c0cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f5c0c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f5c0eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f5c0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5c0fu, 3u, 0x851ffull, 0x0ull);
    {   /* 007f5c0f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f5c12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f5c12u);
L_007f5c12: ;
    s3_instruction(c, 0x007f5c12u, 6u, 0x5c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c4u);  /* 007f5c12 LEA ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x007f5c18u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f5c18 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f5c1cu, 5u, 0xffc7e210e8ull, 0x0ull);
    {   /* 007f5c1c CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5c21u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007f5c21u);
    s3_instruction(c, 0x007f5c21u, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 007f5c21 LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x007f5c27u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f5c27 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f5c2bu, 5u, 0xffc32cf5e8ull, 0x0ull);
    {   /* 007f5c2b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5c30u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f5c30u);
    s3_instruction(c, 0x007f5c30u, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 007f5c30 LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x007f5c36u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f5c36 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f5c3au, 5u, 0xffc32ce6e8ull, 0x0ull);
    {   /* 007f5c3a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5c3fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f5c3fu);
    s3_instruction(c, 0x007f5c3fu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007f5c3f LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007f5c45u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f5c45 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f5c49u, 5u, 0xf0f55e8ull, 0x0ull);
    {   /* 007f5c49 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5c4eu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x007f5c4eu);
    s3_instruction(c, 0x007f5c4eu, 6u, 0x849e39ull, 0x0ull);
    {   /* 007f5c4e CMP dword ptr [ESI + 0x84],EBX */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x007f5c54u, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 007f5c54 LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f5c5au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f5c5a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f5c5eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5c6b; }  /* 007f5c5e JE 0x7f5c6b */
    s3_instruction(c, 0x007f5c60u, 1u, 0x53ull, 0x0ull);
    {   /* 007f5c60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5c61u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f5c61 MOV ECX,EDI */
    s3_instruction(c, 0x007f5c63u, 5u, 0xffc32de8e8ull, 0x0ull);
    {   /* 007f5c63 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5c68u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007f5c68u);
    s3_instruction(c, 0x007f5c68u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 007f5c68 MOV dword ptr [EDI + 0x4],EBX */
L_007f5c6b: ;
    s3_instruction(c, 0x007f5c6bu, 3u, 0x7c5e39ull, 0x0ull);
    {   /* 007f5c6b CMP dword ptr [ESI + 0x7c],EBX */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    s3_instruction(c, 0x007f5c6eu, 3u, 0x787e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x78u);  /* 007f5c6e LEA EDI,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007f5c71u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f5c71 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f5c74u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5c81; }  /* 007f5c74 JE 0x7f5c81 */
    s3_instruction(c, 0x007f5c76u, 1u, 0x53ull, 0x0ull);
    {   /* 007f5c76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5c77u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f5c77 MOV ECX,EDI */
    s3_instruction(c, 0x007f5c79u, 5u, 0xffc32dd2e8ull, 0x0ull);
    {   /* 007f5c79 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5c7eu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007f5c7eu);
    s3_instruction(c, 0x007f5c7eu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 007f5c7e MOV dword ptr [EDI + 0x4],EBX */
L_007f5c81: ;
    s3_instruction(c, 0x007f5c81u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f5c81 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5c85u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f5c85 MOV ECX,ESI */
    s3_instruction(c, 0x007f5c87u, 5u, 0xffc2e797e8ull, 0x0ull);
    {   /* 007f5c87 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5c8cu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x007f5c8cu);
    s3_instruction(c, 0x007f5c8cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f5c8c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f5c8fu, 1u, 0x5full, 0x0ull);
    {   /* 007f5c8f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f5c90u, 1u, 0x5eull, 0x0ull);
    {   /* 007f5c90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f5c91u, 1u, 0x5bull, 0x0ull);
    {   /* 007f5c91 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f5c92u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f5c92 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f5c99u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f5c99 LEAVE */
    s3_instruction(c, 0x007f5c9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f5c9a RET */
}
void fn_007f637f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f637fu, 1u, 0x56ull, 0x0ull);
    {   /* 007f637f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6380u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f6380 MOV ESI,ECX */
    s3_instruction(c, 0x007f6382u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 007f6382 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007f6388u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f6388 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f638au, 2u, 0xc83bull, 0x0ull);
    {   /* 007f638a CMP ECX,EAX */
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
    s3_instruction(c, 0x007f638cu, 1u, 0x57ull, 0x0ull);
    {   /* 007f638c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f638du, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f63d6; }  /* 007f638d JE 0x7f63d6 */
    s3_instruction(c, 0x007f638fu, 5u, 0x4b0c247c83ull, 0x0ull);
    {   /* 007f638f CMP dword ptr [ESP + 0xc],0x4b */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6394u, 2u, 0x407cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007f63d6; }  /* 007f6394 JL 0x7f63d6 */
    s3_instruction(c, 0x007f6396u, 5u, 0x660c247c83ull, 0x0ull);
    {   /* 007f6396 CMP dword ptr [ESP + 0xc],0x66 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x66u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f639bu, 2u, 0x397full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007f63d6; }  /* 007f639b JG 0x7f63d6 */
    s3_instruction(c, 0x007f639du, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 007f639d MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x007f63a1u, 3u, 0x64ff83ull, 0x0ull);
    {   /* 007f63a1 CMP EDI,0x64 */
        uint32_t a_ = c->r[7], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f63a4u, 2u, 0x307cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007f63d6; }  /* 007f63a4 JL 0x7f63d6 */
    s3_instruction(c, 0x007f63a6u, 3u, 0x7fff83ull, 0x0ull);
    {   /* 007f63a6 CMP EDI,0x7f */
        uint32_t a_ = c->r[7], b_ = 0x7fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f63a9u, 2u, 0x2b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007f63d6; }  /* 007f63a9 JG 0x7f63d6 */
    s3_instruction(c, 0x007f63abu, 1u, 0x50ull, 0x0ull);
    {   /* 007f63ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f63acu, 1u, 0x50ull, 0x0ull);
    {   /* 007f63ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f63adu, 1u, 0x50ull, 0x0ull);
    {   /* 007f63ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f63aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f63ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f63afu, 1u, 0x50ull, 0x0ull);
    {   /* 007f63af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f63b0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f63b0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f63b2u, 1u, 0x51ull, 0x0ull);
    {   /* 007f63b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f63b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f63b3 MOV ECX,ESI */
    s3_instruction(c, 0x007f63b5u, 3u, 0x3050ffull, 0x0ull);
    {   /* 007f63b5 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f63b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f63b8u);
    s3_instruction(c, 0x007f63b8u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 007f63b8 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x007f63bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007f63bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f63bdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f63bd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f63bfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f63bf MOV ECX,ESI */
    s3_instruction(c, 0x007f63c1u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007f63c1 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f63c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f63c4u);
    s3_instruction(c, 0x007f63c4u, 4u, 0x28244403ull, 0x0ull);
    {   /* 007f63c4 ADD EAX,dword ptr [ESP + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x28u));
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
    s3_instruction(c, 0x007f63c8u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007f63c8 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007f63ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007f63ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f63cfu, 5u, 0xff74ce8ull, 0x0ull);
    {   /* 007f63cf CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f63d4u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x007f63d4u);
    s3_instruction(c, 0x007f63d4u, 2u, 0xbebull, 0x0ull);
    goto L_007f63e1;  /* 007f63d4 JMP 0x7f63e1 */
L_007f63d6: ;
    s3_instruction(c, 0x007f63d6u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007f63d6 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007f63dcu, 5u, 0xf0a42e8ull, 0x0ull);
    {   /* 007f63dc CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f63e1u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007f63e1u);
L_007f63e1: ;
    s3_instruction(c, 0x007f63e1u, 1u, 0x5full, 0x0ull);
    {   /* 007f63e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f63e2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f63e2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f63e4u, 1u, 0x5eull, 0x0ull);
    {   /* 007f63e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f63e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007f63e5 RET 0x8 */
}
void fn_007f63e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f63e8u, 6u, 0x5d0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5d0u));  /* 007f63e8 MOV EAX,dword ptr [ECX + 0x5d0] */
    s3_instruction(c, 0x007f63eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 007f63ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f63f0u, 3u, 0x484839ull, 0x0ull);
    {   /* 007f63f0 CMP dword ptr [EAX + 0x48],ECX */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x007f63f3u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007f63f3 SETNE CL */
    s3_instruction(c, 0x007f63f6u, 1u, 0x41ull, 0x0ull);
    {   /* 007f63f6 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f63f7u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007f63f7 MOV EAX,ECX */
    s3_instruction(c, 0x007f63f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f63f9 RET */
}
void fn_007f63fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f63fau, 5u, 0xabf0d0b8ull, 0x0ull);
    c->r[0] = 0xabf0d0u;  /* 007f63fa MOV EAX,0xabf0d0 */
    s3_instruction(c, 0x007f63ffu, 5u, 0x26a794e8ull, 0x0ull);
    {   /* 007f63ff CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6404u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f6404u);
    s3_instruction(c, 0x007f6404u, 1u, 0x51ull, 0x0ull);
    {   /* 007f6404 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6405u, 1u, 0x51ull, 0x0ull);
    {   /* 007f6405 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6406u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6407u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6408u, 1u, 0x57ull, 0x0ull);
    {   /* 007f6408 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6409u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007f6409 MOV EDI,ECX */
    s3_instruction(c, 0x007f640bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f640b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f640du, 6u, 0x5ac9f39ull, 0x0ull);
    {   /* 007f640d CMP dword ptr [EDI + 0x5ac],EBX */
        uint32_t ad_ = (c->r[7] + 0x5acu);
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
    s3_instruction(c, 0x007f6413u, 6u, 0xc0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007f64d9; }  /* 007f6413 JNE 0x7f64d9 */
    s3_instruction(c, 0x007f6419u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007f6419 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f641cu, 2u, 0xf33bull, 0x0ull);
    {   /* 007f641c CMP ESI,EBX */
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
    s3_instruction(c, 0x007f641eu, 6u, 0xb5840full, 0x0ull);
    if (c->eflags_zf) { goto L_007f64d9; }  /* 007f641e JE 0x7f64d9 */
    s3_instruction(c, 0x007f6424u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007f6424 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007f6427u, 5u, 0xffc32311e8ull, 0x0ull);
    {   /* 007f6427 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f642cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007f642cu);
    s3_instruction(c, 0x007f642cu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007f642c MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007f6432u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6433u, 5u, 0xffdde5f3e8ull, 0x0ull);
    {   /* 007f6433 CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6438u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x007f6438u);
    s3_instruction(c, 0x007f6438u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6438 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f643au, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6453; }  /* 007f643a JE 0x7f6453 */
    s3_instruction(c, 0x007f643cu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007f643c LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007f643fu, 5u, 0xffc322f9e8ull, 0x0ull);
    {   /* 007f643f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6444u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007f6444u);
    s3_instruction(c, 0x007f6444u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007f6444 CDQ */
    s3_instruction(c, 0x007f6445u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 007f6445 MOV ECX,0x2710 */
    s3_instruction(c, 0x007f644au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7f644au);  /* 007f644a IDIV ECX */
    s3_instruction(c, 0x007f644cu, 5u, 0xb43dull, 0x0ull);
    {   /* 007f644c CMP EAX,0xb4 */
        uint32_t a_ = c->r[0], b_ = 0xb4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6451u, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f64b5; }  /* 007f6451 JNE 0x7f64b5 */
L_007f6453: ;
    s3_instruction(c, 0x007f6453u, 1u, 0x51ull, 0x0ull);
    {   /* 007f6453 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6454u, 1u, 0x51ull, 0x0ull);
    {   /* 007f6454 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6455u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f6455 MOV EAX,ESP */
    s3_instruction(c, 0x007f6457u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 007f6457 MOV dword ptr [EAX + 0x4],ESI */
    s3_instruction(c, 0x007f645au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f645a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f645du, 3u, 0x4c683ull, 0x0ull);
    {   /* 007f645d ADD ESI,0x4 */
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
    s3_instruction(c, 0x007f6460u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6460 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6461u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f6461 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f6467u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6467u);
    s3_instruction(c, 0x007f6467u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f6467 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f646au, 1u, 0x50ull, 0x0ull);
    {   /* 007f646a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f646bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f646b MOV ECX,EDI */
    s3_instruction(c, 0x007f646du, 5u, 0x6f3e8ull, 0x0ull);
    {   /* 007f646d CALL 0x7f6b65 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6472u);
        CALL_FN(007f6b65);
    }
    s3_verify_return(c, 0x007f6472u);
    s3_instruction(c, 0x007f6472u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6473u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 007f6473 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x007f6479u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f6479 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f647cu, 5u, 0xffc31e04e8ull, 0x0ull);
    {   /* 007f647c CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6481u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x007f6481u);
    s3_instruction(c, 0x007f6481u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f6481 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6485u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007f6485 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x007f6488u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6496; }  /* 007f6488 JE 0x7f6496 */
    s3_instruction(c, 0x007f648au, 1u, 0x53ull, 0x0ull);
    {   /* 007f648a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f648bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f648b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f648eu, 5u, 0xffc325bde8ull, 0x0ull);
    {   /* 007f648e CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6493u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007f6493u);
    s3_instruction(c, 0x007f6493u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007f6493 MOV dword ptr [EBP + -0x10],EBX */
L_007f6496: ;
    s3_instruction(c, 0x007f6496u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007f6496 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f6499u, 6u, 0x908789ull, 0x0ull);
    wr32((c->r[7] + 0x90u), (uint32_t)(c->r[0]));  /* 007f6499 MOV dword ptr [EDI + 0x90],EAX */
    s3_instruction(c, 0x007f649fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007f649f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f64a2u, 1u, 0x53ull, 0x0ull);
    {   /* 007f64a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64a3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f64a3 MOV ECX,EDI */
    s3_instruction(c, 0x007f64a5u, 6u, 0x948789ull, 0x0ull);
    wr32((c->r[7] + 0x94u), (uint32_t)(c->r[0]));  /* 007f64a5 MOV dword ptr [EDI + 0x94],EAX */
    s3_instruction(c, 0x007f64abu, 5u, 0x1ea019e8ull, 0x0ull);
    {   /* 007f64ab CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f64b0u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007f64b0u);
    s3_instruction(c, 0x007f64b0u, 2u, 0x16aull, 0x0ull);
    {   /* 007f64b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64b2u, 1u, 0x58ull, 0x0ull);
    {   /* 007f64b2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007f64b3u, 2u, 0x26ebull, 0x0ull);
    goto L_007f64db;  /* 007f64b3 JMP 0x7f64db */
L_007f64b5: ;
    s3_instruction(c, 0x007f64b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007f64b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64b6u, 1u, 0x53ull, 0x0ull);
    {   /* 007f64b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64b7u, 1u, 0x53ull, 0x0ull);
    {   /* 007f64b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64b8u, 1u, 0x53ull, 0x0ull);
    {   /* 007f64b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64b9u, 1u, 0x51ull, 0x0ull);
    {   /* 007f64b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64bau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f64ba MOV EAX,ESP */
    s3_instruction(c, 0x007f64bcu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f64bc MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f64bfu, 5u, 0x106368ull, 0x0ull);
    {   /* 007f64bf PUSH 0x1063 */
        uint32_t v_ = 0x1063u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007f64c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64c5u, 5u, 0xfffa833be8ull, 0x0ull);
    {   /* 007f64c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f64cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f64cau);
    s3_instruction(c, 0x007f64cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f64ca MOV ECX,EAX */
    s3_instruction(c, 0x007f64ccu, 5u, 0xffc0ff84e8ull, 0x0ull);
    {   /* 007f64cc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f64d1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f64d1u);
    s3_instruction(c, 0x007f64d1u, 5u, 0x19c507e8ull, 0x0ull);
    {   /* 007f64d1 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f64d6u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007f64d6u);
    s3_instruction(c, 0x007f64d6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007f64d6 ADD ESP,0x14 */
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
L_007f64d9: ;
    s3_instruction(c, 0x007f64d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f64d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f64db: ;
    s3_instruction(c, 0x007f64dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f64db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f64deu, 1u, 0x5full, 0x0ull);
    {   /* 007f64de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f64dfu, 1u, 0x5eull, 0x0ull);
    {   /* 007f64df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f64e0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f64e0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f64e7u, 1u, 0x5bull, 0x0ull);
    {   /* 007f64e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f64e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f64e8 LEAVE */
    s3_instruction(c, 0x007f64e9u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f64e9 RET 0xc */
}
void fn_007f64ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f64ecu, 1u, 0x56ull, 0x0ull);
    {   /* 007f64ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f64edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f64ed MOV ESI,ECX */
    s3_instruction(c, 0x007f64efu, 10u, 0x1000005ac86c7ull, 0x0ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(0x1u));  /* 007f64ef MOV dword ptr [ESI + 0x5ac],0x1 */
    s3_instruction(c, 0x007f64f9u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 007f64f9 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x007f64ffu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f64ff LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f6502u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f6502 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f6504u, 2u, 0x6aull, 0x0ull);
    {   /* 007f6504 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6506u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f6506 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6509u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6509u);
    s3_instruction(c, 0x007f6509u, 6u, 0x5c8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x5c8u));  /* 007f6509 MOV ESI,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x007f650fu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007f650f MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f6512u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 007f6512 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f6515u, 2u, 0x6aull, 0x0ull);
    {   /* 007f6515 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6517u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f6517 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f651au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f651au);
    s3_instruction(c, 0x007f651au, 1u, 0x5eull, 0x0ull);
    {   /* 007f651a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f651bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f651b RET */
}
void fn_007f6b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f6b65u, 5u, 0xabf20bb8ull, 0x0ull);
    c->r[0] = 0xabf20bu;  /* 007f6b65 MOV EAX,0xabf20b */
    s3_instruction(c, 0x007f6b6au, 5u, 0x26a029e8ull, 0x0ull);
    {   /* 007f6b6a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6b6fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f6b6fu);
    s3_instruction(c, 0x007f6b6fu, 3u, 0xcec83ull, 0x0ull);
    {   /* 007f6b6f SUB ESP,0xc */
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
    s3_instruction(c, 0x007f6b72u, 4u, 0xf06583ull, 0x0ull);
    {   /* 007f6b72 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6b76u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6b76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b77u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 007f6b77 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f6b7au, 2u, 0xf685ull, 0x0ull);
    {   /* 007f6b7a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6b7cu, 2u, 0x16aull, 0x0ull);
    {   /* 007f6b7c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b7eu, 1u, 0x58ull, 0x0ull);
    {   /* 007f6b7e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007f6b7fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007f6b7f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007f6b82u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f6ba1; }  /* 007f6b82 JNE 0x7f6ba1 */
    s3_instruction(c, 0x007f6b84u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007f6b84 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f6b87u, 4u, 0x46683ull, 0x0ull);
    {   /* 007f6b87 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6b8bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f6b8b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f6b8eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f6b8e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6b92u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f6b92 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f6b95u, 5u, 0xffc31d27e8ull, 0x0ull);
    {   /* 007f6b95 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6b9au);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x007f6b9au);
    s3_instruction(c, 0x007f6b9au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f6b9a MOV EAX,ESI */
    s3_instruction(c, 0x007f6b9cu, 5u, 0x35ae9ull, 0x0ull);
    goto L_007f6efb;  /* 007f6b9c JMP 0x7f6efb */
L_007f6ba1: ;
    s3_instruction(c, 0x007f6ba1u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6ba1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ba2u, 1u, 0x57ull, 0x0ull);
    {   /* 007f6ba2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ba4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f6ba4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f6ba7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6ba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ba8u, 5u, 0xffcec934e8ull, 0x0ull);
    {   /* 007f6ba8 CALL 0x4e34e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6badu);
        recomp_call(c, 0x4e34e1u);
    }
    s3_verify_return(c, 0x007f6badu);
    s3_instruction(c, 0x007f6badu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6bad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6baeu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6bae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6bafu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 007f6baf MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f6bb2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007f6bb2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007f6bb5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f6bb5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f6bb9u, 3u, 0xc5f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xcu);  /* 007f6bb9 LEA EBX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007f6bbcu, 5u, 0xffc31b7ce8ull, 0x0ull);
    {   /* 007f6bbc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6bc1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007f6bc1u);
    s3_instruction(c, 0x007f6bc1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6bc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6bc2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007f6bc2 MOV ECX,EBX */
    s3_instruction(c, 0x007f6bc4u, 5u, 0xffc31c29e8ull, 0x0ull);
    {   /* 007f6bc4 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6bc9u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x007f6bc9u);
    s3_instruction(c, 0x007f6bc9u, 3u, 0x2a76ffull, 0x0ull);
    {   /* 007f6bc9 PUSH dword ptr [ESI + 0x2a] */
        uint32_t v_ = rd32((c->r[6] + 0x2au));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6bccu, 3u, 0x28468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28u);  /* 007f6bcc LEA EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x007f6bcfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6bcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6bd0u, 5u, 0xffc7da88e8ull, 0x0ull);
    {   /* 007f6bd0 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6bd5u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x007f6bd5u);
    s3_instruction(c, 0x007f6bd5u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6bd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6bd6u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6bd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6bd7u, 3u, 0x28578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x28u);  /* 007f6bd7 LEA EDX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x007f6bdau, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007f6bda MOV CL,AL */
    s3_instruction(c, 0x007f6bdcu, 5u, 0xffcf1499e8ull, 0x0ull);
    {   /* 007f6bdc CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6be1u);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x007f6be1u);
    s3_instruction(c, 0x007f6be1u, 3u, 0x2a4789ull, 0x0ull);
    wr32((c->r[7] + 0x2au), (uint32_t)(c->r[0]));  /* 007f6be1 MOV dword ptr [EDI + 0x2a],EAX */
    s3_instruction(c, 0x007f6be4u, 3u, 0x3076ffull, 0x0ull);
    {   /* 007f6be4 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6be7u, 3u, 0x2e468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2eu);  /* 007f6be7 LEA EAX,dword ptr [ESI + 0x2e] */
    s3_instruction(c, 0x007f6beau, 1u, 0x50ull, 0x0ull);
    {   /* 007f6bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6bebu, 5u, 0xffc7da6de8ull, 0x0ull);
    {   /* 007f6beb CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6bf0u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x007f6bf0u);
    s3_instruction(c, 0x007f6bf0u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6bf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6bf1u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6bf1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6bf2u, 3u, 0x2e578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x2eu);  /* 007f6bf2 LEA EDX,dword ptr [EDI + 0x2e] */
    s3_instruction(c, 0x007f6bf5u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007f6bf5 MOV CL,AL */
    s3_instruction(c, 0x007f6bf7u, 5u, 0xffcf147ee8ull, 0x0ull);
    {   /* 007f6bf7 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6bfcu);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x007f6bfcu);
    s3_instruction(c, 0x007f6bfcu, 3u, 0x304789ull, 0x0ull);
    wr32((c->r[7] + 0x30u), (uint32_t)(c->r[0]));  /* 007f6bfc MOV dword ptr [EDI + 0x30],EAX */
    s3_instruction(c, 0x007f6bffu, 3u, 0x3876ffull, 0x0ull);
    {   /* 007f6bff PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c02u, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 007f6c02 LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x007f6c05u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c06u, 5u, 0xffc7dad2e8ull, 0x0ull);
    {   /* 007f6c06 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c0bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6c0bu);
    s3_instruction(c, 0x007f6c0bu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c0cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c0du, 3u, 0x34578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x34u);  /* 007f6c0d LEA EDX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x007f6c10u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6c10 MOV ECX,EAX */
    s3_instruction(c, 0x007f6c12u, 5u, 0xffcf14d4e8ull, 0x0ull);
    {   /* 007f6c12 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c17u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6c17u);
    s3_instruction(c, 0x007f6c17u, 3u, 0x384789ull, 0x0ull);
    wr32((c->r[7] + 0x38u), (uint32_t)(c->r[0]));  /* 007f6c17 MOV dword ptr [EDI + 0x38],EAX */
    s3_instruction(c, 0x007f6c1au, 3u, 0x4076ffull, 0x0ull);
    {   /* 007f6c1a PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c1du, 3u, 0x3c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3cu);  /* 007f6c1d LEA EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x007f6c20u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6c20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c21u, 5u, 0xffc7dab7e8ull, 0x0ull);
    {   /* 007f6c21 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c26u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6c26u);
    s3_instruction(c, 0x007f6c26u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c27u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c28u, 3u, 0x3c578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x3cu);  /* 007f6c28 LEA EDX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x007f6c2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6c2b MOV ECX,EAX */
    s3_instruction(c, 0x007f6c2du, 5u, 0xffcf14b9e8ull, 0x0ull);
    {   /* 007f6c2d CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c32u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6c32u);
    s3_instruction(c, 0x007f6c32u, 3u, 0x404789ull, 0x0ull);
    wr32((c->r[7] + 0x40u), (uint32_t)(c->r[0]));  /* 007f6c32 MOV dword ptr [EDI + 0x40],EAX */
    s3_instruction(c, 0x007f6c35u, 3u, 0x4876ffull, 0x0ull);
    {   /* 007f6c35 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c38u, 3u, 0x44468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x44u);  /* 007f6c38 LEA EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x007f6c3bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6c3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c3cu, 5u, 0xffc7da9ce8ull, 0x0ull);
    {   /* 007f6c3c CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c41u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6c41u);
    s3_instruction(c, 0x007f6c41u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c42u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c43u, 3u, 0x44578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x44u);  /* 007f6c43 LEA EDX,dword ptr [EDI + 0x44] */
    s3_instruction(c, 0x007f6c46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6c46 MOV ECX,EAX */
    s3_instruction(c, 0x007f6c48u, 5u, 0xffcf149ee8ull, 0x0ull);
    {   /* 007f6c48 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c4du);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6c4du);
    s3_instruction(c, 0x007f6c4du, 3u, 0x484789ull, 0x0ull);
    wr32((c->r[7] + 0x48u), (uint32_t)(c->r[0]));  /* 007f6c4d MOV dword ptr [EDI + 0x48],EAX */
    s3_instruction(c, 0x007f6c50u, 3u, 0x5076ffull, 0x0ull);
    {   /* 007f6c50 PUSH dword ptr [ESI + 0x50] */
        uint32_t v_ = rd32((c->r[6] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c53u, 3u, 0x4c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4cu);  /* 007f6c53 LEA EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x007f6c56u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6c56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c57u, 5u, 0xffc7da81e8ull, 0x0ull);
    {   /* 007f6c57 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c5cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6c5cu);
    s3_instruction(c, 0x007f6c5cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c5du, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c5eu, 3u, 0x4c578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x4cu);  /* 007f6c5e LEA EDX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x007f6c61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6c61 MOV ECX,EAX */
    s3_instruction(c, 0x007f6c63u, 5u, 0xffcf1483e8ull, 0x0ull);
    {   /* 007f6c63 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c68u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6c68u);
    s3_instruction(c, 0x007f6c68u, 3u, 0x504789ull, 0x0ull);
    wr32((c->r[7] + 0x50u), (uint32_t)(c->r[0]));  /* 007f6c68 MOV dword ptr [EDI + 0x50],EAX */
    s3_instruction(c, 0x007f6c6bu, 3u, 0x5876ffull, 0x0ull);
    {   /* 007f6c6b PUSH dword ptr [ESI + 0x58] */
        uint32_t v_ = rd32((c->r[6] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c6eu, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 007f6c6e LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x007f6c71u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c72u, 5u, 0xffc7da66e8ull, 0x0ull);
    {   /* 007f6c72 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c77u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6c77u);
    s3_instruction(c, 0x007f6c77u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c78u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c79u, 3u, 0x54578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x54u);  /* 007f6c79 LEA EDX,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x007f6c7cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6c7c MOV ECX,EAX */
    s3_instruction(c, 0x007f6c7eu, 5u, 0xffcf1468e8ull, 0x0ull);
    {   /* 007f6c7e CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c83u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6c83u);
    s3_instruction(c, 0x007f6c83u, 3u, 0x584789ull, 0x0ull);
    wr32((c->r[7] + 0x58u), (uint32_t)(c->r[0]));  /* 007f6c83 MOV dword ptr [EDI + 0x58],EAX */
    s3_instruction(c, 0x007f6c86u, 3u, 0x6076ffull, 0x0ull);
    {   /* 007f6c86 PUSH dword ptr [ESI + 0x60] */
        uint32_t v_ = rd32((c->r[6] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c89u, 3u, 0x5c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5cu);  /* 007f6c89 LEA EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x007f6c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6c8du, 5u, 0xffc7da4be8ull, 0x0ull);
    {   /* 007f6c8d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c92u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6c92u);
    s3_instruction(c, 0x007f6c92u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c93u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6c93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6c94u, 3u, 0x5c578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x5cu);  /* 007f6c94 LEA EDX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x007f6c97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6c97 MOV ECX,EAX */
    s3_instruction(c, 0x007f6c99u, 5u, 0xffcf144de8ull, 0x0ull);
    {   /* 007f6c99 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6c9eu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6c9eu);
    s3_instruction(c, 0x007f6c9eu, 3u, 0x604789ull, 0x0ull);
    wr32((c->r[7] + 0x60u), (uint32_t)(c->r[0]));  /* 007f6c9e MOV dword ptr [EDI + 0x60],EAX */
    s3_instruction(c, 0x007f6ca1u, 3u, 0x6876ffull, 0x0ull);
    {   /* 007f6ca1 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ca4u, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 007f6ca4 LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x007f6ca7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6ca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ca8u, 5u, 0xffc7da30e8ull, 0x0ull);
    {   /* 007f6ca8 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6cadu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6cadu);
    s3_instruction(c, 0x007f6cadu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6cad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6caeu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6cae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6cafu, 3u, 0x64578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x64u);  /* 007f6caf LEA EDX,dword ptr [EDI + 0x64] */
    s3_instruction(c, 0x007f6cb2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6cb2 MOV ECX,EAX */
    s3_instruction(c, 0x007f6cb4u, 5u, 0xffcf1432e8ull, 0x0ull);
    {   /* 007f6cb4 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6cb9u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6cb9u);
    s3_instruction(c, 0x007f6cb9u, 3u, 0x684789ull, 0x0ull);
    wr32((c->r[7] + 0x68u), (uint32_t)(c->r[0]));  /* 007f6cb9 MOV dword ptr [EDI + 0x68],EAX */
    s3_instruction(c, 0x007f6cbcu, 3u, 0x7076ffull, 0x0ull);
    {   /* 007f6cbc PUSH dword ptr [ESI + 0x70] */
        uint32_t v_ = rd32((c->r[6] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6cbfu, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 007f6cbf LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x007f6cc2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6cc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6cc3u, 5u, 0xffc7da15e8ull, 0x0ull);
    {   /* 007f6cc3 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6cc8u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6cc8u);
    s3_instruction(c, 0x007f6cc8u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6cc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6cc9u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6cc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6ccau, 3u, 0x6c578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x6cu);  /* 007f6cca LEA EDX,dword ptr [EDI + 0x6c] */
    s3_instruction(c, 0x007f6ccdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6ccd MOV ECX,EAX */
    s3_instruction(c, 0x007f6ccfu, 5u, 0xffcf1417e8ull, 0x0ull);
    {   /* 007f6ccf CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6cd4u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6cd4u);
    s3_instruction(c, 0x007f6cd4u, 3u, 0x704789ull, 0x0ull);
    wr32((c->r[7] + 0x70u), (uint32_t)(c->r[0]));  /* 007f6cd4 MOV dword ptr [EDI + 0x70],EAX */
    s3_instruction(c, 0x007f6cd7u, 3u, 0x7876ffull, 0x0ull);
    {   /* 007f6cd7 PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6cdau, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 007f6cda LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007f6cddu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6cdeu, 5u, 0xffc7d9fae8ull, 0x0ull);
    {   /* 007f6cde CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6ce3u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6ce3u);
    s3_instruction(c, 0x007f6ce3u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6ce3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6ce4u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6ce4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6ce5u, 3u, 0x74578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x74u);  /* 007f6ce5 LEA EDX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x007f6ce8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6ce8 MOV ECX,EAX */
    s3_instruction(c, 0x007f6ceau, 5u, 0xffcf13fce8ull, 0x0ull);
    {   /* 007f6cea CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6cefu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6cefu);
    s3_instruction(c, 0x007f6cefu, 3u, 0x784789ull, 0x0ull);
    wr32((c->r[7] + 0x78u), (uint32_t)(c->r[0]));  /* 007f6cef MOV dword ptr [EDI + 0x78],EAX */
    s3_instruction(c, 0x007f6cf2u, 6u, 0x80b6ffull, 0x0ull);
    {   /* 007f6cf2 PUSH dword ptr [ESI + 0x80] */
        uint32_t v_ = rd32((c->r[6] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6cf8u, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 007f6cf8 LEA EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007f6cfbu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6cfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6cfcu, 5u, 0xffc7d9dce8ull, 0x0ull);
    {   /* 007f6cfc CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d01u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6d01u);
    s3_instruction(c, 0x007f6d01u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d02u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d03u, 3u, 0x7c578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x7cu);  /* 007f6d03 LEA EDX,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x007f6d06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6d06 MOV ECX,EAX */
    s3_instruction(c, 0x007f6d08u, 5u, 0xffcf13dee8ull, 0x0ull);
    {   /* 007f6d08 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d0du);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6d0du);
    s3_instruction(c, 0x007f6d0du, 6u, 0x808789ull, 0x0ull);
    wr32((c->r[7] + 0x80u), (uint32_t)(c->r[0]));  /* 007f6d0d MOV dword ptr [EDI + 0x80],EAX */
    s3_instruction(c, 0x007f6d13u, 6u, 0x88b6ffull, 0x0ull);
    {   /* 007f6d13 PUSH dword ptr [ESI + 0x88] */
        uint32_t v_ = rd32((c->r[6] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6d19u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 007f6d19 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f6d1fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6d1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6d20u, 5u, 0xffc7d9b8e8ull, 0x0ull);
    {   /* 007f6d20 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d25u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6d25u);
    s3_instruction(c, 0x007f6d25u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d26u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d27u, 6u, 0x84978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x84u);  /* 007f6d27 LEA EDX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x007f6d2du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6d2d MOV ECX,EAX */
    s3_instruction(c, 0x007f6d2fu, 5u, 0xffcf13b7e8ull, 0x0ull);
    {   /* 007f6d2f CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d34u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6d34u);
    s3_instruction(c, 0x007f6d34u, 6u, 0x888789ull, 0x0ull);
    wr32((c->r[7] + 0x88u), (uint32_t)(c->r[0]));  /* 007f6d34 MOV dword ptr [EDI + 0x88],EAX */
    s3_instruction(c, 0x007f6d3au, 6u, 0x90b6ffull, 0x0ull);
    {   /* 007f6d3a PUSH dword ptr [ESI + 0x90] */
        uint32_t v_ = rd32((c->r[6] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6d40u, 6u, 0x8c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8cu);  /* 007f6d40 LEA EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007f6d46u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6d47u, 5u, 0xffc7d991e8ull, 0x0ull);
    {   /* 007f6d47 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d4cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6d4cu);
    s3_instruction(c, 0x007f6d4cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d4du, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d4eu, 6u, 0x8c978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x8cu);  /* 007f6d4e LEA EDX,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x007f6d54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6d54 MOV ECX,EAX */
    s3_instruction(c, 0x007f6d56u, 5u, 0xffcf1390e8ull, 0x0ull);
    {   /* 007f6d56 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d5bu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6d5bu);
    s3_instruction(c, 0x007f6d5bu, 6u, 0x908789ull, 0x0ull);
    wr32((c->r[7] + 0x90u), (uint32_t)(c->r[0]));  /* 007f6d5b MOV dword ptr [EDI + 0x90],EAX */
    s3_instruction(c, 0x007f6d61u, 6u, 0x98b6ffull, 0x0ull);
    {   /* 007f6d61 PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6d67u, 6u, 0x94868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x94u);  /* 007f6d67 LEA EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007f6d6du, 1u, 0x50ull, 0x0ull);
    {   /* 007f6d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6d6eu, 5u, 0xffc7d96ae8ull, 0x0ull);
    {   /* 007f6d6e CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d73u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6d73u);
    s3_instruction(c, 0x007f6d73u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d74u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d75u, 6u, 0x94978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x94u);  /* 007f6d75 LEA EDX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x007f6d7bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6d7b MOV ECX,EAX */
    s3_instruction(c, 0x007f6d7du, 5u, 0xffcf1369e8ull, 0x0ull);
    {   /* 007f6d7d CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d82u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6d82u);
    s3_instruction(c, 0x007f6d82u, 6u, 0x988789ull, 0x0ull);
    wr32((c->r[7] + 0x98u), (uint32_t)(c->r[0]));  /* 007f6d82 MOV dword ptr [EDI + 0x98],EAX */
    s3_instruction(c, 0x007f6d88u, 6u, 0xa0b6ffull, 0x0ull);
    {   /* 007f6d88 PUSH dword ptr [ESI + 0xa0] */
        uint32_t v_ = rd32((c->r[6] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6d8eu, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 007f6d8e LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f6d94u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6d94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6d95u, 5u, 0xffc7d943e8ull, 0x0ull);
    {   /* 007f6d95 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6d9au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6d9au);
    s3_instruction(c, 0x007f6d9au, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d9bu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6d9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6d9cu, 6u, 0x9c978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x9cu);  /* 007f6d9c LEA EDX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x007f6da2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6da2 MOV ECX,EAX */
    s3_instruction(c, 0x007f6da4u, 5u, 0xffcf1342e8ull, 0x0ull);
    {   /* 007f6da4 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6da9u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6da9u);
    s3_instruction(c, 0x007f6da9u, 6u, 0xa08789ull, 0x0ull);
    wr32((c->r[7] + 0xa0u), (uint32_t)(c->r[0]));  /* 007f6da9 MOV dword ptr [EDI + 0xa0],EAX */
    s3_instruction(c, 0x007f6dafu, 6u, 0xa8b6ffull, 0x0ull);
    {   /* 007f6daf PUSH dword ptr [ESI + 0xa8] */
        uint32_t v_ = rd32((c->r[6] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6db5u, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 007f6db5 LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007f6dbbu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6dbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6dbcu, 5u, 0xffc7d91ce8ull, 0x0ull);
    {   /* 007f6dbc CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6dc1u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6dc1u);
    s3_instruction(c, 0x007f6dc1u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6dc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6dc2u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6dc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6dc3u, 6u, 0xa4978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xa4u);  /* 007f6dc3 LEA EDX,dword ptr [EDI + 0xa4] */
    s3_instruction(c, 0x007f6dc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6dc9 MOV ECX,EAX */
    s3_instruction(c, 0x007f6dcbu, 5u, 0xffcf131be8ull, 0x0ull);
    {   /* 007f6dcb CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6dd0u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6dd0u);
    s3_instruction(c, 0x007f6dd0u, 6u, 0xa88789ull, 0x0ull);
    wr32((c->r[7] + 0xa8u), (uint32_t)(c->r[0]));  /* 007f6dd0 MOV dword ptr [EDI + 0xa8],EAX */
    s3_instruction(c, 0x007f6dd6u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 007f6dd6 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ddcu, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 007f6ddc LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007f6de2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6de2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6de3u, 5u, 0xffc7d8f5e8ull, 0x0ull);
    {   /* 007f6de3 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6de8u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007f6de8u);
    s3_instruction(c, 0x007f6de8u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6de8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6de9u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6de9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6deau, 6u, 0xac978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xacu);  /* 007f6dea LEA EDX,dword ptr [EDI + 0xac] */
    s3_instruction(c, 0x007f6df0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6df0 MOV ECX,EAX */
    s3_instruction(c, 0x007f6df2u, 5u, 0xffcf12f4e8ull, 0x0ull);
    {   /* 007f6df2 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6df7u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007f6df7u);
    s3_instruction(c, 0x007f6df7u, 6u, 0xb08789ull, 0x0ull);
    wr32((c->r[7] + 0xb0u), (uint32_t)(c->r[0]));  /* 007f6df7 MOV dword ptr [EDI + 0xb0],EAX */
    s3_instruction(c, 0x007f6dfdu, 6u, 0xb6b6ffull, 0x0ull);
    {   /* 007f6dfd PUSH dword ptr [ESI + 0xb6] */
        uint32_t v_ = rd32((c->r[6] + 0xb6u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6e03u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 007f6e03 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007f6e09u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6e0au, 5u, 0xffc7d84ee8ull, 0x0ull);
    {   /* 007f6e0a CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6e0fu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x007f6e0fu);
    s3_instruction(c, 0x007f6e0fu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6e0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6e10u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6e10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6e11u, 6u, 0xb4978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xb4u);  /* 007f6e11 LEA EDX,dword ptr [EDI + 0xb4] */
    s3_instruction(c, 0x007f6e17u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007f6e17 MOV CL,AL */
    s3_instruction(c, 0x007f6e19u, 5u, 0xffcf125ce8ull, 0x0ull);
    {   /* 007f6e19 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6e1eu);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x007f6e1eu);
    s3_instruction(c, 0x007f6e1eu, 6u, 0xb68789ull, 0x0ull);
    wr32((c->r[7] + 0xb6u), (uint32_t)(c->r[0]));  /* 007f6e1e MOV dword ptr [EDI + 0xb6],EAX */
    s3_instruction(c, 0x007f6e24u, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 007f6e24 PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6e2au, 6u, 0xba868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbau);  /* 007f6e2a LEA EAX,dword ptr [ESI + 0xba] */
    s3_instruction(c, 0x007f6e30u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6e30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6e31u, 5u, 0xffc7d827e8ull, 0x0ull);
    {   /* 007f6e31 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6e36u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x007f6e36u);
    s3_instruction(c, 0x007f6e36u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6e36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6e37u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6e37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6e38u, 6u, 0xba978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xbau);  /* 007f6e38 LEA EDX,dword ptr [EDI + 0xba] */
    s3_instruction(c, 0x007f6e3eu, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007f6e3e MOV CL,AL */
    s3_instruction(c, 0x007f6e40u, 5u, 0xffcf1235e8ull, 0x0ull);
    {   /* 007f6e40 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6e45u);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x007f6e45u);
    s3_instruction(c, 0x007f6e45u, 6u, 0xbc8789ull, 0x0ull);
    wr32((c->r[7] + 0xbcu), (uint32_t)(c->r[0]));  /* 007f6e45 MOV dword ptr [EDI + 0xbc],EAX */
    s3_instruction(c, 0x007f6e4bu, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 007f6e4b PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6e51u, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 007f6e51 LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007f6e57u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6e58u, 5u, 0xffc1f706e8ull, 0x0ull);
    {   /* 007f6e58 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6e5du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007f6e5du);
    s3_instruction(c, 0x007f6e5du, 1u, 0x59ull, 0x0ull);
    {   /* 007f6e5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6e5eu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6e5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6e5fu, 6u, 0xc0978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xc0u);  /* 007f6e5f LEA EDX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x007f6e65u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6e65 MOV ECX,EAX */
    s3_instruction(c, 0x007f6e67u, 5u, 0xffc1f745e8ull, 0x0ull);
    {   /* 007f6e67 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6e6cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007f6e6cu);
    s3_instruction(c, 0x007f6e6cu, 6u, 0xc88789ull, 0x0ull);
    wr32((c->r[7] + 0xc8u), (uint32_t)(c->r[0]));  /* 007f6e6c MOV dword ptr [EDI + 0xc8],EAX */
    s3_instruction(c, 0x007f6e72u, 6u, 0xd4b6ffull, 0x0ull);
    {   /* 007f6e72 PUSH dword ptr [ESI + 0xd4] */
        uint32_t v_ = rd32((c->r[6] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6e78u, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 007f6e78 LEA EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x007f6e7eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6e7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6e7fu, 5u, 0xffc1f6dfe8ull, 0x0ull);
    {   /* 007f6e7f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6e84u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007f6e84u);
    s3_instruction(c, 0x007f6e84u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6e84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6e85u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6e85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6e86u, 6u, 0xcc978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xccu);  /* 007f6e86 LEA EDX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x007f6e8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6e8c MOV ECX,EAX */
    s3_instruction(c, 0x007f6e8eu, 5u, 0xffc1f71ee8ull, 0x0ull);
    {   /* 007f6e8e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6e93u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007f6e93u);
    s3_instruction(c, 0x007f6e93u, 6u, 0xe0c681ull, 0x0ull);
    {   /* 007f6e93 ADD ESI,0xe0 */
        uint32_t a_ = c->r[6], b_ = 0xe0u;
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
    s3_instruction(c, 0x007f6e99u, 6u, 0xd48789ull, 0x0ull);
    wr32((c->r[7] + 0xd4u), (uint32_t)(c->r[0]));  /* 007f6e99 MOV dword ptr [EDI + 0xd4],EAX */
    s3_instruction(c, 0x007f6e9fu, 6u, 0xe0c781ull, 0x0ull);
    {   /* 007f6e9f ADD EDI,0xe0 */
        uint32_t a_ = c->r[7], b_ = 0xe0u;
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
    s3_instruction(c, 0x007f6ea5u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6ea5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ea6u, 1u, 0x57ull, 0x0ull);
    {   /* 007f6ea6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ea7u, 5u, 0x26b6a4e8ull, 0x0ull);
    {   /* 007f6ea7 CALL 0xa62550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6eacu);
        recomp_call(c, 0xa62550u);
    }
    s3_verify_return(c, 0x007f6eacu);
    s3_instruction(c, 0x007f6eacu, 1u, 0x59ull, 0x0ull);
    {   /* 007f6eac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6eadu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007f6ead MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f6eb0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007f6eb0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f6eb3u, 2u, 0xff33ull, 0x0ull);
    {   /* 007f6eb3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6eb5u, 2u, 0xc73bull, 0x0ull);
    {   /* 007f6eb5 CMP EAX,EDI */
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
    s3_instruction(c, 0x007f6eb7u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6eb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6eb8u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 007f6eb8 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x007f6ebbu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6eca; }  /* 007f6ebb JE 0x7f6eca */
    s3_instruction(c, 0x007f6ebdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007f6ebd ADD EAX,0x4 */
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
    s3_instruction(c, 0x007f6ec0u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6ec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ec1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f6ec1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f6ec7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6ec7u);
    s3_instruction(c, 0x007f6ec7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007f6ec7 MOV EAX,dword ptr [EBP + -0x14] */
L_007f6eca: ;
    s3_instruction(c, 0x007f6ecau, 2u, 0xc73bull, 0x0ull);
    {   /* 007f6eca CMP EAX,EDI */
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
    s3_instruction(c, 0x007f6eccu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 007f6ecc MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x007f6ed3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f6ed3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f6ed7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6ee5; }  /* 007f6ed7 JE 0x7f6ee5 */
    s3_instruction(c, 0x007f6ed9u, 1u, 0x57ull, 0x0ull);
    {   /* 007f6ed9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6edau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007f6eda LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f6eddu, 5u, 0xffc31b6ee8ull, 0x0ull);
    {   /* 007f6edd CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6ee2u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007f6ee2u);
    s3_instruction(c, 0x007f6ee2u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007f6ee2 MOV dword ptr [EBP + -0x14],EDI */
L_007f6ee5: ;
    s3_instruction(c, 0x007f6ee5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f6ee5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6ee9u, 3u, 0x107d39ull, 0x0ull);
    {   /* 007f6ee9 CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x007f6eecu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6ef7; }  /* 007f6eec JE 0x7f6ef7 */
    s3_instruction(c, 0x007f6eeeu, 1u, 0x57ull, 0x0ull);
    {   /* 007f6eee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6eefu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f6eef LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f6ef2u, 5u, 0xffc31b59e8ull, 0x0ull);
    {   /* 007f6ef2 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6ef7u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007f6ef7u);
L_007f6ef7: ;
    s3_instruction(c, 0x007f6ef7u, 1u, 0x5full, 0x0ull);
    {   /* 007f6ef7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f6ef8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f6ef8 MOV EAX,ESI */
    s3_instruction(c, 0x007f6efau, 1u, 0x5bull, 0x0ull);
    {   /* 007f6efa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007f6efb: ;
    s3_instruction(c, 0x007f6efbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f6efb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f6efeu, 1u, 0x5eull, 0x0ull);
    {   /* 007f6efe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f6effu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f6eff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f6f06u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f6f06 LEAVE */
    s3_instruction(c, 0x007f6f07u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f6f07 RET 0xc */
}
void fn_007fd6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fd6f3u, 2u, 0xd233ull, 0x0ull);
    {   /* 007fd6f3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd6f5u, 5u, 0xbe2240b8ull, 0x0ull);
    c->r[0] = 0xbe2240u;  /* 007fd6f5 MOV EAX,0xbe2240 */
L_007fd6fa: ;
    s3_instruction(c, 0x007fd6fau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fd6fa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fd6fcu, 4u, 0x4244c3bull, 0x0ull);
    {   /* 007fd6fc CMP ECX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd700u, 2u, 0x1b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd71d; }  /* 007fd700 JGE 0x7fd71d */
    s3_instruction(c, 0x007fd702u, 3u, 0x20c183ull, 0x0ull);
    {   /* 007fd702 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x007fd705u, 4u, 0x4244c39ull, 0x0ull);
    {   /* 007fd705 CMP dword ptr [ESP + 0x4],ECX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x007fd709u, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd71d; }  /* 007fd709 JGE 0x7fd71d */
    s3_instruction(c, 0x007fd70bu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 007fd70b MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fd70eu, 4u, 0x8244c3bull, 0x0ull);
    {   /* 007fd70e CMP ECX,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd712u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd71d; }  /* 007fd712 JGE 0x7fd71d */
    s3_instruction(c, 0x007fd714u, 3u, 0x20c183ull, 0x0ull);
    {   /* 007fd714 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x007fd717u, 4u, 0x8244c39ull, 0x0ull);
    {   /* 007fd717 CMP dword ptr [ESP + 0x8],ECX */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x007fd71bu, 2u, 0xd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007fd72a; }  /* 007fd71b JL 0x7fd72a */
L_007fd71d: ;
    s3_instruction(c, 0x007fd71du, 3u, 0x8c083ull, 0x0ull);
    {   /* 007fd71d ADD EAX,0x8 */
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
    s3_instruction(c, 0x007fd720u, 1u, 0x42ull, 0x0ull);
    {   /* 007fd720 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd721u, 5u, 0xbe22603dull, 0x0ull);
    {   /* 007fd721 CMP EAX,0xbe2260 */
        uint32_t a_ = c->r[0], b_ = 0xbe2260u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd726u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd732; }  /* 007fd726 JGE 0x7fd732 */
    s3_instruction(c, 0x007fd728u, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007fd6fa;  /* 007fd728 JMP 0x7fd6fa */
L_007fd72a: ;
    s3_instruction(c, 0x007fd72au, 6u, 0x3e8828dull, 0x0ull);
    c->r[0] = (c->r[2] + 0x3e8u);  /* 007fd72a LEA EAX,dword ptr [EDX + 0x3e8] */
    s3_instruction(c, 0x007fd730u, 2u, 0x3ebull, 0x0ull);
    goto L_007fd735;  /* 007fd730 JMP 0x7fd735 */
L_007fd732: ;
    s3_instruction(c, 0x007fd732u, 3u, 0xffc883ull, 0x0ull);
    {   /* 007fd732 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fd735: ;
    s3_instruction(c, 0x007fd735u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007fd735 RET 0x8 */
}
void fn_007fec32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fec32u, 2u, 0xd233ull, 0x0ull);
    {   /* 007fec32 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec34u, 5u, 0xbe2264b9ull, 0x0ull);
    c->r[1] = 0xbe2264u;  /* 007fec34 MOV ECX,0xbe2264 */
L_007fec39: ;
    s3_instruction(c, 0x007fec39u, 3u, 0xdfa83ull, 0x0ull);
    {   /* 007fec39 CMP EDX,0xd */
        uint32_t a_ = c->r[2], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec3cu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fec6b; }  /* 007fec3c JE 0x7fec6b */
    s3_instruction(c, 0x007fec3eu, 3u, 0x13fa83ull, 0x0ull);
    {   /* 007fec3e CMP EDX,0x13 */
        uint32_t a_ = c->r[2], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec41u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007fec48; }  /* 007fec41 JLE 0x7fec48 */
    s3_instruction(c, 0x007fec43u, 3u, 0x2ffa83ull, 0x0ull);
    {   /* 007fec43 CMP EDX,0x2f */
        uint32_t a_ = c->r[2], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec46u, 2u, 0x237eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007fec6b; }  /* 007fec46 JLE 0x7fec6b */
L_007fec48: ;
    s3_instruction(c, 0x007fec48u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 007fec48 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x007fec4bu, 4u, 0x424443bull, 0x0ull);
    {   /* 007fec4b CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec4fu, 2u, 0x1a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fec6b; }  /* 007fec4f JGE 0x7fec6b */
    s3_instruction(c, 0x007fec51u, 3u, 0x20c083ull, 0x0ull);
    {   /* 007fec51 ADD EAX,0x20 */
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
    s3_instruction(c, 0x007fec54u, 4u, 0x4244439ull, 0x0ull);
    {   /* 007fec54 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x007fec58u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fec6b; }  /* 007fec58 JGE 0x7fec6b */
    s3_instruction(c, 0x007fec5au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007fec5a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007fec5cu, 4u, 0x824443bull, 0x0ull);
    {   /* 007fec5c CMP EAX,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec60u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fec6b; }  /* 007fec60 JGE 0x7fec6b */
    s3_instruction(c, 0x007fec62u, 3u, 0x20c083ull, 0x0ull);
    {   /* 007fec62 ADD EAX,0x20 */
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
    s3_instruction(c, 0x007fec65u, 4u, 0x8244439ull, 0x0ull);
    {   /* 007fec65 CMP dword ptr [ESP + 0x8],EAX */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x007fec69u, 2u, 0x117cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007fec7c; }  /* 007fec69 JL 0x7fec7c */
L_007fec6b: ;
    s3_instruction(c, 0x007fec6bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 007fec6b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x007fec6eu, 1u, 0x42ull, 0x0ull);
    {   /* 007fec6e INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec6fu, 6u, 0xbe23f4f981ull, 0x0ull);
    {   /* 007fec6f CMP ECX,0xbe23f4 */
        uint32_t a_ = c->r[1], b_ = 0xbe23f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec75u, 2u, 0xc272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007fec39; }  /* 007fec75 JB 0x7fec39 */
    s3_instruction(c, 0x007fec77u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fec77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fec79: ;
    s3_instruction(c, 0x007fec79u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007fec79 RET 0x8 */
L_007fec7c: ;
    s3_instruction(c, 0x007fec7cu, 3u, 0x1428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0x1u);  /* 007fec7c LEA EAX,dword ptr [EDX + 0x1] */
    s3_instruction(c, 0x007fec7fu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007fec79;  /* 007fec7f JMP 0x7fec79 */
}
static void body_007ff0d6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7ff382u: goto L_007ff382;
    default: break;
    }
    s3_instruction(c, 0x007ff0d6u, 5u, 0xabf87ab8ull, 0x0ull);
    c->r[0] = 0xabf87au;  /* 007ff0d6 MOV EAX,0xabf87a */
    s3_instruction(c, 0x007ff0dbu, 5u, 0x261ab8e8ull, 0x0ull);
    {   /* 007ff0db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff0e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ff0e0u);
    s3_instruction(c, 0x007ff0e0u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 007ff0e0 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x007ff0e3u, 1u, 0x53ull, 0x0ull);
    {   /* 007ff0e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0e4u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff0e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0e5u, 1u, 0x57ull, 0x0ull);
    {   /* 007ff0e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0e6u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007ff0e6 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff0e9u, 2u, 0xf633ull, 0x0ull);
    {   /* 007ff0e9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff0ebu, 2u, 0xfe3bull, 0x0ull);
    {   /* 007ff0eb CMP EDI,ESI */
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
    s3_instruction(c, 0x007ff0edu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007ff0ed MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007ff0f0u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff10c; }  /* 007ff0f0 JNE 0x7ff10c */
    s3_instruction(c, 0x007ff0f2u, 6u, 0xbed5a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbed5a0u);  /* 007ff0f2 MOV ECX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x007ff0f8u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff0f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0f9u, 5u, 0xffd8ef3ee8ull, 0x0ull);
    {   /* 007ff0f9 CALL 0x58e03c */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff0feu);
        CALL_FN(0058e03c);
    }
    s3_verify_return(c, 0x007ff0feu);
    s3_instruction(c, 0x007ff0feu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007ff0fe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ff101u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff101 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff102u, 5u, 0x1e13c2e8ull, 0x0ull);
    {   /* 007ff102 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff107u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007ff107u);
    s3_instruction(c, 0x007ff107u, 5u, 0x298e9ull, 0x0ull);
    goto L_007ff3a4;  /* 007ff107 JMP 0x7ff3a4 */
L_007ff10c: ;
    s3_instruction(c, 0x007ff10cu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 007ff10c MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007ff111u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff111 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff113u, 6u, 0x28b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ff3a4; }  /* 007ff113 JE 0x7ff3a4 */
    s3_instruction(c, 0x007ff119u, 6u, 0x1edc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1edcu));  /* 007ff119 MOV EAX,dword ptr [EAX + 0x1edc] */
    s3_instruction(c, 0x007ff11fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007ff11f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007ff122u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff122 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff124u, 6u, 0x27a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ff3a4; }  /* 007ff124 JE 0x7ff3a4 */
    s3_instruction(c, 0x007ff12au, 6u, 0x16cb0ffull, 0x0ull);
    {   /* 007ff12a PUSH dword ptr [EAX + 0x16c] */
        uint32_t v_ = rd32((c->r[0] + 0x16cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff130u, 5u, 0x16405ull, 0x0ull);
    {   /* 007ff130 ADD EAX,0x164 */
        uint32_t a_ = c->r[0], b_ = 0x164u;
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
    s3_instruction(c, 0x007ff135u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff136u, 5u, 0xffd0995ae8ull, 0x0ull);
    {   /* 007ff136 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff13bu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x007ff13bu);
    s3_instruction(c, 0x007ff13bu, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff13b CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff13du, 1u, 0x59ull, 0x0ull);
    {   /* 007ff13d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff13eu, 1u, 0x59ull, 0x0ull);
    {   /* 007ff13e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff13fu, 6u, 0x25f840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ff3a4; }  /* 007ff13f JE 0x7ff3a4 */
    s3_instruction(c, 0x007ff145u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007ff145 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007ff14bu, 1u, 0x57ull, 0x0ull);
    {   /* 007ff14b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff14cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ff14c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff14fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff14f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff150u, 5u, 0xffdd41cde8ull, 0x0ull);
    {   /* 007ff150 CALL 0x5d3322 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff155u);
        recomp_call(c, 0x5d3322u);
    }
    s3_verify_return(c, 0x007ff155u);
    s3_instruction(c, 0x007ff155u, 3u, 0xf07539ull, 0x0ull);
    {   /* 007ff155 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007ff158u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007ff158 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007ff15bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff16a; }  /* 007ff15b JNE 0x7ff16a */
L_007ff15d: ;
    s3_instruction(c, 0x007ff15du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ff15d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff160u, 5u, 0xffc03684e8ull, 0x0ull);
    {   /* 007ff160 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff165u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x007ff165u);
    s3_instruction(c, 0x007ff165u, 5u, 0x23ae9ull, 0x0ull);
    goto L_007ff3a4;  /* 007ff165 JMP 0x7ff3a4 */
L_007ff16a: ;
    s3_instruction(c, 0x007ff16au, 1u, 0x56ull, 0x0ull);
    {   /* 007ff16a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff16bu, 1u, 0x56ull, 0x0ull);
    {   /* 007ff16b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff16cu, 1u, 0x51ull, 0x0ull);
    {   /* 007ff16c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff16du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ff16d MOV EAX,ESP */
    s3_instruction(c, 0x007ff16fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007ff16f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007ff172u, 5u, 0x90268ull, 0x0ull);
    {   /* 007ff172 PUSH 0x902 */
        uint32_t v_ = 0x902u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff177u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff178u, 5u, 0xfff9f688e8ull, 0x0ull);
    {   /* 007ff178 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff17du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ff17du);
    s3_instruction(c, 0x007ff17du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff17d MOV ECX,EAX */
    s3_instruction(c, 0x007ff17fu, 5u, 0xffc0710ee8ull, 0x0ull);
    {   /* 007ff17f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff184u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007ff184u);
    s3_instruction(c, 0x007ff184u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ff184 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff188u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ff188 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ff18bu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff18b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff18cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ff18c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff18fu, 5u, 0xffc034a7e8ull, 0x0ull);
    {   /* 007ff18f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff194u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007ff194u);
    s3_instruction(c, 0x007ff194u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff194 MOV ECX,EAX */
    s3_instruction(c, 0x007ff196u, 5u, 0xffc0479ae8ull, 0x0ull);
    {   /* 007ff196 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff19bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007ff19bu);
    s3_instruction(c, 0x007ff19bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff19b MOV ECX,EAX */
    s3_instruction(c, 0x007ff19du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007ff19d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ff1a1u, 5u, 0xffc0410ce8ull, 0x0ull);
    {   /* 007ff1a1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff1a6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007ff1a6u);
    s3_instruction(c, 0x007ff1a6u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff1a6 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff1a8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007ff1a8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007ff1abu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 007ff1ab MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x007ff1aeu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff1cd; }  /* 007ff1ae JE 0x7ff1cd */
    s3_instruction(c, 0x007ff1b0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007ff1b0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007ff1b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff1b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff1b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ff1b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff1b7u, 5u, 0xffc060f1e8ull, 0x0ull);
    {   /* 007ff1b7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff1bcu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007ff1bcu);
    s3_instruction(c, 0x007ff1bcu, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff1bc CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff1beu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff1cd; }  /* 007ff1be JGE 0x7ff1cd */
    s3_instruction(c, 0x007ff1c0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007ff1c0 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007ff1c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff1cd; }  /* 007ff1c5 JE 0x7ff1cd */
    s3_instruction(c, 0x007ff1c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff1c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff1c8u, 5u, 0x260c17e8ull, 0x0ull);
    {   /* 007ff1c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff1cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff1cdu);
L_007ff1cd: ;
    s3_instruction(c, 0x007ff1cdu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ff1cd LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ff1d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff1d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff1d1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff1d1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff1d5u, 5u, 0xffc03743e8ull, 0x0ull);
    {   /* 007ff1d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff1dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ff1dau);
    s3_instruction(c, 0x007ff1dau, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff1da CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff1dcu, 1u, 0x59ull, 0x0ull);
    {   /* 007ff1dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff1ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff1e5; }  /* 007ff1dd JGE 0x7ff1e5 */
    s3_instruction(c, 0x007ff1dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff1df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff1e0u, 5u, 0x260bffe8ull, 0x0ull);
    {   /* 007ff1e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff1e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff1e5u);
L_007ff1e5: ;
    s3_instruction(c, 0x007ff1e5u, 3u, 0x87539ull, 0x0ull);
    {   /* 007ff1e5 CMP dword ptr [EBP + 0x8],ESI */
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
    s3_instruction(c, 0x007ff1e8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff1f7; }  /* 007ff1e8 JNE 0x7ff1f7 */
    s3_instruction(c, 0x007ff1eau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ff1ea LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff1edu, 5u, 0xffc035f7e8ull, 0x0ull);
    {   /* 007ff1ed CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff1f2u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x007ff1f2u);
    s3_instruction(c, 0x007ff1f2u, 5u, 0xffffff66e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007ff15d;  /* 007ff1f2 JMP 0x7ff15d */
L_007ff1f7: ;
    s3_instruction(c, 0x007ff1f7u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff1f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff1f8u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff1f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff1f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007ff1f9 MOV ECX,ESP */
    s3_instruction(c, 0x007ff1fbu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007ff1fb MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007ff1feu, 5u, 0xaf848868ull, 0x0ull);
    {   /* 007ff1fe PUSH 0xaf8488 */
        uint32_t v_ = 0xaf8488u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff203u, 5u, 0xffc0417ae8ull, 0x0ull);
    {   /* 007ff203 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff208u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007ff208u);
    s3_instruction(c, 0x007ff208u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ff208 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ff20bu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff20b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff20cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ff20c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff20fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff20f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff213u, 5u, 0xffc03423e8ull, 0x0ull);
    {   /* 007ff213 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff218u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007ff218u);
    s3_instruction(c, 0x007ff218u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff218 MOV ECX,EAX */
    s3_instruction(c, 0x007ff21au, 5u, 0xffc04716e8ull, 0x0ull);
    {   /* 007ff21a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff21fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007ff21fu);
    s3_instruction(c, 0x007ff21fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff21f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff220u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ff220 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ff224u, 5u, 0xffc15b17e8ull, 0x0ull);
    {   /* 007ff224 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff229u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007ff229u);
    s3_instruction(c, 0x007ff229u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ff229 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff22bu, 1u, 0x59ull, 0x0ull);
    {   /* 007ff22b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff22cu, 1u, 0x59ull, 0x0ull);
    {   /* 007ff22c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff22du, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff28b; }  /* 007ff22d JNE 0x7ff28b */
    s3_instruction(c, 0x007ff22fu, 1u, 0x56ull, 0x0ull);
    {   /* 007ff22f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff230u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff230 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff231u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007ff231 MOV ECX,ESP */
    s3_instruction(c, 0x007ff233u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007ff233 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007ff236u, 5u, 0xb38aa468ull, 0x0ull);
    {   /* 007ff236 PUSH 0xb38aa4 */
        uint32_t v_ = 0xb38aa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff23bu, 5u, 0xffc04142e8ull, 0x0ull);
    {   /* 007ff23b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff240u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007ff240u);
    s3_instruction(c, 0x007ff240u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007ff240 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ff243u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff244u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ff244 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff247u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ff247 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ff24bu, 5u, 0xffc033ebe8ull, 0x0ull);
    {   /* 007ff24b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff250u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007ff250u);
    s3_instruction(c, 0x007ff250u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff250 MOV ECX,EAX */
    s3_instruction(c, 0x007ff252u, 5u, 0xffc046dee8ull, 0x0ull);
    {   /* 007ff252 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff257u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007ff257u);
    s3_instruction(c, 0x007ff257u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff258u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007ff258 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007ff25cu, 5u, 0xffc15adfe8ull, 0x0ull);
    {   /* 007ff25c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff261u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007ff261u);
    s3_instruction(c, 0x007ff261u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007ff261 MOV EBX,EAX */
    s3_instruction(c, 0x007ff263u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 007ff263 NEG EBX */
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
    s3_instruction(c, 0x007ff265u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007ff265 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ff268u, 2u, 0xdb1aull, 0x0ull);
    {   /* 007ff268 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff26au, 1u, 0x50ull, 0x0ull);
    {   /* 007ff26a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff26bu, 2u, 0xc3feull, 0x0ull);
    {   /* 007ff26b INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff26du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ff26d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ff271u, 5u, 0xffc036a7e8ull, 0x0ull);
    {   /* 007ff271 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff276u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ff276u);
    s3_instruction(c, 0x007ff276u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007ff276 ADD ESP,0xc */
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
    s3_instruction(c, 0x007ff279u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff279 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff27bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff283; }  /* 007ff27b JGE 0x7ff283 */
    s3_instruction(c, 0x007ff27du, 1u, 0x50ull, 0x0ull);
    {   /* 007ff27d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff27eu, 5u, 0x260b61e8ull, 0x0ull);
    {   /* 007ff27e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff283u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff283u);
L_007ff283: ;
    s3_instruction(c, 0x007ff283u, 2u, 0xdb84ull, 0x0ull);
    {   /* 007ff283 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff285u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff28b; }  /* 007ff285 JE 0x7ff28b */
    s3_instruction(c, 0x007ff287u, 2u, 0x1b3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 007ff287 MOV BL,0x1 */
    s3_instruction(c, 0x007ff289u, 2u, 0x2ebull, 0x0ull);
    goto L_007ff28d;  /* 007ff289 JMP 0x7ff28d */
L_007ff28b: ;
    s3_instruction(c, 0x007ff28bu, 2u, 0xdb32ull, 0x0ull);
    {   /* 007ff28b XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ff28d: ;
    s3_instruction(c, 0x007ff28du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ff28d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ff290u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff291u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff291 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff295u, 5u, 0xffc03683e8ull, 0x0ull);
    {   /* 007ff295 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff29au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ff29au);
    s3_instruction(c, 0x007ff29au, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff29a CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff29cu, 1u, 0x59ull, 0x0ull);
    {   /* 007ff29c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff29du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff2a5; }  /* 007ff29d JGE 0x7ff2a5 */
    s3_instruction(c, 0x007ff29fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff29f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2a0u, 5u, 0x260b3fe8ull, 0x0ull);
    {   /* 007ff2a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff2a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff2a5u);
L_007ff2a5: ;
    s3_instruction(c, 0x007ff2a5u, 2u, 0xdb84ull, 0x0ull);
    {   /* 007ff2a5 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff2a7u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff2d2; }  /* 007ff2a7 JE 0x7ff2d2 */
    s3_instruction(c, 0x007ff2a9u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff2a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2aau, 1u, 0x56ull, 0x0ull);
    {   /* 007ff2aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2abu, 1u, 0x56ull, 0x0ull);
    {   /* 007ff2ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2acu, 1u, 0x56ull, 0x0ull);
    {   /* 007ff2ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2adu, 1u, 0x51ull, 0x0ull);
    {   /* 007ff2ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2aeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ff2ae MOV EAX,ESP */
    s3_instruction(c, 0x007ff2b0u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007ff2b0 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007ff2b3u, 5u, 0xb1f68ull, 0x0ull);
    {   /* 007ff2b3 PUSH 0xb1f */
        uint32_t v_ = 0xb1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff2b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2b9u, 5u, 0xfff9f547e8ull, 0x0ull);
    {   /* 007ff2b9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff2beu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ff2beu);
    s3_instruction(c, 0x007ff2beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff2be MOV ECX,EAX */
    s3_instruction(c, 0x007ff2c0u, 5u, 0xffc07190e8ull, 0x0ull);
    {   /* 007ff2c0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff2c5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007ff2c5u);
    s3_instruction(c, 0x007ff2c5u, 5u, 0x193713e8ull, 0x0ull);
    {   /* 007ff2c5 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff2cau);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007ff2cau);
    s3_instruction(c, 0x007ff2cau, 3u, 0x14c483ull, 0x0ull);
    {   /* 007ff2ca ADD ESP,0x14 */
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
    s3_instruction(c, 0x007ff2cdu, 5u, 0xb0e9ull, 0x0ull);
    goto L_007ff382;  /* 007ff2cd JMP 0x7ff382 */
L_007ff2d2: ;
    s3_instruction(c, 0x007ff2d2u, 6u, 0xbed5a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbed5a0u);  /* 007ff2d2 MOV ECX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x007ff2d8u, 6u, 0x3c0b939ull, 0x0ull);
    {   /* 007ff2d8 CMP dword ptr [ECX + 0x3c0],EDI */
        uint32_t ad_ = (c->r[1] + 0x3c0u);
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
    s3_instruction(c, 0x007ff2deu, 6u, 0x9e840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ff382; }  /* 007ff2de JE 0x7ff382 */
    s3_instruction(c, 0x007ff2e4u, 1u, 0x57ull, 0x0ull);
    {   /* 007ff2e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2e5u, 5u, 0xffd8ed52e8ull, 0x0ull);
    {   /* 007ff2e5 CALL 0x58e03c */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff2eau);
        CALL_FN(0058e03c);
    }
    s3_verify_return(c, 0x007ff2eau);
    s3_instruction(c, 0x007ff2eau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007ff2ea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ff2edu, 1u, 0x56ull, 0x0ull);
    {   /* 007ff2ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2eeu, 5u, 0x1e11d6e8ull, 0x0ull);
    {   /* 007ff2ee CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff2f3u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007ff2f3u);
    s3_instruction(c, 0x007ff2f3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007ff2f3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ff2f6u, 5u, 0xd6b68ull, 0x0ull);
    {   /* 007ff2f6 PUSH 0xd6b */
        uint32_t v_ = 0xd6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff2fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff2fcu, 5u, 0xfff9f504e8ull, 0x0ull);
    {   /* 007ff2fc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff301u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ff301u);
    s3_instruction(c, 0x007ff301u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff301 MOV ECX,EAX */
    s3_instruction(c, 0x007ff303u, 5u, 0xffc0714de8ull, 0x0ull);
    {   /* 007ff303 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff308u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007ff308u);
    s3_instruction(c, 0x007ff308u, 2u, 0xc6aull, 0x0ull);
    {   /* 007ff308 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff30au, 1u, 0x50ull, 0x0ull);
    {   /* 007ff30a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff30bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007ff30b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007ff30fu, 5u, 0xffc913a1e8ull, 0x0ull);
    {   /* 007ff30f CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff314u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007ff314u);
    s3_instruction(c, 0x007ff314u, 1u, 0x59ull, 0x0ull);
    {   /* 007ff314 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff315u, 1u, 0x59ull, 0x0ull);
    {   /* 007ff315 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff316u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007ff316 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ff319u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff319 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff31du, 5u, 0xffc06fbde8ull, 0x0ull);
    {   /* 007ff31d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff322u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ff322u);
    s3_instruction(c, 0x007ff322u, 5u, 0x15468ull, 0x0ull);
    {   /* 007ff322 PUSH 0x154 */
        uint32_t v_ = 0x154u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff327u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ff327 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ff32cu, 5u, 0xffc03d34e8ull, 0x0ull);
    {   /* 007ff32c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff331u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007ff331u);
    TAIL_FN2(007ff331); return;
L_007ff382: ;
    s3_instruction(c, 0x007ff382u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007ff382 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff385u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ff385 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff389u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff389 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff38bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff393; }  /* 007ff38b JE 0x7ff393 */
    s3_instruction(c, 0x007ff38du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007ff38d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007ff38fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff38f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff390u, 3u, 0x851ffull, 0x0ull);
    {   /* 007ff390 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff393u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff393u);
L_007ff393: ;
    s3_instruction(c, 0x007ff393u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007ff393 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff396u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ff396 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff39au, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff39a CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff39cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff3a4; }  /* 007ff39c JE 0x7ff3a4 */
    s3_instruction(c, 0x007ff39eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007ff39e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007ff3a0u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff3a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff3a1u, 3u, 0x851ffull, 0x0ull);
    {   /* 007ff3a1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff3a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff3a4u);
L_007ff3a4: ;
    s3_instruction(c, 0x007ff3a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ff3a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ff3a7u, 1u, 0x5full, 0x0ull);
    {   /* 007ff3a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ff3a8u, 1u, 0x5eull, 0x0ull);
    {   /* 007ff3a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff3a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ff3a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ff3b0u, 1u, 0x5bull, 0x0ull);
    {   /* 007ff3b0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007ff3b1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ff3b1 LEAVE */
    s3_instruction(c, 0x007ff3b2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007ff3b2 RET 0xc */
}
void fn_007ff0d6(X86 *RECOMP_CTX c) { body_007ff0d6(c, 0u); }
void fn_007ff382(X86 *RECOMP_CTX c) { body_007ff0d6(c, 0x7ff382u); }
void fn_007ff331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff331u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007ff331 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007ff334u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff334 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff336u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007ff336 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007ff33au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff345; }  /* 007ff33a JE 0x7ff345 */
    s3_instruction(c, 0x007ff33cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff33c MOV ECX,EAX */
    s3_instruction(c, 0x007ff33eu, 5u, 0x72e8ull, 0x0ull);
    {   /* 007ff33e CALL 0x7ff3b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff343u);
        recomp_call(c, 0x7ff3b5u);
    }
    s3_verify_return(c, 0x007ff343u);
    s3_instruction(c, 0x007ff343u, 2u, 0x2ebull, 0x0ull);
    goto L_007ff347;  /* 007ff343 JMP 0x7ff347 */
L_007ff345: ;
    s3_instruction(c, 0x007ff345u, 2u, 0xc033ull, 0x0ull);
    {   /* 007ff345 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ff347: ;
    s3_instruction(c, 0x007ff347u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007ff347 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007ff34au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007ff34a NEG EAX */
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
    s3_instruction(c, 0x007ff34cu, 2u, 0xc01bull, 0x0ull);
    {   /* 007ff34c SBB EAX,EAX */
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
    s3_instruction(c, 0x007ff34eu, 2u, 0xc123ull, 0x0ull);
    {   /* 007ff34e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff350u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff350 MOV ECX,EAX */
    s3_instruction(c, 0x007ff352u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 007ff352 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x007ff355u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007ff355 NEG ECX */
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
    s3_instruction(c, 0x007ff357u, 2u, 0xc91bull, 0x0ull);
    {   /* 007ff357 SBB ECX,ECX */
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
    s3_instruction(c, 0x007ff359u, 2u, 0xc823ull, 0x0ull);
    {   /* 007ff359 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff35bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007ff35b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007ff35eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007ff35e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ff361u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff361 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff365u, 5u, 0x282ae8ull, 0x0ull);
    {   /* 007ff365 CALL 0x801b94 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff36au);
        recomp_call(c, 0x801b94u);
    }
    s3_verify_return(c, 0x007ff36au);
    s3_instruction(c, 0x007ff36au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007ff36a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007ff36du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ff36d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ff371u, 5u, 0xffcee82be8ull, 0x0ull);
    {   /* 007ff371 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff376u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007ff376u);
    s3_instruction(c, 0x007ff376u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007ff376 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ff379u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff379 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff37du, 5u, 0x282fe8ull, 0x0ull);
    {   /* 007ff37d CALL 0x801bb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff382u);
        recomp_call(c, 0x801bb1u);
    }
    s3_verify_return(c, 0x007ff382u);
    TAIL_FN(007ff382); return;
}
static void body_007ff5fe(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7ff8aau: goto L_007ff8aa;
    default: break;
    }
    s3_instruction(c, 0x007ff5feu, 5u, 0xabfa9ab8ull, 0x0ull);
    c->r[0] = 0xabfa9au;  /* 007ff5fe MOV EAX,0xabfa9a */
    s3_instruction(c, 0x007ff603u, 5u, 0x261590e8ull, 0x0ull);
    {   /* 007ff603 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff608u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ff608u);
    s3_instruction(c, 0x007ff608u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 007ff608 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x007ff60bu, 1u, 0x53ull, 0x0ull);
    {   /* 007ff60b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff60cu, 1u, 0x56ull, 0x0ull);
    {   /* 007ff60c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff60du, 1u, 0x57ull, 0x0ull);
    {   /* 007ff60d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff60eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007ff60e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff611u, 2u, 0xf633ull, 0x0ull);
    {   /* 007ff611 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff613u, 2u, 0xfe3bull, 0x0ull);
    {   /* 007ff613 CMP EDI,ESI */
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
    s3_instruction(c, 0x007ff615u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007ff615 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007ff618u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff634; }  /* 007ff618 JNE 0x7ff634 */
    s3_instruction(c, 0x007ff61au, 6u, 0xbed5a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbed5a0u);  /* 007ff61a MOV ECX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x007ff620u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff620 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff621u, 5u, 0xffd8ea82e8ull, 0x0ull);
    {   /* 007ff621 CALL 0x58e0a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff626u);
        CALL_FN(0058e0a8);
    }
    s3_verify_return(c, 0x007ff626u);
    s3_instruction(c, 0x007ff626u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007ff626 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ff629u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff629 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff62au, 5u, 0x1e0e9ae8ull, 0x0ull);
    {   /* 007ff62a CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff62fu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007ff62fu);
    s3_instruction(c, 0x007ff62fu, 5u, 0x298e9ull, 0x0ull);
    goto L_007ff8cc;  /* 007ff62f JMP 0x7ff8cc */
L_007ff634: ;
    s3_instruction(c, 0x007ff634u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 007ff634 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007ff639u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff639 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff63bu, 6u, 0x28b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ff8cc; }  /* 007ff63b JE 0x7ff8cc */
    s3_instruction(c, 0x007ff641u, 6u, 0x1edc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1edcu));  /* 007ff641 MOV EAX,dword ptr [EAX + 0x1edc] */
    s3_instruction(c, 0x007ff647u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007ff647 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007ff64au, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff64a CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff64cu, 6u, 0x27a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ff8cc; }  /* 007ff64c JE 0x7ff8cc */
    s3_instruction(c, 0x007ff652u, 6u, 0x178b0ffull, 0x0ull);
    {   /* 007ff652 PUSH dword ptr [EAX + 0x178] */
        uint32_t v_ = rd32((c->r[0] + 0x178u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff658u, 5u, 0x17005ull, 0x0ull);
    {   /* 007ff658 ADD EAX,0x170 */
        uint32_t a_ = c->r[0], b_ = 0x170u;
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
    s3_instruction(c, 0x007ff65du, 1u, 0x50ull, 0x0ull);
    {   /* 007ff65d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff65eu, 5u, 0xffd09432e8ull, 0x0ull);
    {   /* 007ff65e CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff663u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x007ff663u);
    s3_instruction(c, 0x007ff663u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff663 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff665u, 1u, 0x59ull, 0x0ull);
    {   /* 007ff665 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff666u, 1u, 0x59ull, 0x0ull);
    {   /* 007ff666 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff667u, 6u, 0x25f840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ff8cc; }  /* 007ff667 JE 0x7ff8cc */
    s3_instruction(c, 0x007ff66du, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007ff66d MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007ff673u, 1u, 0x57ull, 0x0ull);
    {   /* 007ff673 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff674u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ff674 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff677u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff678u, 5u, 0xffdd3ca5e8ull, 0x0ull);
    {   /* 007ff678 CALL 0x5d3322 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff67du);
        recomp_call(c, 0x5d3322u);
    }
    s3_verify_return(c, 0x007ff67du);
    s3_instruction(c, 0x007ff67du, 3u, 0xf07539ull, 0x0ull);
    {   /* 007ff67d CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007ff680u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007ff680 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007ff683u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff692; }  /* 007ff683 JNE 0x7ff692 */
L_007ff685: ;
    s3_instruction(c, 0x007ff685u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ff685 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff688u, 5u, 0xffc0315ce8ull, 0x0ull);
    {   /* 007ff688 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff68du);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x007ff68du);
    s3_instruction(c, 0x007ff68du, 5u, 0x23ae9ull, 0x0ull);
    goto L_007ff8cc;  /* 007ff68d JMP 0x7ff8cc */
L_007ff692: ;
    s3_instruction(c, 0x007ff692u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff692 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff693u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff693 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff694u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff694 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff695u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ff695 MOV EAX,ESP */
    s3_instruction(c, 0x007ff697u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007ff697 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007ff69au, 5u, 0x90268ull, 0x0ull);
    {   /* 007ff69a PUSH 0x902 */
        uint32_t v_ = 0x902u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff69fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff69f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff6a0u, 5u, 0xfff9f160e8ull, 0x0ull);
    {   /* 007ff6a0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff6a5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ff6a5u);
    s3_instruction(c, 0x007ff6a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff6a5 MOV ECX,EAX */
    s3_instruction(c, 0x007ff6a7u, 5u, 0xffc06be6e8ull, 0x0ull);
    {   /* 007ff6a7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff6acu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007ff6acu);
    s3_instruction(c, 0x007ff6acu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ff6ac AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff6b0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ff6b0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ff6b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff6b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff6b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ff6b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff6b7u, 5u, 0xffc02f7fe8ull, 0x0ull);
    {   /* 007ff6b7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff6bcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007ff6bcu);
    s3_instruction(c, 0x007ff6bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff6bc MOV ECX,EAX */
    s3_instruction(c, 0x007ff6beu, 5u, 0xffc04272e8ull, 0x0ull);
    {   /* 007ff6be CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff6c3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007ff6c3u);
    s3_instruction(c, 0x007ff6c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff6c3 MOV ECX,EAX */
    s3_instruction(c, 0x007ff6c5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007ff6c5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ff6c9u, 5u, 0xffc03be4e8ull, 0x0ull);
    {   /* 007ff6c9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff6ceu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007ff6ceu);
    s3_instruction(c, 0x007ff6ceu, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff6ce CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff6d0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007ff6d0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007ff6d3u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 007ff6d3 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x007ff6d6u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff6f5; }  /* 007ff6d6 JE 0x7ff6f5 */
    s3_instruction(c, 0x007ff6d8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007ff6d8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007ff6dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff6db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff6dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ff6dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff6dfu, 5u, 0xffc05bc9e8ull, 0x0ull);
    {   /* 007ff6df CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff6e4u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007ff6e4u);
    s3_instruction(c, 0x007ff6e4u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff6e4 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff6e6u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff6f5; }  /* 007ff6e6 JGE 0x7ff6f5 */
    s3_instruction(c, 0x007ff6e8u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007ff6e8 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007ff6edu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff6f5; }  /* 007ff6ed JE 0x7ff6f5 */
    s3_instruction(c, 0x007ff6efu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff6ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff6f0u, 5u, 0x2606efe8ull, 0x0ull);
    {   /* 007ff6f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff6f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff6f5u);
L_007ff6f5: ;
    s3_instruction(c, 0x007ff6f5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ff6f5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ff6f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff6f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff6f9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff6f9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff6fdu, 5u, 0xffc0321be8ull, 0x0ull);
    {   /* 007ff6fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff702u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ff702u);
    s3_instruction(c, 0x007ff702u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff702 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff704u, 1u, 0x59ull, 0x0ull);
    {   /* 007ff704 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff705u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff70d; }  /* 007ff705 JGE 0x7ff70d */
    s3_instruction(c, 0x007ff707u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff708u, 5u, 0x2606d7e8ull, 0x0ull);
    {   /* 007ff708 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff70du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff70du);
L_007ff70d: ;
    s3_instruction(c, 0x007ff70du, 3u, 0x87539ull, 0x0ull);
    {   /* 007ff70d CMP dword ptr [EBP + 0x8],ESI */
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
    s3_instruction(c, 0x007ff710u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff71f; }  /* 007ff710 JNE 0x7ff71f */
    s3_instruction(c, 0x007ff712u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ff712 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff715u, 5u, 0xffc030cfe8ull, 0x0ull);
    {   /* 007ff715 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff71au);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x007ff71au);
    s3_instruction(c, 0x007ff71au, 5u, 0xffffff66e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007ff685;  /* 007ff71a JMP 0x7ff685 */
L_007ff71f: ;
    s3_instruction(c, 0x007ff71fu, 1u, 0x56ull, 0x0ull);
    {   /* 007ff71f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff720u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff720 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff721u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007ff721 MOV ECX,ESP */
    s3_instruction(c, 0x007ff723u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007ff723 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007ff726u, 5u, 0xaf848068ull, 0x0ull);
    {   /* 007ff726 PUSH 0xaf8480 */
        uint32_t v_ = 0xaf8480u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff72bu, 5u, 0xffc03c52e8ull, 0x0ull);
    {   /* 007ff72b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff730u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007ff730u);
    s3_instruction(c, 0x007ff730u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ff730 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ff733u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff734u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ff734 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff737u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff737 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff73bu, 5u, 0xffc02efbe8ull, 0x0ull);
    {   /* 007ff73b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff740u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007ff740u);
    s3_instruction(c, 0x007ff740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff740 MOV ECX,EAX */
    s3_instruction(c, 0x007ff742u, 5u, 0xffc041eee8ull, 0x0ull);
    {   /* 007ff742 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff747u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007ff747u);
    s3_instruction(c, 0x007ff747u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff748u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ff748 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ff74cu, 5u, 0xffc155efe8ull, 0x0ull);
    {   /* 007ff74c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff751u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007ff751u);
    s3_instruction(c, 0x007ff751u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ff751 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff753u, 1u, 0x59ull, 0x0ull);
    {   /* 007ff753 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff754u, 1u, 0x59ull, 0x0ull);
    {   /* 007ff754 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff755u, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff7b3; }  /* 007ff755 JNE 0x7ff7b3 */
    s3_instruction(c, 0x007ff757u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff757 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff758u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff758 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff759u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007ff759 MOV ECX,ESP */
    s3_instruction(c, 0x007ff75bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007ff75b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007ff75eu, 5u, 0xb38b3468ull, 0x0ull);
    {   /* 007ff75e PUSH 0xb38b34 */
        uint32_t v_ = 0xb38b34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff763u, 5u, 0xffc03c1ae8ull, 0x0ull);
    {   /* 007ff763 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff768u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007ff768u);
    s3_instruction(c, 0x007ff768u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007ff768 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ff76bu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff76b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff76cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ff76c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff76fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ff76f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ff773u, 5u, 0xffc02ec3e8ull, 0x0ull);
    {   /* 007ff773 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff778u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007ff778u);
    s3_instruction(c, 0x007ff778u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff778 MOV ECX,EAX */
    s3_instruction(c, 0x007ff77au, 5u, 0xffc041b6e8ull, 0x0ull);
    {   /* 007ff77a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff77fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007ff77fu);
    s3_instruction(c, 0x007ff77fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff77f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff780u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007ff780 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007ff784u, 5u, 0xffc155b7e8ull, 0x0ull);
    {   /* 007ff784 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff789u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007ff789u);
    s3_instruction(c, 0x007ff789u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007ff789 MOV EBX,EAX */
    s3_instruction(c, 0x007ff78bu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 007ff78b NEG EBX */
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
    s3_instruction(c, 0x007ff78du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007ff78d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ff790u, 2u, 0xdb1aull, 0x0ull);
    {   /* 007ff790 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff792u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff793u, 2u, 0xc3feull, 0x0ull);
    {   /* 007ff793 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff795u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ff795 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ff799u, 5u, 0xffc0317fe8ull, 0x0ull);
    {   /* 007ff799 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff79eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ff79eu);
    s3_instruction(c, 0x007ff79eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 007ff79e ADD ESP,0xc */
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
    s3_instruction(c, 0x007ff7a1u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff7a1 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff7a3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff7ab; }  /* 007ff7a3 JGE 0x7ff7ab */
    s3_instruction(c, 0x007ff7a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff7a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7a6u, 5u, 0x260639e8ull, 0x0ull);
    {   /* 007ff7a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff7abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff7abu);
L_007ff7ab: ;
    s3_instruction(c, 0x007ff7abu, 2u, 0xdb84ull, 0x0ull);
    {   /* 007ff7ab TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff7adu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff7b3; }  /* 007ff7ad JE 0x7ff7b3 */
    s3_instruction(c, 0x007ff7afu, 2u, 0x1b3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 007ff7af MOV BL,0x1 */
    s3_instruction(c, 0x007ff7b1u, 2u, 0x2ebull, 0x0ull);
    goto L_007ff7b5;  /* 007ff7b1 JMP 0x7ff7b5 */
L_007ff7b3: ;
    s3_instruction(c, 0x007ff7b3u, 2u, 0xdb32ull, 0x0ull);
    {   /* 007ff7b3 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ff7b5: ;
    s3_instruction(c, 0x007ff7b5u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ff7b5 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ff7b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff7b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7b9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff7b9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff7bdu, 5u, 0xffc0315be8ull, 0x0ull);
    {   /* 007ff7bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff7c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ff7c2u);
    s3_instruction(c, 0x007ff7c2u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff7c2 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff7c4u, 1u, 0x59ull, 0x0ull);
    {   /* 007ff7c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff7c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff7cd; }  /* 007ff7c5 JGE 0x7ff7cd */
    s3_instruction(c, 0x007ff7c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff7c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7c8u, 5u, 0x260617e8ull, 0x0ull);
    {   /* 007ff7c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff7cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff7cdu);
L_007ff7cd: ;
    s3_instruction(c, 0x007ff7cdu, 2u, 0xdb84ull, 0x0ull);
    {   /* 007ff7cd TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff7cfu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff7fa; }  /* 007ff7cf JE 0x7ff7fa */
    s3_instruction(c, 0x007ff7d1u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff7d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7d2u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff7d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7d3u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff7d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7d4u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff7d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7d5u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff7d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7d6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ff7d6 MOV EAX,ESP */
    s3_instruction(c, 0x007ff7d8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007ff7d8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007ff7dbu, 5u, 0xb2068ull, 0x0ull);
    {   /* 007ff7db PUSH 0xb20 */
        uint32_t v_ = 0xb20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff7e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff7e1u, 5u, 0xfff9f01fe8ull, 0x0ull);
    {   /* 007ff7e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff7e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ff7e6u);
    s3_instruction(c, 0x007ff7e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff7e6 MOV ECX,EAX */
    s3_instruction(c, 0x007ff7e8u, 5u, 0xffc06c68e8ull, 0x0ull);
    {   /* 007ff7e8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff7edu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007ff7edu);
    s3_instruction(c, 0x007ff7edu, 5u, 0x1931ebe8ull, 0x0ull);
    {   /* 007ff7ed CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff7f2u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007ff7f2u);
    s3_instruction(c, 0x007ff7f2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007ff7f2 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007ff7f5u, 5u, 0xb0e9ull, 0x0ull);
    goto L_007ff8aa;  /* 007ff7f5 JMP 0x7ff8aa */
L_007ff7fa: ;
    s3_instruction(c, 0x007ff7fau, 6u, 0xbed5a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbed5a0u);  /* 007ff7fa MOV ECX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x007ff800u, 6u, 0x3c4b939ull, 0x0ull);
    {   /* 007ff800 CMP dword ptr [ECX + 0x3c4],EDI */
        uint32_t ad_ = (c->r[1] + 0x3c4u);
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
    s3_instruction(c, 0x007ff806u, 6u, 0x9e840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ff8aa; }  /* 007ff806 JE 0x7ff8aa */
    s3_instruction(c, 0x007ff80cu, 1u, 0x57ull, 0x0ull);
    {   /* 007ff80c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff80du, 5u, 0xffd8e896e8ull, 0x0ull);
    {   /* 007ff80d CALL 0x58e0a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff812u);
        CALL_FN(0058e0a8);
    }
    s3_verify_return(c, 0x007ff812u);
    s3_instruction(c, 0x007ff812u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007ff812 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ff815u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff815 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff816u, 5u, 0x1e0caee8ull, 0x0ull);
    {   /* 007ff816 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff81bu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007ff81bu);
    s3_instruction(c, 0x007ff81bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007ff81b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ff81eu, 5u, 0xd6c68ull, 0x0ull);
    {   /* 007ff81e PUSH 0xd6c */
        uint32_t v_ = 0xd6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff823u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff824u, 5u, 0xfff9efdce8ull, 0x0ull);
    {   /* 007ff824 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff829u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ff829u);
    s3_instruction(c, 0x007ff829u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff829 MOV ECX,EAX */
    s3_instruction(c, 0x007ff82bu, 5u, 0xffc06c25e8ull, 0x0ull);
    {   /* 007ff82b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff830u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007ff830u);
    s3_instruction(c, 0x007ff830u, 2u, 0xc6aull, 0x0ull);
    {   /* 007ff830 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff832u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff833u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007ff833 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007ff837u, 5u, 0xffc90e79e8ull, 0x0ull);
    {   /* 007ff837 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff83cu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007ff83cu);
    s3_instruction(c, 0x007ff83cu, 1u, 0x59ull, 0x0ull);
    {   /* 007ff83c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff83du, 1u, 0x59ull, 0x0ull);
    {   /* 007ff83d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ff83eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007ff83e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ff841u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff841 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff845u, 5u, 0xffc06a95e8ull, 0x0ull);
    {   /* 007ff845 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff84au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ff84au);
    s3_instruction(c, 0x007ff84au, 5u, 0x15468ull, 0x0ull);
    {   /* 007ff84a PUSH 0x154 */
        uint32_t v_ = 0x154u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff84fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ff84f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ff854u, 5u, 0xffc0380ce8ull, 0x0ull);
    {   /* 007ff854 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff859u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007ff859u);
    TAIL_FN2(007ff859); return;
L_007ff8aa: ;
    s3_instruction(c, 0x007ff8aau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007ff8aa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff8adu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ff8ad AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff8b1u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff8b1 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff8b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff8bb; }  /* 007ff8b3 JE 0x7ff8bb */
    s3_instruction(c, 0x007ff8b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007ff8b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007ff8b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff8b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff8b8u, 3u, 0x851ffull, 0x0ull);
    {   /* 007ff8b8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff8bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff8bbu);
L_007ff8bb: ;
    s3_instruction(c, 0x007ff8bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007ff8bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff8beu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ff8be OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff8c2u, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff8c2 CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff8c4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff8cc; }  /* 007ff8c4 JE 0x7ff8cc */
    s3_instruction(c, 0x007ff8c6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007ff8c6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007ff8c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff8c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff8c9u, 3u, 0x851ffull, 0x0ull);
    {   /* 007ff8c9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff8ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff8ccu);
L_007ff8cc: ;
    s3_instruction(c, 0x007ff8ccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ff8cc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ff8cfu, 1u, 0x5full, 0x0ull);
    {   /* 007ff8cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ff8d0u, 1u, 0x5eull, 0x0ull);
    {   /* 007ff8d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff8d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ff8d1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ff8d8u, 1u, 0x5bull, 0x0ull);
    {   /* 007ff8d8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007ff8d9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ff8d9 LEAVE */
    s3_instruction(c, 0x007ff8dau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007ff8da RET 0xc */
}
void fn_007ff5fe(X86 *RECOMP_CTX c) { body_007ff5fe(c, 0u); }
void fn_007ff8aa(X86 *RECOMP_CTX c) { body_007ff5fe(c, 0x7ff8aau); }
void fn_007ff859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff859u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007ff859 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007ff85cu, 2u, 0xc63bull, 0x0ull);
    {   /* 007ff85c CMP EAX,ESI */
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
    s3_instruction(c, 0x007ff85eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007ff85e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007ff862u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff86d; }  /* 007ff862 JE 0x7ff86d */
    s3_instruction(c, 0x007ff864u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff864 MOV ECX,EAX */
    s3_instruction(c, 0x007ff866u, 5u, 0xfffffb4ae8ull, 0x0ull);
    {   /* 007ff866 CALL 0x7ff3b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff86bu);
        recomp_call(c, 0x7ff3b5u);
    }
    s3_verify_return(c, 0x007ff86bu);
    s3_instruction(c, 0x007ff86bu, 2u, 0x2ebull, 0x0ull);
    goto L_007ff86f;  /* 007ff86b JMP 0x7ff86f */
L_007ff86d: ;
    s3_instruction(c, 0x007ff86du, 2u, 0xc033ull, 0x0ull);
    {   /* 007ff86d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ff86f: ;
    s3_instruction(c, 0x007ff86fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007ff86f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007ff872u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007ff872 NEG EAX */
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
    s3_instruction(c, 0x007ff874u, 2u, 0xc01bull, 0x0ull);
    {   /* 007ff874 SBB EAX,EAX */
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
    s3_instruction(c, 0x007ff876u, 2u, 0xc123ull, 0x0ull);
    {   /* 007ff876 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff878u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff878 MOV ECX,EAX */
    s3_instruction(c, 0x007ff87au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 007ff87a ADD EAX,-0x8 */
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
    s3_instruction(c, 0x007ff87du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007ff87d NEG ECX */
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
    s3_instruction(c, 0x007ff87fu, 2u, 0xc91bull, 0x0ull);
    {   /* 007ff87f SBB ECX,ECX */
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
    s3_instruction(c, 0x007ff881u, 2u, 0xc823ull, 0x0ull);
    {   /* 007ff881 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff883u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007ff883 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007ff886u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007ff886 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ff889u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff889 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff88du, 5u, 0x2302e8ull, 0x0ull);
    {   /* 007ff88d CALL 0x801b94 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff892u);
        recomp_call(c, 0x801b94u);
    }
    s3_verify_return(c, 0x007ff892u);
    s3_instruction(c, 0x007ff892u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007ff892 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007ff895u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ff895 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ff899u, 5u, 0xffcee303e8ull, 0x0ull);
    {   /* 007ff899 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff89eu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007ff89eu);
    s3_instruction(c, 0x007ff89eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007ff89e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ff8a1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff8a1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff8a5u, 5u, 0x2307e8ull, 0x0ull);
    {   /* 007ff8a5 CALL 0x801bb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff8aau);
        recomp_call(c, 0x801bb1u);
    }
    s3_verify_return(c, 0x007ff8aau);
    TAIL_FN(007ff8aa); return;
}
